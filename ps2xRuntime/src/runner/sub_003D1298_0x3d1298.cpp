#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_003D1298
// Address: 0x3d1298 - 0x3d1ed0
void sub_003D1298_0x3d1298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D1298_0x3d1298");
#endif

    switch (ctx->pc) {
        case 0x3d1298u: goto label_3d1298;
        case 0x3d129cu: goto label_3d129c;
        case 0x3d12a0u: goto label_3d12a0;
        case 0x3d12a4u: goto label_3d12a4;
        case 0x3d12a8u: goto label_3d12a8;
        case 0x3d12acu: goto label_3d12ac;
        case 0x3d12b0u: goto label_3d12b0;
        case 0x3d12b4u: goto label_3d12b4;
        case 0x3d12b8u: goto label_3d12b8;
        case 0x3d12bcu: goto label_3d12bc;
        case 0x3d12c0u: goto label_3d12c0;
        case 0x3d12c4u: goto label_3d12c4;
        case 0x3d12c8u: goto label_3d12c8;
        case 0x3d12ccu: goto label_3d12cc;
        case 0x3d12d0u: goto label_3d12d0;
        case 0x3d12d4u: goto label_3d12d4;
        case 0x3d12d8u: goto label_3d12d8;
        case 0x3d12dcu: goto label_3d12dc;
        case 0x3d12e0u: goto label_3d12e0;
        case 0x3d12e4u: goto label_3d12e4;
        case 0x3d12e8u: goto label_3d12e8;
        case 0x3d12ecu: goto label_3d12ec;
        case 0x3d12f0u: goto label_3d12f0;
        case 0x3d12f4u: goto label_3d12f4;
        case 0x3d12f8u: goto label_3d12f8;
        case 0x3d12fcu: goto label_3d12fc;
        case 0x3d1300u: goto label_3d1300;
        case 0x3d1304u: goto label_3d1304;
        case 0x3d1308u: goto label_3d1308;
        case 0x3d130cu: goto label_3d130c;
        case 0x3d1310u: goto label_3d1310;
        case 0x3d1314u: goto label_3d1314;
        case 0x3d1318u: goto label_3d1318;
        case 0x3d131cu: goto label_3d131c;
        case 0x3d1320u: goto label_3d1320;
        case 0x3d1324u: goto label_3d1324;
        case 0x3d1328u: goto label_3d1328;
        case 0x3d132cu: goto label_3d132c;
        case 0x3d1330u: goto label_3d1330;
        case 0x3d1334u: goto label_3d1334;
        case 0x3d1338u: goto label_3d1338;
        case 0x3d133cu: goto label_3d133c;
        case 0x3d1340u: goto label_3d1340;
        case 0x3d1344u: goto label_3d1344;
        case 0x3d1348u: goto label_3d1348;
        case 0x3d134cu: goto label_3d134c;
        case 0x3d1350u: goto label_3d1350;
        case 0x3d1354u: goto label_3d1354;
        case 0x3d1358u: goto label_3d1358;
        case 0x3d135cu: goto label_3d135c;
        case 0x3d1360u: goto label_3d1360;
        case 0x3d1364u: goto label_3d1364;
        case 0x3d1368u: goto label_3d1368;
        case 0x3d136cu: goto label_3d136c;
        case 0x3d1370u: goto label_3d1370;
        case 0x3d1374u: goto label_3d1374;
        case 0x3d1378u: goto label_3d1378;
        case 0x3d137cu: goto label_3d137c;
        case 0x3d1380u: goto label_3d1380;
        case 0x3d1384u: goto label_3d1384;
        case 0x3d1388u: goto label_3d1388;
        case 0x3d138cu: goto label_3d138c;
        case 0x3d1390u: goto label_3d1390;
        case 0x3d1394u: goto label_3d1394;
        case 0x3d1398u: goto label_3d1398;
        case 0x3d139cu: goto label_3d139c;
        case 0x3d13a0u: goto label_3d13a0;
        case 0x3d13a4u: goto label_3d13a4;
        case 0x3d13a8u: goto label_3d13a8;
        case 0x3d13acu: goto label_3d13ac;
        case 0x3d13b0u: goto label_3d13b0;
        case 0x3d13b4u: goto label_3d13b4;
        case 0x3d13b8u: goto label_3d13b8;
        case 0x3d13bcu: goto label_3d13bc;
        case 0x3d13c0u: goto label_3d13c0;
        case 0x3d13c4u: goto label_3d13c4;
        case 0x3d13c8u: goto label_3d13c8;
        case 0x3d13ccu: goto label_3d13cc;
        case 0x3d13d0u: goto label_3d13d0;
        case 0x3d13d4u: goto label_3d13d4;
        case 0x3d13d8u: goto label_3d13d8;
        case 0x3d13dcu: goto label_3d13dc;
        case 0x3d13e0u: goto label_3d13e0;
        case 0x3d13e4u: goto label_3d13e4;
        case 0x3d13e8u: goto label_3d13e8;
        case 0x3d13ecu: goto label_3d13ec;
        case 0x3d13f0u: goto label_3d13f0;
        case 0x3d13f4u: goto label_3d13f4;
        case 0x3d13f8u: goto label_3d13f8;
        case 0x3d13fcu: goto label_3d13fc;
        case 0x3d1400u: goto label_3d1400;
        case 0x3d1404u: goto label_3d1404;
        case 0x3d1408u: goto label_3d1408;
        case 0x3d140cu: goto label_3d140c;
        case 0x3d1410u: goto label_3d1410;
        case 0x3d1414u: goto label_3d1414;
        case 0x3d1418u: goto label_3d1418;
        case 0x3d141cu: goto label_3d141c;
        case 0x3d1420u: goto label_3d1420;
        case 0x3d1424u: goto label_3d1424;
        case 0x3d1428u: goto label_3d1428;
        case 0x3d142cu: goto label_3d142c;
        case 0x3d1430u: goto label_3d1430;
        case 0x3d1434u: goto label_3d1434;
        case 0x3d1438u: goto label_3d1438;
        case 0x3d143cu: goto label_3d143c;
        case 0x3d1440u: goto label_3d1440;
        case 0x3d1444u: goto label_3d1444;
        case 0x3d1448u: goto label_3d1448;
        case 0x3d144cu: goto label_3d144c;
        case 0x3d1450u: goto label_3d1450;
        case 0x3d1454u: goto label_3d1454;
        case 0x3d1458u: goto label_3d1458;
        case 0x3d145cu: goto label_3d145c;
        case 0x3d1460u: goto label_3d1460;
        case 0x3d1464u: goto label_3d1464;
        case 0x3d1468u: goto label_3d1468;
        case 0x3d146cu: goto label_3d146c;
        case 0x3d1470u: goto label_3d1470;
        case 0x3d1474u: goto label_3d1474;
        case 0x3d1478u: goto label_3d1478;
        case 0x3d147cu: goto label_3d147c;
        case 0x3d1480u: goto label_3d1480;
        case 0x3d1484u: goto label_3d1484;
        case 0x3d1488u: goto label_3d1488;
        case 0x3d148cu: goto label_3d148c;
        case 0x3d1490u: goto label_3d1490;
        case 0x3d1494u: goto label_3d1494;
        case 0x3d1498u: goto label_3d1498;
        case 0x3d149cu: goto label_3d149c;
        case 0x3d14a0u: goto label_3d14a0;
        case 0x3d14a4u: goto label_3d14a4;
        case 0x3d14a8u: goto label_3d14a8;
        case 0x3d14acu: goto label_3d14ac;
        case 0x3d14b0u: goto label_3d14b0;
        case 0x3d14b4u: goto label_3d14b4;
        case 0x3d14b8u: goto label_3d14b8;
        case 0x3d14bcu: goto label_3d14bc;
        case 0x3d14c0u: goto label_3d14c0;
        case 0x3d14c4u: goto label_3d14c4;
        case 0x3d14c8u: goto label_3d14c8;
        case 0x3d14ccu: goto label_3d14cc;
        case 0x3d14d0u: goto label_3d14d0;
        case 0x3d14d4u: goto label_3d14d4;
        case 0x3d14d8u: goto label_3d14d8;
        case 0x3d14dcu: goto label_3d14dc;
        case 0x3d14e0u: goto label_3d14e0;
        case 0x3d14e4u: goto label_3d14e4;
        case 0x3d14e8u: goto label_3d14e8;
        case 0x3d14ecu: goto label_3d14ec;
        case 0x3d14f0u: goto label_3d14f0;
        case 0x3d14f4u: goto label_3d14f4;
        case 0x3d14f8u: goto label_3d14f8;
        case 0x3d14fcu: goto label_3d14fc;
        case 0x3d1500u: goto label_3d1500;
        case 0x3d1504u: goto label_3d1504;
        case 0x3d1508u: goto label_3d1508;
        case 0x3d150cu: goto label_3d150c;
        case 0x3d1510u: goto label_3d1510;
        case 0x3d1514u: goto label_3d1514;
        case 0x3d1518u: goto label_3d1518;
        case 0x3d151cu: goto label_3d151c;
        case 0x3d1520u: goto label_3d1520;
        case 0x3d1524u: goto label_3d1524;
        case 0x3d1528u: goto label_3d1528;
        case 0x3d152cu: goto label_3d152c;
        case 0x3d1530u: goto label_3d1530;
        case 0x3d1534u: goto label_3d1534;
        case 0x3d1538u: goto label_3d1538;
        case 0x3d153cu: goto label_3d153c;
        case 0x3d1540u: goto label_3d1540;
        case 0x3d1544u: goto label_3d1544;
        case 0x3d1548u: goto label_3d1548;
        case 0x3d154cu: goto label_3d154c;
        case 0x3d1550u: goto label_3d1550;
        case 0x3d1554u: goto label_3d1554;
        case 0x3d1558u: goto label_3d1558;
        case 0x3d155cu: goto label_3d155c;
        case 0x3d1560u: goto label_3d1560;
        case 0x3d1564u: goto label_3d1564;
        case 0x3d1568u: goto label_3d1568;
        case 0x3d156cu: goto label_3d156c;
        case 0x3d1570u: goto label_3d1570;
        case 0x3d1574u: goto label_3d1574;
        case 0x3d1578u: goto label_3d1578;
        case 0x3d157cu: goto label_3d157c;
        case 0x3d1580u: goto label_3d1580;
        case 0x3d1584u: goto label_3d1584;
        case 0x3d1588u: goto label_3d1588;
        case 0x3d158cu: goto label_3d158c;
        case 0x3d1590u: goto label_3d1590;
        case 0x3d1594u: goto label_3d1594;
        case 0x3d1598u: goto label_3d1598;
        case 0x3d159cu: goto label_3d159c;
        case 0x3d15a0u: goto label_3d15a0;
        case 0x3d15a4u: goto label_3d15a4;
        case 0x3d15a8u: goto label_3d15a8;
        case 0x3d15acu: goto label_3d15ac;
        case 0x3d15b0u: goto label_3d15b0;
        case 0x3d15b4u: goto label_3d15b4;
        case 0x3d15b8u: goto label_3d15b8;
        case 0x3d15bcu: goto label_3d15bc;
        case 0x3d15c0u: goto label_3d15c0;
        case 0x3d15c4u: goto label_3d15c4;
        case 0x3d15c8u: goto label_3d15c8;
        case 0x3d15ccu: goto label_3d15cc;
        case 0x3d15d0u: goto label_3d15d0;
        case 0x3d15d4u: goto label_3d15d4;
        case 0x3d15d8u: goto label_3d15d8;
        case 0x3d15dcu: goto label_3d15dc;
        case 0x3d15e0u: goto label_3d15e0;
        case 0x3d15e4u: goto label_3d15e4;
        case 0x3d15e8u: goto label_3d15e8;
        case 0x3d15ecu: goto label_3d15ec;
        case 0x3d15f0u: goto label_3d15f0;
        case 0x3d15f4u: goto label_3d15f4;
        case 0x3d15f8u: goto label_3d15f8;
        case 0x3d15fcu: goto label_3d15fc;
        case 0x3d1600u: goto label_3d1600;
        case 0x3d1604u: goto label_3d1604;
        case 0x3d1608u: goto label_3d1608;
        case 0x3d160cu: goto label_3d160c;
        case 0x3d1610u: goto label_3d1610;
        case 0x3d1614u: goto label_3d1614;
        case 0x3d1618u: goto label_3d1618;
        case 0x3d161cu: goto label_3d161c;
        case 0x3d1620u: goto label_3d1620;
        case 0x3d1624u: goto label_3d1624;
        case 0x3d1628u: goto label_3d1628;
        case 0x3d162cu: goto label_3d162c;
        case 0x3d1630u: goto label_3d1630;
        case 0x3d1634u: goto label_3d1634;
        case 0x3d1638u: goto label_3d1638;
        case 0x3d163cu: goto label_3d163c;
        case 0x3d1640u: goto label_3d1640;
        case 0x3d1644u: goto label_3d1644;
        case 0x3d1648u: goto label_3d1648;
        case 0x3d164cu: goto label_3d164c;
        case 0x3d1650u: goto label_3d1650;
        case 0x3d1654u: goto label_3d1654;
        case 0x3d1658u: goto label_3d1658;
        case 0x3d165cu: goto label_3d165c;
        case 0x3d1660u: goto label_3d1660;
        case 0x3d1664u: goto label_3d1664;
        case 0x3d1668u: goto label_3d1668;
        case 0x3d166cu: goto label_3d166c;
        case 0x3d1670u: goto label_3d1670;
        case 0x3d1674u: goto label_3d1674;
        case 0x3d1678u: goto label_3d1678;
        case 0x3d167cu: goto label_3d167c;
        case 0x3d1680u: goto label_3d1680;
        case 0x3d1684u: goto label_3d1684;
        case 0x3d1688u: goto label_3d1688;
        case 0x3d168cu: goto label_3d168c;
        case 0x3d1690u: goto label_3d1690;
        case 0x3d1694u: goto label_3d1694;
        case 0x3d1698u: goto label_3d1698;
        case 0x3d169cu: goto label_3d169c;
        case 0x3d16a0u: goto label_3d16a0;
        case 0x3d16a4u: goto label_3d16a4;
        case 0x3d16a8u: goto label_3d16a8;
        case 0x3d16acu: goto label_3d16ac;
        case 0x3d16b0u: goto label_3d16b0;
        case 0x3d16b4u: goto label_3d16b4;
        case 0x3d16b8u: goto label_3d16b8;
        case 0x3d16bcu: goto label_3d16bc;
        case 0x3d16c0u: goto label_3d16c0;
        case 0x3d16c4u: goto label_3d16c4;
        case 0x3d16c8u: goto label_3d16c8;
        case 0x3d16ccu: goto label_3d16cc;
        case 0x3d16d0u: goto label_3d16d0;
        case 0x3d16d4u: goto label_3d16d4;
        case 0x3d16d8u: goto label_3d16d8;
        case 0x3d16dcu: goto label_3d16dc;
        case 0x3d16e0u: goto label_3d16e0;
        case 0x3d16e4u: goto label_3d16e4;
        case 0x3d16e8u: goto label_3d16e8;
        case 0x3d16ecu: goto label_3d16ec;
        case 0x3d16f0u: goto label_3d16f0;
        case 0x3d16f4u: goto label_3d16f4;
        case 0x3d16f8u: goto label_3d16f8;
        case 0x3d16fcu: goto label_3d16fc;
        case 0x3d1700u: goto label_3d1700;
        case 0x3d1704u: goto label_3d1704;
        case 0x3d1708u: goto label_3d1708;
        case 0x3d170cu: goto label_3d170c;
        case 0x3d1710u: goto label_3d1710;
        case 0x3d1714u: goto label_3d1714;
        case 0x3d1718u: goto label_3d1718;
        case 0x3d171cu: goto label_3d171c;
        case 0x3d1720u: goto label_3d1720;
        case 0x3d1724u: goto label_3d1724;
        case 0x3d1728u: goto label_3d1728;
        case 0x3d172cu: goto label_3d172c;
        case 0x3d1730u: goto label_3d1730;
        case 0x3d1734u: goto label_3d1734;
        case 0x3d1738u: goto label_3d1738;
        case 0x3d173cu: goto label_3d173c;
        case 0x3d1740u: goto label_3d1740;
        case 0x3d1744u: goto label_3d1744;
        case 0x3d1748u: goto label_3d1748;
        case 0x3d174cu: goto label_3d174c;
        case 0x3d1750u: goto label_3d1750;
        case 0x3d1754u: goto label_3d1754;
        case 0x3d1758u: goto label_3d1758;
        case 0x3d175cu: goto label_3d175c;
        case 0x3d1760u: goto label_3d1760;
        case 0x3d1764u: goto label_3d1764;
        case 0x3d1768u: goto label_3d1768;
        case 0x3d176cu: goto label_3d176c;
        case 0x3d1770u: goto label_3d1770;
        case 0x3d1774u: goto label_3d1774;
        case 0x3d1778u: goto label_3d1778;
        case 0x3d177cu: goto label_3d177c;
        case 0x3d1780u: goto label_3d1780;
        case 0x3d1784u: goto label_3d1784;
        case 0x3d1788u: goto label_3d1788;
        case 0x3d178cu: goto label_3d178c;
        case 0x3d1790u: goto label_3d1790;
        case 0x3d1794u: goto label_3d1794;
        case 0x3d1798u: goto label_3d1798;
        case 0x3d179cu: goto label_3d179c;
        case 0x3d17a0u: goto label_3d17a0;
        case 0x3d17a4u: goto label_3d17a4;
        case 0x3d17a8u: goto label_3d17a8;
        case 0x3d17acu: goto label_3d17ac;
        case 0x3d17b0u: goto label_3d17b0;
        case 0x3d17b4u: goto label_3d17b4;
        case 0x3d17b8u: goto label_3d17b8;
        case 0x3d17bcu: goto label_3d17bc;
        case 0x3d17c0u: goto label_3d17c0;
        case 0x3d17c4u: goto label_3d17c4;
        case 0x3d17c8u: goto label_3d17c8;
        case 0x3d17ccu: goto label_3d17cc;
        case 0x3d17d0u: goto label_3d17d0;
        case 0x3d17d4u: goto label_3d17d4;
        case 0x3d17d8u: goto label_3d17d8;
        case 0x3d17dcu: goto label_3d17dc;
        case 0x3d17e0u: goto label_3d17e0;
        case 0x3d17e4u: goto label_3d17e4;
        case 0x3d17e8u: goto label_3d17e8;
        case 0x3d17ecu: goto label_3d17ec;
        case 0x3d17f0u: goto label_3d17f0;
        case 0x3d17f4u: goto label_3d17f4;
        case 0x3d17f8u: goto label_3d17f8;
        case 0x3d17fcu: goto label_3d17fc;
        case 0x3d1800u: goto label_3d1800;
        case 0x3d1804u: goto label_3d1804;
        case 0x3d1808u: goto label_3d1808;
        case 0x3d180cu: goto label_3d180c;
        case 0x3d1810u: goto label_3d1810;
        case 0x3d1814u: goto label_3d1814;
        case 0x3d1818u: goto label_3d1818;
        case 0x3d181cu: goto label_3d181c;
        case 0x3d1820u: goto label_3d1820;
        case 0x3d1824u: goto label_3d1824;
        case 0x3d1828u: goto label_3d1828;
        case 0x3d182cu: goto label_3d182c;
        case 0x3d1830u: goto label_3d1830;
        case 0x3d1834u: goto label_3d1834;
        case 0x3d1838u: goto label_3d1838;
        case 0x3d183cu: goto label_3d183c;
        case 0x3d1840u: goto label_3d1840;
        case 0x3d1844u: goto label_3d1844;
        case 0x3d1848u: goto label_3d1848;
        case 0x3d184cu: goto label_3d184c;
        case 0x3d1850u: goto label_3d1850;
        case 0x3d1854u: goto label_3d1854;
        case 0x3d1858u: goto label_3d1858;
        case 0x3d185cu: goto label_3d185c;
        case 0x3d1860u: goto label_3d1860;
        case 0x3d1864u: goto label_3d1864;
        case 0x3d1868u: goto label_3d1868;
        case 0x3d186cu: goto label_3d186c;
        case 0x3d1870u: goto label_3d1870;
        case 0x3d1874u: goto label_3d1874;
        case 0x3d1878u: goto label_3d1878;
        case 0x3d187cu: goto label_3d187c;
        case 0x3d1880u: goto label_3d1880;
        case 0x3d1884u: goto label_3d1884;
        case 0x3d1888u: goto label_3d1888;
        case 0x3d188cu: goto label_3d188c;
        case 0x3d1890u: goto label_3d1890;
        case 0x3d1894u: goto label_3d1894;
        case 0x3d1898u: goto label_3d1898;
        case 0x3d189cu: goto label_3d189c;
        case 0x3d18a0u: goto label_3d18a0;
        case 0x3d18a4u: goto label_3d18a4;
        case 0x3d18a8u: goto label_3d18a8;
        case 0x3d18acu: goto label_3d18ac;
        case 0x3d18b0u: goto label_3d18b0;
        case 0x3d18b4u: goto label_3d18b4;
        case 0x3d18b8u: goto label_3d18b8;
        case 0x3d18bcu: goto label_3d18bc;
        case 0x3d18c0u: goto label_3d18c0;
        case 0x3d18c4u: goto label_3d18c4;
        case 0x3d18c8u: goto label_3d18c8;
        case 0x3d18ccu: goto label_3d18cc;
        case 0x3d18d0u: goto label_3d18d0;
        case 0x3d18d4u: goto label_3d18d4;
        case 0x3d18d8u: goto label_3d18d8;
        case 0x3d18dcu: goto label_3d18dc;
        case 0x3d18e0u: goto label_3d18e0;
        case 0x3d18e4u: goto label_3d18e4;
        case 0x3d18e8u: goto label_3d18e8;
        case 0x3d18ecu: goto label_3d18ec;
        case 0x3d18f0u: goto label_3d18f0;
        case 0x3d18f4u: goto label_3d18f4;
        case 0x3d18f8u: goto label_3d18f8;
        case 0x3d18fcu: goto label_3d18fc;
        case 0x3d1900u: goto label_3d1900;
        case 0x3d1904u: goto label_3d1904;
        case 0x3d1908u: goto label_3d1908;
        case 0x3d190cu: goto label_3d190c;
        case 0x3d1910u: goto label_3d1910;
        case 0x3d1914u: goto label_3d1914;
        case 0x3d1918u: goto label_3d1918;
        case 0x3d191cu: goto label_3d191c;
        case 0x3d1920u: goto label_3d1920;
        case 0x3d1924u: goto label_3d1924;
        case 0x3d1928u: goto label_3d1928;
        case 0x3d192cu: goto label_3d192c;
        case 0x3d1930u: goto label_3d1930;
        case 0x3d1934u: goto label_3d1934;
        case 0x3d1938u: goto label_3d1938;
        case 0x3d193cu: goto label_3d193c;
        case 0x3d1940u: goto label_3d1940;
        case 0x3d1944u: goto label_3d1944;
        case 0x3d1948u: goto label_3d1948;
        case 0x3d194cu: goto label_3d194c;
        case 0x3d1950u: goto label_3d1950;
        case 0x3d1954u: goto label_3d1954;
        case 0x3d1958u: goto label_3d1958;
        case 0x3d195cu: goto label_3d195c;
        case 0x3d1960u: goto label_3d1960;
        case 0x3d1964u: goto label_3d1964;
        case 0x3d1968u: goto label_3d1968;
        case 0x3d196cu: goto label_3d196c;
        case 0x3d1970u: goto label_3d1970;
        case 0x3d1974u: goto label_3d1974;
        case 0x3d1978u: goto label_3d1978;
        case 0x3d197cu: goto label_3d197c;
        case 0x3d1980u: goto label_3d1980;
        case 0x3d1984u: goto label_3d1984;
        case 0x3d1988u: goto label_3d1988;
        case 0x3d198cu: goto label_3d198c;
        case 0x3d1990u: goto label_3d1990;
        case 0x3d1994u: goto label_3d1994;
        case 0x3d1998u: goto label_3d1998;
        case 0x3d199cu: goto label_3d199c;
        case 0x3d19a0u: goto label_3d19a0;
        case 0x3d19a4u: goto label_3d19a4;
        case 0x3d19a8u: goto label_3d19a8;
        case 0x3d19acu: goto label_3d19ac;
        case 0x3d19b0u: goto label_3d19b0;
        case 0x3d19b4u: goto label_3d19b4;
        case 0x3d19b8u: goto label_3d19b8;
        case 0x3d19bcu: goto label_3d19bc;
        case 0x3d19c0u: goto label_3d19c0;
        case 0x3d19c4u: goto label_3d19c4;
        case 0x3d19c8u: goto label_3d19c8;
        case 0x3d19ccu: goto label_3d19cc;
        case 0x3d19d0u: goto label_3d19d0;
        case 0x3d19d4u: goto label_3d19d4;
        case 0x3d19d8u: goto label_3d19d8;
        case 0x3d19dcu: goto label_3d19dc;
        case 0x3d19e0u: goto label_3d19e0;
        case 0x3d19e4u: goto label_3d19e4;
        case 0x3d19e8u: goto label_3d19e8;
        case 0x3d19ecu: goto label_3d19ec;
        case 0x3d19f0u: goto label_3d19f0;
        case 0x3d19f4u: goto label_3d19f4;
        case 0x3d19f8u: goto label_3d19f8;
        case 0x3d19fcu: goto label_3d19fc;
        case 0x3d1a00u: goto label_3d1a00;
        case 0x3d1a04u: goto label_3d1a04;
        case 0x3d1a08u: goto label_3d1a08;
        case 0x3d1a0cu: goto label_3d1a0c;
        case 0x3d1a10u: goto label_3d1a10;
        case 0x3d1a14u: goto label_3d1a14;
        case 0x3d1a18u: goto label_3d1a18;
        case 0x3d1a1cu: goto label_3d1a1c;
        case 0x3d1a20u: goto label_3d1a20;
        case 0x3d1a24u: goto label_3d1a24;
        case 0x3d1a28u: goto label_3d1a28;
        case 0x3d1a2cu: goto label_3d1a2c;
        case 0x3d1a30u: goto label_3d1a30;
        case 0x3d1a34u: goto label_3d1a34;
        case 0x3d1a38u: goto label_3d1a38;
        case 0x3d1a3cu: goto label_3d1a3c;
        case 0x3d1a40u: goto label_3d1a40;
        case 0x3d1a44u: goto label_3d1a44;
        case 0x3d1a48u: goto label_3d1a48;
        case 0x3d1a4cu: goto label_3d1a4c;
        case 0x3d1a50u: goto label_3d1a50;
        case 0x3d1a54u: goto label_3d1a54;
        case 0x3d1a58u: goto label_3d1a58;
        case 0x3d1a5cu: goto label_3d1a5c;
        case 0x3d1a60u: goto label_3d1a60;
        case 0x3d1a64u: goto label_3d1a64;
        case 0x3d1a68u: goto label_3d1a68;
        case 0x3d1a6cu: goto label_3d1a6c;
        case 0x3d1a70u: goto label_3d1a70;
        case 0x3d1a74u: goto label_3d1a74;
        case 0x3d1a78u: goto label_3d1a78;
        case 0x3d1a7cu: goto label_3d1a7c;
        case 0x3d1a80u: goto label_3d1a80;
        case 0x3d1a84u: goto label_3d1a84;
        case 0x3d1a88u: goto label_3d1a88;
        case 0x3d1a8cu: goto label_3d1a8c;
        case 0x3d1a90u: goto label_3d1a90;
        case 0x3d1a94u: goto label_3d1a94;
        case 0x3d1a98u: goto label_3d1a98;
        case 0x3d1a9cu: goto label_3d1a9c;
        case 0x3d1aa0u: goto label_3d1aa0;
        case 0x3d1aa4u: goto label_3d1aa4;
        case 0x3d1aa8u: goto label_3d1aa8;
        case 0x3d1aacu: goto label_3d1aac;
        case 0x3d1ab0u: goto label_3d1ab0;
        case 0x3d1ab4u: goto label_3d1ab4;
        case 0x3d1ab8u: goto label_3d1ab8;
        case 0x3d1abcu: goto label_3d1abc;
        case 0x3d1ac0u: goto label_3d1ac0;
        case 0x3d1ac4u: goto label_3d1ac4;
        case 0x3d1ac8u: goto label_3d1ac8;
        case 0x3d1accu: goto label_3d1acc;
        case 0x3d1ad0u: goto label_3d1ad0;
        case 0x3d1ad4u: goto label_3d1ad4;
        case 0x3d1ad8u: goto label_3d1ad8;
        case 0x3d1adcu: goto label_3d1adc;
        case 0x3d1ae0u: goto label_3d1ae0;
        case 0x3d1ae4u: goto label_3d1ae4;
        case 0x3d1ae8u: goto label_3d1ae8;
        case 0x3d1aecu: goto label_3d1aec;
        case 0x3d1af0u: goto label_3d1af0;
        case 0x3d1af4u: goto label_3d1af4;
        case 0x3d1af8u: goto label_3d1af8;
        case 0x3d1afcu: goto label_3d1afc;
        case 0x3d1b00u: goto label_3d1b00;
        case 0x3d1b04u: goto label_3d1b04;
        case 0x3d1b08u: goto label_3d1b08;
        case 0x3d1b0cu: goto label_3d1b0c;
        case 0x3d1b10u: goto label_3d1b10;
        case 0x3d1b14u: goto label_3d1b14;
        case 0x3d1b18u: goto label_3d1b18;
        case 0x3d1b1cu: goto label_3d1b1c;
        case 0x3d1b20u: goto label_3d1b20;
        case 0x3d1b24u: goto label_3d1b24;
        case 0x3d1b28u: goto label_3d1b28;
        case 0x3d1b2cu: goto label_3d1b2c;
        case 0x3d1b30u: goto label_3d1b30;
        case 0x3d1b34u: goto label_3d1b34;
        case 0x3d1b38u: goto label_3d1b38;
        case 0x3d1b3cu: goto label_3d1b3c;
        case 0x3d1b40u: goto label_3d1b40;
        case 0x3d1b44u: goto label_3d1b44;
        case 0x3d1b48u: goto label_3d1b48;
        case 0x3d1b4cu: goto label_3d1b4c;
        case 0x3d1b50u: goto label_3d1b50;
        case 0x3d1b54u: goto label_3d1b54;
        case 0x3d1b58u: goto label_3d1b58;
        case 0x3d1b5cu: goto label_3d1b5c;
        case 0x3d1b60u: goto label_3d1b60;
        case 0x3d1b64u: goto label_3d1b64;
        case 0x3d1b68u: goto label_3d1b68;
        case 0x3d1b6cu: goto label_3d1b6c;
        case 0x3d1b70u: goto label_3d1b70;
        case 0x3d1b74u: goto label_3d1b74;
        case 0x3d1b78u: goto label_3d1b78;
        case 0x3d1b7cu: goto label_3d1b7c;
        case 0x3d1b80u: goto label_3d1b80;
        case 0x3d1b84u: goto label_3d1b84;
        case 0x3d1b88u: goto label_3d1b88;
        case 0x3d1b8cu: goto label_3d1b8c;
        case 0x3d1b90u: goto label_3d1b90;
        case 0x3d1b94u: goto label_3d1b94;
        case 0x3d1b98u: goto label_3d1b98;
        case 0x3d1b9cu: goto label_3d1b9c;
        case 0x3d1ba0u: goto label_3d1ba0;
        case 0x3d1ba4u: goto label_3d1ba4;
        case 0x3d1ba8u: goto label_3d1ba8;
        case 0x3d1bacu: goto label_3d1bac;
        case 0x3d1bb0u: goto label_3d1bb0;
        case 0x3d1bb4u: goto label_3d1bb4;
        case 0x3d1bb8u: goto label_3d1bb8;
        case 0x3d1bbcu: goto label_3d1bbc;
        case 0x3d1bc0u: goto label_3d1bc0;
        case 0x3d1bc4u: goto label_3d1bc4;
        case 0x3d1bc8u: goto label_3d1bc8;
        case 0x3d1bccu: goto label_3d1bcc;
        case 0x3d1bd0u: goto label_3d1bd0;
        case 0x3d1bd4u: goto label_3d1bd4;
        case 0x3d1bd8u: goto label_3d1bd8;
        case 0x3d1bdcu: goto label_3d1bdc;
        case 0x3d1be0u: goto label_3d1be0;
        case 0x3d1be4u: goto label_3d1be4;
        case 0x3d1be8u: goto label_3d1be8;
        case 0x3d1becu: goto label_3d1bec;
        case 0x3d1bf0u: goto label_3d1bf0;
        case 0x3d1bf4u: goto label_3d1bf4;
        case 0x3d1bf8u: goto label_3d1bf8;
        case 0x3d1bfcu: goto label_3d1bfc;
        case 0x3d1c00u: goto label_3d1c00;
        case 0x3d1c04u: goto label_3d1c04;
        case 0x3d1c08u: goto label_3d1c08;
        case 0x3d1c0cu: goto label_3d1c0c;
        case 0x3d1c10u: goto label_3d1c10;
        case 0x3d1c14u: goto label_3d1c14;
        case 0x3d1c18u: goto label_3d1c18;
        case 0x3d1c1cu: goto label_3d1c1c;
        case 0x3d1c20u: goto label_3d1c20;
        case 0x3d1c24u: goto label_3d1c24;
        case 0x3d1c28u: goto label_3d1c28;
        case 0x3d1c2cu: goto label_3d1c2c;
        case 0x3d1c30u: goto label_3d1c30;
        case 0x3d1c34u: goto label_3d1c34;
        case 0x3d1c38u: goto label_3d1c38;
        case 0x3d1c3cu: goto label_3d1c3c;
        case 0x3d1c40u: goto label_3d1c40;
        case 0x3d1c44u: goto label_3d1c44;
        case 0x3d1c48u: goto label_3d1c48;
        case 0x3d1c4cu: goto label_3d1c4c;
        case 0x3d1c50u: goto label_3d1c50;
        case 0x3d1c54u: goto label_3d1c54;
        case 0x3d1c58u: goto label_3d1c58;
        case 0x3d1c5cu: goto label_3d1c5c;
        case 0x3d1c60u: goto label_3d1c60;
        case 0x3d1c64u: goto label_3d1c64;
        case 0x3d1c68u: goto label_3d1c68;
        case 0x3d1c6cu: goto label_3d1c6c;
        case 0x3d1c70u: goto label_3d1c70;
        case 0x3d1c74u: goto label_3d1c74;
        case 0x3d1c78u: goto label_3d1c78;
        case 0x3d1c7cu: goto label_3d1c7c;
        case 0x3d1c80u: goto label_3d1c80;
        case 0x3d1c84u: goto label_3d1c84;
        case 0x3d1c88u: goto label_3d1c88;
        case 0x3d1c8cu: goto label_3d1c8c;
        case 0x3d1c90u: goto label_3d1c90;
        case 0x3d1c94u: goto label_3d1c94;
        case 0x3d1c98u: goto label_3d1c98;
        case 0x3d1c9cu: goto label_3d1c9c;
        case 0x3d1ca0u: goto label_3d1ca0;
        case 0x3d1ca4u: goto label_3d1ca4;
        case 0x3d1ca8u: goto label_3d1ca8;
        case 0x3d1cacu: goto label_3d1cac;
        case 0x3d1cb0u: goto label_3d1cb0;
        case 0x3d1cb4u: goto label_3d1cb4;
        case 0x3d1cb8u: goto label_3d1cb8;
        case 0x3d1cbcu: goto label_3d1cbc;
        case 0x3d1cc0u: goto label_3d1cc0;
        case 0x3d1cc4u: goto label_3d1cc4;
        case 0x3d1cc8u: goto label_3d1cc8;
        case 0x3d1cccu: goto label_3d1ccc;
        case 0x3d1cd0u: goto label_3d1cd0;
        case 0x3d1cd4u: goto label_3d1cd4;
        case 0x3d1cd8u: goto label_3d1cd8;
        case 0x3d1cdcu: goto label_3d1cdc;
        case 0x3d1ce0u: goto label_3d1ce0;
        case 0x3d1ce4u: goto label_3d1ce4;
        case 0x3d1ce8u: goto label_3d1ce8;
        case 0x3d1cecu: goto label_3d1cec;
        case 0x3d1cf0u: goto label_3d1cf0;
        case 0x3d1cf4u: goto label_3d1cf4;
        case 0x3d1cf8u: goto label_3d1cf8;
        case 0x3d1cfcu: goto label_3d1cfc;
        case 0x3d1d00u: goto label_3d1d00;
        case 0x3d1d04u: goto label_3d1d04;
        case 0x3d1d08u: goto label_3d1d08;
        case 0x3d1d0cu: goto label_3d1d0c;
        case 0x3d1d10u: goto label_3d1d10;
        case 0x3d1d14u: goto label_3d1d14;
        case 0x3d1d18u: goto label_3d1d18;
        case 0x3d1d1cu: goto label_3d1d1c;
        case 0x3d1d20u: goto label_3d1d20;
        case 0x3d1d24u: goto label_3d1d24;
        case 0x3d1d28u: goto label_3d1d28;
        case 0x3d1d2cu: goto label_3d1d2c;
        case 0x3d1d30u: goto label_3d1d30;
        case 0x3d1d34u: goto label_3d1d34;
        case 0x3d1d38u: goto label_3d1d38;
        case 0x3d1d3cu: goto label_3d1d3c;
        case 0x3d1d40u: goto label_3d1d40;
        case 0x3d1d44u: goto label_3d1d44;
        case 0x3d1d48u: goto label_3d1d48;
        case 0x3d1d4cu: goto label_3d1d4c;
        case 0x3d1d50u: goto label_3d1d50;
        case 0x3d1d54u: goto label_3d1d54;
        case 0x3d1d58u: goto label_3d1d58;
        case 0x3d1d5cu: goto label_3d1d5c;
        case 0x3d1d60u: goto label_3d1d60;
        case 0x3d1d64u: goto label_3d1d64;
        case 0x3d1d68u: goto label_3d1d68;
        case 0x3d1d6cu: goto label_3d1d6c;
        case 0x3d1d70u: goto label_3d1d70;
        case 0x3d1d74u: goto label_3d1d74;
        case 0x3d1d78u: goto label_3d1d78;
        case 0x3d1d7cu: goto label_3d1d7c;
        case 0x3d1d80u: goto label_3d1d80;
        case 0x3d1d84u: goto label_3d1d84;
        case 0x3d1d88u: goto label_3d1d88;
        case 0x3d1d8cu: goto label_3d1d8c;
        case 0x3d1d90u: goto label_3d1d90;
        case 0x3d1d94u: goto label_3d1d94;
        case 0x3d1d98u: goto label_3d1d98;
        case 0x3d1d9cu: goto label_3d1d9c;
        case 0x3d1da0u: goto label_3d1da0;
        case 0x3d1da4u: goto label_3d1da4;
        case 0x3d1da8u: goto label_3d1da8;
        case 0x3d1dacu: goto label_3d1dac;
        case 0x3d1db0u: goto label_3d1db0;
        case 0x3d1db4u: goto label_3d1db4;
        case 0x3d1db8u: goto label_3d1db8;
        case 0x3d1dbcu: goto label_3d1dbc;
        case 0x3d1dc0u: goto label_3d1dc0;
        case 0x3d1dc4u: goto label_3d1dc4;
        case 0x3d1dc8u: goto label_3d1dc8;
        case 0x3d1dccu: goto label_3d1dcc;
        case 0x3d1dd0u: goto label_3d1dd0;
        case 0x3d1dd4u: goto label_3d1dd4;
        case 0x3d1dd8u: goto label_3d1dd8;
        case 0x3d1ddcu: goto label_3d1ddc;
        case 0x3d1de0u: goto label_3d1de0;
        case 0x3d1de4u: goto label_3d1de4;
        case 0x3d1de8u: goto label_3d1de8;
        case 0x3d1decu: goto label_3d1dec;
        case 0x3d1df0u: goto label_3d1df0;
        case 0x3d1df4u: goto label_3d1df4;
        case 0x3d1df8u: goto label_3d1df8;
        case 0x3d1dfcu: goto label_3d1dfc;
        case 0x3d1e00u: goto label_3d1e00;
        case 0x3d1e04u: goto label_3d1e04;
        case 0x3d1e08u: goto label_3d1e08;
        case 0x3d1e0cu: goto label_3d1e0c;
        case 0x3d1e10u: goto label_3d1e10;
        case 0x3d1e14u: goto label_3d1e14;
        case 0x3d1e18u: goto label_3d1e18;
        case 0x3d1e1cu: goto label_3d1e1c;
        case 0x3d1e20u: goto label_3d1e20;
        case 0x3d1e24u: goto label_3d1e24;
        case 0x3d1e28u: goto label_3d1e28;
        case 0x3d1e2cu: goto label_3d1e2c;
        case 0x3d1e30u: goto label_3d1e30;
        case 0x3d1e34u: goto label_3d1e34;
        case 0x3d1e38u: goto label_3d1e38;
        case 0x3d1e3cu: goto label_3d1e3c;
        case 0x3d1e40u: goto label_3d1e40;
        case 0x3d1e44u: goto label_3d1e44;
        case 0x3d1e48u: goto label_3d1e48;
        case 0x3d1e4cu: goto label_3d1e4c;
        case 0x3d1e50u: goto label_3d1e50;
        case 0x3d1e54u: goto label_3d1e54;
        case 0x3d1e58u: goto label_3d1e58;
        case 0x3d1e5cu: goto label_3d1e5c;
        case 0x3d1e60u: goto label_3d1e60;
        case 0x3d1e64u: goto label_3d1e64;
        case 0x3d1e68u: goto label_3d1e68;
        case 0x3d1e6cu: goto label_3d1e6c;
        case 0x3d1e70u: goto label_3d1e70;
        case 0x3d1e74u: goto label_3d1e74;
        case 0x3d1e78u: goto label_3d1e78;
        case 0x3d1e7cu: goto label_3d1e7c;
        case 0x3d1e80u: goto label_3d1e80;
        case 0x3d1e84u: goto label_3d1e84;
        case 0x3d1e88u: goto label_3d1e88;
        case 0x3d1e8cu: goto label_3d1e8c;
        case 0x3d1e90u: goto label_3d1e90;
        case 0x3d1e94u: goto label_3d1e94;
        case 0x3d1e98u: goto label_3d1e98;
        case 0x3d1e9cu: goto label_3d1e9c;
        case 0x3d1ea0u: goto label_3d1ea0;
        case 0x3d1ea4u: goto label_3d1ea4;
        case 0x3d1ea8u: goto label_3d1ea8;
        case 0x3d1eacu: goto label_3d1eac;
        case 0x3d1eb0u: goto label_3d1eb0;
        case 0x3d1eb4u: goto label_3d1eb4;
        case 0x3d1eb8u: goto label_3d1eb8;
        case 0x3d1ebcu: goto label_3d1ebc;
        case 0x3d1ec0u: goto label_3d1ec0;
        case 0x3d1ec4u: goto label_3d1ec4;
        case 0x3d1ec8u: goto label_3d1ec8;
        case 0x3d1eccu: goto label_3d1ecc;
        default: break;
    }

    ctx->pc = 0x3d1298u;

