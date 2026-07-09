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

// Function: sub_003C1290
// Address: 0x3c1290 - 0x3c1dd0
void sub_003C1290_0x3c1290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C1290_0x3c1290");
#endif

    switch (ctx->pc) {
        case 0x3c1290u: goto label_3c1290;
        case 0x3c1294u: goto label_3c1294;
        case 0x3c1298u: goto label_3c1298;
        case 0x3c129cu: goto label_3c129c;
        case 0x3c12a0u: goto label_3c12a0;
        case 0x3c12a4u: goto label_3c12a4;
        case 0x3c12a8u: goto label_3c12a8;
        case 0x3c12acu: goto label_3c12ac;
        case 0x3c12b0u: goto label_3c12b0;
        case 0x3c12b4u: goto label_3c12b4;
        case 0x3c12b8u: goto label_3c12b8;
        case 0x3c12bcu: goto label_3c12bc;
        case 0x3c12c0u: goto label_3c12c0;
        case 0x3c12c4u: goto label_3c12c4;
        case 0x3c12c8u: goto label_3c12c8;
        case 0x3c12ccu: goto label_3c12cc;
        case 0x3c12d0u: goto label_3c12d0;
        case 0x3c12d4u: goto label_3c12d4;
        case 0x3c12d8u: goto label_3c12d8;
        case 0x3c12dcu: goto label_3c12dc;
        case 0x3c12e0u: goto label_3c12e0;
        case 0x3c12e4u: goto label_3c12e4;
        case 0x3c12e8u: goto label_3c12e8;
        case 0x3c12ecu: goto label_3c12ec;
        case 0x3c12f0u: goto label_3c12f0;
        case 0x3c12f4u: goto label_3c12f4;
        case 0x3c12f8u: goto label_3c12f8;
        case 0x3c12fcu: goto label_3c12fc;
        case 0x3c1300u: goto label_3c1300;
        case 0x3c1304u: goto label_3c1304;
        case 0x3c1308u: goto label_3c1308;
        case 0x3c130cu: goto label_3c130c;
        case 0x3c1310u: goto label_3c1310;
        case 0x3c1314u: goto label_3c1314;
        case 0x3c1318u: goto label_3c1318;
        case 0x3c131cu: goto label_3c131c;
        case 0x3c1320u: goto label_3c1320;
        case 0x3c1324u: goto label_3c1324;
        case 0x3c1328u: goto label_3c1328;
        case 0x3c132cu: goto label_3c132c;
        case 0x3c1330u: goto label_3c1330;
        case 0x3c1334u: goto label_3c1334;
        case 0x3c1338u: goto label_3c1338;
        case 0x3c133cu: goto label_3c133c;
        case 0x3c1340u: goto label_3c1340;
        case 0x3c1344u: goto label_3c1344;
        case 0x3c1348u: goto label_3c1348;
        case 0x3c134cu: goto label_3c134c;
        case 0x3c1350u: goto label_3c1350;
        case 0x3c1354u: goto label_3c1354;
        case 0x3c1358u: goto label_3c1358;
        case 0x3c135cu: goto label_3c135c;
        case 0x3c1360u: goto label_3c1360;
        case 0x3c1364u: goto label_3c1364;
        case 0x3c1368u: goto label_3c1368;
        case 0x3c136cu: goto label_3c136c;
        case 0x3c1370u: goto label_3c1370;
        case 0x3c1374u: goto label_3c1374;
        case 0x3c1378u: goto label_3c1378;
        case 0x3c137cu: goto label_3c137c;
        case 0x3c1380u: goto label_3c1380;
        case 0x3c1384u: goto label_3c1384;
        case 0x3c1388u: goto label_3c1388;
        case 0x3c138cu: goto label_3c138c;
        case 0x3c1390u: goto label_3c1390;
        case 0x3c1394u: goto label_3c1394;
        case 0x3c1398u: goto label_3c1398;
        case 0x3c139cu: goto label_3c139c;
        case 0x3c13a0u: goto label_3c13a0;
        case 0x3c13a4u: goto label_3c13a4;
        case 0x3c13a8u: goto label_3c13a8;
        case 0x3c13acu: goto label_3c13ac;
        case 0x3c13b0u: goto label_3c13b0;
        case 0x3c13b4u: goto label_3c13b4;
        case 0x3c13b8u: goto label_3c13b8;
        case 0x3c13bcu: goto label_3c13bc;
        case 0x3c13c0u: goto label_3c13c0;
        case 0x3c13c4u: goto label_3c13c4;
        case 0x3c13c8u: goto label_3c13c8;
        case 0x3c13ccu: goto label_3c13cc;
        case 0x3c13d0u: goto label_3c13d0;
        case 0x3c13d4u: goto label_3c13d4;
        case 0x3c13d8u: goto label_3c13d8;
        case 0x3c13dcu: goto label_3c13dc;
        case 0x3c13e0u: goto label_3c13e0;
        case 0x3c13e4u: goto label_3c13e4;
        case 0x3c13e8u: goto label_3c13e8;
        case 0x3c13ecu: goto label_3c13ec;
        case 0x3c13f0u: goto label_3c13f0;
        case 0x3c13f4u: goto label_3c13f4;
        case 0x3c13f8u: goto label_3c13f8;
        case 0x3c13fcu: goto label_3c13fc;
        case 0x3c1400u: goto label_3c1400;
        case 0x3c1404u: goto label_3c1404;
        case 0x3c1408u: goto label_3c1408;
        case 0x3c140cu: goto label_3c140c;
        case 0x3c1410u: goto label_3c1410;
        case 0x3c1414u: goto label_3c1414;
        case 0x3c1418u: goto label_3c1418;
        case 0x3c141cu: goto label_3c141c;
        case 0x3c1420u: goto label_3c1420;
        case 0x3c1424u: goto label_3c1424;
        case 0x3c1428u: goto label_3c1428;
        case 0x3c142cu: goto label_3c142c;
        case 0x3c1430u: goto label_3c1430;
        case 0x3c1434u: goto label_3c1434;
        case 0x3c1438u: goto label_3c1438;
        case 0x3c143cu: goto label_3c143c;
        case 0x3c1440u: goto label_3c1440;
        case 0x3c1444u: goto label_3c1444;
        case 0x3c1448u: goto label_3c1448;
        case 0x3c144cu: goto label_3c144c;
        case 0x3c1450u: goto label_3c1450;
        case 0x3c1454u: goto label_3c1454;
        case 0x3c1458u: goto label_3c1458;
        case 0x3c145cu: goto label_3c145c;
        case 0x3c1460u: goto label_3c1460;
        case 0x3c1464u: goto label_3c1464;
        case 0x3c1468u: goto label_3c1468;
        case 0x3c146cu: goto label_3c146c;
        case 0x3c1470u: goto label_3c1470;
        case 0x3c1474u: goto label_3c1474;
        case 0x3c1478u: goto label_3c1478;
        case 0x3c147cu: goto label_3c147c;
        case 0x3c1480u: goto label_3c1480;
        case 0x3c1484u: goto label_3c1484;
        case 0x3c1488u: goto label_3c1488;
        case 0x3c148cu: goto label_3c148c;
        case 0x3c1490u: goto label_3c1490;
        case 0x3c1494u: goto label_3c1494;
        case 0x3c1498u: goto label_3c1498;
        case 0x3c149cu: goto label_3c149c;
        case 0x3c14a0u: goto label_3c14a0;
        case 0x3c14a4u: goto label_3c14a4;
        case 0x3c14a8u: goto label_3c14a8;
        case 0x3c14acu: goto label_3c14ac;
        case 0x3c14b0u: goto label_3c14b0;
        case 0x3c14b4u: goto label_3c14b4;
        case 0x3c14b8u: goto label_3c14b8;
        case 0x3c14bcu: goto label_3c14bc;
        case 0x3c14c0u: goto label_3c14c0;
        case 0x3c14c4u: goto label_3c14c4;
        case 0x3c14c8u: goto label_3c14c8;
        case 0x3c14ccu: goto label_3c14cc;
        case 0x3c14d0u: goto label_3c14d0;
        case 0x3c14d4u: goto label_3c14d4;
        case 0x3c14d8u: goto label_3c14d8;
        case 0x3c14dcu: goto label_3c14dc;
        case 0x3c14e0u: goto label_3c14e0;
        case 0x3c14e4u: goto label_3c14e4;
        case 0x3c14e8u: goto label_3c14e8;
        case 0x3c14ecu: goto label_3c14ec;
        case 0x3c14f0u: goto label_3c14f0;
        case 0x3c14f4u: goto label_3c14f4;
        case 0x3c14f8u: goto label_3c14f8;
        case 0x3c14fcu: goto label_3c14fc;
        case 0x3c1500u: goto label_3c1500;
        case 0x3c1504u: goto label_3c1504;
        case 0x3c1508u: goto label_3c1508;
        case 0x3c150cu: goto label_3c150c;
        case 0x3c1510u: goto label_3c1510;
        case 0x3c1514u: goto label_3c1514;
        case 0x3c1518u: goto label_3c1518;
        case 0x3c151cu: goto label_3c151c;
        case 0x3c1520u: goto label_3c1520;
        case 0x3c1524u: goto label_3c1524;
        case 0x3c1528u: goto label_3c1528;
        case 0x3c152cu: goto label_3c152c;
        case 0x3c1530u: goto label_3c1530;
        case 0x3c1534u: goto label_3c1534;
        case 0x3c1538u: goto label_3c1538;
        case 0x3c153cu: goto label_3c153c;
        case 0x3c1540u: goto label_3c1540;
        case 0x3c1544u: goto label_3c1544;
        case 0x3c1548u: goto label_3c1548;
        case 0x3c154cu: goto label_3c154c;
        case 0x3c1550u: goto label_3c1550;
        case 0x3c1554u: goto label_3c1554;
        case 0x3c1558u: goto label_3c1558;
        case 0x3c155cu: goto label_3c155c;
        case 0x3c1560u: goto label_3c1560;
        case 0x3c1564u: goto label_3c1564;
        case 0x3c1568u: goto label_3c1568;
        case 0x3c156cu: goto label_3c156c;
        case 0x3c1570u: goto label_3c1570;
        case 0x3c1574u: goto label_3c1574;
        case 0x3c1578u: goto label_3c1578;
        case 0x3c157cu: goto label_3c157c;
        case 0x3c1580u: goto label_3c1580;
        case 0x3c1584u: goto label_3c1584;
        case 0x3c1588u: goto label_3c1588;
        case 0x3c158cu: goto label_3c158c;
        case 0x3c1590u: goto label_3c1590;
        case 0x3c1594u: goto label_3c1594;
        case 0x3c1598u: goto label_3c1598;
        case 0x3c159cu: goto label_3c159c;
        case 0x3c15a0u: goto label_3c15a0;
        case 0x3c15a4u: goto label_3c15a4;
        case 0x3c15a8u: goto label_3c15a8;
        case 0x3c15acu: goto label_3c15ac;
        case 0x3c15b0u: goto label_3c15b0;
        case 0x3c15b4u: goto label_3c15b4;
        case 0x3c15b8u: goto label_3c15b8;
        case 0x3c15bcu: goto label_3c15bc;
        case 0x3c15c0u: goto label_3c15c0;
        case 0x3c15c4u: goto label_3c15c4;
        case 0x3c15c8u: goto label_3c15c8;
        case 0x3c15ccu: goto label_3c15cc;
        case 0x3c15d0u: goto label_3c15d0;
        case 0x3c15d4u: goto label_3c15d4;
        case 0x3c15d8u: goto label_3c15d8;
        case 0x3c15dcu: goto label_3c15dc;
        case 0x3c15e0u: goto label_3c15e0;
        case 0x3c15e4u: goto label_3c15e4;
        case 0x3c15e8u: goto label_3c15e8;
        case 0x3c15ecu: goto label_3c15ec;
        case 0x3c15f0u: goto label_3c15f0;
        case 0x3c15f4u: goto label_3c15f4;
        case 0x3c15f8u: goto label_3c15f8;
        case 0x3c15fcu: goto label_3c15fc;
        case 0x3c1600u: goto label_3c1600;
        case 0x3c1604u: goto label_3c1604;
        case 0x3c1608u: goto label_3c1608;
        case 0x3c160cu: goto label_3c160c;
        case 0x3c1610u: goto label_3c1610;
        case 0x3c1614u: goto label_3c1614;
        case 0x3c1618u: goto label_3c1618;
        case 0x3c161cu: goto label_3c161c;
        case 0x3c1620u: goto label_3c1620;
        case 0x3c1624u: goto label_3c1624;
        case 0x3c1628u: goto label_3c1628;
        case 0x3c162cu: goto label_3c162c;
        case 0x3c1630u: goto label_3c1630;
        case 0x3c1634u: goto label_3c1634;
        case 0x3c1638u: goto label_3c1638;
        case 0x3c163cu: goto label_3c163c;
        case 0x3c1640u: goto label_3c1640;
        case 0x3c1644u: goto label_3c1644;
        case 0x3c1648u: goto label_3c1648;
        case 0x3c164cu: goto label_3c164c;
        case 0x3c1650u: goto label_3c1650;
        case 0x3c1654u: goto label_3c1654;
        case 0x3c1658u: goto label_3c1658;
        case 0x3c165cu: goto label_3c165c;
        case 0x3c1660u: goto label_3c1660;
        case 0x3c1664u: goto label_3c1664;
        case 0x3c1668u: goto label_3c1668;
        case 0x3c166cu: goto label_3c166c;
        case 0x3c1670u: goto label_3c1670;
        case 0x3c1674u: goto label_3c1674;
        case 0x3c1678u: goto label_3c1678;
        case 0x3c167cu: goto label_3c167c;
        case 0x3c1680u: goto label_3c1680;
        case 0x3c1684u: goto label_3c1684;
        case 0x3c1688u: goto label_3c1688;
        case 0x3c168cu: goto label_3c168c;
        case 0x3c1690u: goto label_3c1690;
        case 0x3c1694u: goto label_3c1694;
        case 0x3c1698u: goto label_3c1698;
        case 0x3c169cu: goto label_3c169c;
        case 0x3c16a0u: goto label_3c16a0;
        case 0x3c16a4u: goto label_3c16a4;
        case 0x3c16a8u: goto label_3c16a8;
        case 0x3c16acu: goto label_3c16ac;
        case 0x3c16b0u: goto label_3c16b0;
        case 0x3c16b4u: goto label_3c16b4;
        case 0x3c16b8u: goto label_3c16b8;
        case 0x3c16bcu: goto label_3c16bc;
        case 0x3c16c0u: goto label_3c16c0;
        case 0x3c16c4u: goto label_3c16c4;
        case 0x3c16c8u: goto label_3c16c8;
        case 0x3c16ccu: goto label_3c16cc;
        case 0x3c16d0u: goto label_3c16d0;
        case 0x3c16d4u: goto label_3c16d4;
        case 0x3c16d8u: goto label_3c16d8;
        case 0x3c16dcu: goto label_3c16dc;
        case 0x3c16e0u: goto label_3c16e0;
        case 0x3c16e4u: goto label_3c16e4;
        case 0x3c16e8u: goto label_3c16e8;
        case 0x3c16ecu: goto label_3c16ec;
        case 0x3c16f0u: goto label_3c16f0;
        case 0x3c16f4u: goto label_3c16f4;
        case 0x3c16f8u: goto label_3c16f8;
        case 0x3c16fcu: goto label_3c16fc;
        case 0x3c1700u: goto label_3c1700;
        case 0x3c1704u: goto label_3c1704;
        case 0x3c1708u: goto label_3c1708;
        case 0x3c170cu: goto label_3c170c;
        case 0x3c1710u: goto label_3c1710;
        case 0x3c1714u: goto label_3c1714;
        case 0x3c1718u: goto label_3c1718;
        case 0x3c171cu: goto label_3c171c;
        case 0x3c1720u: goto label_3c1720;
        case 0x3c1724u: goto label_3c1724;
        case 0x3c1728u: goto label_3c1728;
        case 0x3c172cu: goto label_3c172c;
        case 0x3c1730u: goto label_3c1730;
        case 0x3c1734u: goto label_3c1734;
        case 0x3c1738u: goto label_3c1738;
        case 0x3c173cu: goto label_3c173c;
        case 0x3c1740u: goto label_3c1740;
        case 0x3c1744u: goto label_3c1744;
        case 0x3c1748u: goto label_3c1748;
        case 0x3c174cu: goto label_3c174c;
        case 0x3c1750u: goto label_3c1750;
        case 0x3c1754u: goto label_3c1754;
        case 0x3c1758u: goto label_3c1758;
        case 0x3c175cu: goto label_3c175c;
        case 0x3c1760u: goto label_3c1760;
        case 0x3c1764u: goto label_3c1764;
        case 0x3c1768u: goto label_3c1768;
        case 0x3c176cu: goto label_3c176c;
        case 0x3c1770u: goto label_3c1770;
        case 0x3c1774u: goto label_3c1774;
        case 0x3c1778u: goto label_3c1778;
        case 0x3c177cu: goto label_3c177c;
        case 0x3c1780u: goto label_3c1780;
        case 0x3c1784u: goto label_3c1784;
        case 0x3c1788u: goto label_3c1788;
        case 0x3c178cu: goto label_3c178c;
        case 0x3c1790u: goto label_3c1790;
        case 0x3c1794u: goto label_3c1794;
        case 0x3c1798u: goto label_3c1798;
        case 0x3c179cu: goto label_3c179c;
        case 0x3c17a0u: goto label_3c17a0;
        case 0x3c17a4u: goto label_3c17a4;
        case 0x3c17a8u: goto label_3c17a8;
        case 0x3c17acu: goto label_3c17ac;
        case 0x3c17b0u: goto label_3c17b0;
        case 0x3c17b4u: goto label_3c17b4;
        case 0x3c17b8u: goto label_3c17b8;
        case 0x3c17bcu: goto label_3c17bc;
        case 0x3c17c0u: goto label_3c17c0;
        case 0x3c17c4u: goto label_3c17c4;
        case 0x3c17c8u: goto label_3c17c8;
        case 0x3c17ccu: goto label_3c17cc;
        case 0x3c17d0u: goto label_3c17d0;
        case 0x3c17d4u: goto label_3c17d4;
        case 0x3c17d8u: goto label_3c17d8;
        case 0x3c17dcu: goto label_3c17dc;
        case 0x3c17e0u: goto label_3c17e0;
        case 0x3c17e4u: goto label_3c17e4;
        case 0x3c17e8u: goto label_3c17e8;
        case 0x3c17ecu: goto label_3c17ec;
        case 0x3c17f0u: goto label_3c17f0;
        case 0x3c17f4u: goto label_3c17f4;
        case 0x3c17f8u: goto label_3c17f8;
        case 0x3c17fcu: goto label_3c17fc;
        case 0x3c1800u: goto label_3c1800;
        case 0x3c1804u: goto label_3c1804;
        case 0x3c1808u: goto label_3c1808;
        case 0x3c180cu: goto label_3c180c;
        case 0x3c1810u: goto label_3c1810;
        case 0x3c1814u: goto label_3c1814;
        case 0x3c1818u: goto label_3c1818;
        case 0x3c181cu: goto label_3c181c;
        case 0x3c1820u: goto label_3c1820;
        case 0x3c1824u: goto label_3c1824;
        case 0x3c1828u: goto label_3c1828;
        case 0x3c182cu: goto label_3c182c;
        case 0x3c1830u: goto label_3c1830;
        case 0x3c1834u: goto label_3c1834;
        case 0x3c1838u: goto label_3c1838;
        case 0x3c183cu: goto label_3c183c;
        case 0x3c1840u: goto label_3c1840;
        case 0x3c1844u: goto label_3c1844;
        case 0x3c1848u: goto label_3c1848;
        case 0x3c184cu: goto label_3c184c;
        case 0x3c1850u: goto label_3c1850;
        case 0x3c1854u: goto label_3c1854;
        case 0x3c1858u: goto label_3c1858;
        case 0x3c185cu: goto label_3c185c;
        case 0x3c1860u: goto label_3c1860;
        case 0x3c1864u: goto label_3c1864;
        case 0x3c1868u: goto label_3c1868;
        case 0x3c186cu: goto label_3c186c;
        case 0x3c1870u: goto label_3c1870;
        case 0x3c1874u: goto label_3c1874;
        case 0x3c1878u: goto label_3c1878;
        case 0x3c187cu: goto label_3c187c;
        case 0x3c1880u: goto label_3c1880;
        case 0x3c1884u: goto label_3c1884;
        case 0x3c1888u: goto label_3c1888;
        case 0x3c188cu: goto label_3c188c;
        case 0x3c1890u: goto label_3c1890;
        case 0x3c1894u: goto label_3c1894;
        case 0x3c1898u: goto label_3c1898;
        case 0x3c189cu: goto label_3c189c;
        case 0x3c18a0u: goto label_3c18a0;
        case 0x3c18a4u: goto label_3c18a4;
        case 0x3c18a8u: goto label_3c18a8;
        case 0x3c18acu: goto label_3c18ac;
        case 0x3c18b0u: goto label_3c18b0;
        case 0x3c18b4u: goto label_3c18b4;
        case 0x3c18b8u: goto label_3c18b8;
        case 0x3c18bcu: goto label_3c18bc;
        case 0x3c18c0u: goto label_3c18c0;
        case 0x3c18c4u: goto label_3c18c4;
        case 0x3c18c8u: goto label_3c18c8;
        case 0x3c18ccu: goto label_3c18cc;
        case 0x3c18d0u: goto label_3c18d0;
        case 0x3c18d4u: goto label_3c18d4;
        case 0x3c18d8u: goto label_3c18d8;
        case 0x3c18dcu: goto label_3c18dc;
        case 0x3c18e0u: goto label_3c18e0;
        case 0x3c18e4u: goto label_3c18e4;
        case 0x3c18e8u: goto label_3c18e8;
        case 0x3c18ecu: goto label_3c18ec;
        case 0x3c18f0u: goto label_3c18f0;
        case 0x3c18f4u: goto label_3c18f4;
        case 0x3c18f8u: goto label_3c18f8;
        case 0x3c18fcu: goto label_3c18fc;
        case 0x3c1900u: goto label_3c1900;
        case 0x3c1904u: goto label_3c1904;
        case 0x3c1908u: goto label_3c1908;
        case 0x3c190cu: goto label_3c190c;
        case 0x3c1910u: goto label_3c1910;
        case 0x3c1914u: goto label_3c1914;
        case 0x3c1918u: goto label_3c1918;
        case 0x3c191cu: goto label_3c191c;
        case 0x3c1920u: goto label_3c1920;
        case 0x3c1924u: goto label_3c1924;
        case 0x3c1928u: goto label_3c1928;
        case 0x3c192cu: goto label_3c192c;
        case 0x3c1930u: goto label_3c1930;
        case 0x3c1934u: goto label_3c1934;
        case 0x3c1938u: goto label_3c1938;
        case 0x3c193cu: goto label_3c193c;
        case 0x3c1940u: goto label_3c1940;
        case 0x3c1944u: goto label_3c1944;
        case 0x3c1948u: goto label_3c1948;
        case 0x3c194cu: goto label_3c194c;
        case 0x3c1950u: goto label_3c1950;
        case 0x3c1954u: goto label_3c1954;
        case 0x3c1958u: goto label_3c1958;
        case 0x3c195cu: goto label_3c195c;
        case 0x3c1960u: goto label_3c1960;
        case 0x3c1964u: goto label_3c1964;
        case 0x3c1968u: goto label_3c1968;
        case 0x3c196cu: goto label_3c196c;
        case 0x3c1970u: goto label_3c1970;
        case 0x3c1974u: goto label_3c1974;
        case 0x3c1978u: goto label_3c1978;
        case 0x3c197cu: goto label_3c197c;
        case 0x3c1980u: goto label_3c1980;
        case 0x3c1984u: goto label_3c1984;
        case 0x3c1988u: goto label_3c1988;
        case 0x3c198cu: goto label_3c198c;
        case 0x3c1990u: goto label_3c1990;
        case 0x3c1994u: goto label_3c1994;
        case 0x3c1998u: goto label_3c1998;
        case 0x3c199cu: goto label_3c199c;
        case 0x3c19a0u: goto label_3c19a0;
        case 0x3c19a4u: goto label_3c19a4;
        case 0x3c19a8u: goto label_3c19a8;
        case 0x3c19acu: goto label_3c19ac;
        case 0x3c19b0u: goto label_3c19b0;
        case 0x3c19b4u: goto label_3c19b4;
        case 0x3c19b8u: goto label_3c19b8;
        case 0x3c19bcu: goto label_3c19bc;
        case 0x3c19c0u: goto label_3c19c0;
        case 0x3c19c4u: goto label_3c19c4;
        case 0x3c19c8u: goto label_3c19c8;
        case 0x3c19ccu: goto label_3c19cc;
        case 0x3c19d0u: goto label_3c19d0;
        case 0x3c19d4u: goto label_3c19d4;
        case 0x3c19d8u: goto label_3c19d8;
        case 0x3c19dcu: goto label_3c19dc;
        case 0x3c19e0u: goto label_3c19e0;
        case 0x3c19e4u: goto label_3c19e4;
        case 0x3c19e8u: goto label_3c19e8;
        case 0x3c19ecu: goto label_3c19ec;
        case 0x3c19f0u: goto label_3c19f0;
        case 0x3c19f4u: goto label_3c19f4;
        case 0x3c19f8u: goto label_3c19f8;
        case 0x3c19fcu: goto label_3c19fc;
        case 0x3c1a00u: goto label_3c1a00;
        case 0x3c1a04u: goto label_3c1a04;
        case 0x3c1a08u: goto label_3c1a08;
        case 0x3c1a0cu: goto label_3c1a0c;
        case 0x3c1a10u: goto label_3c1a10;
        case 0x3c1a14u: goto label_3c1a14;
        case 0x3c1a18u: goto label_3c1a18;
        case 0x3c1a1cu: goto label_3c1a1c;
        case 0x3c1a20u: goto label_3c1a20;
        case 0x3c1a24u: goto label_3c1a24;
        case 0x3c1a28u: goto label_3c1a28;
        case 0x3c1a2cu: goto label_3c1a2c;
        case 0x3c1a30u: goto label_3c1a30;
        case 0x3c1a34u: goto label_3c1a34;
        case 0x3c1a38u: goto label_3c1a38;
        case 0x3c1a3cu: goto label_3c1a3c;
        case 0x3c1a40u: goto label_3c1a40;
        case 0x3c1a44u: goto label_3c1a44;
        case 0x3c1a48u: goto label_3c1a48;
        case 0x3c1a4cu: goto label_3c1a4c;
        case 0x3c1a50u: goto label_3c1a50;
        case 0x3c1a54u: goto label_3c1a54;
        case 0x3c1a58u: goto label_3c1a58;
        case 0x3c1a5cu: goto label_3c1a5c;
        case 0x3c1a60u: goto label_3c1a60;
        case 0x3c1a64u: goto label_3c1a64;
        case 0x3c1a68u: goto label_3c1a68;
        case 0x3c1a6cu: goto label_3c1a6c;
        case 0x3c1a70u: goto label_3c1a70;
        case 0x3c1a74u: goto label_3c1a74;
        case 0x3c1a78u: goto label_3c1a78;
        case 0x3c1a7cu: goto label_3c1a7c;
        case 0x3c1a80u: goto label_3c1a80;
        case 0x3c1a84u: goto label_3c1a84;
        case 0x3c1a88u: goto label_3c1a88;
        case 0x3c1a8cu: goto label_3c1a8c;
        case 0x3c1a90u: goto label_3c1a90;
        case 0x3c1a94u: goto label_3c1a94;
        case 0x3c1a98u: goto label_3c1a98;
        case 0x3c1a9cu: goto label_3c1a9c;
        case 0x3c1aa0u: goto label_3c1aa0;
        case 0x3c1aa4u: goto label_3c1aa4;
        case 0x3c1aa8u: goto label_3c1aa8;
        case 0x3c1aacu: goto label_3c1aac;
        case 0x3c1ab0u: goto label_3c1ab0;
        case 0x3c1ab4u: goto label_3c1ab4;
        case 0x3c1ab8u: goto label_3c1ab8;
        case 0x3c1abcu: goto label_3c1abc;
        case 0x3c1ac0u: goto label_3c1ac0;
        case 0x3c1ac4u: goto label_3c1ac4;
        case 0x3c1ac8u: goto label_3c1ac8;
        case 0x3c1accu: goto label_3c1acc;
        case 0x3c1ad0u: goto label_3c1ad0;
        case 0x3c1ad4u: goto label_3c1ad4;
        case 0x3c1ad8u: goto label_3c1ad8;
        case 0x3c1adcu: goto label_3c1adc;
        case 0x3c1ae0u: goto label_3c1ae0;
        case 0x3c1ae4u: goto label_3c1ae4;
        case 0x3c1ae8u: goto label_3c1ae8;
        case 0x3c1aecu: goto label_3c1aec;
        case 0x3c1af0u: goto label_3c1af0;
        case 0x3c1af4u: goto label_3c1af4;
        case 0x3c1af8u: goto label_3c1af8;
        case 0x3c1afcu: goto label_3c1afc;
        case 0x3c1b00u: goto label_3c1b00;
        case 0x3c1b04u: goto label_3c1b04;
        case 0x3c1b08u: goto label_3c1b08;
        case 0x3c1b0cu: goto label_3c1b0c;
        case 0x3c1b10u: goto label_3c1b10;
        case 0x3c1b14u: goto label_3c1b14;
        case 0x3c1b18u: goto label_3c1b18;
        case 0x3c1b1cu: goto label_3c1b1c;
        case 0x3c1b20u: goto label_3c1b20;
        case 0x3c1b24u: goto label_3c1b24;
        case 0x3c1b28u: goto label_3c1b28;
        case 0x3c1b2cu: goto label_3c1b2c;
        case 0x3c1b30u: goto label_3c1b30;
        case 0x3c1b34u: goto label_3c1b34;
        case 0x3c1b38u: goto label_3c1b38;
        case 0x3c1b3cu: goto label_3c1b3c;
        case 0x3c1b40u: goto label_3c1b40;
        case 0x3c1b44u: goto label_3c1b44;
        case 0x3c1b48u: goto label_3c1b48;
        case 0x3c1b4cu: goto label_3c1b4c;
        case 0x3c1b50u: goto label_3c1b50;
        case 0x3c1b54u: goto label_3c1b54;
        case 0x3c1b58u: goto label_3c1b58;
        case 0x3c1b5cu: goto label_3c1b5c;
        case 0x3c1b60u: goto label_3c1b60;
        case 0x3c1b64u: goto label_3c1b64;
        case 0x3c1b68u: goto label_3c1b68;
        case 0x3c1b6cu: goto label_3c1b6c;
        case 0x3c1b70u: goto label_3c1b70;
        case 0x3c1b74u: goto label_3c1b74;
        case 0x3c1b78u: goto label_3c1b78;
        case 0x3c1b7cu: goto label_3c1b7c;
        case 0x3c1b80u: goto label_3c1b80;
        case 0x3c1b84u: goto label_3c1b84;
        case 0x3c1b88u: goto label_3c1b88;
        case 0x3c1b8cu: goto label_3c1b8c;
        case 0x3c1b90u: goto label_3c1b90;
        case 0x3c1b94u: goto label_3c1b94;
        case 0x3c1b98u: goto label_3c1b98;
        case 0x3c1b9cu: goto label_3c1b9c;
        case 0x3c1ba0u: goto label_3c1ba0;
        case 0x3c1ba4u: goto label_3c1ba4;
        case 0x3c1ba8u: goto label_3c1ba8;
        case 0x3c1bacu: goto label_3c1bac;
        case 0x3c1bb0u: goto label_3c1bb0;
        case 0x3c1bb4u: goto label_3c1bb4;
        case 0x3c1bb8u: goto label_3c1bb8;
        case 0x3c1bbcu: goto label_3c1bbc;
        case 0x3c1bc0u: goto label_3c1bc0;
        case 0x3c1bc4u: goto label_3c1bc4;
        case 0x3c1bc8u: goto label_3c1bc8;
        case 0x3c1bccu: goto label_3c1bcc;
        case 0x3c1bd0u: goto label_3c1bd0;
        case 0x3c1bd4u: goto label_3c1bd4;
        case 0x3c1bd8u: goto label_3c1bd8;
        case 0x3c1bdcu: goto label_3c1bdc;
        case 0x3c1be0u: goto label_3c1be0;
        case 0x3c1be4u: goto label_3c1be4;
        case 0x3c1be8u: goto label_3c1be8;
        case 0x3c1becu: goto label_3c1bec;
        case 0x3c1bf0u: goto label_3c1bf0;
        case 0x3c1bf4u: goto label_3c1bf4;
        case 0x3c1bf8u: goto label_3c1bf8;
        case 0x3c1bfcu: goto label_3c1bfc;
        case 0x3c1c00u: goto label_3c1c00;
        case 0x3c1c04u: goto label_3c1c04;
        case 0x3c1c08u: goto label_3c1c08;
        case 0x3c1c0cu: goto label_3c1c0c;
        case 0x3c1c10u: goto label_3c1c10;
        case 0x3c1c14u: goto label_3c1c14;
        case 0x3c1c18u: goto label_3c1c18;
        case 0x3c1c1cu: goto label_3c1c1c;
        case 0x3c1c20u: goto label_3c1c20;
        case 0x3c1c24u: goto label_3c1c24;
        case 0x3c1c28u: goto label_3c1c28;
        case 0x3c1c2cu: goto label_3c1c2c;
        case 0x3c1c30u: goto label_3c1c30;
        case 0x3c1c34u: goto label_3c1c34;
        case 0x3c1c38u: goto label_3c1c38;
        case 0x3c1c3cu: goto label_3c1c3c;
        case 0x3c1c40u: goto label_3c1c40;
        case 0x3c1c44u: goto label_3c1c44;
        case 0x3c1c48u: goto label_3c1c48;
        case 0x3c1c4cu: goto label_3c1c4c;
        case 0x3c1c50u: goto label_3c1c50;
        case 0x3c1c54u: goto label_3c1c54;
        case 0x3c1c58u: goto label_3c1c58;
        case 0x3c1c5cu: goto label_3c1c5c;
        case 0x3c1c60u: goto label_3c1c60;
        case 0x3c1c64u: goto label_3c1c64;
        case 0x3c1c68u: goto label_3c1c68;
        case 0x3c1c6cu: goto label_3c1c6c;
        case 0x3c1c70u: goto label_3c1c70;
        case 0x3c1c74u: goto label_3c1c74;
        case 0x3c1c78u: goto label_3c1c78;
        case 0x3c1c7cu: goto label_3c1c7c;
        case 0x3c1c80u: goto label_3c1c80;
        case 0x3c1c84u: goto label_3c1c84;
        case 0x3c1c88u: goto label_3c1c88;
        case 0x3c1c8cu: goto label_3c1c8c;
        case 0x3c1c90u: goto label_3c1c90;
        case 0x3c1c94u: goto label_3c1c94;
        case 0x3c1c98u: goto label_3c1c98;
        case 0x3c1c9cu: goto label_3c1c9c;
        case 0x3c1ca0u: goto label_3c1ca0;
        case 0x3c1ca4u: goto label_3c1ca4;
        case 0x3c1ca8u: goto label_3c1ca8;
        case 0x3c1cacu: goto label_3c1cac;
        case 0x3c1cb0u: goto label_3c1cb0;
        case 0x3c1cb4u: goto label_3c1cb4;
        case 0x3c1cb8u: goto label_3c1cb8;
        case 0x3c1cbcu: goto label_3c1cbc;
        case 0x3c1cc0u: goto label_3c1cc0;
        case 0x3c1cc4u: goto label_3c1cc4;
        case 0x3c1cc8u: goto label_3c1cc8;
        case 0x3c1cccu: goto label_3c1ccc;
        case 0x3c1cd0u: goto label_3c1cd0;
        case 0x3c1cd4u: goto label_3c1cd4;
        case 0x3c1cd8u: goto label_3c1cd8;
        case 0x3c1cdcu: goto label_3c1cdc;
        case 0x3c1ce0u: goto label_3c1ce0;
        case 0x3c1ce4u: goto label_3c1ce4;
        case 0x3c1ce8u: goto label_3c1ce8;
        case 0x3c1cecu: goto label_3c1cec;
        case 0x3c1cf0u: goto label_3c1cf0;
        case 0x3c1cf4u: goto label_3c1cf4;
        case 0x3c1cf8u: goto label_3c1cf8;
        case 0x3c1cfcu: goto label_3c1cfc;
        case 0x3c1d00u: goto label_3c1d00;
        case 0x3c1d04u: goto label_3c1d04;
        case 0x3c1d08u: goto label_3c1d08;
        case 0x3c1d0cu: goto label_3c1d0c;
        case 0x3c1d10u: goto label_3c1d10;
        case 0x3c1d14u: goto label_3c1d14;
        case 0x3c1d18u: goto label_3c1d18;
        case 0x3c1d1cu: goto label_3c1d1c;
        case 0x3c1d20u: goto label_3c1d20;
        case 0x3c1d24u: goto label_3c1d24;
        case 0x3c1d28u: goto label_3c1d28;
        case 0x3c1d2cu: goto label_3c1d2c;
        case 0x3c1d30u: goto label_3c1d30;
        case 0x3c1d34u: goto label_3c1d34;
        case 0x3c1d38u: goto label_3c1d38;
        case 0x3c1d3cu: goto label_3c1d3c;
        case 0x3c1d40u: goto label_3c1d40;
        case 0x3c1d44u: goto label_3c1d44;
        case 0x3c1d48u: goto label_3c1d48;
        case 0x3c1d4cu: goto label_3c1d4c;
        case 0x3c1d50u: goto label_3c1d50;
        case 0x3c1d54u: goto label_3c1d54;
        case 0x3c1d58u: goto label_3c1d58;
        case 0x3c1d5cu: goto label_3c1d5c;
        case 0x3c1d60u: goto label_3c1d60;
        case 0x3c1d64u: goto label_3c1d64;
        case 0x3c1d68u: goto label_3c1d68;
        case 0x3c1d6cu: goto label_3c1d6c;
        case 0x3c1d70u: goto label_3c1d70;
        case 0x3c1d74u: goto label_3c1d74;
        case 0x3c1d78u: goto label_3c1d78;
        case 0x3c1d7cu: goto label_3c1d7c;
        case 0x3c1d80u: goto label_3c1d80;
        case 0x3c1d84u: goto label_3c1d84;
        case 0x3c1d88u: goto label_3c1d88;
        case 0x3c1d8cu: goto label_3c1d8c;
        case 0x3c1d90u: goto label_3c1d90;
        case 0x3c1d94u: goto label_3c1d94;
        case 0x3c1d98u: goto label_3c1d98;
        case 0x3c1d9cu: goto label_3c1d9c;
        case 0x3c1da0u: goto label_3c1da0;
        case 0x3c1da4u: goto label_3c1da4;
        case 0x3c1da8u: goto label_3c1da8;
        case 0x3c1dacu: goto label_3c1dac;
        case 0x3c1db0u: goto label_3c1db0;
        case 0x3c1db4u: goto label_3c1db4;
        case 0x3c1db8u: goto label_3c1db8;
        case 0x3c1dbcu: goto label_3c1dbc;
        case 0x3c1dc0u: goto label_3c1dc0;
        case 0x3c1dc4u: goto label_3c1dc4;
        case 0x3c1dc8u: goto label_3c1dc8;
        case 0x3c1dccu: goto label_3c1dcc;
        default: break;
    }

    ctx->pc = 0x3c1290u;

