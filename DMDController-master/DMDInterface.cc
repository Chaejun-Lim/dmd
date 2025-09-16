#include <stdio.h>

#include <cstdlib>

#include "dmd_file.h"

#include "DMDInterface.h"



/*-----------------------------------------------------------------------------------------------*/
/*-----------------------------------------------------------------------------------------------*/

DMDInterface::DMDInterface(const char* ip)
{
  dmd = new DMD(ip);
}

DMDInterface::~DMDInterface()
{
  delete dmd;
}

/*-----------------------------------------------------------------------------------------------*/

int DMDInterface::oneTimeInitialiseDMD()
{
  int error;

  // set image type
  error = dmd->SetImageType(IMAGE_TYPE_BINARY);
  if (error) return error;
  // set inum size (1920x1200)
  error = dmd->SetInumSize(IMAGE_ROWS);
  if (error) return error;

  return 0;
}

int DMDInterface::quit()
{
    return dmd->SetSafeShutdown();
}

int DMDInterface::test()
{
    unsigned short int img_type;

    img_type = dmd->RequestImageType();

    if (img_type == 1 || img_type == 2) return 0;
    else return img_type;
}

/*-----------------------------------------------------------------------------------------------*/
/*-----------------------------------------------------------------------------------------------*/