label_3d1298:
    // 0x3d1298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d1298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d129c:
    // 0x3d129c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d129cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d12a0:
    // 0x3d12a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d12a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d12a4:
    // 0x3d12a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d12a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d12a8:
    // 0x3d12a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d12a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d12ac:
    // 0x3d12ac: 0xc0e3d18  jal         func_38F460
label_3d12b0:
    if (ctx->pc == 0x3D12B0u) {
        ctx->pc = 0x3D12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12ACu;
        // 0x3d12b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D12B4u;
        goto label_3d12b4;
    }
    ctx->pc = 0x3D12ACu;
    SET_GPR_U32(ctx, 31, 0x3D12B4u);
    ctx->pc = 0x3D12B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D12ACu;
    // 0x3d12b0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3D12ACu, 0x3D12B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D12B4u;
label_3d12b4:
    // 0x3d12b4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3d12b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d12b8:
    // 0x3d12b8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3d12bc:
    if (ctx->pc == 0x3D12BCu) {
        ctx->pc = 0x3D12BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12B8u;
        // 0x3d12bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D12C0u;
        goto label_3d12c0;
    }
    ctx->pc = 0x3D12B8u;
    {
        const bool branch_taken_0x3d12b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D12BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12B8u;
        // 0x3d12bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d12b8) {
            ctx->pc = 0x3D12D4u;
            goto label_3d12d4;
        }
    }
    ctx->pc = 0x3D12C0u;