label_3c1290:
    // 0x3c1290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c1294:
    // 0x3c1294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1298:
    // 0x3c1298: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3c1298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3c129c:
    // 0x3c129c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_3c12a0:
    if (ctx->pc == 0x3C12A0u) {
        ctx->pc = 0x3C12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C129Cu;
        // 0x3c12a0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12A4u;
        goto label_3c12a4;
    }
    ctx->pc = 0x3C129Cu;
    {
        const bool branch_taken_0x3c129c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C129Cu;
        // 0x3c12a0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c129c) {
            ctx->pc = 0x3C13A8u;
            goto label_3c13a8;
        }
    }
    ctx->pc = 0x3C12A4u;
label_3c12a4:
    // 0x3c12a4: 0x10c20035  beq         $a2, $v0, . + 4 + (0x35 << 2)
label_3c12a8:
    if (ctx->pc == 0x3C12A8u) {
        ctx->pc = 0x3C12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12A4u;
        // 0x3c12a8: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12ACu;
        goto label_3c12ac;
    }
    ctx->pc = 0x3C12A4u;
    {
        const bool branch_taken_0x3c12a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12A4u;
        // 0x3c12a8: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12a4) {
            ctx->pc = 0x3C137Cu;
            goto label_3c137c;
        }
    }
    ctx->pc = 0x3C12ACu;
