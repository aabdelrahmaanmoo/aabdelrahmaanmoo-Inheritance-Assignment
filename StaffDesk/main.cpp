#include <iostream>
#include "Partner.h"
#include "Consultant.h"
#include "Accountant.h"
#include "Payroll.h"
#include "Company.h"

int main()
{
    Partner partner(
        "Nour Hassan", "29801011234567", 2016, 45000, 8, 200000, 12.5, 80000);

    Consultant consultant(
        "Omar Farid", "30105019876543", 2021, 22000, 3500, 18);

    Accountant accountant(
        "Sara Adel", "29912011112222", 2019, 18000, "FIN-01", true);

    double monthlyNet = Payroll::GrossToNet(partner.getBaseSalary());
    double annualNet = Payroll::Annual(monthlyNet);

    double equityShare = EquityHolder::ShareValue(
        Company::FirmValuation(),
        partner.getEquityPercent());

    double grossRevenue = consultant.MonthRevenue();
    double netRevenue = Billable::ApplyTax(grossRevenue);

    // Report Header
    std::cout << "===== STAFF DESK =====\n";
    std::cout << "Company: " << Company::Name() << '\n';
    std::cout << "Employees constructed: " << Employee::Headcount() << "\n\n";

    // Partner Report
    std::cout << "PARTNER\n";

    partner.PrintCard();

    std::cout << "Net monthly: " << monthlyNet << " EGP\n";
    std::cout << "Annual net: " << annualNet << " EGP\n";
    std::cout << "Equity share value: " << equityShare << " EGP\n\n";

    // Consultant Report
    std::cout << "CONSULTANT " << consultant.getEmployeeCode()
              << " | " << consultant.getFullName()
              << " | " << consultant.getBillableDays()
              << " days @ " << consultant.getDailyRate() << '\n';

    std::cout << "Month billable gross: " << grossRevenue << " EGP\n";
    std::cout << "After 14% tax: " << netRevenue << " EGP\n\n";

    // Accountant Report
    std::cout << "ACCOUNTANT " << accountant.getEmployeeCode()
              << " | " << accountant.getFullName()
              << " | " << accountant.getCostCenter()
              << " | " << (accountant.isCertified() ? "certified" : "not certified")
              << '\n';

    std::cout << "Base salary: " << accountant.getBaseSalary() << " EGP\n";

    return 0;
}