label_3d12c0:
    // 0x3d12c0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d12c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d12c4:
    // 0x3d12c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3d12c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3d12c8:
    // 0x3d12c8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3d12c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3d12cc:
    // 0x3d12cc: 0x60f809  jalr        $v1
label_3d12d0:
    if (ctx->pc == 0x3D12D0u) {
        ctx->pc = 0x3D12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12CCu;
        // 0x3d12d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D12D4u;
        goto label_3d12d4;
    }
    ctx->pc = 0x3D12CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D12D4u);
        ctx->pc = 0x3D12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12CCu;
        // 0x3d12d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D12CCu, 0x3D12D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D12D4u;
label_3d12d4:
    // 0x3d12d4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d12d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3d12d8:
    // 0x3d12d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d12d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d12dc:
    // 0x3d12dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d12dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d12e0:
    // 0x3d12e0: 0x3e00008  jr          $ra
label_3d12e4:
    if (ctx->pc == 0x3D12E4u) {
        ctx->pc = 0x3D12E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12E0u;
        // 0x3d12e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D12E8u;
        goto label_3d12e8;
    }
    ctx->pc = 0x3D12E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D12E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D12E0u;
        // 0x3d12e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D12E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D12E8u;
label_3d12e8:
    // 0x3d12e8: 0x3e00008  jr          $ra
label_3d12ec:
    if (ctx->pc == 0x3D12ECu) {
        ctx->pc = 0x3D12F0u;
        goto label_3d12f0;
    }
    ctx->pc = 0x3D12E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D12E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D12F0u;
label_3d12f0:
    // 0x3d12f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d12f4:
    // 0x3d12f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d12f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d12f8:
    // 0x3d12f8: 0x244238f0  addiu       $v0, $v0, 0x38F0
    ctx->pc = 0x3d12f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14576));
label_3d12fc:
    // 0x3d12fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d12fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1300:
    // 0x3d1300: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1304:
    // 0x3d1304: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1308:
    if (ctx->pc == 0x3D1308u) {
        ctx->pc = 0x3D1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1304u;
        // 0x3d1308: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D130Cu;
        goto label_3d130c;
    }
    ctx->pc = 0x3D1304u;
    {
        const bool branch_taken_0x3d1304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1304u;
        // 0x3d1308: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1304) {
            ctx->pc = 0x3D1314u;
            goto label_3d1314;
        }
    }
    ctx->pc = 0x3D130Cu;
label_3d130c:
    // 0x3d130c: 0xc1f203e  jal         func_7C80F8
label_3d1310:
    if (ctx->pc == 0x3D1310u) {
        ctx->pc = 0x3D1314u;
        goto label_3d1314;
    }
    ctx->pc = 0x3D130Cu;
    SET_GPR_U32(ctx, 31, 0x3D1314u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D130Cu, 0x3D1314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1314u;
label_3d1314:
    // 0x3d1314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1318:
    // 0x3d1318: 0x3e00008  jr          $ra
label_3d131c:
    if (ctx->pc == 0x3D131Cu) {
        ctx->pc = 0x3D131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1318u;
        // 0x3d131c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1320u;
        goto label_3d1320;
    }
    ctx->pc = 0x3D1318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1318u;
        // 0x3d131c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1320u;
label_3d1320:
    // 0x3d1320: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1324:
    // 0x3d1324: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1324u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1328:
    // 0x3d1328: 0x244238d0  addiu       $v0, $v0, 0x38D0
    ctx->pc = 0x3d1328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14544));
label_3d132c:
    // 0x3d132c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d132cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1330:
    // 0x3d1330: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1334:
    // 0x3d1334: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1338:
    if (ctx->pc == 0x3D1338u) {
        ctx->pc = 0x3D1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1334u;
        // 0x3d1338: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D133Cu;
        goto label_3d133c;
    }
    ctx->pc = 0x3D1334u;
    {
        const bool branch_taken_0x3d1334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1334u;
        // 0x3d1338: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1334) {
            ctx->pc = 0x3D1344u;
            goto label_3d1344;
        }
    }
    ctx->pc = 0x3D133Cu;
label_3d133c:
    // 0x3d133c: 0xc1f203e  jal         func_7C80F8
label_3d1340:
    if (ctx->pc == 0x3D1340u) {
        ctx->pc = 0x3D1344u;
        goto label_3d1344;
    }
    ctx->pc = 0x3D133Cu;
    SET_GPR_U32(ctx, 31, 0x3D1344u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D133Cu, 0x3D1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1344u;
label_3d1344:
    // 0x3d1344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1348:
    // 0x3d1348: 0x3e00008  jr          $ra
label_3d134c:
    if (ctx->pc == 0x3D134Cu) {
        ctx->pc = 0x3D134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1348u;
        // 0x3d134c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1350u;
        goto label_3d1350;
    }
    ctx->pc = 0x3D1348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1348u;
        // 0x3d134c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1350u;
label_3d1350:
    // 0x3d1350: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1354:
    // 0x3d1354: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1354u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1358:
    // 0x3d1358: 0x24423ba8  addiu       $v0, $v0, 0x3BA8
    ctx->pc = 0x3d1358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15272));
label_3d135c:
    // 0x3d135c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1360:
    // 0x3d1360: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1364:
    // 0x3d1364: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1368:
    if (ctx->pc == 0x3D1368u) {
        ctx->pc = 0x3D1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1364u;
        // 0x3d1368: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D136Cu;
        goto label_3d136c;
    }
    ctx->pc = 0x3D1364u;
    {
        const bool branch_taken_0x3d1364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1364u;
        // 0x3d1368: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1364) {
            ctx->pc = 0x3D1374u;
            goto label_3d1374;
        }
    }
    ctx->pc = 0x3D136Cu;
label_3d136c:
    // 0x3d136c: 0xc1f203e  jal         func_7C80F8
label_3d1370:
    if (ctx->pc == 0x3D1370u) {
        ctx->pc = 0x3D1374u;
        goto label_3d1374;
    }
    ctx->pc = 0x3D136Cu;
    SET_GPR_U32(ctx, 31, 0x3D1374u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D136Cu, 0x3D1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1374u;
label_3d1374:
    // 0x3d1374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1378:
    // 0x3d1378: 0x3e00008  jr          $ra
label_3d137c:
    if (ctx->pc == 0x3D137Cu) {
        ctx->pc = 0x3D137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1378u;
        // 0x3d137c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1380u;
        goto label_3d1380;
    }
    ctx->pc = 0x3D1378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1378u;
        // 0x3d137c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1380u;
label_3d1380:
    // 0x3d1380: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1384:
    // 0x3d1384: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1388:
    // 0x3d1388: 0x24423b88  addiu       $v0, $v0, 0x3B88
    ctx->pc = 0x3d1388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15240));
label_3d138c:
    // 0x3d138c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d138cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1390:
    // 0x3d1390: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1390u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1394:
    // 0x3d1394: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1398:
    if (ctx->pc == 0x3D1398u) {
        ctx->pc = 0x3D1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1394u;
        // 0x3d1398: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D139Cu;
        goto label_3d139c;
    }
    ctx->pc = 0x3D1394u;
    {
        const bool branch_taken_0x3d1394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1394u;
        // 0x3d1398: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1394) {
            ctx->pc = 0x3D13A4u;
            goto label_3d13a4;
        }
    }
    ctx->pc = 0x3D139Cu;
label_3d139c:
    // 0x3d139c: 0xc1f203e  jal         func_7C80F8
label_3d13a0:
    if (ctx->pc == 0x3D13A0u) {
        ctx->pc = 0x3D13A4u;
        goto label_3d13a4;
    }
    ctx->pc = 0x3D139Cu;
    SET_GPR_U32(ctx, 31, 0x3D13A4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D139Cu, 0x3D13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D13A4u;
label_3d13a4:
    // 0x3d13a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d13a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d13a8:
    // 0x3d13a8: 0x3e00008  jr          $ra
label_3d13ac:
    if (ctx->pc == 0x3D13ACu) {
        ctx->pc = 0x3D13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13A8u;
        // 0x3d13ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D13B0u;
        goto label_3d13b0;
    }
    ctx->pc = 0x3D13A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13A8u;
        // 0x3d13ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D13A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D13B0u;
label_3d13b0:
    // 0x3d13b0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d13b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d13b4:
    // 0x3d13b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d13b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d13b8:
    // 0x3d13b8: 0x24423b68  addiu       $v0, $v0, 0x3B68
    ctx->pc = 0x3d13b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15208));