label_3c12ac:
    // 0x3c12ac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3c12b0:
    if (ctx->pc == 0x3C12B0u) {
        ctx->pc = 0x3C12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12ACu;
        // 0x3c12b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12B4u;
        goto label_3c12b4;
    }
    ctx->pc = 0x3C12ACu;
    {
        const bool branch_taken_0x3c12ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12ACu;
        // 0x3c12b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12ac) {
            ctx->pc = 0x3C12E0u;
            goto label_3c12e0;
        }
    }
    ctx->pc = 0x3C12B4u;
label_3c12b4:
    // 0x3c12b4: 0x10c2002d  beq         $a2, $v0, . + 4 + (0x2D << 2)
label_3c12b8:
    if (ctx->pc == 0x3C12B8u) {
        ctx->pc = 0x3C12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12B4u;
        // 0x3c12b8: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12BCu;
        goto label_3c12bc;
    }
    ctx->pc = 0x3C12B4u;
    {
        const bool branch_taken_0x3c12b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C12B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12B4u;
        // 0x3c12b8: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12b4) {
            ctx->pc = 0x3C136Cu;
            goto label_3c136c;
        }
    }
    ctx->pc = 0x3C12BCu;
label_3c12bc:
    // 0x3c12bc: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
label_3c12c0:
    if (ctx->pc == 0x3C12C0u) {
        ctx->pc = 0x3C12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12BCu;
        // 0x3c12c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12C4u;
        goto label_3c12c4;
    }
    ctx->pc = 0x3C12BCu;
    {
        const bool branch_taken_0x3c12bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c12bc) {
            ctx->pc = 0x3C12C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C12BCu;
            // 0x3c12c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C12C4u;
label_3c12c4:
    // 0x3c12c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3c12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3c12c8:
    // 0x3c12c8: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_3c12cc:
    if (ctx->pc == 0x3C12CCu) {
        ctx->pc = 0x3C12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12C8u;
        // 0x3c12cc: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12D0u;
        goto label_3c12d0;
    }
    ctx->pc = 0x3C12C8u;
    {
        const bool branch_taken_0x3c12c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12C8u;
        // 0x3c12cc: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12c8) {
            ctx->pc = 0x3C1374u;
            goto label_3c1374;
        }
    }
    ctx->pc = 0x3C12D0u;
label_3c12d0:
    // 0x3c12d0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_3c12d4:
    if (ctx->pc == 0x3C12D4u) {
        ctx->pc = 0x3C12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12D0u;
        // 0x3c12d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12D8u;
        goto label_3c12d8;
    }
    ctx->pc = 0x3C12D0u;
    {
        const bool branch_taken_0x3c12d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12D0u;
        // 0x3c12d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12d0) {
            ctx->pc = 0x3C134Cu;
            goto label_3c134c;
        }
    }
    ctx->pc = 0x3C12D8u;
label_3c12d8:
    // 0x3c12d8: 0x1000002e  b           . + 4 + (0x2E << 2)
label_3c12dc:
    if (ctx->pc == 0x3C12DCu) {
        ctx->pc = 0x3C12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12D8u;
        // 0x3c12dc: 0x8c87001c  lw          $a3, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12E0u;
        goto label_3c12e0;
    }
    ctx->pc = 0x3C12D8u;
    {
        const bool branch_taken_0x3c12d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12D8u;
        // 0x3c12dc: 0x8c87001c  lw          $a3, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12d8) {
            ctx->pc = 0x3C1394u;
            goto label_3c1394;
        }
    }
    ctx->pc = 0x3C12E0u;
label_3c12e0:
    // 0x3c12e0: 0x28c20066  slti        $v0, $a2, 0x66
    ctx->pc = 0x3c12e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)102) ? 1 : 0);
label_3c12e4:
    // 0x3c12e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c12e8:
    if (ctx->pc == 0x3C12E8u) {
        ctx->pc = 0x3C12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12E4u;
        // 0x3c12e8: 0x28c20064  slti        $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12ECu;
        goto label_3c12ec;
    }
    ctx->pc = 0x3C12E4u;
    {
        const bool branch_taken_0x3c12e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12E4u;
        // 0x3c12e8: 0x28c20064  slti        $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12e4) {
            ctx->pc = 0x3C1304u;
            goto label_3c1304;
        }
    }
    ctx->pc = 0x3C12ECu;
label_3c12ec:
    // 0x3c12ec: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_3c12f0:
    if (ctx->pc == 0x3C12F0u) {
        ctx->pc = 0x3C12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12ECu;
        // 0x3c12f0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12F4u;
        goto label_3c12f4;
    }
    ctx->pc = 0x3C12ECu;
    {
        const bool branch_taken_0x3c12ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12ECu;
        // 0x3c12f0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12ec) {
            ctx->pc = 0x3C138Cu;
            goto label_3c138c;
        }
    }
    ctx->pc = 0x3C12F4u;
label_3c12f4:
    // 0x3c12f4: 0x10c20023  beq         $a2, $v0, . + 4 + (0x23 << 2)
label_3c12f8:
    if (ctx->pc == 0x3C12F8u) {
        ctx->pc = 0x3C12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12F4u;
        // 0x3c12f8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C12FCu;
        goto label_3c12fc;
    }
    ctx->pc = 0x3C12F4u;
    {
        const bool branch_taken_0x3c12f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12F4u;
        // 0x3c12f8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12f4) {
            ctx->pc = 0x3C1384u;
            goto label_3c1384;
        }
    }
    ctx->pc = 0x3C12FCu;
label_3c12fc:
    // 0x3c12fc: 0x10000024  b           . + 4 + (0x24 << 2)
label_3c1300:
    if (ctx->pc == 0x3C1300u) {
        ctx->pc = 0x3C1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12FCu;
        // 0x3c1300: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1304u;
        goto label_3c1304;
    }
    ctx->pc = 0x3C12FCu;
    {
        const bool branch_taken_0x3c12fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C12FCu;
        // 0x3c1300: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c12fc) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C1304u;
label_3c1304:
    // 0x3c1304: 0x2402044d  addiu       $v0, $zero, 0x44D
    ctx->pc = 0x3c1304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
label_3c1308:
    // 0x3c1308: 0x10c20012  beq         $a2, $v0, . + 4 + (0x12 << 2)
label_3c130c:
    if (ctx->pc == 0x3C130Cu) {
        ctx->pc = 0x3C130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1308u;
        // 0x3c130c: 0x28c2044e  slti        $v0, $a2, 0x44E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1102) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1310u;
        goto label_3c1310;
    }
    ctx->pc = 0x3C1308u;
    {
        const bool branch_taken_0x3c1308 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1308u;
        // 0x3c130c: 0x28c2044e  slti        $v0, $a2, 0x44E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1102) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1308) {
            ctx->pc = 0x3C1354u;
            goto label_3c1354;
        }
    }
    ctx->pc = 0x3C1310u;
label_3c1310:
    // 0x3c1310: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c1314:
    if (ctx->pc == 0x3C1314u) {
        ctx->pc = 0x3C1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1310u;
        // 0x3c1314: 0x2402044b  addiu       $v0, $zero, 0x44B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1099));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1318u;
        goto label_3c1318;
    }
    ctx->pc = 0x3C1310u;
    {
        const bool branch_taken_0x3c1310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1310u;
        // 0x3c1314: 0x2402044b  addiu       $v0, $zero, 0x44B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1099));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1310) {
            ctx->pc = 0x3C1328u;
            goto label_3c1328;
        }
    }
    ctx->pc = 0x3C1318u;
label_3c1318:
    // 0x3c1318: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_3c131c:
    if (ctx->pc == 0x3C131Cu) {
        ctx->pc = 0x3C131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1318u;
        // 0x3c131c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1320u;
        goto label_3c1320;
    }
    ctx->pc = 0x3C1318u;
    {
        const bool branch_taken_0x3c1318 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1318u;
        // 0x3c131c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1318) {
            ctx->pc = 0x3C1344u;
            goto label_3c1344;
        }
    }
    ctx->pc = 0x3C1320u;
label_3c1320:
    // 0x3c1320: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3c1324:
    if (ctx->pc == 0x3C1324u) {
        ctx->pc = 0x3C1324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1320u;
        // 0x3c1324: 0x8c87001c  lw          $a3, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1328u;
        goto label_3c1328;
    }
    ctx->pc = 0x3C1320u;
    {
        const bool branch_taken_0x3c1320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1320u;
        // 0x3c1324: 0x8c87001c  lw          $a3, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1320) {
            ctx->pc = 0x3C1394u;
            goto label_3c1394;
        }
    }
    ctx->pc = 0x3C1328u;
label_3c1328:
    // 0x3c1328: 0x2402044e  addiu       $v0, $zero, 0x44E
    ctx->pc = 0x3c1328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
label_3c132c:
    // 0x3c132c: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_3c1330:
    if (ctx->pc == 0x3C1330u) {
        ctx->pc = 0x3C1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C132Cu;
        // 0x3c1330: 0x2402044f  addiu       $v0, $zero, 0x44F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1334u;
        goto label_3c1334;
    }
    ctx->pc = 0x3C132Cu;
    {
        const bool branch_taken_0x3c132c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C132Cu;
        // 0x3c1330: 0x2402044f  addiu       $v0, $zero, 0x44F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c132c) {
            ctx->pc = 0x3C135Cu;
            goto label_3c135c;
        }
    }
    ctx->pc = 0x3C1334u;
label_3c1334:
    // 0x3c1334: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_3c1338:
    if (ctx->pc == 0x3C1338u) {
        ctx->pc = 0x3C1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1334u;
        // 0x3c1338: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C133Cu;
        goto label_3c133c;
    }
    ctx->pc = 0x3C1334u;
    {
        const bool branch_taken_0x3c1334 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1334u;
        // 0x3c1338: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1334) {
            ctx->pc = 0x3C1364u;
            goto label_3c1364;
        }
    }
    ctx->pc = 0x3C133Cu;
label_3c133c:
    // 0x3c133c: 0x10000015  b           . + 4 + (0x15 << 2)
label_3c1340:
    if (ctx->pc == 0x3C1340u) {
        ctx->pc = 0x3C1340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C133Cu;
        // 0x3c1340: 0x8c87001c  lw          $a3, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1344u;
        goto label_3c1344;
    }
    ctx->pc = 0x3C133Cu;
    {
        const bool branch_taken_0x3c133c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C133Cu;
        // 0x3c1340: 0x8c87001c  lw          $a3, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c133c) {
            ctx->pc = 0x3C1394u;
            goto label_3c1394;
        }
    }
    ctx->pc = 0x3C1344u;
label_3c1344:
    // 0x3c1344: 0x10000012  b           . + 4 + (0x12 << 2)
label_3c1348:
    if (ctx->pc == 0x3C1348u) {
        ctx->pc = 0x3C1348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1344u;
        // 0x3c1348: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C134Cu;
        goto label_3c134c;
    }
    ctx->pc = 0x3C1344u;
    {
        const bool branch_taken_0x3c1344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1344u;
        // 0x3c1348: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1344) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C134Cu;
label_3c134c:
    // 0x3c134c: 0x10000010  b           . + 4 + (0x10 << 2)
label_3c1350:
    if (ctx->pc == 0x3C1350u) {
        ctx->pc = 0x3C1350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C134Cu;
        // 0x3c1350: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1354u;
        goto label_3c1354;
    }
    ctx->pc = 0x3C134Cu;
    {
        const bool branch_taken_0x3c134c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C134Cu;
        // 0x3c1350: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c134c) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C1354u;
label_3c1354:
    // 0x3c1354: 0x1000000e  b           . + 4 + (0xE << 2)
label_3c1358:
    if (ctx->pc == 0x3C1358u) {
        ctx->pc = 0x3C1358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1354u;
        // 0x3c1358: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C135Cu;
        goto label_3c135c;
    }
    ctx->pc = 0x3C1354u;
    {
        const bool branch_taken_0x3c1354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1354u;
        // 0x3c1358: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1354) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C135Cu;
label_3c135c:
    // 0x3c135c: 0x1000000c  b           . + 4 + (0xC << 2)
label_3c1360:
    if (ctx->pc == 0x3C1360u) {
        ctx->pc = 0x3C1360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C135Cu;
        // 0x3c1360: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1364u;
        goto label_3c1364;
    }
    ctx->pc = 0x3C135Cu;
    {
        const bool branch_taken_0x3c135c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C135Cu;
        // 0x3c1360: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c135c) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C1364u;
label_3c1364:
    // 0x3c1364: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c1368:
    if (ctx->pc == 0x3C1368u) {
        ctx->pc = 0x3C1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1364u;
        // 0x3c1368: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C136Cu;
        goto label_3c136c;
    }
    ctx->pc = 0x3C1364u;
    {
        const bool branch_taken_0x3c1364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1364u;
        // 0x3c1368: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1364) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C136Cu;
label_3c136c:
    // 0x3c136c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c1370:
    if (ctx->pc == 0x3C1370u) {
        ctx->pc = 0x3C1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C136Cu;
        // 0x3c1370: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1374u;
        goto label_3c1374;
    }
    ctx->pc = 0x3C136Cu;
    {
        const bool branch_taken_0x3c136c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C136Cu;
        // 0x3c1370: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c136c) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C1374u;
label_3c1374:
    // 0x3c1374: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c1378:
    if (ctx->pc == 0x3C1378u) {
        ctx->pc = 0x3C1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1374u;
        // 0x3c1378: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C137Cu;
        goto label_3c137c;
    }
    ctx->pc = 0x3C1374u;
    {
        const bool branch_taken_0x3c1374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1374u;
        // 0x3c1378: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1374) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C137Cu;
label_3c137c:
    // 0x3c137c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c1380:
    if (ctx->pc == 0x3C1380u) {
        ctx->pc = 0x3C1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C137Cu;
        // 0x3c1380: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1384u;
        goto label_3c1384;
    }
    ctx->pc = 0x3C137Cu;
    {
        const bool branch_taken_0x3c137c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C137Cu;
        // 0x3c1380: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c137c) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C1384u;
label_3c1384:
    // 0x3c1384: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c1388:
    if (ctx->pc == 0x3C1388u) {
        ctx->pc = 0x3C1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1384u;
        // 0x3c1388: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C138Cu;
        goto label_3c138c;
    }
    ctx->pc = 0x3C1384u;
    {
        const bool branch_taken_0x3c1384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1384u;
        // 0x3c1388: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1384) {
            ctx->pc = 0x3C1390u;
            goto label_3c1390;
        }
    }
    ctx->pc = 0x3C138Cu;
label_3c138c:
    // 0x3c138c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c138cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1390:
    // 0x3c1390: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x3c1390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3c1394:
    // 0x3c1394: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c1394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c1398:
    // 0x3c1398: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c139c:
    // 0x3c139c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c13a0:
    // 0x3c13a0: 0x60f809  jalr        $v1
label_3c13a4:
    if (ctx->pc == 0x3C13A4u) {
        ctx->pc = 0x3C13A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C13A0u;
        // 0x3c13a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C13A8u;
        goto label_3c13a8;
    }
    ctx->pc = 0x3C13A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C13A8u);
        ctx->pc = 0x3C13A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C13A0u;
        // 0x3c13a4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C13A0u, 0x3C13A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C13A8u;
label_3c13a8:
    // 0x3c13a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c13a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c13ac:
    // 0x3c13ac: 0x3e00008  jr          $ra
label_3c13b0:
    if (ctx->pc == 0x3C13B0u) {
        ctx->pc = 0x3C13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C13ACu;
        // 0x3c13b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C13B4u;
        goto label_3c13b4;
    }
    ctx->pc = 0x3C13ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C13ACu;
        // 0x3c13b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C13ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C13B4u;
label_3c13b4:
    // 0x3c13b4: 0x0  nop
    ctx->pc = 0x3c13b4u;
    // NOP
label_3c13b8:
    // 0x3c13b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c13b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c13bc:
    // 0x3c13bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c13bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c13c0:
    // 0x3c13c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c13c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c13c4:
    // 0x3c13c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c13c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c13c8:
    // 0x3c13c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c13c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c13cc:
    // 0x3c13cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c13ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c13d0:
    // 0x3c13d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c13d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c13d4:
    // 0x3c13d4: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c13d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c13d8:
    // 0x3c13d8: 0x244227f8  addiu       $v0, $v0, 0x27F8
    ctx->pc = 0x3c13d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10232));
label_3c13dc:
    // 0x3c13dc: 0x246327d0  addiu       $v1, $v1, 0x27D0
    ctx->pc = 0x3c13dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10192));
label_3c13e0:
    // 0x3c13e0: 0x24c62828  addiu       $a2, $a2, 0x2828
    ctx->pc = 0x3c13e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10280));
