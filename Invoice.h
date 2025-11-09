#pragma once

#include <string>
#include <iostream>

class Invoice {
public:
	explicit Invoice(std::string initialPartNumber, std::string initialPartDescription, int initialQuantity,
		int initialPricePerItem)
		:partNumber{ initialPartNumber },
		partDescription{ initialPartDescription }
	{
		if (initialQuantity > 0) {
			quantity = initialQuantity;
		}

		if (initialPricePerItem > 0) {
			pricePerItem = initialPricePerItem;
		}
	}

	std::string getPartNumber() const {
		return partNumber;
	}

	std::string getPartDescription() const {
		return partDescription;
	}

	int getQuantity() const {
		return quantity;
	}

	int getPricePerItem() const {
		return pricePerItem;
	}

	int getVatRate() const {
		return vatRate;
	}

	int getDiscountRate() const {
		return discountRate;
	}

	int getSubTotal() const {
		return pricePerItem * quantity;
	}

	int getVatRateAmount() const {
		return vatRate * getSubTotal();
	}

	int getDiscountAmount() const {
		return discountRate * getSubTotal();
	}

	void setPartNumber(std::string initialPartNumber) {
		partNumber = initialPartNumber;
	}

	void setPartDescription(std::string initialPartDescription) {
		partDescription = initialPartDescription;
	}

	void setQuantity(int initialQuantity) {
		if (initialQuantity > 0) {
			quantity = initialQuantity;
		}
	}

	void setPricePerItem(int initialPricePerItem) {
		if (initialPricePerItem > 0) {
			pricePerItem = initialPricePerItem;
		}
	}

	void setVatRate(double initialVatRate) {
		if (initialVatRate > 0) {
			vatRate = initialVatRate;
		}
	}

	void setDiscountRate(double initialDiscountRate) {
		if (initialDiscountRate > 0) {
			discountRate = initialDiscountRate;
		}
	}

	void displayInvoice() {
		std::cout << "=========================================" << std::endl;
		std::cout << "            PROGRAM DATA INVOICE         " << std::endl;
		std::cout << "=========================================" << std::endl;

		std::cout << "Nomor bagian       : " << partNumber << std::endl;
		std::cout << "Deskripsi bagian   : " << partDescription << std::endl;
		std::cout << "Jumlah dibeli      : " << quantity << std::endl;
		std::cout << "Harga per item     : " << pricePerItem << std::endl;
		std::cout << "Tarif PPN (VAT)    : " << vatRate << std::endl;
		std::cout << "Tarif Diskon       : " << discountRate << std::endl;

		std::cout << "-----------------------------------------" << std::endl;
		std::cout << "Perhitungan Invoice : " << std::endl;
		std::cout << "Jumlah barang       : " << quantity << std::endl;
		std::cout << "Harga per item      : " << pricePerItem << std::endl;
		std::cout << "Subtotal            : " << getSubTotal() << std::endl;
		std::cout << "Pajak               : " << getVatRateAmount() << std::endl;
		std::cout << "Diskon              : " << getDiscountAmount() << std::endl;
		std::cout << "-----------------------------------------" << std::endl;
		std::cout << "Total Tagihan       : " << getSubTotal() + getVatRateAmount() - getDiscountAmount() << std::endl;
		std::cout << "-----------------------------------------" << std::endl;
	}
private:
	std::string partNumber;
	std::string partDescription;
	int quantity{ 0 };
	int pricePerItem{ 0 };
	double vatRate{ 0.20 };
	double discountRate{ 0 };
};