label_3d13bc:
    // 0x3d13bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d13bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d13c0:
    // 0x3d13c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d13c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d13c4:
    // 0x3d13c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d13c8:
    if (ctx->pc == 0x3D13C8u) {
        ctx->pc = 0x3D13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13C4u;
        // 0x3d13c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D13CCu;
        goto label_3d13cc;
    }
    ctx->pc = 0x3D13C4u;
    {
        const bool branch_taken_0x3d13c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13C4u;
        // 0x3d13c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d13c4) {
            ctx->pc = 0x3D13D4u;
            goto label_3d13d4;
        }
    }
    ctx->pc = 0x3D13CCu;
label_3d13cc:
    // 0x3d13cc: 0xc1f203e  jal         func_7C80F8
label_3d13d0:
    if (ctx->pc == 0x3D13D0u) {
        ctx->pc = 0x3D13D4u;
        goto label_3d13d4;
    }
    ctx->pc = 0x3D13CCu;
    SET_GPR_U32(ctx, 31, 0x3D13D4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D13CCu, 0x3D13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D13D4u;
label_3d13d4:
    // 0x3d13d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d13d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d13d8:
    // 0x3d13d8: 0x3e00008  jr          $ra
label_3d13dc:
    if (ctx->pc == 0x3D13DCu) {
        ctx->pc = 0x3D13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13D8u;
        // 0x3d13dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D13E0u;
        goto label_3d13e0;
    }
    ctx->pc = 0x3D13D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13D8u;
        // 0x3d13dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D13D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D13E0u;
label_3d13e0:
    // 0x3d13e0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d13e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d13e4:
    // 0x3d13e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d13e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d13e8:
    // 0x3d13e8: 0x24423b48  addiu       $v0, $v0, 0x3B48
    ctx->pc = 0x3d13e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15176));
label_3d13ec:
    // 0x3d13ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d13ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d13f0:
    // 0x3d13f0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d13f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d13f4:
    // 0x3d13f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d13f8:
    if (ctx->pc == 0x3D13F8u) {
        ctx->pc = 0x3D13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13F4u;
        // 0x3d13f8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D13FCu;
        goto label_3d13fc;
    }
    ctx->pc = 0x3D13F4u;
    {
        const bool branch_taken_0x3d13f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13F4u;
        // 0x3d13f8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d13f4) {
            ctx->pc = 0x3D1404u;
            goto label_3d1404;
        }
    }
    ctx->pc = 0x3D13FCu;
label_3d13fc:
    // 0x3d13fc: 0xc1f203e  jal         func_7C80F8
label_3d1400:
    if (ctx->pc == 0x3D1400u) {
        ctx->pc = 0x3D1404u;
        goto label_3d1404;
    }
    ctx->pc = 0x3D13FCu;
    SET_GPR_U32(ctx, 31, 0x3D1404u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D13FCu, 0x3D1404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1404u;
label_3d1404:
    // 0x3d1404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1408:
    // 0x3d1408: 0x3e00008  jr          $ra
label_3d140c:
    if (ctx->pc == 0x3D140Cu) {
        ctx->pc = 0x3D140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1408u;
        // 0x3d140c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1410u;
        goto label_3d1410;
    }
    ctx->pc = 0x3D1408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1408u;
        // 0x3d140c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1410u;
label_3d1410:
    // 0x3d1410: 0x3e00008  jr          $ra
label_3d1414:
    if (ctx->pc == 0x3D1414u) {
        ctx->pc = 0x3D1418u;
        goto label_3d1418;
    }
    ctx->pc = 0x3D1410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1418u;
label_3d1418:
    // 0x3d1418: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d141c:
    // 0x3d141c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d141cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1420:
    // 0x3d1420: 0x24423b28  addiu       $v0, $v0, 0x3B28
    ctx->pc = 0x3d1420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15144));
label_3d1424:
    // 0x3d1424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1428:
    // 0x3d1428: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d142c:
    // 0x3d142c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1430:
    if (ctx->pc == 0x3D1430u) {
        ctx->pc = 0x3D1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D142Cu;
        // 0x3d1430: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1434u;
        goto label_3d1434;
    }
    ctx->pc = 0x3D142Cu;
    {
        const bool branch_taken_0x3d142c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D142Cu;
        // 0x3d1430: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d142c) {
            ctx->pc = 0x3D143Cu;
            goto label_3d143c;
        }
    }
    ctx->pc = 0x3D1434u;
label_3d1434:
    // 0x3d1434: 0xc1f203e  jal         func_7C80F8
label_3d1438:
    if (ctx->pc == 0x3D1438u) {
        ctx->pc = 0x3D143Cu;
        goto label_3d143c;
    }
    ctx->pc = 0x3D1434u;
    SET_GPR_U32(ctx, 31, 0x3D143Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D1434u, 0x3D143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D143Cu;
label_3d143c:
    // 0x3d143c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d143cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1440:
    // 0x3d1440: 0x3e00008  jr          $ra
label_3d1444:
    if (ctx->pc == 0x3D1444u) {
        ctx->pc = 0x3D1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1440u;
        // 0x3d1444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1448u;
        goto label_3d1448;
    }
    ctx->pc = 0x3D1440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1440u;
        // 0x3d1444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1448u;
label_3d1448:
    // 0x3d1448: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d144c:
    // 0x3d144c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d144cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1450:
    // 0x3d1450: 0x24423b08  addiu       $v0, $v0, 0x3B08
    ctx->pc = 0x3d1450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15112));
label_3d1454:
    // 0x3d1454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1458:
    // 0x3d1458: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d145c:
    // 0x3d145c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1460:
    if (ctx->pc == 0x3D1460u) {
        ctx->pc = 0x3D1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D145Cu;
        // 0x3d1460: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1464u;
        goto label_3d1464;
    }
    ctx->pc = 0x3D145Cu;
    {
        const bool branch_taken_0x3d145c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D145Cu;
        // 0x3d1460: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d145c) {
            ctx->pc = 0x3D146Cu;
            goto label_3d146c;
        }
    }
    ctx->pc = 0x3D1464u;
label_3d1464:
    // 0x3d1464: 0xc1f203e  jal         func_7C80F8
label_3d1468:
    if (ctx->pc == 0x3D1468u) {
        ctx->pc = 0x3D146Cu;
        goto label_3d146c;
    }
    ctx->pc = 0x3D1464u;
    SET_GPR_U32(ctx, 31, 0x3D146Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D1464u, 0x3D146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D146Cu;
label_3d146c:
    // 0x3d146c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d146cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1470:
    // 0x3d1470: 0x3e00008  jr          $ra
label_3d1474:
    if (ctx->pc == 0x3D1474u) {
        ctx->pc = 0x3D1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1470u;
        // 0x3d1474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1478u;
        goto label_3d1478;
    }
    ctx->pc = 0x3D1470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1470u;
        // 0x3d1474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1478u;
label_3d1478:
    // 0x3d1478: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d147c:
    // 0x3d147c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d147cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1480:
    // 0x3d1480: 0x24423ae8  addiu       $v0, $v0, 0x3AE8
    ctx->pc = 0x3d1480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15080));
label_3d1484:
    // 0x3d1484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1488:
    // 0x3d1488: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d148c:
    // 0x3d148c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1490:
    if (ctx->pc == 0x3D1490u) {
        ctx->pc = 0x3D1490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D148Cu;
        // 0x3d1490: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1494u;
        goto label_3d1494;
    }
    ctx->pc = 0x3D148Cu;
    {
        const bool branch_taken_0x3d148c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D148Cu;
        // 0x3d1490: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d148c) {
            ctx->pc = 0x3D149Cu;
            goto label_3d149c;
        }
    }
    ctx->pc = 0x3D1494u;
label_3d1494:
    // 0x3d1494: 0xc1f203e  jal         func_7C80F8
label_3d1498:
    if (ctx->pc == 0x3D1498u) {
        ctx->pc = 0x3D149Cu;
        goto label_3d149c;
    }
    ctx->pc = 0x3D1494u;
    SET_GPR_U32(ctx, 31, 0x3D149Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D1494u, 0x3D149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D149Cu;
label_3d149c:
    // 0x3d149c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d149cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d14a0:
    // 0x3d14a0: 0x3e00008  jr          $ra
label_3d14a4:
    if (ctx->pc == 0x3D14A4u) {
        ctx->pc = 0x3D14A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14A0u;
        // 0x3d14a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D14A8u;
        goto label_3d14a8;
    }
    ctx->pc = 0x3D14A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D14A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14A0u;
        // 0x3d14a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D14A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D14A8u;
label_3d14a8:
    // 0x3d14a8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d14a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d14ac:
    // 0x3d14ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d14acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d14b0:
    // 0x3d14b0: 0x24423ac8  addiu       $v0, $v0, 0x3AC8
    ctx->pc = 0x3d14b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15048));
label_3d14b4:
    // 0x3d14b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d14b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d14b8:
    // 0x3d14b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d14b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d14bc:
    // 0x3d14bc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d14c0:
    if (ctx->pc == 0x3D14C0u) {
        ctx->pc = 0x3D14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14BCu;
        // 0x3d14c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D14C4u;
        goto label_3d14c4;
    }
    ctx->pc = 0x3D14BCu;
    {
        const bool branch_taken_0x3d14bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14BCu;
        // 0x3d14c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d14bc) {
            ctx->pc = 0x3D14CCu;
            goto label_3d14cc;
        }
    }
    ctx->pc = 0x3D14C4u;
label_3d14c4:
    // 0x3d14c4: 0xc1f203e  jal         func_7C80F8
label_3d14c8:
    if (ctx->pc == 0x3D14C8u) {
        ctx->pc = 0x3D14CCu;
        goto label_3d14cc;
    }
    ctx->pc = 0x3D14C4u;
    SET_GPR_U32(ctx, 31, 0x3D14CCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D14C4u, 0x3D14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D14CCu;
label_3d14cc:
    // 0x3d14cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d14ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d14d0:
    // 0x3d14d0: 0x3e00008  jr          $ra
label_3d14d4:
    if (ctx->pc == 0x3D14D4u) {
        ctx->pc = 0x3D14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14D0u;
        // 0x3d14d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D14D8u;
        goto label_3d14d8;
    }
    ctx->pc = 0x3D14D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14D0u;
        // 0x3d14d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D14D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D14D8u;
label_3d14d8:
    // 0x3d14d8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d14d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d14dc:
    // 0x3d14dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d14dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d14e0:
    // 0x3d14e0: 0x24423aa8  addiu       $v0, $v0, 0x3AA8
    ctx->pc = 0x3d14e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15016));
label_3d14e4:
    // 0x3d14e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d14e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d14e8:
    // 0x3d14e8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d14e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d14ec:
    // 0x3d14ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d14f0:
    if (ctx->pc == 0x3D14F0u) {
        ctx->pc = 0x3D14F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14ECu;
        // 0x3d14f0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D14F4u;
        goto label_3d14f4;
    }
    ctx->pc = 0x3D14ECu;
    {
        const bool branch_taken_0x3d14ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D14F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D14ECu;
        // 0x3d14f0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d14ec) {
            ctx->pc = 0x3D14FCu;
            goto label_3d14fc;
        }
    }
    ctx->pc = 0x3D14F4u;
label_3d14f4:
    // 0x3d14f4: 0xc1f203e  jal         func_7C80F8
label_3d14f8:
    if (ctx->pc == 0x3D14F8u) {
        ctx->pc = 0x3D14FCu;
        goto label_3d14fc;
    }
    ctx->pc = 0x3D14F4u;
    SET_GPR_U32(ctx, 31, 0x3D14FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D14F4u, 0x3D14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D14FCu;
label_3d14fc:
    // 0x3d14fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d14fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1500:
    // 0x3d1500: 0x3e00008  jr          $ra
label_3d1504:
    if (ctx->pc == 0x3D1504u) {
        ctx->pc = 0x3D1504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1500u;
        // 0x3d1504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1508u;
        goto label_3d1508;
    }
    ctx->pc = 0x3D1500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1500u;
        // 0x3d1504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1508u;
label_3d1508:
    // 0x3d1508: 0x3e00008  jr          $ra
label_3d150c:
    if (ctx->pc == 0x3D150Cu) {
        ctx->pc = 0x3D1510u;
        goto label_3d1510;
    }
    ctx->pc = 0x3D1508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1510u;
label_3d1510:
    // 0x3d1510: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1514:
    // 0x3d1514: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1514u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1518:
    // 0x3d1518: 0x24423a88  addiu       $v0, $v0, 0x3A88
    ctx->pc = 0x3d1518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14984));
label_3d151c:
    // 0x3d151c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1520:
    // 0x3d1520: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1520u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1524:
    // 0x3d1524: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1528:
    if (ctx->pc == 0x3D1528u) {
        ctx->pc = 0x3D1528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1524u;
        // 0x3d1528: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D152Cu;
        goto label_3d152c;
    }
    ctx->pc = 0x3D1524u;
    {
        const bool branch_taken_0x3d1524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1524u;
        // 0x3d1528: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1524) {
            ctx->pc = 0x3D1534u;
            goto label_3d1534;
        }
    }
    ctx->pc = 0x3D152Cu;
label_3d152c:
    // 0x3d152c: 0xc1f203e  jal         func_7C80F8
label_3d1530:
    if (ctx->pc == 0x3D1530u) {
        ctx->pc = 0x3D1534u;
        goto label_3d1534;
    }
    ctx->pc = 0x3D152Cu;
    SET_GPR_U32(ctx, 31, 0x3D1534u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D152Cu, 0x3D1534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1534u;
label_3d1534:
    // 0x3d1534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1538:
    // 0x3d1538: 0x3e00008  jr          $ra
label_3d153c:
    if (ctx->pc == 0x3D153Cu) {
        ctx->pc = 0x3D153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1538u;
        // 0x3d153c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1540u;
        goto label_3d1540;
    }
    ctx->pc = 0x3D1538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1538u;
        // 0x3d153c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1540u;
label_3d1540:
    // 0x3d1540: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1544:
    // 0x3d1544: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1548:
    // 0x3d1548: 0x24423c20  addiu       $v0, $v0, 0x3C20
    ctx->pc = 0x3d1548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15392));
label_3d154c:
    // 0x3d154c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d154cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1550:
    // 0x3d1550: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1554:
    // 0x3d1554: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1558:
    if (ctx->pc == 0x3D1558u) {
        ctx->pc = 0x3D1558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1554u;
        // 0x3d1558: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D155Cu;
        goto label_3d155c;
    }
    ctx->pc = 0x3D1554u;
    {
        const bool branch_taken_0x3d1554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1554u;
        // 0x3d1558: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1554) {
            ctx->pc = 0x3D1564u;
            goto label_3d1564;
        }
    }
    ctx->pc = 0x3D155Cu;
label_3d155c:
    // 0x3d155c: 0xc1f203e  jal         func_7C80F8
label_3d1560:
    if (ctx->pc == 0x3D1560u) {
        ctx->pc = 0x3D1564u;
        goto label_3d1564;
    }
    ctx->pc = 0x3D155Cu;
    SET_GPR_U32(ctx, 31, 0x3D1564u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D155Cu, 0x3D1564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1564u;
label_3d1564:
    // 0x3d1564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1568:
    // 0x3d1568: 0x3e00008  jr          $ra
label_3d156c:
    if (ctx->pc == 0x3D156Cu) {
        ctx->pc = 0x3D156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1568u;
        // 0x3d156c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1570u;
        goto label_3d1570;
    }
    ctx->pc = 0x3D1568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1568u;
        // 0x3d156c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1570u;
label_3d1570:
    // 0x3d1570: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1574:
    // 0x3d1574: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d1578:
    // 0x3d1578: 0x24423cc8  addiu       $v0, $v0, 0x3CC8
    ctx->pc = 0x3d1578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15560));
label_3d157c:
    // 0x3d157c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d157cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1580:
    // 0x3d1580: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d1584:
    // 0x3d1584: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d1588:
    if (ctx->pc == 0x3D1588u) {
        ctx->pc = 0x3D1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1584u;
        // 0x3d1588: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D158Cu;
        goto label_3d158c;
    }
    ctx->pc = 0x3D1584u;
    {
        const bool branch_taken_0x3d1584 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1584u;
        // 0x3d1588: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1584) {
            ctx->pc = 0x3D1594u;
            goto label_3d1594;
        }
    }
    ctx->pc = 0x3D158Cu;
label_3d158c:
    // 0x3d158c: 0xc1f203e  jal         func_7C80F8
label_3d1590:
    if (ctx->pc == 0x3D1590u) {
        ctx->pc = 0x3D1594u;
        goto label_3d1594;
    }
    ctx->pc = 0x3D158Cu;
    SET_GPR_U32(ctx, 31, 0x3D1594u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D158Cu, 0x3D1594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1594u;
label_3d1594:
    // 0x3d1594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1598:
    // 0x3d1598: 0x3e00008  jr          $ra
label_3d159c:
    if (ctx->pc == 0x3D159Cu) {
        ctx->pc = 0x3D159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1598u;
        // 0x3d159c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D15A0u;
        goto label_3d15a0;
    }
    ctx->pc = 0x3D1598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1598u;
        // 0x3d159c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D15A0u;
label_3d15a0:
    // 0x3d15a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d15a4:
    // 0x3d15a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d15a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d15a8:
    // 0x3d15a8: 0x24423d58  addiu       $v0, $v0, 0x3D58
    ctx->pc = 0x3d15a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15704));
label_3d15ac:
    // 0x3d15ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d15acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d15b0:
    // 0x3d15b0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d15b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3d15b4:
    // 0x3d15b4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3d15b8:
    if (ctx->pc == 0x3D15B8u) {
        ctx->pc = 0x3D15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D15B4u;
        // 0x3d15b8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D15BCu;
        goto label_3d15bc;
    }
    ctx->pc = 0x3D15B4u;
    {
        const bool branch_taken_0x3d15b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D15B4u;
        // 0x3d15b8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d15b4) {
            ctx->pc = 0x3D15C4u;
            goto label_3d15c4;
        }
    }
    ctx->pc = 0x3D15BCu;