label_3c13e4:
    // 0x3c13e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c13e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c13e8:
    // 0x3c13e8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3c13e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c13ec:
    // 0x3c13ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c13ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c13f0:
    // 0x3c13f0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c13f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c13f4:
    // 0x3c13f4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3c13f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_3c13f8:
    // 0x3c13f8: 0xc115d5a  jal         func_457568
label_3c13fc:
    if (ctx->pc == 0x3C13FCu) {
        ctx->pc = 0x3C13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C13F8u;
        // 0x3c13fc: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1400u;
        goto label_3c1400;
    }
    ctx->pc = 0x3C13F8u;
    SET_GPR_U32(ctx, 31, 0x3C1400u);
    ctx->pc = 0x3C13FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C13F8u;
    // 0x3c13fc: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C13F8u, 0x3C1400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1400u;
label_3c1400:
    // 0x3c1400: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3c1400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c1404:
    // 0x3c1404: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3c1408:
    if (ctx->pc == 0x3C1408u) {
        ctx->pc = 0x3C1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1404u;
        // 0x3c1408: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C140Cu;
        goto label_3c140c;
    }
    ctx->pc = 0x3C1404u;
    {
        const bool branch_taken_0x3c1404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1404u;
        // 0x3c1408: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1404) {
            ctx->pc = 0x3C143Cu;
            goto label_3c143c;
        }
    }
    ctx->pc = 0x3C140Cu;
label_3c140c:
    // 0x3c140c: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3c140cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3c1410:
    // 0x3c1410: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1414:
    // 0x3c1414: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1418:
    // 0x3c1418: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c141c:
    // 0x3c141c: 0x40f809  jalr        $v0
label_3c1420:
    if (ctx->pc == 0x3C1420u) {
        ctx->pc = 0x3C1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C141Cu;
        // 0x3c1420: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1424u;
        goto label_3c1424;
    }
    ctx->pc = 0x3C141Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1424u);
        ctx->pc = 0x3C1420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C141Cu;
        // 0x3c1420: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C141Cu, 0x3C1424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1424u;
label_3c1424:
    // 0x3c1424: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c1424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c1428:
    // 0x3c1428: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3c1428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c142c:
    // 0x3c142c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c142cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1430:
    // 0x3c1430: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c1430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1434:
    // 0x3c1434: 0xc0f809  jalr        $a2
label_3c1438:
    if (ctx->pc == 0x3C1438u) {
        ctx->pc = 0x3C1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1434u;
        // 0x3c1438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C143Cu;
        goto label_3c143c;
    }
    ctx->pc = 0x3C1434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C143Cu);
        ctx->pc = 0x3C1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1434u;
        // 0x3c1438: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1434u, 0x3C143Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C143Cu;
label_3c143c:
    // 0x3c143c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3c143cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c1440:
    // 0x3c1440: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c1444:
    if (ctx->pc == 0x3C1444u) {
        ctx->pc = 0x3C1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1440u;
        // 0x3c1444: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1448u;
        goto label_3c1448;
    }
    ctx->pc = 0x3C1440u;
    {
        const bool branch_taken_0x3c1440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1440u;
        // 0x3c1444: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1440) {
            ctx->pc = 0x3C1454u;
            goto label_3c1454;
        }
    }
    ctx->pc = 0x3C1448u;
label_3c1448:
    // 0x3c1448: 0xc115d3c  jal         func_4574F0
label_3c144c:
    if (ctx->pc == 0x3C144Cu) {
        ctx->pc = 0x3C1450u;
        goto label_3c1450;
    }
    ctx->pc = 0x3C1448u;
    SET_GPR_U32(ctx, 31, 0x3C1450u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1448u, 0x3C1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1450u;
label_3c1450:
    // 0x3c1450: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3c1450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3c1454:
    // 0x3c1454: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1458:
    // 0x3c1458: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c1458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c145c:
    // 0x3c145c: 0x24427380  addiu       $v0, $v0, 0x7380
    ctx->pc = 0x3c145cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29568));
label_3c1460:
    // 0x3c1460: 0x24632868  addiu       $v1, $v1, 0x2868
    ctx->pc = 0x3c1460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10344));
label_3c1464:
    // 0x3c1464: 0x24842898  addiu       $a0, $a0, 0x2898
    ctx->pc = 0x3c1464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10392));
label_3c1468:
    // 0x3c1468: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3c1468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c146c:
    // 0x3c146c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3c146cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3c1470:
    // 0x3c1470: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3c1470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3c1474:
    // 0x3c1474: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3c1478:
    if (ctx->pc == 0x3C1478u) {
        ctx->pc = 0x3C1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1474u;
        // 0x3c1478: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C147Cu;
        goto label_3c147c;
    }
    ctx->pc = 0x3C1474u;
    {
        const bool branch_taken_0x3c1474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1474u;
        // 0x3c1478: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1474) {
            ctx->pc = 0x3C14A0u;
            goto label_3c14a0;
        }
    }
    ctx->pc = 0x3C147Cu;
label_3c147c:
    // 0x3c147c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1480:
    // 0x3c1480: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1484:
    // 0x3c1484: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1488:
    // 0x3c1488: 0x60f809  jalr        $v1
label_3c148c:
    if (ctx->pc == 0x3C148Cu) {
        ctx->pc = 0x3C148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1488u;
        // 0x3c148c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1490u;
        goto label_3c1490;
    }
    ctx->pc = 0x3C1488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1490u);
        ctx->pc = 0x3C148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1488u;
        // 0x3c148c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1488u, 0x3C1490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1490u;
label_3c1490:
    // 0x3c1490: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1494:
    // 0x3c1494: 0xc115d5a  jal         func_457568
label_3c1498:
    if (ctx->pc == 0x3C1498u) {
        ctx->pc = 0x3C1498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1494u;
        // 0x3c1498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C149Cu;
        goto label_3c149c;
    }
    ctx->pc = 0x3C1494u;
    SET_GPR_U32(ctx, 31, 0x3C149Cu);
    ctx->pc = 0x3C1498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1494u;
    // 0x3c1498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1494u, 0x3C149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C149Cu;
label_3c149c:
    // 0x3c149c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c149cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c14a0:
    // 0x3c14a0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c14a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c14a4:
    // 0x3c14a4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c14a8:
    if (ctx->pc == 0x3C14A8u) {
        ctx->pc = 0x3C14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14A4u;
        // 0x3c14a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14ACu;
        goto label_3c14ac;
    }
    ctx->pc = 0x3C14A4u;
    {
        const bool branch_taken_0x3c14a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c14a4) {
            ctx->pc = 0x3C14A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C14A4u;
            // 0x3c14a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C14B8u;
            goto label_3c14b8;
        }
    }
    ctx->pc = 0x3C14ACu;
label_3c14ac:
    // 0x3c14ac: 0xc115d3c  jal         func_4574F0
label_3c14b0:
    if (ctx->pc == 0x3C14B0u) {
        ctx->pc = 0x3C14B4u;
        goto label_3c14b4;
    }
    ctx->pc = 0x3C14ACu;
    SET_GPR_U32(ctx, 31, 0x3C14B4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C14ACu, 0x3C14B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C14B4u;
label_3c14b4:
    // 0x3c14b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c14b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c14b8:
    // 0x3c14b8: 0xc0efbb6  jal         func_3BEED8
label_3c14bc:
    if (ctx->pc == 0x3C14BCu) {
        ctx->pc = 0x3C14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14B8u;
        // 0x3c14bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14C0u;
        goto label_3c14c0;
    }
    ctx->pc = 0x3C14B8u;
    SET_GPR_U32(ctx, 31, 0x3C14C0u);
    ctx->pc = 0x3C14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C14B8u;
    // 0x3c14bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C14B8u, 0x3C14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C14C0u;
label_3c14c0:
    // 0x3c14c0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c14c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c14c4:
    // 0x3c14c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c14c8:
    if (ctx->pc == 0x3C14C8u) {
        ctx->pc = 0x3C14C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14C4u;
        // 0x3c14c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14CCu;
        goto label_3c14cc;
    }
    ctx->pc = 0x3C14C4u;
    {
        const bool branch_taken_0x3c14c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c14c4) {
            ctx->pc = 0x3C14C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C14C4u;
            // 0x3c14c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C14D8u;
            goto label_3c14d8;
        }
    }
    ctx->pc = 0x3C14CCu;
label_3c14cc:
    // 0x3c14cc: 0xc115cfa  jal         func_4573E8
label_3c14d0:
    if (ctx->pc == 0x3C14D0u) {
        ctx->pc = 0x3C14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14CCu;
        // 0x3c14d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14D4u;
        goto label_3c14d4;
    }
    ctx->pc = 0x3C14CCu;
    SET_GPR_U32(ctx, 31, 0x3C14D4u);
    ctx->pc = 0x3C14D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C14CCu;
    // 0x3c14d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C14CCu, 0x3C14D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C14D4u;
label_3c14d4:
    // 0x3c14d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c14d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c14d8:
    // 0x3c14d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c14d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c14dc:
    // 0x3c14dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c14dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c14e0:
    // 0x3c14e0: 0x3e00008  jr          $ra
label_3c14e4:
    if (ctx->pc == 0x3C14E4u) {
        ctx->pc = 0x3C14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14E0u;
        // 0x3c14e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C14E8u;
        goto label_3c14e8;
    }
    ctx->pc = 0x3C14E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C14E0u;
        // 0x3c14e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C14E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C14E8u;
label_3c14e8:
    // 0x3c14e8: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x3c14e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
label_3c14ec:
    // 0x3c14ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c14ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c14f0:
    // 0x3c14f0: 0xafa40190  sw          $a0, 0x190($sp)
    ctx->pc = 0x3c14f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 4));
label_3c14f4:
    // 0x3c14f4: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x3c14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
label_3c14f8:
    // 0x3c14f8: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x3c14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
label_3c14fc:
    // 0x3c14fc: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x3c14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
label_3c1500:
    // 0x3c1500: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x3c1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
label_3c1504:
    // 0x3c1504: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3c1504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1508:
    // 0x3c1508: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x3c1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
label_3c150c:
    // 0x3c150c: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x3c150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
label_3c1510:
    // 0x3c1510: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x3c1510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
label_3c1514:
    // 0x3c1514: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x3c1514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
label_3c1518:
    // 0x3c1518: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x3c1518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
label_3c151c:
    // 0x3c151c: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x3c151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
label_3c1520:
    // 0x3c1520: 0xc115d5a  jal         func_457568
label_3c1524:
    if (ctx->pc == 0x3C1524u) {
        ctx->pc = 0x3C1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1520u;
        // 0x3c1524: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1528u;
        goto label_3c1528;
    }
    ctx->pc = 0x3C1520u;
    SET_GPR_U32(ctx, 31, 0x3C1528u);
    ctx->pc = 0x3C1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1520u;
    // 0x3c1524: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1520u, 0x3C1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1528u;
label_3c1528:
    // 0x3c1528: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x3c1528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c152c:
    // 0x3c152c: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x3c152cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3c1530:
    // 0x3c1530: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x3c1530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_3c1534:
    // 0x3c1534: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c1534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1538:
    // 0x3c1538: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c153c:
    // 0x3c153c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c153cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1540:
    // 0x3c1540: 0x40f809  jalr        $v0
label_3c1544:
    if (ctx->pc == 0x3C1544u) {
        ctx->pc = 0x3C1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1540u;
        // 0x3c1544: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1548u;
        goto label_3c1548;
    }
    ctx->pc = 0x3C1540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1548u);
        ctx->pc = 0x3C1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1540u;
        // 0x3c1544: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1540u, 0x3C1548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1548u;
label_3c1548:
    // 0x3c1548: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c1548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c154c:
    // 0x3c154c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c154cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1550:
    // 0x3c1550: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c1550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1554:
    // 0x3c1554: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1558:
    // 0x3c1558: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c155c:
    // 0x3c155c: 0x40f809  jalr        $v0
label_3c1560:
    if (ctx->pc == 0x3C1560u) {
        ctx->pc = 0x3C1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C155Cu;
        // 0x3c1560: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1564u;
        goto label_3c1564;
    }
    ctx->pc = 0x3C155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1564u);
        ctx->pc = 0x3C1560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C155Cu;
        // 0x3c1560: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C155Cu, 0x3C1564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1564u;
label_3c1564:
    // 0x3c1564: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3c1564u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1568:
    // 0x3c1568: 0xc0ef794  jal         func_3BDE50
label_3c156c:
    if (ctx->pc == 0x3C156Cu) {
        ctx->pc = 0x3C156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1568u;
        // 0x3c156c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1570u;
        goto label_3c1570;
    }
    ctx->pc = 0x3C1568u;
    SET_GPR_U32(ctx, 31, 0x3C1570u);
    ctx->pc = 0x3C156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1568u;
    // 0x3c156c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BDE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BDE50u, 0x3C1568u, 0x3C1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1570u;
label_3c1570:
    // 0x3c1570: 0xc115ad6  jal         func_456B58
label_3c1574:
    if (ctx->pc == 0x3C1574u) {
        ctx->pc = 0x3C1574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1570u;
        // 0x3c1574: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1578u;
        goto label_3c1578;
    }
    ctx->pc = 0x3C1570u;
    SET_GPR_U32(ctx, 31, 0x3C1578u);
    ctx->pc = 0x3C1574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1570u;
    // 0x3c1574: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C1570u, 0x3C1578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1578u;
label_3c1578:
    // 0x3c1578: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c1578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c157c:
    // 0x3c157c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c157cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c1580:
    // 0x3c1580: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c1580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c1584:
    // 0x3c1584: 0xa0f809  jalr        $a1
label_3c1588:
    if (ctx->pc == 0x3C1588u) {
        ctx->pc = 0x3C1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1584u;
        // 0x3c1588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C158Cu;
        goto label_3c158c;
    }
    ctx->pc = 0x3C1584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C158Cu);
        ctx->pc = 0x3C1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1584u;
        // 0x3c1588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1584u, 0x3C158Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C158Cu;
label_3c158c:
    // 0x3c158c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c158cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c1590:
    // 0x3c1590: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c1590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c1594:
    // 0x3c1594: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3c1594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c1598:
    // 0x3c1598: 0xa0f809  jalr        $a1
label_3c159c:
    if (ctx->pc == 0x3C159Cu) {
        ctx->pc = 0x3C159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1598u;
        // 0x3c159c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15A0u;
        goto label_3c15a0;
    }
    ctx->pc = 0x3C1598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C15A0u);
        ctx->pc = 0x3C159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1598u;
        // 0x3c159c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1598u, 0x3C15A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15A0u;
label_3c15a0:
    // 0x3c15a0: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x3c15a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
label_3c15a4:
    // 0x3c15a4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c15a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c15a8:
    // 0x3c15a8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c15a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c15ac:
    // 0x3c15ac: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c15acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c15b0:
    // 0x3c15b0: 0x40f809  jalr        $v0
label_3c15b4:
    if (ctx->pc == 0x3C15B4u) {
        ctx->pc = 0x3C15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15B0u;
        // 0x3c15b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15B8u;
        goto label_3c15b8;
    }
    ctx->pc = 0x3C15B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C15B8u);
        ctx->pc = 0x3C15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15B0u;
        // 0x3c15b4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15B0u, 0x3C15B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15B8u;
label_3c15b8:
    // 0x3c15b8: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x3c15b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
label_3c15bc:
    // 0x3c15bc: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3c15bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3c15c0:
    // 0x3c15c0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3c15c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3c15c4:
    // 0x3c15c4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3c15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3c15c8:
    // 0x3c15c8: 0x40f809  jalr        $v0
label_3c15cc:
    if (ctx->pc == 0x3C15CCu) {
        ctx->pc = 0x3C15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15C8u;
        // 0x3c15cc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15D0u;
        goto label_3c15d0;
    }
    ctx->pc = 0x3C15C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C15D0u);
        ctx->pc = 0x3C15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15C8u;
        // 0x3c15cc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15C8u, 0x3C15D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15D0u;
