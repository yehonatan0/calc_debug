#pragma once
#include <exception>
#include <stdexcept>


class ShapeException : public std::exception
{
	virtual const char* what() const
	{
		try
		{

		}
		catch (const std::exception& e)
		{
			return "This is a shape exception!";
		}
	}
};