label_3d15bc:
    // 0x3d15bc: 0xc1f203e  jal         func_7C80F8
label_3d15c0:
    if (ctx->pc == 0x3D15C0u) {
        ctx->pc = 0x3D15C4u;
        goto label_3d15c4;
    }
    ctx->pc = 0x3D15BCu;
    SET_GPR_U32(ctx, 31, 0x3D15C4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D15BCu, 0x3D15C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D15C4u;
label_3d15c4:
    // 0x3d15c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d15c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d15c8:
    // 0x3d15c8: 0x3e00008  jr          $ra
label_3d15cc:
    if (ctx->pc == 0x3D15CCu) {
        ctx->pc = 0x3D15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D15C8u;
        // 0x3d15cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D15D0u;
        goto label_3d15d0;
    }
    ctx->pc = 0x3D15C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D15C8u;
        // 0x3d15cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D15C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D15D0u;
label_3d15d0:
    // 0x3d15d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d15d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d15d4:
    // 0x3d15d4: 0x0  nop
    ctx->pc = 0x3d15d4u;
    // NOP
label_3d15d8:
    // 0x3d15d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d15d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d15dc:
    // 0x3d15dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d15e0:
    // 0x3d15e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d15e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d15e4:
    // 0x3d15e4: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x3d15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
label_3d15e8:
    // 0x3d15e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d15e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d15ec:
    // 0x3d15ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d15ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d15f0:
    // 0x3d15f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d15f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d15f4:
    // 0x3d15f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d15f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d15f8:
    // 0x3d15f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d15f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d15fc:
    // 0x3d15fc: 0xc0db22c  jal         func_36C8B0
label_3d1600:
    if (ctx->pc == 0x3D1600u) {
        ctx->pc = 0x3D1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D15FCu;
        // 0x3d1600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1604u;
        goto label_3d1604;
    }
    ctx->pc = 0x3D15FCu;
    SET_GPR_U32(ctx, 31, 0x3D1604u);
    ctx->pc = 0x3D1600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D15FCu;
    // 0x3d1600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3D15FCu, 0x3D1604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1604u;
label_3d1604:
    // 0x3d1604: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1608:
    // 0x3d1608: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d160c:
    if (ctx->pc == 0x3D160Cu) {
        ctx->pc = 0x3D160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1608u;
        // 0x3d160c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1610u;
        goto label_3d1610;
    }
    ctx->pc = 0x3D1608u;
    {
        const bool branch_taken_0x3d1608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1608u;
        // 0x3d160c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1608) {
            ctx->pc = 0x3D161Cu;
            goto label_3d161c;
        }
    }
    ctx->pc = 0x3D1610u;
label_3d1610:
    // 0x3d1610: 0xc115cfa  jal         func_4573E8
label_3d1614:
    if (ctx->pc == 0x3D1614u) {
        ctx->pc = 0x3D1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1610u;
        // 0x3d1614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1618u;
        goto label_3d1618;
    }
    ctx->pc = 0x3D1610u;
    SET_GPR_U32(ctx, 31, 0x3D1618u);
    ctx->pc = 0x3D1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1610u;
    // 0x3d1614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1610u, 0x3D1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1618u;
label_3d1618:
    // 0x3d1618: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d161c:
    // 0x3d161c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d161cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1620:
    // 0x3d1620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1624:
    // 0x3d1624: 0x3e00008  jr          $ra
label_3d1628:
    if (ctx->pc == 0x3D1628u) {
        ctx->pc = 0x3D1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1624u;
        // 0x3d1628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D162Cu;
        goto label_3d162c;
    }
    ctx->pc = 0x3D1624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1624u;
        // 0x3d1628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D162Cu;
label_3d162c:
    // 0x3d162c: 0x0  nop
    ctx->pc = 0x3d162cu;
    // NOP
label_3d1630:
    // 0x3d1630: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1634:
    // 0x3d1634: 0x0  nop
    ctx->pc = 0x3d1634u;
    // NOP
label_3d1638:
    // 0x3d1638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d163c:
    // 0x3d163c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d163cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1640:
    // 0x3d1640: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1644:
    // 0x3d1644: 0x24423e10  addiu       $v0, $v0, 0x3E10
    ctx->pc = 0x3d1644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15888));
label_3d1648:
    // 0x3d1648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d164c:
    // 0x3d164c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d164cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1650:
    // 0x3d1650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1654:
    // 0x3d1654: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1658:
    // 0x3d1658: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d1658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d165c:
    // 0x3d165c: 0xc0db22c  jal         func_36C8B0
label_3d1660:
    if (ctx->pc == 0x3D1660u) {
        ctx->pc = 0x3D1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D165Cu;
        // 0x3d1660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1664u;
        goto label_3d1664;
    }
    ctx->pc = 0x3D165Cu;
    SET_GPR_U32(ctx, 31, 0x3D1664u);
    ctx->pc = 0x3D1660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D165Cu;
    // 0x3d1660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3D165Cu, 0x3D1664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1664u;
label_3d1664:
    // 0x3d1664: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1664u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1668:
    // 0x3d1668: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d166c:
    if (ctx->pc == 0x3D166Cu) {
        ctx->pc = 0x3D166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1668u;
        // 0x3d166c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1670u;
        goto label_3d1670;
    }
    ctx->pc = 0x3D1668u;
    {
        const bool branch_taken_0x3d1668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1668u;
        // 0x3d166c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1668) {
            ctx->pc = 0x3D167Cu;
            goto label_3d167c;
        }
    }
    ctx->pc = 0x3D1670u;
label_3d1670:
    // 0x3d1670: 0xc115cfa  jal         func_4573E8
label_3d1674:
    if (ctx->pc == 0x3D1674u) {
        ctx->pc = 0x3D1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1670u;
        // 0x3d1674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1678u;
        goto label_3d1678;
    }
    ctx->pc = 0x3D1670u;
    SET_GPR_U32(ctx, 31, 0x3D1678u);
    ctx->pc = 0x3D1674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1670u;
    // 0x3d1674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1670u, 0x3D1678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1678u;
label_3d1678:
    // 0x3d1678: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d167c:
    // 0x3d167c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d167cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1680:
    // 0x3d1680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1684:
    // 0x3d1684: 0x3e00008  jr          $ra
label_3d1688:
    if (ctx->pc == 0x3D1688u) {
        ctx->pc = 0x3D1688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1684u;
        // 0x3d1688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D168Cu;
        goto label_3d168c;
    }
    ctx->pc = 0x3D1684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1684u;
        // 0x3d1688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D168Cu;
label_3d168c:
    // 0x3d168c: 0x0  nop
    ctx->pc = 0x3d168cu;
    // NOP
label_3d1690:
    // 0x3d1690: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1694:
    // 0x3d1694: 0x0  nop
    ctx->pc = 0x3d1694u;
    // NOP
label_3d1698:
    // 0x3d1698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d169c:
    // 0x3d169c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d169cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d16a0:
    // 0x3d16a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d16a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d16a4:
    // 0x3d16a4: 0x24423dd0  addiu       $v0, $v0, 0x3DD0
    ctx->pc = 0x3d16a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15824));
label_3d16a8:
    // 0x3d16a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d16a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d16ac:
    // 0x3d16ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d16acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d16b0:
    // 0x3d16b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d16b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d16b4:
    // 0x3d16b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d16b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d16b8:
    // 0x3d16b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d16b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d16bc:
    // 0x3d16bc: 0xc0db22c  jal         func_36C8B0
label_3d16c0:
    if (ctx->pc == 0x3D16C0u) {
        ctx->pc = 0x3D16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D16BCu;
        // 0x3d16c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D16C4u;
        goto label_3d16c4;
    }
    ctx->pc = 0x3D16BCu;
    SET_GPR_U32(ctx, 31, 0x3D16C4u);
    ctx->pc = 0x3D16C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D16BCu;
    // 0x3d16c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3D16BCu, 0x3D16C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D16C4u;
label_3d16c4:
    // 0x3d16c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d16c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d16c8:
    // 0x3d16c8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d16cc:
    if (ctx->pc == 0x3D16CCu) {
        ctx->pc = 0x3D16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D16C8u;
        // 0x3d16cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D16D0u;
        goto label_3d16d0;
    }
    ctx->pc = 0x3D16C8u;
    {
        const bool branch_taken_0x3d16c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D16C8u;
        // 0x3d16cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d16c8) {
            ctx->pc = 0x3D16DCu;
            goto label_3d16dc;
        }
    }
    ctx->pc = 0x3D16D0u;
label_3d16d0:
    // 0x3d16d0: 0xc115cfa  jal         func_4573E8
label_3d16d4:
    if (ctx->pc == 0x3D16D4u) {
        ctx->pc = 0x3D16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D16D0u;
        // 0x3d16d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D16D8u;
        goto label_3d16d8;
    }
    ctx->pc = 0x3D16D0u;
    SET_GPR_U32(ctx, 31, 0x3D16D8u);
    ctx->pc = 0x3D16D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D16D0u;
    // 0x3d16d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D16D0u, 0x3D16D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D16D8u;
label_3d16d8:
    // 0x3d16d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d16d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d16dc:
    // 0x3d16dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d16dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d16e0:
    // 0x3d16e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d16e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d16e4:
    // 0x3d16e4: 0x3e00008  jr          $ra
label_3d16e8:
    if (ctx->pc == 0x3D16E8u) {
        ctx->pc = 0x3D16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D16E4u;
        // 0x3d16e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D16ECu;
        goto label_3d16ec;
    }
    ctx->pc = 0x3D16E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D16E4u;
        // 0x3d16e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D16E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D16ECu;
label_3d16ec:
    // 0x3d16ec: 0x0  nop
    ctx->pc = 0x3d16ecu;
    // NOP
label_3d16f0:
    // 0x3d16f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d16f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d16f4:
    // 0x3d16f4: 0x0  nop
    ctx->pc = 0x3d16f4u;
    // NOP
label_3d16f8:
    // 0x3d16f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d16f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d16fc:
    // 0x3d16fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d16fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1700:
    // 0x3d1700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1704:
    // 0x3d1704: 0x24423d90  addiu       $v0, $v0, 0x3D90
    ctx->pc = 0x3d1704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15760));
label_3d1708:
    // 0x3d1708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d170c:
    // 0x3d170c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d170cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1710:
    // 0x3d1710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1714:
    // 0x3d1714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1718:
    // 0x3d1718: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d1718u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d171c:
    // 0x3d171c: 0xc0db22c  jal         func_36C8B0
label_3d1720:
    if (ctx->pc == 0x3D1720u) {
        ctx->pc = 0x3D1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D171Cu;
        // 0x3d1720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1724u;
        goto label_3d1724;
    }
    ctx->pc = 0x3D171Cu;
    SET_GPR_U32(ctx, 31, 0x3D1724u);
    ctx->pc = 0x3D1720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D171Cu;
    // 0x3d1720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3D171Cu, 0x3D1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1724u;
label_3d1724:
    // 0x3d1724: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1724u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1728:
    // 0x3d1728: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d172c:
    if (ctx->pc == 0x3D172Cu) {
        ctx->pc = 0x3D172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1728u;
        // 0x3d172c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1730u;
        goto label_3d1730;
    }
    ctx->pc = 0x3D1728u;
    {
        const bool branch_taken_0x3d1728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1728u;
        // 0x3d172c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1728) {
            ctx->pc = 0x3D173Cu;
            goto label_3d173c;
        }
    }
    ctx->pc = 0x3D1730u;
label_3d1730:
    // 0x3d1730: 0xc115cfa  jal         func_4573E8
label_3d1734:
    if (ctx->pc == 0x3D1734u) {
        ctx->pc = 0x3D1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1730u;
        // 0x3d1734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1738u;
        goto label_3d1738;
    }
    ctx->pc = 0x3D1730u;
    SET_GPR_U32(ctx, 31, 0x3D1738u);
    ctx->pc = 0x3D1734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1730u;
    // 0x3d1734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1730u, 0x3D1738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1738u;
label_3d1738:
    // 0x3d1738: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d173c:
    // 0x3d173c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d173cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1740:
    // 0x3d1740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1744:
    // 0x3d1744: 0x3e00008  jr          $ra
label_3d1748:
    if (ctx->pc == 0x3D1748u) {
        ctx->pc = 0x3D1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1744u;
        // 0x3d1748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D174Cu;
        goto label_3d174c;
    }
    ctx->pc = 0x3D1744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1744u;
        // 0x3d1748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D174Cu;
label_3d174c:
    // 0x3d174c: 0x0  nop
    ctx->pc = 0x3d174cu;
    // NOP
label_3d1750:
    // 0x3d1750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1754:
    // 0x3d1754: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1758:
    // 0x3d1758: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d175c:
    // 0x3d175c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d175cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1760:
    // 0x3d1760: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1764:
    // 0x3d1764: 0x24423ef8  addiu       $v0, $v0, 0x3EF8
    ctx->pc = 0x3d1764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16120));
label_3d1768:
    // 0x3d1768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d176c:
    // 0x3d176c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d176cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1770:
    // 0x3d1770: 0x24633f28  addiu       $v1, $v1, 0x3F28
    ctx->pc = 0x3d1770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16168));
label_3d1774:
    // 0x3d1774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1778:
    // 0x3d1778: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d177c:
    // 0x3d177c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1780:
    // 0x3d1780: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1784:
    // 0x3d1784: 0xc1197b6  jal         func_465ED8
label_3d1788:
    if (ctx->pc == 0x3D1788u) {
        ctx->pc = 0x3D1788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1784u;
        // 0x3d1788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D178Cu;
        goto label_3d178c;
    }
    ctx->pc = 0x3D1784u;
    SET_GPR_U32(ctx, 31, 0x3D178Cu);
    ctx->pc = 0x3D1788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1784u;
    // 0x3d1788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1784u, 0x3D178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D178Cu;
label_3d178c:
    // 0x3d178c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1790:
    // 0x3d1790: 0xc115cda  jal         func_457368
label_3d1794:
    if (ctx->pc == 0x3D1794u) {
        ctx->pc = 0x3D1794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1790u;
        // 0x3d1794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1798u;
        goto label_3d1798;
    }
    ctx->pc = 0x3D1790u;
    SET_GPR_U32(ctx, 31, 0x3D1798u);
    ctx->pc = 0x3D1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1790u;
    // 0x3d1794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1790u, 0x3D1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1798u;
label_3d1798:
    // 0x3d1798: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d179c:
    // 0x3d179c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d17a0:
    if (ctx->pc == 0x3D17A0u) {
        ctx->pc = 0x3D17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D179Cu;
        // 0x3d17a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D17A4u;
        goto label_3d17a4;
    }
    ctx->pc = 0x3D179Cu;
    {
        const bool branch_taken_0x3d179c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D179Cu;
        // 0x3d17a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d179c) {
            ctx->pc = 0x3D17B0u;
            goto label_3d17b0;
        }
    }
    ctx->pc = 0x3D17A4u;
label_3d17a4:
    // 0x3d17a4: 0xc115cfa  jal         func_4573E8
label_3d17a8:
    if (ctx->pc == 0x3D17A8u) {
        ctx->pc = 0x3D17A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D17A4u;
        // 0x3d17a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D17ACu;
        goto label_3d17ac;
    }
    ctx->pc = 0x3D17A4u;
    SET_GPR_U32(ctx, 31, 0x3D17ACu);
    ctx->pc = 0x3D17A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D17A4u;
    // 0x3d17a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D17A4u, 0x3D17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D17ACu;
label_3d17ac:
    // 0x3d17ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d17acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d17b0:
    // 0x3d17b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d17b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d17b4:
    // 0x3d17b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d17b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d17b8:
    // 0x3d17b8: 0x3e00008  jr          $ra
label_3d17bc:
    if (ctx->pc == 0x3D17BCu) {
        ctx->pc = 0x3D17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D17B8u;
        // 0x3d17bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D17C0u;
        goto label_3d17c0;
    }
    ctx->pc = 0x3D17B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D17B8u;
        // 0x3d17bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D17B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D17C0u;
label_3d17c0:
    // 0x3d17c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d17c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d17c4:
    // 0x3d17c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d17c8:
    // 0x3d17c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d17c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d17cc:
    // 0x3d17cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d17ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d17d0:
    // 0x3d17d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d17d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d17d4:
    // 0x3d17d4: 0x24423f40  addiu       $v0, $v0, 0x3F40
    ctx->pc = 0x3d17d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16192));
label_3d17d8:
    // 0x3d17d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d17d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d17dc:
    // 0x3d17dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d17dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d17e0:
    // 0x3d17e0: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x3d17e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
label_3d17e4:
    // 0x3d17e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d17e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d17e8:
    // 0x3d17e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d17e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d17ec:
    // 0x3d17ec: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d17ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d17f0:
    // 0x3d17f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d17f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d17f4:
    // 0x3d17f4: 0xc1197b6  jal         func_465ED8
label_3d17f8:
    if (ctx->pc == 0x3D17F8u) {
        ctx->pc = 0x3D17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D17F4u;
        // 0x3d17f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D17FCu;
        goto label_3d17fc;
    }
    ctx->pc = 0x3D17F4u;
    SET_GPR_U32(ctx, 31, 0x3D17FCu);
    ctx->pc = 0x3D17F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D17F4u;
    // 0x3d17f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D17F4u, 0x3D17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D17FCu;
label_3d17fc:
    // 0x3d17fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d17fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1800:
    // 0x3d1800: 0xc115cda  jal         func_457368
label_3d1804:
    if (ctx->pc == 0x3D1804u) {
        ctx->pc = 0x3D1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1800u;
        // 0x3d1804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1808u;
        goto label_3d1808;
    }
    ctx->pc = 0x3D1800u;
    SET_GPR_U32(ctx, 31, 0x3D1808u);
    ctx->pc = 0x3D1804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1800u;
    // 0x3d1804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1800u, 0x3D1808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1808u;