label_3c15d0:
    // 0x3c15d0: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3c15d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3c15d4:
    // 0x3c15d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c15d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c15d8:
    // 0x3c15d8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c15d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c15dc:
    // 0x3c15dc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3c15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c15e0:
    // 0x3c15e0: 0x40f809  jalr        $v0
label_3c15e4:
    if (ctx->pc == 0x3C15E4u) {
        ctx->pc = 0x3C15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15E0u;
        // 0x3c15e4: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C15E8u;
        goto label_3c15e8;
    }
    ctx->pc = 0x3C15E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C15E8u);
        ctx->pc = 0x3C15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15E0u;
        // 0x3c15e4: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15E0u, 0x3C15E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C15E8u;
label_3c15e8:
    // 0x3c15e8: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x3c15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_3c15ec:
    // 0x3c15ec: 0x202f023  subu        $fp, $s0, $v0
    ctx->pc = 0x3c15ecu;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3c15f0:
    // 0x3c15f0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c15f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c15f4:
    // 0x3c15f4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c15f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c15f8:
    // 0x3c15f8: 0x40f809  jalr        $v0
label_3c15fc:
    if (ctx->pc == 0x3C15FCu) {
        ctx->pc = 0x3C15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15F8u;
        // 0x3c15fc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1600u;
        goto label_3c1600;
    }
    ctx->pc = 0x3C15F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1600u);
        ctx->pc = 0x3C15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C15F8u;
        // 0x3c15fc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C15F8u, 0x3C1600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1600u;
label_3c1600:
    // 0x3c1600: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3c1600u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1604:
    // 0x3c1604: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x3c1604u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_3c1608:
    // 0x3c1608: 0x12800029  beqz        $s4, . + 4 + (0x29 << 2)
label_3c160c:
    if (ctx->pc == 0x3C160Cu) {
        ctx->pc = 0x3C160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1608u;
        // 0x3c160c: 0x280b02d  daddu       $s6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1610u;
        goto label_3c1610;
    }
    ctx->pc = 0x3C1608u;
    {
        const bool branch_taken_0x3c1608 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1608u;
        // 0x3c160c: 0x280b02d  daddu       $s6, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1608) {
            ctx->pc = 0x3C16B0u;
            goto label_3c16b0;
        }
    }
    ctx->pc = 0x3C1610u;
label_3c1610:
    // 0x3c1610: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c1610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c1614:
    // 0x3c1614: 0x0  nop
    ctx->pc = 0x3c1614u;
    // NOP
label_3c1618:
    // 0x3c1618: 0xc116efa  jal         func_45BBE8
label_3c161c:
    if (ctx->pc == 0x3C161Cu) {
        ctx->pc = 0x3C161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1618u;
        // 0x3c161c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1620u;
        goto label_3c1620;
    }
    ctx->pc = 0x3C1618u;
    SET_GPR_U32(ctx, 31, 0x3C1620u);
    ctx->pc = 0x3C161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1618u;
    // 0x3c161c: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C1618u, 0x3C1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1620u;
label_3c1620:
    // 0x3c1620: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c1620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1624:
    // 0x3c1624: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c1624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c1628:
    // 0x3c1628: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c1628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c162c:
    // 0x3c162c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c162cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c1630:
    // 0x3c1630: 0x40f809  jalr        $v0
label_3c1634:
    if (ctx->pc == 0x3C1634u) {
        ctx->pc = 0x3C1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1630u;
        // 0x3c1634: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1638u;
        goto label_3c1638;
    }
    ctx->pc = 0x3C1630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1638u);
        ctx->pc = 0x3C1634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1630u;
        // 0x3c1634: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1630u, 0x3C1638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1638u;
label_3c1638:
    // 0x3c1638: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c163c:
    // 0x3c163c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c163cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1640:
    // 0x3c1640: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1644:
    // 0x3c1644: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c1644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1648:
    // 0x3c1648: 0x40f809  jalr        $v0
label_3c164c:
    if (ctx->pc == 0x3C164Cu) {
        ctx->pc = 0x3C164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1648u;
        // 0x3c164c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1650u;
        goto label_3c1650;
    }
    ctx->pc = 0x3C1648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1650u);
        ctx->pc = 0x3C164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1648u;
        // 0x3c164c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1648u, 0x3C1650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1650u;
label_3c1650:
    // 0x3c1650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1654:
    // 0x3c1654: 0xc1eb932  jal         func_7AE4C8
label_3c1658:
    if (ctx->pc == 0x3C1658u) {
        ctx->pc = 0x3C1658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1654u;
        // 0x3c1658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C165Cu;
        goto label_3c165c;
    }
    ctx->pc = 0x3C1654u;
    SET_GPR_U32(ctx, 31, 0x3C165Cu);
    ctx->pc = 0x3C1658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1654u;
    // 0x3c1658: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C1654u, 0x3C165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C165Cu;
label_3c165c:
    // 0x3c165c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_3c1660:
    if (ctx->pc == 0x3C1660u) {
        ctx->pc = 0x3C1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C165Cu;
        // 0x3c1660: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1664u;
        goto label_3c1664;
    }
    ctx->pc = 0x3C165Cu;
    {
        const bool branch_taken_0x3c165c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c165c) {
            ctx->pc = 0x3C1660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C165Cu;
            // 0x3c1660: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C16A4u;
            goto label_3c16a4;
        }
    }
    ctx->pc = 0x3C1664u;
label_3c1664:
    // 0x3c1664: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c1664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c1668:
    // 0x3c1668: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c1668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c166c:
    // 0x3c166c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c166cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c1670:
    // 0x3c1670: 0x40f809  jalr        $v0
label_3c1674:
    if (ctx->pc == 0x3C1674u) {
        ctx->pc = 0x3C1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1670u;
        // 0x3c1674: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1678u;
        goto label_3c1678;
    }
    ctx->pc = 0x3C1670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1678u);
        ctx->pc = 0x3C1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1670u;
        // 0x3c1674: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1670u, 0x3C1678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1678u;
label_3c1678:
    // 0x3c1678: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c167c:
    // 0x3c167c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c167cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1680:
    // 0x3c1680: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1684:
    // 0x3c1684: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1688:
    // 0x3c1688: 0x40f809  jalr        $v0
label_3c168c:
    if (ctx->pc == 0x3C168Cu) {
        ctx->pc = 0x3C168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1688u;
        // 0x3c168c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1690u;
        goto label_3c1690;
    }
    ctx->pc = 0x3C1688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1690u);
        ctx->pc = 0x3C168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1688u;
        // 0x3c168c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1688u, 0x3C1690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1690u;
label_3c1690:
    // 0x3c1690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1694:
    // 0x3c1694: 0xc1eb932  jal         func_7AE4C8
label_3c1698:
    if (ctx->pc == 0x3C1698u) {
        ctx->pc = 0x3C1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1694u;
        // 0x3c1698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C169Cu;
        goto label_3c169c;
    }
    ctx->pc = 0x3C1694u;
    SET_GPR_U32(ctx, 31, 0x3C169Cu);
    ctx->pc = 0x3C1698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1694u;
    // 0x3c1698: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3C1694u, 0x3C169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C169Cu;
label_3c169c:
    // 0x3c169c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3c16a0:
    if (ctx->pc == 0x3C16A0u) {
        ctx->pc = 0x3C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C169Cu;
        // 0x3c16a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16A4u;
        goto label_3c16a4;
    }
    ctx->pc = 0x3C169Cu;
    {
        const bool branch_taken_0x3c169c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C169Cu;
        // 0x3c16a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c169c) {
            ctx->pc = 0x3C16D0u;
            goto label_3c16d0;
        }
    }
    ctx->pc = 0x3C16A4u;
label_3c16a4:
    // 0x3c16a4: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x3c16a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_3c16a8:
    // 0x3c16a8: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
label_3c16ac:
    if (ctx->pc == 0x3C16ACu) {
        ctx->pc = 0x3C16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16A8u;
        // 0x3c16ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16B0u;
        goto label_3c16b0;
    }
    ctx->pc = 0x3C16A8u;
    {
        const bool branch_taken_0x3c16a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c16a8) {
            ctx->pc = 0x3C16ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C16A8u;
            // 0x3c16ac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c1618;
        }
    }
    ctx->pc = 0x3C16B0u;
label_3c16b0:
    // 0x3c16b0: 0x8fa3019c  lw          $v1, 0x19C($sp)
    ctx->pc = 0x3c16b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_3c16b4:
    // 0x3c16b4: 0x3c3102b  sltu        $v0, $fp, $v1
    ctx->pc = 0x3c16b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3c16b8:
    // 0x3c16b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3c16bc:
    if (ctx->pc == 0x3C16BCu) {
        ctx->pc = 0x3C16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16B8u;
        // 0x3c16bc: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16C0u;
        goto label_3c16c0;
    }
    ctx->pc = 0x3C16B8u;
    {
        const bool branch_taken_0x3c16b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16B8u;
        // 0x3c16bc: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16b8) {
            ctx->pc = 0x3C16F0u;
            goto label_3c16f0;
        }
    }
    ctx->pc = 0x3C16C0u;
label_3c16c0:
    // 0x3c16c0: 0xc0efb38  jal         func_3BECE0
label_3c16c4:
    if (ctx->pc == 0x3C16C4u) {
        ctx->pc = 0x3C16C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16C0u;
        // 0x3c16c4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16C8u;
        goto label_3c16c8;
    }
    ctx->pc = 0x3C16C0u;
    SET_GPR_U32(ctx, 31, 0x3C16C8u);
    ctx->pc = 0x3C16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C16C0u;
    // 0x3c16c4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECE0u, 0x3C16C0u, 0x3C16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C16C8u;
label_3c16c8:
    // 0x3c16c8: 0x1000006b  b           . + 4 + (0x6B << 2)
label_3c16cc:
    if (ctx->pc == 0x3C16CCu) {
        ctx->pc = 0x3C16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16C8u;
        // 0x3c16cc: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16D0u;
        goto label_3c16d0;
    }
    ctx->pc = 0x3C16C8u;
    {
        const bool branch_taken_0x3c16c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16C8u;
        // 0x3c16cc: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16c8) {
            ctx->pc = 0x3C1878u;
            goto label_3c1878;
        }
    }
    ctx->pc = 0x3C16D0u;
label_3c16d0:
    // 0x3c16d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c16d4:
    // 0x3c16d4: 0x26d4ffff  addiu       $s4, $s6, -0x1
    ctx->pc = 0x3c16d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_3c16d8:
    // 0x3c16d8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c16d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c16dc:
    // 0x3c16dc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c16dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c16e0:
    // 0x3c16e0: 0x40f809  jalr        $v0
label_3c16e4:
    if (ctx->pc == 0x3C16E4u) {
        ctx->pc = 0x3C16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E0u;
        // 0x3c16e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16E8u;
        goto label_3c16e8;
    }
    ctx->pc = 0x3C16E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C16E8u);
        ctx->pc = 0x3C16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E0u;
        // 0x3c16e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C16E0u, 0x3C16E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C16E8u;
label_3c16e8:
    // 0x3c16e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_3c16ec:
    if (ctx->pc == 0x3C16ECu) {
        ctx->pc = 0x3C16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E8u;
        // 0x3c16ec: 0x3c2f021  addu        $fp, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16F0u;
        goto label_3c16f0;
    }
    ctx->pc = 0x3C16E8u;
    {
        const bool branch_taken_0x3c16e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16E8u;
        // 0x3c16ec: 0x3c2f021  addu        $fp, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16e8) {
            ctx->pc = 0x3C16B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c16b0;
        }
    }
    ctx->pc = 0x3C16F0u;
label_3c16f0:
    // 0x3c16f0: 0x2e820040  sltiu       $v0, $s4, 0x40
    ctx->pc = 0x3c16f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_3c16f4:
    // 0x3c16f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3c16f8:
    if (ctx->pc == 0x3C16F8u) {
        ctx->pc = 0x3C16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16F4u;
        // 0x3c16f8: 0x8f85493c  lw          $a1, 0x493C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C16FCu;
        goto label_3c16fc;
    }
    ctx->pc = 0x3C16F4u;
    {
        const bool branch_taken_0x3c16f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C16F4u;
        // 0x3c16f8: 0x8f85493c  lw          $a1, 0x493C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c16f4) {
            ctx->pc = 0x3C1710u;
            goto label_3c1710;
        }
    }
    ctx->pc = 0x3C16FCu;
label_3c16fc:
    // 0x3c16fc: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x3c16fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c1700:
    // 0x3c1700: 0xc0efb38  jal         func_3BECE0
label_3c1704:
    if (ctx->pc == 0x3C1704u) {
        ctx->pc = 0x3C1704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1700u;
        // 0x3c1704: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1708u;
        goto label_3c1708;
    }
    ctx->pc = 0x3C1700u;
    SET_GPR_U32(ctx, 31, 0x3C1708u);
    ctx->pc = 0x3C1704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1700u;
    // 0x3c1704: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECE0u, 0x3C1700u, 0x3C1708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1708u;
label_3c1708:
    // 0x3c1708: 0x1000005b  b           . + 4 + (0x5B << 2)
label_3c170c:
    if (ctx->pc == 0x3C170Cu) {
        ctx->pc = 0x3C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1708u;
        // 0x3c170c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1710u;
        goto label_3c1710;
    }
    ctx->pc = 0x3C1708u;
    {
        const bool branch_taken_0x3c1708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1708u;
        // 0x3c170c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1708) {
            ctx->pc = 0x3C1878u;
            goto label_3c1878;
        }
    }
    ctx->pc = 0x3C1710u;
label_3c1710:
    // 0x3c1710: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1714:
    // 0x3c1714: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1718:
    // 0x3c1718: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c1718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c171c:
    // 0x3c171c: 0x40f809  jalr        $v0
label_3c1720:
    if (ctx->pc == 0x3C1720u) {
        ctx->pc = 0x3C1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C171Cu;
        // 0x3c1720: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1724u;
        goto label_3c1724;
    }
    ctx->pc = 0x3C171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1724u);
        ctx->pc = 0x3C1720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C171Cu;
        // 0x3c1720: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C171Cu, 0x3C1724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1724u;
label_3c1724:
    // 0x3c1724: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c1724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1728:
    // 0x3c1728: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c172c:
    // 0x3c172c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3c172cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c1730:
    // 0x3c1730: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1734:
    // 0x3c1734: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x3c1734u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3c1738:
    // 0x3c1738: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c173c:
    // 0x3c173c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3c173cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c1740:
    // 0x3c1740: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3c1740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3c1744:
    // 0x3c1744: 0x40f809  jalr        $v0
label_3c1748:
    if (ctx->pc == 0x3C1748u) {
        ctx->pc = 0x3C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1744u;
        // 0x3c1748: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C174Cu;
        goto label_3c174c;
    }
    ctx->pc = 0x3C1744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C174Cu);
        ctx->pc = 0x3C1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1744u;
        // 0x3c1748: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1744u, 0x3C174Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C174Cu;
label_3c174c:
    // 0x3c174c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c174cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c1750:
    // 0x3c1750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c1750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c1754:
    // 0x3c1754: 0x60f809  jalr        $v1
label_3c1758:
    if (ctx->pc == 0x3C1758u) {
        ctx->pc = 0x3C1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1754u;
        // 0x3c1758: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C175Cu;
        goto label_3c175c;
    }
    ctx->pc = 0x3C1754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C175Cu);
        ctx->pc = 0x3C1758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1754u;
        // 0x3c1758: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1754u, 0x3C175Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C175Cu;
label_3c175c:
    // 0x3c175c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c175cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1760:
    // 0x3c1760: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x3c1760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_3c1764:
    // 0x3c1764: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x3c1764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_3c1768:
    // 0x3c1768: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3c176c:
    if (ctx->pc == 0x3C176Cu) {
        ctx->pc = 0x3C176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1768u;
        // 0x3c176c: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1770u;
        goto label_3c1770;
    }
    ctx->pc = 0x3C1768u;
    {
        const bool branch_taken_0x3c1768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1768u;
        // 0x3c176c: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1768) {
            ctx->pc = 0x3C1778u;
            goto label_3c1778;
        }
    }
    ctx->pc = 0x3C1770u;
label_3c1770:
    // 0x3c1770: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3c1770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_3c1774:
    // 0x3c1774: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c1774u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c1778:
    // 0x3c1778: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x3c1778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_3c177c:
    // 0x3c177c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3c1780:
    if (ctx->pc == 0x3C1780u) {
        ctx->pc = 0x3C1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C177Cu;
        // 0x3c1780: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1784u;
        goto label_3c1784;
    }
    ctx->pc = 0x3C177Cu;
    {
        const bool branch_taken_0x3c177c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C177Cu;
        // 0x3c1780: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c177c) {
            ctx->pc = 0x3C1788u;
            goto label_3c1788;
        }
    }
    ctx->pc = 0x3C1784u;
label_3c1784:
    // 0x3c1784: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c1784u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c1788:
    // 0x3c1788: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x3c1788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
label_3c178c:
    // 0x3c178c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3c1790:
    if (ctx->pc == 0x3C1790u) {
        ctx->pc = 0x3C1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C178Cu;
        // 0x3c1790: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1794u;
        goto label_3c1794;
    }
    ctx->pc = 0x3C178Cu;
    {
        const bool branch_taken_0x3c178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C178Cu;
        // 0x3c1790: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c178c) {
            ctx->pc = 0x3C1798u;
            goto label_3c1798;
        }
    }
    ctx->pc = 0x3C1794u;
label_3c1794:
    // 0x3c1794: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c1794u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c1798:
    // 0x3c1798: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x3c1798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
label_3c179c:
    // 0x3c179c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3c17a0:
    if (ctx->pc == 0x3C17A0u) {
        ctx->pc = 0x3C17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C179Cu;
        // 0x3c17a0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17A4u;
        goto label_3c17a4;
    }
    ctx->pc = 0x3C179Cu;
    {
        const bool branch_taken_0x3c179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C179Cu;
        // 0x3c17a0: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c179c) {
            ctx->pc = 0x3C17A8u;
            goto label_3c17a8;
        }
    }
    ctx->pc = 0x3C17A4u;