label_3d1808:
    // 0x3d1808: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1808u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d180c:
    // 0x3d180c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1810:
    if (ctx->pc == 0x3D1810u) {
        ctx->pc = 0x3D1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D180Cu;
        // 0x3d1810: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1814u;
        goto label_3d1814;
    }
    ctx->pc = 0x3D180Cu;
    {
        const bool branch_taken_0x3d180c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D180Cu;
        // 0x3d1810: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d180c) {
            ctx->pc = 0x3D1820u;
            goto label_3d1820;
        }
    }
    ctx->pc = 0x3D1814u;
label_3d1814:
    // 0x3d1814: 0xc115cfa  jal         func_4573E8
label_3d1818:
    if (ctx->pc == 0x3D1818u) {
        ctx->pc = 0x3D1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1814u;
        // 0x3d1818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D181Cu;
        goto label_3d181c;
    }
    ctx->pc = 0x3D1814u;
    SET_GPR_U32(ctx, 31, 0x3D181Cu);
    ctx->pc = 0x3D1818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1814u;
    // 0x3d1818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1814u, 0x3D181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D181Cu;
label_3d181c:
    // 0x3d181c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d181cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1820:
    // 0x3d1820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1824:
    // 0x3d1824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1828:
    // 0x3d1828: 0x3e00008  jr          $ra
label_3d182c:
    if (ctx->pc == 0x3D182Cu) {
        ctx->pc = 0x3D182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1828u;
        // 0x3d182c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1830u;
        goto label_3d1830;
    }
    ctx->pc = 0x3D1828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1828u;
        // 0x3d182c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1830u;
label_3d1830:
    // 0x3d1830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1834:
    // 0x3d1834: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1838:
    // 0x3d1838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d183c:
    // 0x3d183c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d183cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1840:
    // 0x3d1840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1844:
    // 0x3d1844: 0x24423f88  addiu       $v0, $v0, 0x3F88
    ctx->pc = 0x3d1844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16264));
label_3d1848:
    // 0x3d1848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d184c:
    // 0x3d184c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d184cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1850:
    // 0x3d1850: 0x24633fb8  addiu       $v1, $v1, 0x3FB8
    ctx->pc = 0x3d1850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16312));
label_3d1854:
    // 0x3d1854: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1858:
    // 0x3d1858: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d185c:
    // 0x3d185c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1860:
    // 0x3d1860: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1864:
    // 0x3d1864: 0xc1197b6  jal         func_465ED8
label_3d1868:
    if (ctx->pc == 0x3D1868u) {
        ctx->pc = 0x3D1868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1864u;
        // 0x3d1868: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D186Cu;
        goto label_3d186c;
    }
    ctx->pc = 0x3D1864u;
    SET_GPR_U32(ctx, 31, 0x3D186Cu);
    ctx->pc = 0x3D1868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1864u;
    // 0x3d1868: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1864u, 0x3D186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D186Cu;
label_3d186c:
    // 0x3d186c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1870:
    // 0x3d1870: 0xc115cda  jal         func_457368
label_3d1874:
    if (ctx->pc == 0x3D1874u) {
        ctx->pc = 0x3D1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1870u;
        // 0x3d1874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1878u;
        goto label_3d1878;
    }
    ctx->pc = 0x3D1870u;
    SET_GPR_U32(ctx, 31, 0x3D1878u);
    ctx->pc = 0x3D1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1870u;
    // 0x3d1874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1870u, 0x3D1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1878u;
label_3d1878:
    // 0x3d1878: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1878u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d187c:
    // 0x3d187c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1880:
    if (ctx->pc == 0x3D1880u) {
        ctx->pc = 0x3D1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D187Cu;
        // 0x3d1880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1884u;
        goto label_3d1884;
    }
    ctx->pc = 0x3D187Cu;
    {
        const bool branch_taken_0x3d187c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D187Cu;
        // 0x3d1880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d187c) {
            ctx->pc = 0x3D1890u;
            goto label_3d1890;
        }
    }
    ctx->pc = 0x3D1884u;
label_3d1884:
    // 0x3d1884: 0xc115cfa  jal         func_4573E8
label_3d1888:
    if (ctx->pc == 0x3D1888u) {
        ctx->pc = 0x3D1888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1884u;
        // 0x3d1888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D188Cu;
        goto label_3d188c;
    }
    ctx->pc = 0x3D1884u;
    SET_GPR_U32(ctx, 31, 0x3D188Cu);
    ctx->pc = 0x3D1888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1884u;
    // 0x3d1888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1884u, 0x3D188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D188Cu;
label_3d188c:
    // 0x3d188c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d188cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1890:
    // 0x3d1890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1894:
    // 0x3d1894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1898:
    // 0x3d1898: 0x3e00008  jr          $ra
label_3d189c:
    if (ctx->pc == 0x3D189Cu) {
        ctx->pc = 0x3D189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1898u;
        // 0x3d189c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D18A0u;
        goto label_3d18a0;
    }
    ctx->pc = 0x3D1898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1898u;
        // 0x3d189c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D18A0u;
label_3d18a0:
    // 0x3d18a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d18a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d18a4:
    // 0x3d18a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d18a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d18a8:
    // 0x3d18a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d18a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d18ac:
    // 0x3d18ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d18acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d18b0:
    // 0x3d18b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d18b4:
    // 0x3d18b4: 0x24423fd0  addiu       $v0, $v0, 0x3FD0
    ctx->pc = 0x3d18b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16336));
label_3d18b8:
    // 0x3d18b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d18b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d18bc:
    // 0x3d18bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d18bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d18c0:
    // 0x3d18c0: 0x24634000  addiu       $v1, $v1, 0x4000
    ctx->pc = 0x3d18c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
label_3d18c4:
    // 0x3d18c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d18c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d18c8:
    // 0x3d18c8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d18cc:
    // 0x3d18cc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d18ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d18d0:
    // 0x3d18d0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d18d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d18d4:
    // 0x3d18d4: 0xc1197b6  jal         func_465ED8
label_3d18d8:
    if (ctx->pc == 0x3D18D8u) {
        ctx->pc = 0x3D18D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D18D4u;
        // 0x3d18d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D18DCu;
        goto label_3d18dc;
    }
    ctx->pc = 0x3D18D4u;
    SET_GPR_U32(ctx, 31, 0x3D18DCu);
    ctx->pc = 0x3D18D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D18D4u;
    // 0x3d18d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D18D4u, 0x3D18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D18DCu;
label_3d18dc:
    // 0x3d18dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d18dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d18e0:
    // 0x3d18e0: 0xc115cda  jal         func_457368
label_3d18e4:
    if (ctx->pc == 0x3D18E4u) {
        ctx->pc = 0x3D18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D18E0u;
        // 0x3d18e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D18E8u;
        goto label_3d18e8;
    }
    ctx->pc = 0x3D18E0u;
    SET_GPR_U32(ctx, 31, 0x3D18E8u);
    ctx->pc = 0x3D18E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D18E0u;
    // 0x3d18e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D18E0u, 0x3D18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D18E8u;
label_3d18e8:
    // 0x3d18e8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d18e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d18ec:
    // 0x3d18ec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d18f0:
    if (ctx->pc == 0x3D18F0u) {
        ctx->pc = 0x3D18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D18ECu;
        // 0x3d18f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D18F4u;
        goto label_3d18f4;
    }
    ctx->pc = 0x3D18ECu;
    {
        const bool branch_taken_0x3d18ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D18ECu;
        // 0x3d18f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d18ec) {
            ctx->pc = 0x3D1900u;
            goto label_3d1900;
        }
    }
    ctx->pc = 0x3D18F4u;
label_3d18f4:
    // 0x3d18f4: 0xc115cfa  jal         func_4573E8
label_3d18f8:
    if (ctx->pc == 0x3D18F8u) {
        ctx->pc = 0x3D18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D18F4u;
        // 0x3d18f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D18FCu;
        goto label_3d18fc;
    }
    ctx->pc = 0x3D18F4u;
    SET_GPR_U32(ctx, 31, 0x3D18FCu);
    ctx->pc = 0x3D18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D18F4u;
    // 0x3d18f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D18F4u, 0x3D18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D18FCu;
label_3d18fc:
    // 0x3d18fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d18fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1900:
    // 0x3d1900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1904:
    // 0x3d1904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1908:
    // 0x3d1908: 0x3e00008  jr          $ra
label_3d190c:
    if (ctx->pc == 0x3D190Cu) {
        ctx->pc = 0x3D190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1908u;
        // 0x3d190c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1910u;
        goto label_3d1910;
    }
    ctx->pc = 0x3D1908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1908u;
        // 0x3d190c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1910u;
label_3d1910:
    // 0x3d1910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1914:
    // 0x3d1914: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1918:
    // 0x3d1918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d191c:
    // 0x3d191c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d191cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1920:
    // 0x3d1920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1924:
    // 0x3d1924: 0x24424018  addiu       $v0, $v0, 0x4018
    ctx->pc = 0x3d1924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16408));
label_3d1928:
    // 0x3d1928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d192c:
    // 0x3d192c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d192cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1930:
    // 0x3d1930: 0x24634048  addiu       $v1, $v1, 0x4048
    ctx->pc = 0x3d1930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16456));
label_3d1934:
    // 0x3d1934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1938:
    // 0x3d1938: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d193c:
    // 0x3d193c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d193cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1940:
    // 0x3d1940: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1944:
    // 0x3d1944: 0xc1197b6  jal         func_465ED8
label_3d1948:
    if (ctx->pc == 0x3D1948u) {
        ctx->pc = 0x3D1948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1944u;
        // 0x3d1948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D194Cu;
        goto label_3d194c;
    }
    ctx->pc = 0x3D1944u;
    SET_GPR_U32(ctx, 31, 0x3D194Cu);
    ctx->pc = 0x3D1948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1944u;
    // 0x3d1948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1944u, 0x3D194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D194Cu;
label_3d194c:
    // 0x3d194c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1950:
    // 0x3d1950: 0xc115cda  jal         func_457368
label_3d1954:
    if (ctx->pc == 0x3D1954u) {
        ctx->pc = 0x3D1954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1950u;
        // 0x3d1954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1958u;
        goto label_3d1958;
    }
    ctx->pc = 0x3D1950u;
    SET_GPR_U32(ctx, 31, 0x3D1958u);
    ctx->pc = 0x3D1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1950u;
    // 0x3d1954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1950u, 0x3D1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1958u;
label_3d1958:
    // 0x3d1958: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1958u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d195c:
    // 0x3d195c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1960:
    if (ctx->pc == 0x3D1960u) {
        ctx->pc = 0x3D1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D195Cu;
        // 0x3d1960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1964u;
        goto label_3d1964;
    }
    ctx->pc = 0x3D195Cu;
    {
        const bool branch_taken_0x3d195c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D195Cu;
        // 0x3d1960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d195c) {
            ctx->pc = 0x3D1970u;
            goto label_3d1970;
        }
    }
    ctx->pc = 0x3D1964u;
label_3d1964:
    // 0x3d1964: 0xc115cfa  jal         func_4573E8
label_3d1968:
    if (ctx->pc == 0x3D1968u) {
        ctx->pc = 0x3D1968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1964u;
        // 0x3d1968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D196Cu;
        goto label_3d196c;
    }
    ctx->pc = 0x3D1964u;
    SET_GPR_U32(ctx, 31, 0x3D196Cu);
    ctx->pc = 0x3D1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1964u;
    // 0x3d1968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1964u, 0x3D196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D196Cu;
label_3d196c:
    // 0x3d196c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d196cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1970:
    // 0x3d1970: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1974:
    // 0x3d1974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1978:
    // 0x3d1978: 0x3e00008  jr          $ra
label_3d197c:
    if (ctx->pc == 0x3D197Cu) {
        ctx->pc = 0x3D197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1978u;
        // 0x3d197c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1980u;
        goto label_3d1980;
    }
    ctx->pc = 0x3D1978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1978u;
        // 0x3d197c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1980u;
label_3d1980:
    // 0x3d1980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d1980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3d1984:
    // 0x3d1984: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1988:
    // 0x3d1988: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3d198c:
    // 0x3d198c: 0x24424060  addiu       $v0, $v0, 0x4060
    ctx->pc = 0x3d198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16480));
label_3d1990:
    // 0x3d1990: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3d1994:
    // 0x3d1994: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d1994u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1998:
    // 0x3d1998: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3d199c:
    // 0x3d199c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3d199cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3d19a0:
    // 0x3d19a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d19a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d19a4:
    // 0x3d19a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d19a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d19a8:
    // 0x3d19a8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3d19a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3d19ac:
    // 0x3d19ac: 0xc116f46  jal         func_45BD18
label_3d19b0:
    if (ctx->pc == 0x3D19B0u) {
        ctx->pc = 0x3D19B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19ACu;
        // 0x3d19b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D19B4u;
        goto label_3d19b4;
    }
    ctx->pc = 0x3D19ACu;
    SET_GPR_U32(ctx, 31, 0x3D19B4u);
    ctx->pc = 0x3D19B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19ACu;
    // 0x3d19b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3D19ACu, 0x3D19B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19B4u;
label_3d19b4:
    // 0x3d19b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d19b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d19b8:
    // 0x3d19b8: 0xc116ee4  jal         func_45BB90
label_3d19bc:
    if (ctx->pc == 0x3D19BCu) {
        ctx->pc = 0x3D19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19B8u;
        // 0x3d19bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D19C0u;
        goto label_3d19c0;
    }
    ctx->pc = 0x3D19B8u;
    SET_GPR_U32(ctx, 31, 0x3D19C0u);
    ctx->pc = 0x3D19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19B8u;
    // 0x3d19bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3D19B8u, 0x3D19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19C0u;
label_3d19c0:
    // 0x3d19c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d19c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d19c4:
    // 0x3d19c4: 0xc115cda  jal         func_457368
label_3d19c8:
    if (ctx->pc == 0x3D19C8u) {
        ctx->pc = 0x3D19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19C4u;
        // 0x3d19c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D19CCu;
        goto label_3d19cc;
    }
    ctx->pc = 0x3D19C4u;
    SET_GPR_U32(ctx, 31, 0x3D19CCu);
    ctx->pc = 0x3D19C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19C4u;
    // 0x3d19c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D19C4u, 0x3D19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19CCu;
label_3d19cc:
    // 0x3d19cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d19ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d19d0:
    // 0x3d19d0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d19d4:
    if (ctx->pc == 0x3D19D4u) {
        ctx->pc = 0x3D19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19D0u;
        // 0x3d19d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D19D8u;
        goto label_3d19d8;
    }
    ctx->pc = 0x3D19D0u;
    {
        const bool branch_taken_0x3d19d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19D0u;
        // 0x3d19d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d19d0) {
            ctx->pc = 0x3D19E4u;
            goto label_3d19e4;
        }
    }
    ctx->pc = 0x3D19D8u;
label_3d19d8:
    // 0x3d19d8: 0xc115cfa  jal         func_4573E8
label_3d19dc:
    if (ctx->pc == 0x3D19DCu) {
        ctx->pc = 0x3D19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19D8u;
        // 0x3d19dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D19E0u;
        goto label_3d19e0;
    }
    ctx->pc = 0x3D19D8u;
    SET_GPR_U32(ctx, 31, 0x3D19E0u);
    ctx->pc = 0x3D19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D19D8u;
    // 0x3d19dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D19D8u, 0x3D19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D19E0u;
label_3d19e0:
    // 0x3d19e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d19e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d19e4:
    // 0x3d19e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d19e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d19e8:
    // 0x3d19e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d19e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d19ec:
    // 0x3d19ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d19ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d19f0:
    // 0x3d19f0: 0x3e00008  jr          $ra
label_3d19f4:
    if (ctx->pc == 0x3D19F4u) {
        ctx->pc = 0x3D19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19F0u;
        // 0x3d19f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D19F8u;
        goto label_3d19f8;
    }
    ctx->pc = 0x3D19F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D19F0u;
        // 0x3d19f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D19F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D19F8u;
label_3d19f8:
    // 0x3d19f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d19f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d19fc:
    // 0x3d19fc: 0x0  nop
    ctx->pc = 0x3d19fcu;
    // NOP
label_3d1a00:
    // 0x3d1a00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1a04:
    // 0x3d1a04: 0x0  nop
    ctx->pc = 0x3d1a04u;
    // NOP
label_3d1a08:
    // 0x3d1a08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1a0c:
    // 0x3d1a0c: 0x0  nop
    ctx->pc = 0x3d1a0cu;
    // NOP
label_3d1a10:
    // 0x3d1a10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1a14:
    // 0x3d1a14: 0x0  nop
    ctx->pc = 0x3d1a14u;
    // NOP
label_3d1a18:
    // 0x3d1a18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1a1c:
    // 0x3d1a1c: 0x0  nop
    ctx->pc = 0x3d1a1cu;
    // NOP
label_3d1a20:
    // 0x3d1a20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3d1a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3d1a24:
    // 0x3d1a24: 0x0  nop
    ctx->pc = 0x3d1a24u;
    // NOP
label_3d1a28:
    // 0x3d1a28: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3d1a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3d1a2c:
    // 0x3d1a2c: 0x0  nop
    ctx->pc = 0x3d1a2cu;
    // NOP
label_3d1a30:
    // 0x3d1a30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a34:
    // 0x3d1a34: 0x0  nop
    ctx->pc = 0x3d1a34u;
    // NOP
label_3d1a38:
    // 0x3d1a38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a3c:
    // 0x3d1a3c: 0x0  nop
    ctx->pc = 0x3d1a3cu;
    // NOP
label_3d1a40:
    // 0x3d1a40: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a44:
    // 0x3d1a44: 0x0  nop
    ctx->pc = 0x3d1a44u;
    // NOP
label_3d1a48:
    // 0x3d1a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a4c:
    // 0x3d1a4c: 0x0  nop
    ctx->pc = 0x3d1a4cu;
    // NOP
label_3d1a50:
    // 0x3d1a50: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a54:
    // 0x3d1a54: 0x0  nop
    ctx->pc = 0x3d1a54u;
    // NOP
label_3d1a58:
    // 0x3d1a58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a5c:
    // 0x3d1a5c: 0x0  nop
    ctx->pc = 0x3d1a5cu;
    // NOP
label_3d1a60:
    // 0x3d1a60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a64:
    // 0x3d1a64: 0x0  nop
    ctx->pc = 0x3d1a64u;
    // NOP
label_3d1a68:
    // 0x3d1a68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a6c:
    // 0x3d1a6c: 0x0  nop
    ctx->pc = 0x3d1a6cu;
    // NOP
label_3d1a70:
    // 0x3d1a70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a74:
    // 0x3d1a74: 0x0  nop
    ctx->pc = 0x3d1a74u;
    // NOP
label_3d1a78:
    // 0x3d1a78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a7c:
    // 0x3d1a7c: 0x0  nop
    ctx->pc = 0x3d1a7cu;
    // NOP
label_3d1a80:
    // 0x3d1a80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3d1a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3d1a84:
    // 0x3d1a84: 0x0  nop
    ctx->pc = 0x3d1a84u;
    // NOP
label_3d1a88:
    // 0x3d1a88: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d1a88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3d1a8c:
    // 0x3d1a8c: 0x0  nop
    ctx->pc = 0x3d1a8cu;
    // NOP
label_3d1a90:
    // 0x3d1a90: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3d1a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3d1a94:
    // 0x3d1a94: 0x0  nop
    ctx->pc = 0x3d1a94u;
    // NOP
label_3d1a98:
    // 0x3d1a98: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d1a98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3d1a9c:
    // 0x3d1a9c: 0x0  nop
    ctx->pc = 0x3d1a9cu;
    // NOP
label_3d1aa0:
    // 0x3d1aa0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3d1aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3d1aa4:
    // 0x3d1aa4: 0x0  nop
    ctx->pc = 0x3d1aa4u;
    // NOP
label_3d1aa8:
    // 0x3d1aa8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d1aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3d1aac:
    // 0x3d1aac: 0x0  nop
    ctx->pc = 0x3d1aacu;
    // NOP
label_3d1ab0:
    // 0x3d1ab0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3d1ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3d1ab4:
    // 0x3d1ab4: 0x0  nop
    ctx->pc = 0x3d1ab4u;
    // NOP
label_3d1ab8:
    // 0x3d1ab8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d1ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3d1abc:
    // 0x3d1abc: 0x0  nop
    ctx->pc = 0x3d1abcu;
    // NOP
label_3d1ac0:
    // 0x3d1ac0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3d1ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3d1ac4:
    // 0x3d1ac4: 0x0  nop
    ctx->pc = 0x3d1ac4u;
    // NOP
label_3d1ac8:
    // 0x3d1ac8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d1ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3d1acc:
    // 0x3d1acc: 0x0  nop
    ctx->pc = 0x3d1accu;
    // NOP
label_3d1ad0:
    // 0x3d1ad0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3d1ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3d1ad4:
    // 0x3d1ad4: 0x0  nop
    ctx->pc = 0x3d1ad4u;
    // NOP
label_3d1ad8:
    // 0x3d1ad8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d1ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3d1adc:
    // 0x3d1adc: 0x0  nop
    ctx->pc = 0x3d1adcu;
    // NOP
label_3d1ae0:
    // 0x3d1ae0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3d1ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3d1ae4:
    // 0x3d1ae4: 0x0  nop
    ctx->pc = 0x3d1ae4u;
    // NOP
label_3d1ae8:
    // 0x3d1ae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1aec:
    // 0x3d1aec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1af0:
    // 0x3d1af0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1af4:
    // 0x3d1af4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1af8:
    // 0x3d1af8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1afc:
    // 0x3d1afc: 0x24424078  addiu       $v0, $v0, 0x4078
    ctx->pc = 0x3d1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16504));
label_3d1b00:
    // 0x3d1b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1b04:
    // 0x3d1b04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1b08:
    // 0x3d1b08: 0x246340a8  addiu       $v1, $v1, 0x40A8
    ctx->pc = 0x3d1b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16552));
label_3d1b0c:
    // 0x3d1b0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1b10:
    // 0x3d1b10: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1b14:
    // 0x3d1b14: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1b18:
    // 0x3d1b18: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1b1c:
    // 0x3d1b1c: 0xc1197b6  jal         func_465ED8
label_3d1b20:
    if (ctx->pc == 0x3D1B20u) {
        ctx->pc = 0x3D1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B1Cu;
        // 0x3d1b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1B24u;
        goto label_3d1b24;
    }
    ctx->pc = 0x3D1B1Cu;
    SET_GPR_U32(ctx, 31, 0x3D1B24u);
    ctx->pc = 0x3D1B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1B1Cu;
    // 0x3d1b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1B1Cu, 0x3D1B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1B24u;
label_3d1b24:
    // 0x3d1b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1b28:
    // 0x3d1b28: 0xc115cda  jal         func_457368
label_3d1b2c:
    if (ctx->pc == 0x3D1B2Cu) {
        ctx->pc = 0x3D1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B28u;
        // 0x3d1b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1B30u;
        goto label_3d1b30;
    }
    ctx->pc = 0x3D1B28u;
    SET_GPR_U32(ctx, 31, 0x3D1B30u);
    ctx->pc = 0x3D1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1B28u;
    // 0x3d1b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1B28u, 0x3D1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1B30u;
label_3d1b30:
    // 0x3d1b30: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1b30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1b34:
    // 0x3d1b34: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1b38:
    if (ctx->pc == 0x3D1B38u) {
        ctx->pc = 0x3D1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B34u;
        // 0x3d1b38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1B3Cu;
        goto label_3d1b3c;
    }
    ctx->pc = 0x3D1B34u;
    {
        const bool branch_taken_0x3d1b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B34u;
        // 0x3d1b38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1b34) {
            ctx->pc = 0x3D1B48u;
            goto label_3d1b48;
        }
    }
    ctx->pc = 0x3D1B3Cu;
label_3d1b3c:
    // 0x3d1b3c: 0xc115cfa  jal         func_4573E8
label_3d1b40:
    if (ctx->pc == 0x3D1B40u) {
        ctx->pc = 0x3D1B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B3Cu;
        // 0x3d1b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1B44u;
        goto label_3d1b44;
    }
    ctx->pc = 0x3D1B3Cu;
    SET_GPR_U32(ctx, 31, 0x3D1B44u);
    ctx->pc = 0x3D1B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1B3Cu;
    // 0x3d1b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1B3Cu, 0x3D1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1B44u;
label_3d1b44:
    // 0x3d1b44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1b48:
    // 0x3d1b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1b4c:
    // 0x3d1b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1b50:
    // 0x3d1b50: 0x3e00008  jr          $ra
label_3d1b54:
    if (ctx->pc == 0x3D1B54u) {
        ctx->pc = 0x3D1B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B50u;
        // 0x3d1b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1B58u;
        goto label_3d1b58;
    }
    ctx->pc = 0x3D1B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B50u;
        // 0x3d1b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1B58u;
label_3d1b58:
    // 0x3d1b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1b5c:
    // 0x3d1b5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1b60:
    // 0x3d1b60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1b64:
    // 0x3d1b64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1b68:
    // 0x3d1b68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1b6c:
    // 0x3d1b6c: 0x244240c0  addiu       $v0, $v0, 0x40C0
    ctx->pc = 0x3d1b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16576));
label_3d1b70:
    // 0x3d1b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1b74:
    // 0x3d1b74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1b78:
    // 0x3d1b78: 0x246340f0  addiu       $v1, $v1, 0x40F0
    ctx->pc = 0x3d1b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16624));
label_3d1b7c:
    // 0x3d1b7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1b80:
    // 0x3d1b80: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1b80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1b84:
    // 0x3d1b84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1b88:
    // 0x3d1b88: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1b88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1b8c:
    // 0x3d1b8c: 0xc1197b6  jal         func_465ED8
label_3d1b90:
    if (ctx->pc == 0x3D1B90u) {
        ctx->pc = 0x3D1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B8Cu;
        // 0x3d1b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1B94u;
        goto label_3d1b94;
    }
    ctx->pc = 0x3D1B8Cu;
    SET_GPR_U32(ctx, 31, 0x3D1B94u);
    ctx->pc = 0x3D1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1B8Cu;
    // 0x3d1b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1B8Cu, 0x3D1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1B94u;
label_3d1b94:
    // 0x3d1b94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1b98:
    // 0x3d1b98: 0xc115cda  jal         func_457368
label_3d1b9c:
    if (ctx->pc == 0x3D1B9Cu) {
        ctx->pc = 0x3D1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1B98u;
        // 0x3d1b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1BA0u;
        goto label_3d1ba0;
    }
    ctx->pc = 0x3D1B98u;
    SET_GPR_U32(ctx, 31, 0x3D1BA0u);
    ctx->pc = 0x3D1B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1B98u;
    // 0x3d1b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1B98u, 0x3D1BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1BA0u;
label_3d1ba0:
    // 0x3d1ba0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1ba0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1ba4:
    // 0x3d1ba4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1ba8:
    if (ctx->pc == 0x3D1BA8u) {
        ctx->pc = 0x3D1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1BA4u;
        // 0x3d1ba8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1BACu;
        goto label_3d1bac;
    }
    ctx->pc = 0x3D1BA4u;
    {
        const bool branch_taken_0x3d1ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1BA4u;
        // 0x3d1ba8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1ba4) {
            ctx->pc = 0x3D1BB8u;
            goto label_3d1bb8;
        }
    }
    ctx->pc = 0x3D1BACu;
label_3d1bac:
    // 0x3d1bac: 0xc115cfa  jal         func_4573E8
label_3d1bb0:
    if (ctx->pc == 0x3D1BB0u) {
        ctx->pc = 0x3D1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1BACu;
        // 0x3d1bb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1BB4u;
        goto label_3d1bb4;
    }
    ctx->pc = 0x3D1BACu;
    SET_GPR_U32(ctx, 31, 0x3D1BB4u);
    ctx->pc = 0x3D1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1BACu;
    // 0x3d1bb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1BACu, 0x3D1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1BB4u;
label_3d1bb4:
    // 0x3d1bb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1bb8:
    // 0x3d1bb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1bbc:
    // 0x3d1bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1bc0:
    // 0x3d1bc0: 0x3e00008  jr          $ra
label_3d1bc4:
    if (ctx->pc == 0x3D1BC4u) {
        ctx->pc = 0x3D1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1BC0u;
        // 0x3d1bc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1BC8u;
        goto label_3d1bc8;
    }
    ctx->pc = 0x3D1BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1BC0u;
        // 0x3d1bc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1BC8u;
label_3d1bc8:
    // 0x3d1bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1bcc:
    // 0x3d1bcc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1bd0:
    // 0x3d1bd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1bd4:
    // 0x3d1bd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d1bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3d1bd8:
    // 0x3d1bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1bdc:
    // 0x3d1bdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1be0:
    // 0x3d1be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1be4:
    // 0x3d1be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1be8:
    // 0x3d1be8: 0x24424138  addiu       $v0, $v0, 0x4138
    ctx->pc = 0x3d1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16696));
label_3d1bec:
    // 0x3d1bec: 0x24635978  addiu       $v1, $v1, 0x5978
    ctx->pc = 0x3d1becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22904));
label_3d1bf0:
    // 0x3d1bf0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d1bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3d1bf4:
    // 0x3d1bf4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3d1bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3d1bf8:
    // 0x3d1bf8: 0xc115cda  jal         func_457368
label_3d1bfc:
    if (ctx->pc == 0x3D1BFCu) {
        ctx->pc = 0x3D1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1BF8u;
        // 0x3d1bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C00u;
        goto label_3d1c00;
    }
    ctx->pc = 0x3D1BF8u;
    SET_GPR_U32(ctx, 31, 0x3D1C00u);
    ctx->pc = 0x3D1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1BF8u;
    // 0x3d1bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1BF8u, 0x3D1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C00u;
label_3d1c00:
    // 0x3d1c00: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1c00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1c04:
    // 0x3d1c04: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1c08:
    if (ctx->pc == 0x3D1C08u) {
        ctx->pc = 0x3D1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C04u;
        // 0x3d1c08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C0Cu;
        goto label_3d1c0c;
    }
    ctx->pc = 0x3D1C04u;
    {
        const bool branch_taken_0x3d1c04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C04u;
        // 0x3d1c08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1c04) {
            ctx->pc = 0x3D1C18u;
            goto label_3d1c18;
        }
    }
    ctx->pc = 0x3D1C0Cu;
label_3d1c0c:
    // 0x3d1c0c: 0xc115cfa  jal         func_4573E8
label_3d1c10:
    if (ctx->pc == 0x3D1C10u) {
        ctx->pc = 0x3D1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C0Cu;
        // 0x3d1c10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C14u;
        goto label_3d1c14;
    }
    ctx->pc = 0x3D1C0Cu;
    SET_GPR_U32(ctx, 31, 0x3D1C14u);
    ctx->pc = 0x3D1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C0Cu;
    // 0x3d1c10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1C0Cu, 0x3D1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C14u;
label_3d1c14:
    // 0x3d1c14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1c18:
    // 0x3d1c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1c1c:
    // 0x3d1c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1c20:
    // 0x3d1c20: 0x3e00008  jr          $ra
label_3d1c24:
    if (ctx->pc == 0x3D1C24u) {
        ctx->pc = 0x3D1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C20u;
        // 0x3d1c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C28u;
        goto label_3d1c28;
    }
    ctx->pc = 0x3D1C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C20u;
        // 0x3d1c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1C28u;
label_3d1c28:
    // 0x3d1c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1c2c:
    // 0x3d1c2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1c30:
    // 0x3d1c30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1c34:
    // 0x3d1c34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1c38:
    // 0x3d1c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1c3c:
    // 0x3d1c3c: 0x24424150  addiu       $v0, $v0, 0x4150
    ctx->pc = 0x3d1c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16720));
label_3d1c40:
    // 0x3d1c40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1c44:
    // 0x3d1c44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1c48:
    // 0x3d1c48: 0x24634180  addiu       $v1, $v1, 0x4180
    ctx->pc = 0x3d1c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16768));
label_3d1c4c:
    // 0x3d1c4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1c50:
    // 0x3d1c50: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1c50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1c54:
    // 0x3d1c54: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1c58:
    // 0x3d1c58: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1c58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1c5c:
    // 0x3d1c5c: 0xc1197b6  jal         func_465ED8
label_3d1c60:
    if (ctx->pc == 0x3D1C60u) {
        ctx->pc = 0x3D1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C5Cu;
        // 0x3d1c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C64u;
        goto label_3d1c64;
    }
    ctx->pc = 0x3D1C5Cu;
    SET_GPR_U32(ctx, 31, 0x3D1C64u);
    ctx->pc = 0x3D1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C5Cu;
    // 0x3d1c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1C5Cu, 0x3D1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C64u;
label_3d1c64:
    // 0x3d1c64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1c68:
    // 0x3d1c68: 0xc115cda  jal         func_457368
label_3d1c6c:
    if (ctx->pc == 0x3D1C6Cu) {
        ctx->pc = 0x3D1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C68u;
        // 0x3d1c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C70u;
        goto label_3d1c70;
    }
    ctx->pc = 0x3D1C68u;
    SET_GPR_U32(ctx, 31, 0x3D1C70u);
    ctx->pc = 0x3D1C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C68u;
    // 0x3d1c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1C68u, 0x3D1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C70u;
label_3d1c70:
    // 0x3d1c70: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1c70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1c74:
    // 0x3d1c74: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1c78:
    if (ctx->pc == 0x3D1C78u) {
        ctx->pc = 0x3D1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C74u;
        // 0x3d1c78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C7Cu;
        goto label_3d1c7c;
    }
    ctx->pc = 0x3D1C74u;
    {
        const bool branch_taken_0x3d1c74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C74u;
        // 0x3d1c78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1c74) {
            ctx->pc = 0x3D1C88u;
            goto label_3d1c88;
        }
    }
    ctx->pc = 0x3D1C7Cu;
label_3d1c7c:
    // 0x3d1c7c: 0xc115cfa  jal         func_4573E8
label_3d1c80:
    if (ctx->pc == 0x3D1C80u) {
        ctx->pc = 0x3D1C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C7Cu;
        // 0x3d1c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C84u;
        goto label_3d1c84;
    }
    ctx->pc = 0x3D1C7Cu;
    SET_GPR_U32(ctx, 31, 0x3D1C84u);
    ctx->pc = 0x3D1C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C7Cu;
    // 0x3d1c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1C7Cu, 0x3D1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C84u;
label_3d1c84:
    // 0x3d1c84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1c88:
    // 0x3d1c88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1c8c:
    // 0x3d1c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1c90:
    // 0x3d1c90: 0x3e00008  jr          $ra
label_3d1c94:
    if (ctx->pc == 0x3D1C94u) {
        ctx->pc = 0x3D1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C90u;
        // 0x3d1c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1C98u;
        goto label_3d1c98;
    }
    ctx->pc = 0x3D1C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C90u;
        // 0x3d1c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1C98u;
label_3d1c98:
    // 0x3d1c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1c9c:
    // 0x3d1c9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1ca0:
    // 0x3d1ca0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1ca4:
    // 0x3d1ca4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1ca8:
    // 0x3d1ca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1cac:
    // 0x3d1cac: 0x24424198  addiu       $v0, $v0, 0x4198
    ctx->pc = 0x3d1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16792));
label_3d1cb0:
    // 0x3d1cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1cb4:
    // 0x3d1cb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1cb8:
    // 0x3d1cb8: 0x246341c8  addiu       $v1, $v1, 0x41C8
    ctx->pc = 0x3d1cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16840));