label_3c17a4:
    // 0x3c17a4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x3c17a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_3c17a8:
    // 0x3c17a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c17ac:
    // 0x3c17ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c17acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c17b0:
    // 0x3c17b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c17b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c17b4:
    // 0x3c17b4: 0x40f809  jalr        $v0
label_3c17b8:
    if (ctx->pc == 0x3C17B8u) {
        ctx->pc = 0x3C17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17B4u;
        // 0x3c17b8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17BCu;
        goto label_3c17bc;
    }
    ctx->pc = 0x3C17B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C17BCu);
        ctx->pc = 0x3C17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17B4u;
        // 0x3c17b8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C17B4u, 0x3C17BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C17BCu;
label_3c17bc:
    // 0x3c17bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c17bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c17c0:
    // 0x3c17c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c17c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c17c4:
    // 0x3c17c4: 0xc117104  jal         func_45C410
label_3c17c8:
    if (ctx->pc == 0x3C17C8u) {
        ctx->pc = 0x3C17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17C4u;
        // 0x3c17c8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17CCu;
        goto label_3c17cc;
    }
    ctx->pc = 0x3C17C4u;
    SET_GPR_U32(ctx, 31, 0x3C17CCu);
    ctx->pc = 0x3C17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C17C4u;
    // 0x3c17c8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C17C4u, 0x3C17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C17CCu;
label_3c17cc:
    // 0x3c17cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c17ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c17d0:
    // 0x3c17d0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x3c17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_3c17d4:
    // 0x3c17d4: 0x24a520a8  addiu       $a1, $a1, 0x20A8
    ctx->pc = 0x3c17d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8360));
label_3c17d8:
    // 0x3c17d8: 0xc117104  jal         func_45C410
label_3c17dc:
    if (ctx->pc == 0x3C17DCu) {
        ctx->pc = 0x3C17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17D8u;
        // 0x3c17dc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17E0u;
        goto label_3c17e0;
    }
    ctx->pc = 0x3C17D8u;
    SET_GPR_U32(ctx, 31, 0x3C17E0u);
    ctx->pc = 0x3C17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C17D8u;
    // 0x3c17dc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C17D8u, 0x3C17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C17E0u;
label_3c17e0:
    // 0x3c17e0: 0x8fa50194  lw          $a1, 0x194($sp)
    ctx->pc = 0x3c17e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_3c17e4:
    // 0x3c17e4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x3c17e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3c17e8:
    // 0x3c17e8: 0xc117104  jal         func_45C410
label_3c17ec:
    if (ctx->pc == 0x3C17ECu) {
        ctx->pc = 0x3C17ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C17E8u;
        // 0x3c17ec: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C17F0u;
        goto label_3c17f0;
    }
    ctx->pc = 0x3C17E8u;
    SET_GPR_U32(ctx, 31, 0x3C17F0u);
    ctx->pc = 0x3C17ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C17E8u;
    // 0x3c17ec: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C17E8u, 0x3C17F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C17F0u;
label_3c17f0:
    // 0x3c17f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c17f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c17f4:
    // 0x3c17f4: 0x27b00140  addiu       $s0, $sp, 0x140
    ctx->pc = 0x3c17f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_3c17f8:
    // 0x3c17f8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c17f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c17fc:
    // 0x3c17fc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c17fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1800:
    // 0x3c1800: 0x40f809  jalr        $v0
label_3c1804:
    if (ctx->pc == 0x3C1804u) {
        ctx->pc = 0x3C1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1800u;
        // 0x3c1804: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1808u;
        goto label_3c1808;
    }
    ctx->pc = 0x3C1800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1808u);
        ctx->pc = 0x3C1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1800u;
        // 0x3c1804: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1800u, 0x3C1808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1808u;
label_3c1808:
    // 0x3c1808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c180c:
    // 0x3c180c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3c180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3c1810:
    // 0x3c1810: 0xc117104  jal         func_45C410
label_3c1814:
    if (ctx->pc == 0x3C1814u) {
        ctx->pc = 0x3C1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1810u;
        // 0x3c1814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1818u;
        goto label_3c1818;
    }
    ctx->pc = 0x3C1810u;
    SET_GPR_U32(ctx, 31, 0x3C1818u);
    ctx->pc = 0x3C1814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1810u;
    // 0x3c1814: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3C1810u, 0x3C1818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1818u;
label_3c1818:
    // 0x3c1818: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x3c1818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c181c:
    // 0x3c181c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3c181cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c1820:
    // 0x3c1820: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x3c1820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_3c1824:
    // 0x3c1824: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x3c1824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3c1828:
    // 0x3c1828: 0xafa2017c  sw          $v0, 0x17C($sp)
    ctx->pc = 0x3c1828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
label_3c182c:
    // 0x3c182c: 0x8fa2019c  lw          $v0, 0x19C($sp)
    ctx->pc = 0x3c182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_3c1830:
    // 0x3c1830: 0xafb10178  sw          $s1, 0x178($sp)
    ctx->pc = 0x3c1830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 17));
label_3c1834:
    // 0x3c1834: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x3c1834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
label_3c1838:
    // 0x3c1838: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c183c:
    if (ctx->pc == 0x3C183Cu) {
        ctx->pc = 0x3C183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1838u;
        // 0x3c183c: 0xafa30184  sw          $v1, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1840u;
        goto label_3c1840;
    }
    ctx->pc = 0x3C1838u;
    {
        const bool branch_taken_0x3c1838 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1838u;
        // 0x3c183c: 0xafa30184  sw          $v1, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1838) {
            ctx->pc = 0x3C1858u;
            goto label_3c1858;
        }
    }
    ctx->pc = 0x3C1840u;
label_3c1840:
    // 0x3c1840: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1844:
    // 0x3c1844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1848:
    // 0x3c1848: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c184c:
    // 0x3c184c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c184cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1850:
    // 0x3c1850: 0x60f809  jalr        $v1
label_3c1854:
    if (ctx->pc == 0x3C1854u) {
        ctx->pc = 0x3C1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1850u;
        // 0x3c1854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1858u;
        goto label_3c1858;
    }
    ctx->pc = 0x3C1850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1858u);
        ctx->pc = 0x3C1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1850u;
        // 0x3c1854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1850u, 0x3C1858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1858u;
label_3c1858:
    // 0x3c1858: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x3c1858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_3c185c:
    // 0x3c185c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3c185cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c1860:
    // 0x3c1860: 0x8ee40010  lw          $a0, 0x10($s7)
    ctx->pc = 0x3c1860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
label_3c1864:
    // 0x3c1864: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3c1864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1868:
    // 0x3c1868: 0x8fa60198  lw          $a2, 0x198($sp)
    ctx->pc = 0x3c1868u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_3c186c:
    // 0x3c186c: 0xc0ff7de  jal         func_3FDF78
label_3c1870:
    if (ctx->pc == 0x3C1870u) {
        ctx->pc = 0x3C1870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C186Cu;
        // 0x3c1870: 0x8c670038  lw          $a3, 0x38($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1874u;
        goto label_3c1874;
    }
    ctx->pc = 0x3C186Cu;
    SET_GPR_U32(ctx, 31, 0x3C1874u);
    ctx->pc = 0x3C1870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C186Cu;
    // 0x3c1870: 0x8c670038  lw          $a3, 0x38($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDF78u, 0x3C186Cu, 0x3C1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1874u;
label_3c1874:
    // 0x3c1874: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x3c1874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_3c1878:
    // 0x3c1878: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x3c1878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_3c187c:
    // 0x3c187c: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x3c187cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_3c1880:
    // 0x3c1880: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x3c1880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_3c1884:
    // 0x3c1884: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x3c1884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_3c1888:
    // 0x3c1888: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x3c1888u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_3c188c:
    // 0x3c188c: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x3c188cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_3c1890:
    // 0x3c1890: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x3c1890u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_3c1894:
    // 0x3c1894: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x3c1894u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_3c1898:
    // 0x3c1898: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x3c1898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_3c189c:
    // 0x3c189c: 0x3e00008  jr          $ra
label_3c18a0:
    if (ctx->pc == 0x3C18A0u) {
        ctx->pc = 0x3C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C189Cu;
        // 0x3c18a0: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C18A4u;
        goto label_3c18a4;
    }
    ctx->pc = 0x3C189Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C189Cu;
        // 0x3c18a0: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C189Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C18A4u;
label_3c18a4:
    // 0x3c18a4: 0x0  nop
    ctx->pc = 0x3c18a4u;
    // NOP
label_3c18a8:
    // 0x3c18a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c18a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c18ac:
    // 0x3c18ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c18acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c18b0:
    // 0x3c18b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c18b4:
    // 0x3c18b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c18b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c18b8:
    // 0x3c18b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c18b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c18bc:
    // 0x3c18bc: 0xc115d5a  jal         func_457568
label_3c18c0:
    if (ctx->pc == 0x3C18C0u) {
        ctx->pc = 0x3C18C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C18BCu;
        // 0x3c18c0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C18C4u;
        goto label_3c18c4;
    }
    ctx->pc = 0x3C18BCu;
    SET_GPR_U32(ctx, 31, 0x3C18C4u);
    ctx->pc = 0x3C18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C18BCu;
    // 0x3c18c0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C18BCu, 0x3C18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C18C4u;
label_3c18c4:
    // 0x3c18c4: 0x2402044e  addiu       $v0, $zero, 0x44E
    ctx->pc = 0x3c18c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
label_3c18c8:
    // 0x3c18c8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c18cc:
    // 0x3c18cc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3c18ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_3c18d0:
    // 0x3c18d0: 0xc0efb34  jal         func_3BECD0
label_3c18d4:
    if (ctx->pc == 0x3C18D4u) {
        ctx->pc = 0x3C18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C18D0u;
        // 0x3c18d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C18D8u;
        goto label_3c18d8;
    }
    ctx->pc = 0x3C18D0u;
    SET_GPR_U32(ctx, 31, 0x3C18D8u);
    ctx->pc = 0x3C18D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C18D0u;
    // 0x3c18d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3C18D0u, 0x3C18D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C18D8u;
label_3c18d8:
    // 0x3c18d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c18d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c18dc:
    // 0x3c18dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c18dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c18e0:
    // 0x3c18e0: 0x3e00008  jr          $ra
label_3c18e4:
    if (ctx->pc == 0x3C18E4u) {
        ctx->pc = 0x3C18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C18E0u;
        // 0x3c18e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C18E8u;
        goto label_3c18e8;
    }
    ctx->pc = 0x3C18E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C18E0u;
        // 0x3c18e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C18E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C18E8u;
label_3c18e8:
    // 0x3c18e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c18e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c18ec:
    // 0x3c18ec: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c18ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c18f0:
    // 0x3c18f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c18f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c18f4:
    // 0x3c18f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c18f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c18f8:
    // 0x3c18f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c18f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c18fc:
    // 0x3c18fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c18fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1900:
    // 0x3c1900: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1904:
    // 0x3c1904: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1908:
    // 0x3c1908: 0x40f809  jalr        $v0
label_3c190c:
    if (ctx->pc == 0x3C190Cu) {
        ctx->pc = 0x3C190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1908u;
        // 0x3c190c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1910u;
        goto label_3c1910;
    }
    ctx->pc = 0x3C1908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1910u);
        ctx->pc = 0x3C190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1908u;
        // 0x3c190c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1908u, 0x3C1910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1910u;
label_3c1910:
    // 0x3c1910: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x3c1910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1914:
    // 0x3c1914: 0xc0ff85a  jal         func_3FE168
label_3c1918:
    if (ctx->pc == 0x3C1918u) {
        ctx->pc = 0x3C1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1914u;
        // 0x3c1918: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C191Cu;
        goto label_3c191c;
    }
    ctx->pc = 0x3C1914u;
    SET_GPR_U32(ctx, 31, 0x3C191Cu);
    ctx->pc = 0x3C1918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1914u;
    // 0x3c1918: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE168u, 0x3C1914u, 0x3C191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C191Cu;
label_3c191c:
    // 0x3c191c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c191cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1920:
    // 0x3c1920: 0x18c00015  blez        $a2, . + 4 + (0x15 << 2)
label_3c1924:
    if (ctx->pc == 0x3C1924u) {
        ctx->pc = 0x3C1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1920u;
        // 0x3c1924: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1928u;
        goto label_3c1928;
    }
    ctx->pc = 0x3C1920u;
    {
        const bool branch_taken_0x3c1920 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3C1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1920u;
        // 0x3c1924: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1920) {
            ctx->pc = 0x3C1978u;
            goto label_3c1978;
        }
    }
    ctx->pc = 0x3C1928u;
label_3c1928:
    // 0x3c1928: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c1928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c192c:
    // 0x3c192c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3c192cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c1930:
    // 0x3c1930: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x3c1930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3c1934:
    // 0x3c1934: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x3c1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c1938:
    // 0x3c1938: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x3c1938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3c193c:
    // 0x3c193c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x3c193cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_3c1940:
    // 0x3c1940: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3c1940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_3c1944:
    // 0x3c1944: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x3c1944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_3c1948:
    // 0x3c1948: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3c194c:
    if (ctx->pc == 0x3C194Cu) {
        ctx->pc = 0x3C194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1948u;
        // 0x3c194c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1950u;
        goto label_3c1950;
    }
    ctx->pc = 0x3C1948u;
    {
        const bool branch_taken_0x3c1948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1948) {
            ctx->pc = 0x3C194Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1948u;
            // 0x3c194c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1950u;
            goto label_3c1950;
        }
    }
    ctx->pc = 0x3C1950u;
label_3c1950:
    // 0x3c1950: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x3c1950u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_3c1954:
    // 0x3c1954: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3c1954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c1958:
    // 0x3c1958: 0x2812  mflo        $a1
    ctx->pc = 0x3c1958u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_3c195c:
    // 0x3c195c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c1960:
    if (ctx->pc == 0x3C1960u) {
        ctx->pc = 0x3C1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C195Cu;
        // 0x3c1960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1964u;
        goto label_3c1964;
    }
    ctx->pc = 0x3C195Cu;
    {
        const bool branch_taken_0x3c195c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C195Cu;
        // 0x3c1960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c195c) {
            ctx->pc = 0x3C197Cu;
            goto label_3c197c;
        }
    }
    ctx->pc = 0x3C1964u;
label_3c1964:
    // 0x3c1964: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1968:
    // 0x3c1968: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c196c:
    // 0x3c196c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c196cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1970:
    // 0x3c1970: 0x60f809  jalr        $v1
label_3c1974:
    if (ctx->pc == 0x3C1974u) {
        ctx->pc = 0x3C1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1970u;
        // 0x3c1974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1978u;
        goto label_3c1978;
    }
    ctx->pc = 0x3C1970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1978u);
        ctx->pc = 0x3C1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1970u;
        // 0x3c1974: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1970u, 0x3C1978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1978u;
label_3c1978:
    // 0x3c1978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c1978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c197c:
    // 0x3c197c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c197cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1980:
    // 0x3c1980: 0x3e00008  jr          $ra
label_3c1984:
    if (ctx->pc == 0x3C1984u) {
        ctx->pc = 0x3C1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1980u;
        // 0x3c1984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1988u;
        goto label_3c1988;
    }
    ctx->pc = 0x3C1980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1980u;
        // 0x3c1984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1988u;
label_3c1988:
    // 0x3c1988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c198c:
    // 0x3c198c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c198cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1990:
    // 0x3c1990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1994:
    // 0x3c1994: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1998:
    // 0x3c1998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c199c:
    // 0x3c199c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c199cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c19a0:
    // 0x3c19a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c19a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c19a4:
    // 0x3c19a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c19a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c19a8:
    // 0x3c19a8: 0x24422760  addiu       $v0, $v0, 0x2760
    ctx->pc = 0x3c19a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10080));
label_3c19ac:
    // 0x3c19ac: 0x24632790  addiu       $v1, $v1, 0x2790
    ctx->pc = 0x3c19acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10128));
label_3c19b0:
    // 0x3c19b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3c19b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3c19b4:
    // 0x3c19b4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3c19b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3c19b8:
    // 0x3c19b8: 0xc0efbb6  jal         func_3BEED8
label_3c19bc:
    if (ctx->pc == 0x3C19BCu) {
        ctx->pc = 0x3C19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19B8u;
        // 0x3c19bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C19C0u;
        goto label_3c19c0;
    }
    ctx->pc = 0x3C19B8u;
    SET_GPR_U32(ctx, 31, 0x3C19C0u);
    ctx->pc = 0x3C19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C19B8u;
    // 0x3c19bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C19B8u, 0x3C19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C19C0u;
label_3c19c0:
    // 0x3c19c0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c19c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c19c4:
    // 0x3c19c4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c19c8:
    if (ctx->pc == 0x3C19C8u) {
        ctx->pc = 0x3C19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19C4u;
        // 0x3c19c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C19CCu;
        goto label_3c19cc;
    }
    ctx->pc = 0x3C19C4u;
    {
        const bool branch_taken_0x3c19c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19C4u;
        // 0x3c19c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c19c4) {
            ctx->pc = 0x3C19D8u;
            goto label_3c19d8;
        }
    }
    ctx->pc = 0x3C19CCu;
label_3c19cc:
    // 0x3c19cc: 0xc115cfa  jal         func_4573E8
label_3c19d0:
    if (ctx->pc == 0x3C19D0u) {
        ctx->pc = 0x3C19D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19CCu;
        // 0x3c19d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C19D4u;
        goto label_3c19d4;
    }
    ctx->pc = 0x3C19CCu;
    SET_GPR_U32(ctx, 31, 0x3C19D4u);
    ctx->pc = 0x3C19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C19CCu;
    // 0x3c19d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C19CCu, 0x3C19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C19D4u;
label_3c19d4:
    // 0x3c19d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c19d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c19d8:
    // 0x3c19d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c19d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c19dc:
    // 0x3c19dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c19dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c19e0:
    // 0x3c19e0: 0x3e00008  jr          $ra
label_3c19e4:
    if (ctx->pc == 0x3C19E4u) {
        ctx->pc = 0x3C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19E0u;
        // 0x3c19e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C19E8u;
        goto label_3c19e8;
    }
    ctx->pc = 0x3C19E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19E0u;
        // 0x3c19e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C19E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C19E8u;