label_3d1cbc:
    // 0x3d1cbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1cc0:
    // 0x3d1cc0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1cc4:
    // 0x3d1cc4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1cc8:
    // 0x3d1cc8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1ccc:
    // 0x3d1ccc: 0xc1197b6  jal         func_465ED8
label_3d1cd0:
    if (ctx->pc == 0x3D1CD0u) {
        ctx->pc = 0x3D1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1CCCu;
        // 0x3d1cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1CD4u;
        goto label_3d1cd4;
    }
    ctx->pc = 0x3D1CCCu;
    SET_GPR_U32(ctx, 31, 0x3D1CD4u);
    ctx->pc = 0x3D1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1CCCu;
    // 0x3d1cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1CCCu, 0x3D1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1CD4u;
label_3d1cd4:
    // 0x3d1cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1cd8:
    // 0x3d1cd8: 0xc115cda  jal         func_457368
label_3d1cdc:
    if (ctx->pc == 0x3D1CDCu) {
        ctx->pc = 0x3D1CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1CD8u;
        // 0x3d1cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1CE0u;
        goto label_3d1ce0;
    }
    ctx->pc = 0x3D1CD8u;
    SET_GPR_U32(ctx, 31, 0x3D1CE0u);
    ctx->pc = 0x3D1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1CD8u;
    // 0x3d1cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1CD8u, 0x3D1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1CE0u;
label_3d1ce0:
    // 0x3d1ce0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1ce0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1ce4:
    // 0x3d1ce4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1ce8:
    if (ctx->pc == 0x3D1CE8u) {
        ctx->pc = 0x3D1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1CE4u;
        // 0x3d1ce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1CECu;
        goto label_3d1cec;
    }
    ctx->pc = 0x3D1CE4u;
    {
        const bool branch_taken_0x3d1ce4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1CE4u;
        // 0x3d1ce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1ce4) {
            ctx->pc = 0x3D1CF8u;
            goto label_3d1cf8;
        }
    }
    ctx->pc = 0x3D1CECu;
label_3d1cec:
    // 0x3d1cec: 0xc115cfa  jal         func_4573E8
label_3d1cf0:
    if (ctx->pc == 0x3D1CF0u) {
        ctx->pc = 0x3D1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1CECu;
        // 0x3d1cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1CF4u;
        goto label_3d1cf4;
    }
    ctx->pc = 0x3D1CECu;
    SET_GPR_U32(ctx, 31, 0x3D1CF4u);
    ctx->pc = 0x3D1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1CECu;
    // 0x3d1cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1CECu, 0x3D1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1CF4u;
label_3d1cf4:
    // 0x3d1cf4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1cf8:
    // 0x3d1cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1cfc:
    // 0x3d1cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1d00:
    // 0x3d1d00: 0x3e00008  jr          $ra
label_3d1d04:
    if (ctx->pc == 0x3D1D04u) {
        ctx->pc = 0x3D1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D00u;
        // 0x3d1d04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1D08u;
        goto label_3d1d08;
    }
    ctx->pc = 0x3D1D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D00u;
        // 0x3d1d04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1D08u;
label_3d1d08:
    // 0x3d1d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1d0c:
    // 0x3d1d0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1d10:
    // 0x3d1d10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1d14:
    // 0x3d1d14: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1d18:
    // 0x3d1d18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1d1c:
    // 0x3d1d1c: 0x244241e0  addiu       $v0, $v0, 0x41E0
    ctx->pc = 0x3d1d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16864));
label_3d1d20:
    // 0x3d1d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1d24:
    // 0x3d1d24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1d28:
    // 0x3d1d28: 0x24634210  addiu       $v1, $v1, 0x4210
    ctx->pc = 0x3d1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16912));
label_3d1d2c:
    // 0x3d1d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1d30:
    // 0x3d1d30: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1d30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1d34:
    // 0x3d1d34: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1d38:
    // 0x3d1d38: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1d3c:
    // 0x3d1d3c: 0xc1197b6  jal         func_465ED8
label_3d1d40:
    if (ctx->pc == 0x3D1D40u) {
        ctx->pc = 0x3D1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D3Cu;
        // 0x3d1d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1D44u;
        goto label_3d1d44;
    }
    ctx->pc = 0x3D1D3Cu;
    SET_GPR_U32(ctx, 31, 0x3D1D44u);
    ctx->pc = 0x3D1D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1D3Cu;
    // 0x3d1d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1D3Cu, 0x3D1D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1D44u;
label_3d1d44:
    // 0x3d1d44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1d48:
    // 0x3d1d48: 0xc115cda  jal         func_457368
label_3d1d4c:
    if (ctx->pc == 0x3D1D4Cu) {
        ctx->pc = 0x3D1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D48u;
        // 0x3d1d4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1D50u;
        goto label_3d1d50;
    }
    ctx->pc = 0x3D1D48u;
    SET_GPR_U32(ctx, 31, 0x3D1D50u);
    ctx->pc = 0x3D1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1D48u;
    // 0x3d1d4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1D48u, 0x3D1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1D50u;
label_3d1d50:
    // 0x3d1d50: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1d50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1d54:
    // 0x3d1d54: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1d58:
    if (ctx->pc == 0x3D1D58u) {
        ctx->pc = 0x3D1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D54u;
        // 0x3d1d58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1D5Cu;
        goto label_3d1d5c;
    }
    ctx->pc = 0x3D1D54u;
    {
        const bool branch_taken_0x3d1d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D54u;
        // 0x3d1d58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1d54) {
            ctx->pc = 0x3D1D68u;
            goto label_3d1d68;
        }
    }
    ctx->pc = 0x3D1D5Cu;
label_3d1d5c:
    // 0x3d1d5c: 0xc115cfa  jal         func_4573E8
label_3d1d60:
    if (ctx->pc == 0x3D1D60u) {
        ctx->pc = 0x3D1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D5Cu;
        // 0x3d1d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1D64u;
        goto label_3d1d64;
    }
    ctx->pc = 0x3D1D5Cu;
    SET_GPR_U32(ctx, 31, 0x3D1D64u);
    ctx->pc = 0x3D1D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1D5Cu;
    // 0x3d1d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1D5Cu, 0x3D1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1D64u;
label_3d1d64:
    // 0x3d1d64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1d68:
    // 0x3d1d68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1d6c:
    // 0x3d1d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1d70:
    // 0x3d1d70: 0x3e00008  jr          $ra
label_3d1d74:
    if (ctx->pc == 0x3D1D74u) {
        ctx->pc = 0x3D1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D70u;
        // 0x3d1d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1D78u;
        goto label_3d1d78;
    }
    ctx->pc = 0x3D1D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D70u;
        // 0x3d1d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1D78u;
label_3d1d78:
    // 0x3d1d78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1d7c:
    // 0x3d1d7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1d80:
    // 0x3d1d80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1d84:
    // 0x3d1d84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1d88:
    // 0x3d1d88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1d8c:
    // 0x3d1d8c: 0x24424258  addiu       $v0, $v0, 0x4258
    ctx->pc = 0x3d1d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16984));
label_3d1d90:
    // 0x3d1d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1d94:
    // 0x3d1d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1d98:
    // 0x3d1d98: 0x24634288  addiu       $v1, $v1, 0x4288
    ctx->pc = 0x3d1d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17032));
label_3d1d9c:
    // 0x3d1d9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1da0:
    // 0x3d1da0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1da4:
    // 0x3d1da4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1da8:
    // 0x3d1da8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1dac:
    // 0x3d1dac: 0xc1197b6  jal         func_465ED8
label_3d1db0:
    if (ctx->pc == 0x3D1DB0u) {
        ctx->pc = 0x3D1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DACu;
        // 0x3d1db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1DB4u;
        goto label_3d1db4;
    }
    ctx->pc = 0x3D1DACu;
    SET_GPR_U32(ctx, 31, 0x3D1DB4u);
    ctx->pc = 0x3D1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1DACu;
    // 0x3d1db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1DACu, 0x3D1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1DB4u;
label_3d1db4:
    // 0x3d1db4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1db8:
    // 0x3d1db8: 0xc115cda  jal         func_457368
label_3d1dbc:
    if (ctx->pc == 0x3D1DBCu) {
        ctx->pc = 0x3D1DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DB8u;
        // 0x3d1dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1DC0u;
        goto label_3d1dc0;
    }
    ctx->pc = 0x3D1DB8u;
    SET_GPR_U32(ctx, 31, 0x3D1DC0u);
    ctx->pc = 0x3D1DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1DB8u;
    // 0x3d1dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1DB8u, 0x3D1DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1DC0u;
label_3d1dc0:
    // 0x3d1dc0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1dc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1dc4:
    // 0x3d1dc4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1dc8:
    if (ctx->pc == 0x3D1DC8u) {
        ctx->pc = 0x3D1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DC4u;
        // 0x3d1dc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1DCCu;
        goto label_3d1dcc;
    }
    ctx->pc = 0x3D1DC4u;
    {
        const bool branch_taken_0x3d1dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DC4u;
        // 0x3d1dc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1dc4) {
            ctx->pc = 0x3D1DD8u;
            goto label_3d1dd8;
        }
    }
    ctx->pc = 0x3D1DCCu;
label_3d1dcc:
    // 0x3d1dcc: 0xc115cfa  jal         func_4573E8
label_3d1dd0:
    if (ctx->pc == 0x3D1DD0u) {
        ctx->pc = 0x3D1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DCCu;
        // 0x3d1dd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1DD4u;
        goto label_3d1dd4;
    }
    ctx->pc = 0x3D1DCCu;
    SET_GPR_U32(ctx, 31, 0x3D1DD4u);
    ctx->pc = 0x3D1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1DCCu;
    // 0x3d1dd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1DCCu, 0x3D1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1DD4u;
label_3d1dd4:
    // 0x3d1dd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1dd8:
    // 0x3d1dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1ddc:
    // 0x3d1ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1de0:
    // 0x3d1de0: 0x3e00008  jr          $ra
label_3d1de4:
    if (ctx->pc == 0x3D1DE4u) {
        ctx->pc = 0x3D1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DE0u;
        // 0x3d1de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1DE8u;
        goto label_3d1de8;
    }
    ctx->pc = 0x3D1DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DE0u;
        // 0x3d1de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1DE8u;
label_3d1de8:
    // 0x3d1de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1dec:
    // 0x3d1dec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1df0:
    // 0x3d1df0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1df4:
    // 0x3d1df4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1df8:
    // 0x3d1df8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1dfc:
    // 0x3d1dfc: 0x244242a0  addiu       $v0, $v0, 0x42A0
    ctx->pc = 0x3d1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17056));
label_3d1e00:
    // 0x3d1e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1e04:
    // 0x3d1e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1e08:
    // 0x3d1e08: 0x246342d0  addiu       $v1, $v1, 0x42D0
    ctx->pc = 0x3d1e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17104));
label_3d1e0c:
    // 0x3d1e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1e10:
    // 0x3d1e10: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1e14:
    // 0x3d1e14: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1e18:
    // 0x3d1e18: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1e18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1e1c:
    // 0x3d1e1c: 0xc1197b6  jal         func_465ED8
label_3d1e20:
    if (ctx->pc == 0x3D1E20u) {
        ctx->pc = 0x3D1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E1Cu;
        // 0x3d1e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1E24u;
        goto label_3d1e24;
    }
    ctx->pc = 0x3D1E1Cu;
    SET_GPR_U32(ctx, 31, 0x3D1E24u);
    ctx->pc = 0x3D1E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E1Cu;
    // 0x3d1e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1E1Cu, 0x3D1E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E24u;
label_3d1e24:
    // 0x3d1e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1e28:
    // 0x3d1e28: 0xc115cda  jal         func_457368
label_3d1e2c:
    if (ctx->pc == 0x3D1E2Cu) {
        ctx->pc = 0x3D1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E28u;
        // 0x3d1e2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1E30u;
        goto label_3d1e30;
    }
    ctx->pc = 0x3D1E28u;
    SET_GPR_U32(ctx, 31, 0x3D1E30u);
    ctx->pc = 0x3D1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E28u;
    // 0x3d1e2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1E28u, 0x3D1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E30u;
label_3d1e30:
    // 0x3d1e30: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1e30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1e34:
    // 0x3d1e34: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1e38:
    if (ctx->pc == 0x3D1E38u) {
        ctx->pc = 0x3D1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E34u;
        // 0x3d1e38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1E3Cu;
        goto label_3d1e3c;
    }
    ctx->pc = 0x3D1E34u;
    {
        const bool branch_taken_0x3d1e34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E34u;
        // 0x3d1e38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1e34) {
            ctx->pc = 0x3D1E48u;
            goto label_3d1e48;
        }
    }
    ctx->pc = 0x3D1E3Cu;
label_3d1e3c:
    // 0x3d1e3c: 0xc115cfa  jal         func_4573E8
label_3d1e40:
    if (ctx->pc == 0x3D1E40u) {
        ctx->pc = 0x3D1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E3Cu;
        // 0x3d1e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1E44u;
        goto label_3d1e44;
    }
    ctx->pc = 0x3D1E3Cu;
    SET_GPR_U32(ctx, 31, 0x3D1E44u);
    ctx->pc = 0x3D1E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E3Cu;
    // 0x3d1e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1E3Cu, 0x3D1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E44u;
label_3d1e44:
    // 0x3d1e44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1e48:
    // 0x3d1e48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1e48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1e4c:
    // 0x3d1e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1e50:
    // 0x3d1e50: 0x3e00008  jr          $ra
label_3d1e54:
    if (ctx->pc == 0x3D1E54u) {
        ctx->pc = 0x3D1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E50u;
        // 0x3d1e54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1E58u;
        goto label_3d1e58;
    }
    ctx->pc = 0x3D1E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E50u;
        // 0x3d1e54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1E58u;
label_3d1e58:
    // 0x3d1e58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d1e5c:
    // 0x3d1e5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3d1e60:
    // 0x3d1e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d1e64:
    // 0x3d1e64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3d1e68:
    // 0x3d1e68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d1e6c:
    // 0x3d1e6c: 0x244242e8  addiu       $v0, $v0, 0x42E8
    ctx->pc = 0x3d1e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17128));
label_3d1e70:
    // 0x3d1e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d1e74:
    // 0x3d1e74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d1e78:
    // 0x3d1e78: 0x24634318  addiu       $v1, $v1, 0x4318
    ctx->pc = 0x3d1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17176));
label_3d1e7c:
    // 0x3d1e7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d1e80:
    // 0x3d1e80: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1e80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3d1e84:
    // 0x3d1e84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3d1e88:
    // 0x3d1e88: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3d1e8c:
    // 0x3d1e8c: 0xc1197b6  jal         func_465ED8
label_3d1e90:
    if (ctx->pc == 0x3D1E90u) {
        ctx->pc = 0x3D1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E8Cu;
        // 0x3d1e90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1E94u;
        goto label_3d1e94;
    }
    ctx->pc = 0x3D1E8Cu;
    SET_GPR_U32(ctx, 31, 0x3D1E94u);
    ctx->pc = 0x3D1E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E8Cu;
    // 0x3d1e90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1E8Cu, 0x3D1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E94u;
label_3d1e94:
    // 0x3d1e94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d1e98:
    // 0x3d1e98: 0xc115cda  jal         func_457368
label_3d1e9c:
    if (ctx->pc == 0x3D1E9Cu) {
        ctx->pc = 0x3D1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E98u;
        // 0x3d1e9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1EA0u;
        goto label_3d1ea0;
    }
    ctx->pc = 0x3D1E98u;
    SET_GPR_U32(ctx, 31, 0x3D1EA0u);
    ctx->pc = 0x3D1E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E98u;
    // 0x3d1e9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1E98u, 0x3D1EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1EA0u;
label_3d1ea0:
    // 0x3d1ea0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1ea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3d1ea4:
    // 0x3d1ea4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3d1ea8:
    if (ctx->pc == 0x3D1EA8u) {
        ctx->pc = 0x3D1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1EA4u;
        // 0x3d1ea8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1EACu;
        goto label_3d1eac;
    }
    ctx->pc = 0x3D1EA4u;
    {
        const bool branch_taken_0x3d1ea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1EA4u;
        // 0x3d1ea8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1ea4) {
            ctx->pc = 0x3D1EB8u;
            goto label_3d1eb8;
        }
    }
    ctx->pc = 0x3D1EACu;
label_3d1eac:
    // 0x3d1eac: 0xc115cfa  jal         func_4573E8
label_3d1eb0:
    if (ctx->pc == 0x3D1EB0u) {
        ctx->pc = 0x3D1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1EACu;
        // 0x3d1eb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1EB4u;
        goto label_3d1eb4;
    }
    ctx->pc = 0x3D1EACu;
    SET_GPR_U32(ctx, 31, 0x3D1EB4u);
    ctx->pc = 0x3D1EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1EACu;
    // 0x3d1eb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1EACu, 0x3D1EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1EB4u;
label_3d1eb4:
    // 0x3d1eb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1eb8:
    // 0x3d1eb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d1ebc:
    // 0x3d1ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d1ec0:
    // 0x3d1ec0: 0x3e00008  jr          $ra
label_3d1ec4:
    if (ctx->pc == 0x3D1EC4u) {
        ctx->pc = 0x3D1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1EC0u;
        // 0x3d1ec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D1EC8u;
        goto label_3d1ec8;
    }
    ctx->pc = 0x3D1EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1EC0u;
        // 0x3d1ec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1EC8u;
label_3d1ec8:
    // 0x3d1ec8: 0x3e00008  jr          $ra
label_3d1ecc:
    if (ctx->pc == 0x3D1ECCu) {
        ctx->pc = 0x3D1ED0u;
        goto label_fallthrough_0x3d1ec8;
    }
    ctx->pc = 0x3D1EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d1ec8:
    ctx->pc = 0x3D1ED0u;
}