label_3c19e8:
    // 0x3c19e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c19e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c19ec:
    // 0x3c19ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c19ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c19f0:
    // 0x3c19f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c19f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c19f4:
    // 0x3c19f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c19f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c19f8:
    // 0x3c19f8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c19f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c19fc:
    // 0x3c19fc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c1a00:
    if (ctx->pc == 0x3C1A00u) {
        ctx->pc = 0x3C1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19FCu;
        // 0x3c1a00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A04u;
        goto label_3c1a04;
    }
    ctx->pc = 0x3C19FCu;
    {
        const bool branch_taken_0x3c19fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19FCu;
        // 0x3c1a00: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c19fc) {
            ctx->pc = 0x3C1A1Cu;
            goto label_3c1a1c;
        }
    }
    ctx->pc = 0x3C1A04u;
label_3c1a04:
    // 0x3c1a04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1a08:
    // 0x3c1a08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1a08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1a0c:
    // 0x3c1a0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1a10:
    // 0x3c1a10: 0x60f809  jalr        $v1
label_3c1a14:
    if (ctx->pc == 0x3C1A14u) {
        ctx->pc = 0x3C1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A10u;
        // 0x3c1a14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A18u;
        goto label_3c1a18;
    }
    ctx->pc = 0x3C1A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1A18u);
        ctx->pc = 0x3C1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A10u;
        // 0x3c1a14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A10u, 0x3C1A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1A18u;
label_3c1a18:
    // 0x3c1a18: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1a1c:
    // 0x3c1a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c1a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1a20:
    // 0x3c1a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1a24:
    // 0x3c1a24: 0x3e00008  jr          $ra
label_3c1a28:
    if (ctx->pc == 0x3C1A28u) {
        ctx->pc = 0x3C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A24u;
        // 0x3c1a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A2Cu;
        goto label_3c1a2c;
    }
    ctx->pc = 0x3C1A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A24u;
        // 0x3c1a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1A2Cu;
label_3c1a2c:
    // 0x3c1a2c: 0x0  nop
    ctx->pc = 0x3c1a2cu;
    // NOP
label_3c1a30:
    // 0x3c1a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c1a34:
    // 0x3c1a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1a38:
    // 0x3c1a38: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x3c1a38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1a3c:
    // 0x3c1a3c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c1a40:
    if (ctx->pc == 0x3C1A40u) {
        ctx->pc = 0x3C1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A3Cu;
        // 0x3c1a40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A44u;
        goto label_3c1a44;
    }
    ctx->pc = 0x3C1A3Cu;
    {
        const bool branch_taken_0x3c1a3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A3Cu;
        // 0x3c1a40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a3c) {
            ctx->pc = 0x3C1A58u;
            goto label_3c1a58;
        }
    }
    ctx->pc = 0x3C1A44u;
label_3c1a44:
    // 0x3c1a44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1a48:
    // 0x3c1a48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1a4c:
    // 0x3c1a4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1a50:
    // 0x3c1a50: 0x60f809  jalr        $v1
label_3c1a54:
    if (ctx->pc == 0x3C1A54u) {
        ctx->pc = 0x3C1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A50u;
        // 0x3c1a54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A58u;
        goto label_3c1a58;
    }
    ctx->pc = 0x3C1A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1A58u);
        ctx->pc = 0x3C1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A50u;
        // 0x3c1a54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A50u, 0x3C1A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1A58u;
label_3c1a58:
    // 0x3c1a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1a5c:
    // 0x3c1a5c: 0x3e00008  jr          $ra
label_3c1a60:
    if (ctx->pc == 0x3C1A60u) {
        ctx->pc = 0x3C1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A5Cu;
        // 0x3c1a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A64u;
        goto label_3c1a64;
    }
    ctx->pc = 0x3C1A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A5Cu;
        // 0x3c1a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1A64u;
label_3c1a64:
    // 0x3c1a64: 0x0  nop
    ctx->pc = 0x3c1a64u;
    // NOP
label_3c1a68:
    // 0x3c1a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c1a6c:
    // 0x3c1a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1a70:
    // 0x3c1a70: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3c1a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1a74:
    // 0x3c1a74: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_3c1a78:
    if (ctx->pc == 0x3C1A78u) {
        ctx->pc = 0x3C1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A74u;
        // 0x3c1a78: 0x28c20009  slti        $v0, $a2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A7Cu;
        goto label_3c1a7c;
    }
    ctx->pc = 0x3C1A74u;
    {
        const bool branch_taken_0x3c1a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A74u;
        // 0x3c1a78: 0x28c20009  slti        $v0, $a2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a74) {
            ctx->pc = 0x3C1B08u;
            goto label_3c1b08;
        }
    }
    ctx->pc = 0x3C1A7Cu;
label_3c1a7c:
    // 0x3c1a7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c1a80:
    if (ctx->pc == 0x3C1A80u) {
        ctx->pc = 0x3C1A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A7Cu;
        // 0x3c1a80: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A84u;
        goto label_3c1a84;
    }
    ctx->pc = 0x3C1A7Cu;
    {
        const bool branch_taken_0x3c1a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A7Cu;
        // 0x3c1a80: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a7c) {
            ctx->pc = 0x3C1A94u;
            goto label_3c1a94;
        }
    }
    ctx->pc = 0x3C1A84u;
label_3c1a84:
    // 0x3c1a84: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_3c1a88:
    if (ctx->pc == 0x3C1A88u) {
        ctx->pc = 0x3C1A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A84u;
        // 0x3c1a88: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A8Cu;
        goto label_3c1a8c;
    }
    ctx->pc = 0x3C1A84u;
    {
        const bool branch_taken_0x3c1a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c1a84) {
            ctx->pc = 0x3C1A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1A84u;
            // 0x3c1a88: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1AECu;
            goto label_3c1aec;
        }
    }
    ctx->pc = 0x3C1A8Cu;
label_3c1a8c:
    // 0x3c1a8c: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c1a90:
    if (ctx->pc == 0x3C1A90u) {
        ctx->pc = 0x3C1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A8Cu;
        // 0x3c1a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A94u;
        goto label_3c1a94;
    }
    ctx->pc = 0x3C1A8Cu;
    {
        const bool branch_taken_0x3c1a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A8Cu;
        // 0x3c1a90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a8c) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1A94u;
label_3c1a94:
    // 0x3c1a94: 0x28c20066  slti        $v0, $a2, 0x66
    ctx->pc = 0x3c1a94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)102) ? 1 : 0);
label_3c1a98:
    // 0x3c1a98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c1a9c:
    if (ctx->pc == 0x3C1A9Cu) {
        ctx->pc = 0x3C1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A98u;
        // 0x3c1a9c: 0x28c20064  slti        $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AA0u;
        goto label_3c1aa0;
    }
    ctx->pc = 0x3C1A98u;
    {
        const bool branch_taken_0x3c1a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A98u;
        // 0x3c1a9c: 0x28c20064  slti        $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a98) {
            ctx->pc = 0x3C1AB8u;
            goto label_3c1ab8;
        }
    }
    ctx->pc = 0x3C1AA0u;
label_3c1aa0:
    // 0x3c1aa0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3c1aa4:
    if (ctx->pc == 0x3C1AA4u) {
        ctx->pc = 0x3C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA0u;
        // 0x3c1aa4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AA8u;
        goto label_3c1aa8;
    }
    ctx->pc = 0x3C1AA0u;
    {
        const bool branch_taken_0x3c1aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA0u;
        // 0x3c1aa4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1aa0) {
            ctx->pc = 0x3C1AECu;
            goto label_3c1aec;
        }
    }
    ctx->pc = 0x3C1AA8u;
label_3c1aa8:
    // 0x3c1aa8: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_3c1aac:
    if (ctx->pc == 0x3C1AACu) {
        ctx->pc = 0x3C1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA8u;
        // 0x3c1aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AB0u;
        goto label_3c1ab0;
    }
    ctx->pc = 0x3C1AA8u;
    {
        const bool branch_taken_0x3c1aa8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AA8u;
        // 0x3c1aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1aa8) {
            ctx->pc = 0x3C1AD4u;
            goto label_3c1ad4;
        }
    }
    ctx->pc = 0x3C1AB0u;
label_3c1ab0:
    // 0x3c1ab0: 0x10000010  b           . + 4 + (0x10 << 2)
label_3c1ab4:
    if (ctx->pc == 0x3C1AB4u) {
        ctx->pc = 0x3C1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AB0u;
        // 0x3c1ab4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AB8u;
        goto label_3c1ab8;
    }
    ctx->pc = 0x3C1AB0u;
    {
        const bool branch_taken_0x3c1ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AB0u;
        // 0x3c1ab4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ab0) {
            ctx->pc = 0x3C1AF4u;
            goto label_3c1af4;
        }
    }
    ctx->pc = 0x3C1AB8u;
label_3c1ab8:
    // 0x3c1ab8: 0x2402044b  addiu       $v0, $zero, 0x44B
    ctx->pc = 0x3c1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1099));
label_3c1abc:
    // 0x3c1abc: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
label_3c1ac0:
    if (ctx->pc == 0x3C1AC0u) {
        ctx->pc = 0x3C1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ABCu;
        // 0x3c1ac0: 0x2402044c  addiu       $v0, $zero, 0x44C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AC4u;
        goto label_3c1ac4;
    }
    ctx->pc = 0x3C1ABCu;
    {
        const bool branch_taken_0x3c1abc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ABCu;
        // 0x3c1ac0: 0x2402044c  addiu       $v0, $zero, 0x44C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1abc) {
            ctx->pc = 0x3C1ADCu;
            goto label_3c1adc;
        }
    }
    ctx->pc = 0x3C1AC4u;
label_3c1ac4:
    // 0x3c1ac4: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
label_3c1ac8:
    if (ctx->pc == 0x3C1AC8u) {
        ctx->pc = 0x3C1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AC4u;
        // 0x3c1ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1ACCu;
        goto label_3c1acc;
    }
    ctx->pc = 0x3C1AC4u;
    {
        const bool branch_taken_0x3c1ac4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AC4u;
        // 0x3c1ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ac4) {
            ctx->pc = 0x3C1AE4u;
            goto label_3c1ae4;
        }
    }
    ctx->pc = 0x3C1ACCu;
label_3c1acc:
    // 0x3c1acc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3c1ad0:
    if (ctx->pc == 0x3C1AD0u) {
        ctx->pc = 0x3C1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ACCu;
        // 0x3c1ad0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AD4u;
        goto label_3c1ad4;
    }
    ctx->pc = 0x3C1ACCu;
    {
        const bool branch_taken_0x3c1acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ACCu;
        // 0x3c1ad0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1acc) {
            ctx->pc = 0x3C1AF4u;
            goto label_3c1af4;
        }
    }
    ctx->pc = 0x3C1AD4u;
label_3c1ad4:
    // 0x3c1ad4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3c1ad8:
    if (ctx->pc == 0x3C1AD8u) {
        ctx->pc = 0x3C1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AD4u;
        // 0x3c1ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1ADCu;
        goto label_3c1adc;
    }
    ctx->pc = 0x3C1AD4u;
    {
        const bool branch_taken_0x3c1ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AD4u;
        // 0x3c1ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ad4) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1ADCu;
label_3c1adc:
    // 0x3c1adc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c1ae0:
    if (ctx->pc == 0x3C1AE0u) {
        ctx->pc = 0x3C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ADCu;
        // 0x3c1ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AE4u;
        goto label_3c1ae4;
    }
    ctx->pc = 0x3C1ADCu;
    {
        const bool branch_taken_0x3c1adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1ADCu;
        // 0x3c1ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1adc) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1AE4u;
label_3c1ae4:
    // 0x3c1ae4: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c1ae8:
    if (ctx->pc == 0x3C1AE8u) {
        ctx->pc = 0x3C1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AE4u;
        // 0x3c1ae8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1AECu;
        goto label_3c1aec;
    }
    ctx->pc = 0x3C1AE4u;
    {
        const bool branch_taken_0x3c1ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1AE4u;
        // 0x3c1ae8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1ae4) {
            ctx->pc = 0x3C1AF0u;
            goto label_3c1af0;
        }
    }
    ctx->pc = 0x3C1AECu;
label_3c1aec:
    // 0x3c1aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1af0:
    // 0x3c1af0: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x3c1af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1af4:
    // 0x3c1af4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1af8:
    // 0x3c1af8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1af8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1afc:
    // 0x3c1afc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1b00:
    // 0x3c1b00: 0x60f809  jalr        $v1
label_3c1b04:
    if (ctx->pc == 0x3C1B04u) {
        ctx->pc = 0x3C1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B00u;
        // 0x3c1b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B08u;
        goto label_3c1b08;
    }
    ctx->pc = 0x3C1B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1B08u);
        ctx->pc = 0x3C1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B00u;
        // 0x3c1b04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1B00u, 0x3C1B08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1B08u;
label_3c1b08:
    // 0x3c1b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1b0c:
    // 0x3c1b0c: 0x3e00008  jr          $ra
label_3c1b10:
    if (ctx->pc == 0x3C1B10u) {
        ctx->pc = 0x3C1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B0Cu;
        // 0x3c1b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B14u;
        goto label_3c1b14;
    }
    ctx->pc = 0x3C1B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B0Cu;
        // 0x3c1b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1B14u;
label_3c1b14:
    // 0x3c1b14: 0x0  nop
    ctx->pc = 0x3c1b14u;
    // NOP
label_3c1b18:
    // 0x3c1b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1b1c:
    // 0x3c1b1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1b20:
    // 0x3c1b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1b24:
    // 0x3c1b24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1b28:
    // 0x3c1b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1b2c:
    // 0x3c1b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1b30:
    // 0x3c1b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1b34:
    // 0x3c1b34: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x3c1b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
label_3c1b38:
    // 0x3c1b38: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x3c1b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
label_3c1b3c:
    // 0x3c1b3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1b40:
    // 0x3c1b40: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c1b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1b44:
    // 0x3c1b44: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1b48:
    // 0x3c1b48: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c1b4c:
    if (ctx->pc == 0x3C1B4Cu) {
        ctx->pc = 0x3C1B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B48u;
        // 0x3c1b4c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B50u;
        goto label_3c1b50;
    }
    ctx->pc = 0x3C1B48u;
    {
        const bool branch_taken_0x3c1b48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B48u;
        // 0x3c1b4c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1b48) {
            ctx->pc = 0x3C1B74u;
            goto label_3c1b74;
        }
    }
    ctx->pc = 0x3C1B50u;
label_3c1b50:
    // 0x3c1b50: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c1b54:
    // 0x3c1b54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1b58:
    // 0x3c1b58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1b5c:
    // 0x3c1b5c: 0x60f809  jalr        $v1
label_3c1b60:
    if (ctx->pc == 0x3C1B60u) {
        ctx->pc = 0x3C1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B5Cu;
        // 0x3c1b60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B64u;
        goto label_3c1b64;
    }
    ctx->pc = 0x3C1B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1B64u);
        ctx->pc = 0x3C1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B5Cu;
        // 0x3c1b60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1B5Cu, 0x3C1B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1B64u;
label_3c1b64:
    // 0x3c1b64: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1b68:
    // 0x3c1b68: 0xc115d5a  jal         func_457568
label_3c1b6c:
    if (ctx->pc == 0x3C1B6Cu) {
        ctx->pc = 0x3C1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B68u;
        // 0x3c1b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B70u;
        goto label_3c1b70;
    }
    ctx->pc = 0x3C1B68u;
    SET_GPR_U32(ctx, 31, 0x3C1B70u);
    ctx->pc = 0x3C1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1B68u;
    // 0x3c1b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1B68u, 0x3C1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1B70u;
label_3c1b70:
    // 0x3c1b70: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1b74:
    // 0x3c1b74: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1b78:
    // 0x3c1b78: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1b7c:
    if (ctx->pc == 0x3C1B7Cu) {
        ctx->pc = 0x3C1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B78u;
        // 0x3c1b7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B80u;
        goto label_3c1b80;
    }
    ctx->pc = 0x3C1B78u;
    {
        const bool branch_taken_0x3c1b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1b78) {
            ctx->pc = 0x3C1B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1B78u;
            // 0x3c1b7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1B8Cu;
            goto label_3c1b8c;
        }
    }
    ctx->pc = 0x3C1B80u;
label_3c1b80:
    // 0x3c1b80: 0xc115d3c  jal         func_4574F0
label_3c1b84:
    if (ctx->pc == 0x3C1B84u) {
        ctx->pc = 0x3C1B88u;
        goto label_3c1b88;
    }
    ctx->pc = 0x3C1B80u;
    SET_GPR_U32(ctx, 31, 0x3C1B88u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1B80u, 0x3C1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1B88u;
label_3c1b88:
    // 0x3c1b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1b8c:
    // 0x3c1b8c: 0xc0efbb6  jal         func_3BEED8
label_3c1b90:
    if (ctx->pc == 0x3C1B90u) {
        ctx->pc = 0x3C1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B8Cu;
        // 0x3c1b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B94u;
        goto label_3c1b94;
    }
    ctx->pc = 0x3C1B8Cu;
    SET_GPR_U32(ctx, 31, 0x3C1B94u);
    ctx->pc = 0x3C1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1B8Cu;
    // 0x3c1b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1B8Cu, 0x3C1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1B94u;
label_3c1b94:
    // 0x3c1b94: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c1b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c1b98:
    // 0x3c1b98: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c1b9c:
    if (ctx->pc == 0x3C1B9Cu) {
        ctx->pc = 0x3C1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B98u;
        // 0x3c1b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BA0u;
        goto label_3c1ba0;
    }
    ctx->pc = 0x3C1B98u;
    {
        const bool branch_taken_0x3c1b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1b98) {
            ctx->pc = 0x3C1B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1B98u;
            // 0x3c1b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1BACu;
            goto label_3c1bac;
        }
    }
    ctx->pc = 0x3C1BA0u;
label_3c1ba0:
    // 0x3c1ba0: 0xc115cfa  jal         func_4573E8
label_3c1ba4:
    if (ctx->pc == 0x3C1BA4u) {
        ctx->pc = 0x3C1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BA0u;
        // 0x3c1ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BA8u;
        goto label_3c1ba8;
    }
    ctx->pc = 0x3C1BA0u;
    SET_GPR_U32(ctx, 31, 0x3C1BA8u);
    ctx->pc = 0x3C1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1BA0u;
    // 0x3c1ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1BA0u, 0x3C1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1BA8u;
label_3c1ba8:
    // 0x3c1ba8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1bac:
    // 0x3c1bac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1bb0:
    // 0x3c1bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1bb4:
    // 0x3c1bb4: 0x3e00008  jr          $ra
label_3c1bb8:
    if (ctx->pc == 0x3C1BB8u) {
        ctx->pc = 0x3C1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BB4u;
        // 0x3c1bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BBCu;
        goto label_3c1bbc;
    }
    ctx->pc = 0x3C1BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BB4u;
        // 0x3c1bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1BBCu;
label_3c1bbc:
    // 0x3c1bbc: 0x0  nop
    ctx->pc = 0x3c1bbcu;
    // NOP
label_3c1bc0:
    // 0x3c1bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1bc4:
    // 0x3c1bc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1bc8:
    // 0x3c1bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1bcc:
    // 0x3c1bcc: 0x24422928  addiu       $v0, $v0, 0x2928
    ctx->pc = 0x3c1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10536));
label_3c1bd0:
    // 0x3c1bd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1bd4:
    // 0x3c1bd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c1bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1bd8:
    // 0x3c1bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1bdc:
    // 0x3c1bdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c1bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1be0:
    // 0x3c1be0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c1be0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c1be4:
    // 0x3c1be4: 0xc115cda  jal         func_457368
label_3c1be8:
    if (ctx->pc == 0x3C1BE8u) {
        ctx->pc = 0x3C1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BE4u;
        // 0x3c1be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BECu;
        goto label_3c1bec;
    }
    ctx->pc = 0x3C1BE4u;
    SET_GPR_U32(ctx, 31, 0x3C1BECu);
    ctx->pc = 0x3C1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1BE4u;
    // 0x3c1be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C1BE4u, 0x3C1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1BECu;
label_3c1bec:
    // 0x3c1bec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c1becu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c1bf0:
    // 0x3c1bf0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c1bf4:
    if (ctx->pc == 0x3C1BF4u) {
        ctx->pc = 0x3C1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BF0u;
        // 0x3c1bf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BF8u;
        goto label_3c1bf8;
    }
    ctx->pc = 0x3C1BF0u;
    {
        const bool branch_taken_0x3c1bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BF0u;
        // 0x3c1bf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1bf0) {
            ctx->pc = 0x3C1C04u;
            goto label_3c1c04;
        }
    }
    ctx->pc = 0x3C1BF8u;
label_3c1bf8:
    // 0x3c1bf8: 0xc115cfa  jal         func_4573E8
label_3c1bfc:
    if (ctx->pc == 0x3C1BFCu) {
        ctx->pc = 0x3C1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BF8u;
        // 0x3c1bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C00u;
        goto label_3c1c00;
    }
    ctx->pc = 0x3C1BF8u;
    SET_GPR_U32(ctx, 31, 0x3C1C00u);
    ctx->pc = 0x3C1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1BF8u;
    // 0x3c1bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1BF8u, 0x3C1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1C00u;
label_3c1c00:
    // 0x3c1c00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1c04:
    // 0x3c1c04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1c08:
    // 0x3c1c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1c0c:
    // 0x3c1c0c: 0x3e00008  jr          $ra
label_3c1c10:
    if (ctx->pc == 0x3C1C10u) {
        ctx->pc = 0x3C1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C0Cu;
        // 0x3c1c10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C14u;
        goto label_3c1c14;
    }
    ctx->pc = 0x3C1C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C0Cu;
        // 0x3c1c10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1C14u;
label_3c1c14:
    // 0x3c1c14: 0x0  nop
    ctx->pc = 0x3c1c14u;
    // NOP
label_3c1c18:
    // 0x3c1c18: 0x3e00008  jr          $ra
label_3c1c1c:
    if (ctx->pc == 0x3C1C1Cu) {
        ctx->pc = 0x3C1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C18u;
        // 0x3c1c1c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C20u;
        goto label_3c1c20;
    }
    ctx->pc = 0x3C1C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C18u;
        // 0x3c1c1c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1C20u;
label_3c1c20:
    // 0x3c1c20: 0x3e00008  jr          $ra
label_3c1c24:
    if (ctx->pc == 0x3C1C24u) {
        ctx->pc = 0x3C1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C20u;
        // 0x3c1c24: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C28u;
        goto label_3c1c28;
    }
    ctx->pc = 0x3C1C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C20u;
        // 0x3c1c24: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1C28u;
label_3c1c28:
    // 0x3c1c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1c2c:
    // 0x3c1c2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1c30:
    // 0x3c1c30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1c34:
    // 0x3c1c34: 0x24422ab8  addiu       $v0, $v0, 0x2AB8
    ctx->pc = 0x3c1c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10936));
label_3c1c38:
    // 0x3c1c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1c3c:
    // 0x3c1c3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c1c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1c40:
    // 0x3c1c40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1c44:
    // 0x3c1c44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c1c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1c48:
    // 0x3c1c48: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c1c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c1c4c:
    // 0x3c1c4c: 0xc115cda  jal         func_457368
label_3c1c50:
    if (ctx->pc == 0x3C1C50u) {
        ctx->pc = 0x3C1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C4Cu;
        // 0x3c1c50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C54u;
        goto label_3c1c54;
    }
    ctx->pc = 0x3C1C4Cu;
    SET_GPR_U32(ctx, 31, 0x3C1C54u);
    ctx->pc = 0x3C1C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1C4Cu;
    // 0x3c1c50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C1C4Cu, 0x3C1C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1C54u;
label_3c1c54:
    // 0x3c1c54: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c1c54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c1c58:
    // 0x3c1c58: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c1c5c:
    if (ctx->pc == 0x3C1C5Cu) {
        ctx->pc = 0x3C1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C58u;
        // 0x3c1c5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C60u;
        goto label_3c1c60;
    }
    ctx->pc = 0x3C1C58u;
    {
        const bool branch_taken_0x3c1c58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C58u;
        // 0x3c1c5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1c58) {
            ctx->pc = 0x3C1C6Cu;
            goto label_3c1c6c;
        }
    }
    ctx->pc = 0x3C1C60u;
label_3c1c60:
    // 0x3c1c60: 0xc115cfa  jal         func_4573E8
label_3c1c64:
    if (ctx->pc == 0x3C1C64u) {
        ctx->pc = 0x3C1C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C60u;
        // 0x3c1c64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C68u;
        goto label_3c1c68;
    }
    ctx->pc = 0x3C1C60u;
    SET_GPR_U32(ctx, 31, 0x3C1C68u);
    ctx->pc = 0x3C1C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1C60u;
    // 0x3c1c64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1C60u, 0x3C1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1C68u;
label_3c1c68:
    // 0x3c1c68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1c6c:
    // 0x3c1c6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1c6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1c70:
    // 0x3c1c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1c74:
    // 0x3c1c74: 0x3e00008  jr          $ra
label_3c1c78:
    if (ctx->pc == 0x3C1C78u) {
        ctx->pc = 0x3C1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C74u;
        // 0x3c1c78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1C7Cu;
        goto label_3c1c7c;
    }
    ctx->pc = 0x3C1C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1C74u;
        // 0x3c1c78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1C7Cu;
label_3c1c7c:
    // 0x3c1c7c: 0x0  nop
    ctx->pc = 0x3c1c7cu;
    // NOP
label_3c1c80:
    // 0x3c1c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1c84:
    // 0x3c1c84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1c88:
    // 0x3c1c88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1c8c:
    // 0x3c1c8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1c90:
    // 0x3c1c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1c94:
    // 0x3c1c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1c98:
    // 0x3c1c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1c9c:
    // 0x3c1c9c: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x3c1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
label_3c1ca0:
    // 0x3c1ca0: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x3c1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
label_3c1ca4:
    // 0x3c1ca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ca8:
    // 0x3c1ca8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c1ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1cac:
    // 0x3c1cac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1cb0:
    // 0x3c1cb0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c1cb4:
    if (ctx->pc == 0x3C1CB4u) {
        ctx->pc = 0x3C1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CB0u;
        // 0x3c1cb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CB8u;
        goto label_3c1cb8;
    }
    ctx->pc = 0x3C1CB0u;
    {
        const bool branch_taken_0x3c1cb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CB0u;
        // 0x3c1cb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1cb0) {
            ctx->pc = 0x3C1CDCu;
            goto label_3c1cdc;
        }
    }
    ctx->pc = 0x3C1CB8u;
label_3c1cb8:
    // 0x3c1cb8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c1cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c1cbc:
    // 0x3c1cbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1cc0:
    // 0x3c1cc0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1cc4:
    // 0x3c1cc4: 0x60f809  jalr        $v1
label_3c1cc8:
    if (ctx->pc == 0x3C1CC8u) {
        ctx->pc = 0x3C1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CC4u;
        // 0x3c1cc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CCCu;
        goto label_3c1ccc;
    }
    ctx->pc = 0x3C1CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1CCCu);
        ctx->pc = 0x3C1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CC4u;
        // 0x3c1cc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1CC4u, 0x3C1CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1CCCu;
label_3c1ccc:
    // 0x3c1ccc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1cd0:
    // 0x3c1cd0: 0xc115d5a  jal         func_457568
label_3c1cd4:
    if (ctx->pc == 0x3C1CD4u) {
        ctx->pc = 0x3C1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CD0u;
        // 0x3c1cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CD8u;
        goto label_3c1cd8;
    }
    ctx->pc = 0x3C1CD0u;
    SET_GPR_U32(ctx, 31, 0x3C1CD8u);
    ctx->pc = 0x3C1CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1CD0u;
    // 0x3c1cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1CD0u, 0x3C1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1CD8u;
label_3c1cd8:
    // 0x3c1cd8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1cdc:
    // 0x3c1cdc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1ce0:
    // 0x3c1ce0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1ce4:
    if (ctx->pc == 0x3C1CE4u) {
        ctx->pc = 0x3C1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CE0u;
        // 0x3c1ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CE8u;
        goto label_3c1ce8;
    }
    ctx->pc = 0x3C1CE0u;
    {
        const bool branch_taken_0x3c1ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1ce0) {
            ctx->pc = 0x3C1CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1CE0u;
            // 0x3c1ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1CF4u;
            goto label_3c1cf4;
        }
    }
    ctx->pc = 0x3C1CE8u;
label_3c1ce8:
    // 0x3c1ce8: 0xc115d3c  jal         func_4574F0
label_3c1cec:
    if (ctx->pc == 0x3C1CECu) {
        ctx->pc = 0x3C1CF0u;
        goto label_3c1cf0;
    }
    ctx->pc = 0x3C1CE8u;
    SET_GPR_U32(ctx, 31, 0x3C1CF0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1CE8u, 0x3C1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1CF0u;
label_3c1cf0:
    // 0x3c1cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1cf4:
    // 0x3c1cf4: 0xc0efbb6  jal         func_3BEED8
label_3c1cf8:
    if (ctx->pc == 0x3C1CF8u) {
        ctx->pc = 0x3C1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CF4u;
        // 0x3c1cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CFCu;
        goto label_3c1cfc;
    }
    ctx->pc = 0x3C1CF4u;
    SET_GPR_U32(ctx, 31, 0x3C1CFCu);
    ctx->pc = 0x3C1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1CF4u;
    // 0x3c1cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1CF4u, 0x3C1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1CFCu;
label_3c1cfc:
    // 0x3c1cfc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c1cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c1d00:
    // 0x3c1d00: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c1d04:
    if (ctx->pc == 0x3C1D04u) {
        ctx->pc = 0x3C1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D00u;
        // 0x3c1d04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D08u;
        goto label_3c1d08;
    }
    ctx->pc = 0x3C1D00u;
    {
        const bool branch_taken_0x3c1d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1d00) {
            ctx->pc = 0x3C1D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1D00u;
            // 0x3c1d04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1D14u;
            goto label_3c1d14;
        }
    }
    ctx->pc = 0x3C1D08u;
label_3c1d08:
    // 0x3c1d08: 0xc115cfa  jal         func_4573E8
label_3c1d0c:
    if (ctx->pc == 0x3C1D0Cu) {
        ctx->pc = 0x3C1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D08u;
        // 0x3c1d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D10u;
        goto label_3c1d10;
    }
    ctx->pc = 0x3C1D08u;
    SET_GPR_U32(ctx, 31, 0x3C1D10u);
    ctx->pc = 0x3C1D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1D08u;
    // 0x3c1d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1D08u, 0x3C1D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1D10u;
label_3c1d10:
    // 0x3c1d10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1d14:
    // 0x3c1d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1d18:
    // 0x3c1d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1d1c:
    // 0x3c1d1c: 0x3e00008  jr          $ra
label_3c1d20:
    if (ctx->pc == 0x3C1D20u) {
        ctx->pc = 0x3C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D1Cu;
        // 0x3c1d20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D24u;
        goto label_3c1d24;
    }
    ctx->pc = 0x3C1D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D1Cu;
        // 0x3c1d20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1D24u;
label_3c1d24:
    // 0x3c1d24: 0x0  nop
    ctx->pc = 0x3c1d24u;
    // NOP
label_3c1d28:
    // 0x3c1d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1d2c:
    // 0x3c1d2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1d30:
    // 0x3c1d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1d34:
    // 0x3c1d34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1d38:
    // 0x3c1d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1d3c:
    // 0x3c1d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1d40:
    // 0x3c1d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1d44:
    // 0x3c1d44: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x3c1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
label_3c1d48:
    // 0x3c1d48: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x3c1d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
label_3c1d4c:
    // 0x3c1d4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1d50:
    // 0x3c1d50: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c1d50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1d54:
    // 0x3c1d54: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1d58:
    // 0x3c1d58: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c1d5c:
    if (ctx->pc == 0x3C1D5Cu) {
        ctx->pc = 0x3C1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D58u;
        // 0x3c1d5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D60u;
        goto label_3c1d60;
    }
    ctx->pc = 0x3C1D58u;
    {
        const bool branch_taken_0x3c1d58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D58u;
        // 0x3c1d5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1d58) {
            ctx->pc = 0x3C1D84u;
            goto label_3c1d84;
        }
    }
    ctx->pc = 0x3C1D60u;
label_3c1d60:
    // 0x3c1d60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c1d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c1d64:
    // 0x3c1d64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1d68:
    // 0x3c1d68: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1d6c:
    // 0x3c1d6c: 0x60f809  jalr        $v1
label_3c1d70:
    if (ctx->pc == 0x3C1D70u) {
        ctx->pc = 0x3C1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D6Cu;
        // 0x3c1d70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D74u;
        goto label_3c1d74;
    }
    ctx->pc = 0x3C1D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1D74u);
        ctx->pc = 0x3C1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D6Cu;
        // 0x3c1d70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1D6Cu, 0x3C1D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1D74u;
label_3c1d74:
    // 0x3c1d74: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1d78:
    // 0x3c1d78: 0xc115d5a  jal         func_457568
label_3c1d7c:
    if (ctx->pc == 0x3C1D7Cu) {
        ctx->pc = 0x3C1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D78u;
        // 0x3c1d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D80u;
        goto label_3c1d80;
    }
    ctx->pc = 0x3C1D78u;
    SET_GPR_U32(ctx, 31, 0x3C1D80u);
    ctx->pc = 0x3C1D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1D78u;
    // 0x3c1d7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1D78u, 0x3C1D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1D80u;
label_3c1d80:
    // 0x3c1d80: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1d84:
    // 0x3c1d84: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1d88:
    // 0x3c1d88: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1d8c:
    if (ctx->pc == 0x3C1D8Cu) {
        ctx->pc = 0x3C1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D88u;
        // 0x3c1d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D90u;
        goto label_3c1d90;
    }
    ctx->pc = 0x3C1D88u;
    {
        const bool branch_taken_0x3c1d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1d88) {
            ctx->pc = 0x3C1D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1D88u;
            // 0x3c1d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1D9Cu;
            goto label_3c1d9c;
        }
    }
    ctx->pc = 0x3C1D90u;
label_3c1d90:
    // 0x3c1d90: 0xc115d3c  jal         func_4574F0
label_3c1d94:
    if (ctx->pc == 0x3C1D94u) {
        ctx->pc = 0x3C1D98u;
        goto label_3c1d98;
    }
    ctx->pc = 0x3C1D90u;
    SET_GPR_U32(ctx, 31, 0x3C1D98u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1D90u, 0x3C1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1D98u;
label_3c1d98:
    // 0x3c1d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1d9c:
    // 0x3c1d9c: 0xc0efbb6  jal         func_3BEED8
label_3c1da0:
    if (ctx->pc == 0x3C1DA0u) {
        ctx->pc = 0x3C1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D9Cu;
        // 0x3c1da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DA4u;
        goto label_3c1da4;
    }
    ctx->pc = 0x3C1D9Cu;
    SET_GPR_U32(ctx, 31, 0x3C1DA4u);
    ctx->pc = 0x3C1DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1D9Cu;
    // 0x3c1da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1D9Cu, 0x3C1DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1DA4u;
label_3c1da4:
    // 0x3c1da4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c1da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c1da8:
    // 0x3c1da8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c1dac:
    if (ctx->pc == 0x3C1DACu) {
        ctx->pc = 0x3C1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DA8u;
        // 0x3c1dac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DB0u;
        goto label_3c1db0;
    }
    ctx->pc = 0x3C1DA8u;
    {
        const bool branch_taken_0x3c1da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1da8) {
            ctx->pc = 0x3C1DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1DA8u;
            // 0x3c1dac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1DBCu;
            goto label_3c1dbc;
        }
    }
    ctx->pc = 0x3C1DB0u;
label_3c1db0:
    // 0x3c1db0: 0xc115cfa  jal         func_4573E8
label_3c1db4:
    if (ctx->pc == 0x3C1DB4u) {
        ctx->pc = 0x3C1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DB0u;
        // 0x3c1db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DB8u;
        goto label_3c1db8;
    }
    ctx->pc = 0x3C1DB0u;
    SET_GPR_U32(ctx, 31, 0x3C1DB8u);
    ctx->pc = 0x3C1DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1DB0u;
    // 0x3c1db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1DB0u, 0x3C1DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1DB8u;
label_3c1db8:
    // 0x3c1db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1dbc:
    // 0x3c1dbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1dbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1dc0:
    // 0x3c1dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1dc4:
    // 0x3c1dc4: 0x3e00008  jr          $ra
label_3c1dc8:
    if (ctx->pc == 0x3C1DC8u) {
        ctx->pc = 0x3C1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DC4u;
        // 0x3c1dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DCCu;
        goto label_3c1dcc;
    }
    ctx->pc = 0x3C1DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DC4u;
        // 0x3c1dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1DCCu;
label_3c1dcc:
    // 0x3c1dcc: 0x0  nop
    ctx->pc = 0x3c1dccu;
    // NOP
}
