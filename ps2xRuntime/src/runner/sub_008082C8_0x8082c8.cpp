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

// Function: sub_008082C8
// Address: 0x8082c8 - 0x808620
void sub_008082C8_0x8082c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008082C8_0x8082c8");
#endif

    switch (ctx->pc) {
        case 0x8082c8u: goto label_8082c8;
        case 0x8082ccu: goto label_8082cc;
        case 0x8082d0u: goto label_8082d0;
        case 0x8082d4u: goto label_8082d4;
        case 0x8082d8u: goto label_8082d8;
        case 0x8082dcu: goto label_8082dc;
        case 0x8082e0u: goto label_8082e0;
        case 0x8082e4u: goto label_8082e4;
        case 0x8082e8u: goto label_8082e8;
        case 0x8082ecu: goto label_8082ec;
        case 0x8082f0u: goto label_8082f0;
        case 0x8082f4u: goto label_8082f4;
        case 0x8082f8u: goto label_8082f8;
        case 0x8082fcu: goto label_8082fc;
        case 0x808300u: goto label_808300;
        case 0x808304u: goto label_808304;
        case 0x808308u: goto label_808308;
        case 0x80830cu: goto label_80830c;
        case 0x808310u: goto label_808310;
        case 0x808314u: goto label_808314;
        case 0x808318u: goto label_808318;
        case 0x80831cu: goto label_80831c;
        case 0x808320u: goto label_808320;
        case 0x808324u: goto label_808324;
        case 0x808328u: goto label_808328;
        case 0x80832cu: goto label_80832c;
        case 0x808330u: goto label_808330;
        case 0x808334u: goto label_808334;
        case 0x808338u: goto label_808338;
        case 0x80833cu: goto label_80833c;
        case 0x808340u: goto label_808340;
        case 0x808344u: goto label_808344;
        case 0x808348u: goto label_808348;
        case 0x80834cu: goto label_80834c;
        case 0x808350u: goto label_808350;
        case 0x808354u: goto label_808354;
        case 0x808358u: goto label_808358;
        case 0x80835cu: goto label_80835c;
        case 0x808360u: goto label_808360;
        case 0x808364u: goto label_808364;
        case 0x808368u: goto label_808368;
        case 0x80836cu: goto label_80836c;
        case 0x808370u: goto label_808370;
        case 0x808374u: goto label_808374;
        case 0x808378u: goto label_808378;
        case 0x80837cu: goto label_80837c;
        case 0x808380u: goto label_808380;
        case 0x808384u: goto label_808384;
        case 0x808388u: goto label_808388;
        case 0x80838cu: goto label_80838c;
        case 0x808390u: goto label_808390;
        case 0x808394u: goto label_808394;
        case 0x808398u: goto label_808398;
        case 0x80839cu: goto label_80839c;
        case 0x8083a0u: goto label_8083a0;
        case 0x8083a4u: goto label_8083a4;
        case 0x8083a8u: goto label_8083a8;
        case 0x8083acu: goto label_8083ac;
        case 0x8083b0u: goto label_8083b0;
        case 0x8083b4u: goto label_8083b4;
        case 0x8083b8u: goto label_8083b8;
        case 0x8083bcu: goto label_8083bc;
        case 0x8083c0u: goto label_8083c0;
        case 0x8083c4u: goto label_8083c4;
        case 0x8083c8u: goto label_8083c8;
        case 0x8083ccu: goto label_8083cc;
        case 0x8083d0u: goto label_8083d0;
        case 0x8083d4u: goto label_8083d4;
        case 0x8083d8u: goto label_8083d8;
        case 0x8083dcu: goto label_8083dc;
        case 0x8083e0u: goto label_8083e0;
        case 0x8083e4u: goto label_8083e4;
        case 0x8083e8u: goto label_8083e8;
        case 0x8083ecu: goto label_8083ec;
        case 0x8083f0u: goto label_8083f0;
        case 0x8083f4u: goto label_8083f4;
        case 0x8083f8u: goto label_8083f8;
        case 0x8083fcu: goto label_8083fc;
        case 0x808400u: goto label_808400;
        case 0x808404u: goto label_808404;
        case 0x808408u: goto label_808408;
        case 0x80840cu: goto label_80840c;
        case 0x808410u: goto label_808410;
        case 0x808414u: goto label_808414;
        case 0x808418u: goto label_808418;
        case 0x80841cu: goto label_80841c;
        case 0x808420u: goto label_808420;
        case 0x808424u: goto label_808424;
        case 0x808428u: goto label_808428;
        case 0x80842cu: goto label_80842c;
        case 0x808430u: goto label_808430;
        case 0x808434u: goto label_808434;
        case 0x808438u: goto label_808438;
        case 0x80843cu: goto label_80843c;
        case 0x808440u: goto label_808440;
        case 0x808444u: goto label_808444;
        case 0x808448u: goto label_808448;
        case 0x80844cu: goto label_80844c;
        case 0x808450u: goto label_808450;
        case 0x808454u: goto label_808454;
        case 0x808458u: goto label_808458;
        case 0x80845cu: goto label_80845c;
        case 0x808460u: goto label_808460;
        case 0x808464u: goto label_808464;
        case 0x808468u: goto label_808468;
        case 0x80846cu: goto label_80846c;
        case 0x808470u: goto label_808470;
        case 0x808474u: goto label_808474;
        case 0x808478u: goto label_808478;
        case 0x80847cu: goto label_80847c;
        case 0x808480u: goto label_808480;
        case 0x808484u: goto label_808484;
        case 0x808488u: goto label_808488;
        case 0x80848cu: goto label_80848c;
        case 0x808490u: goto label_808490;
        case 0x808494u: goto label_808494;
        case 0x808498u: goto label_808498;
        case 0x80849cu: goto label_80849c;
        case 0x8084a0u: goto label_8084a0;
        case 0x8084a4u: goto label_8084a4;
        case 0x8084a8u: goto label_8084a8;
        case 0x8084acu: goto label_8084ac;
        case 0x8084b0u: goto label_8084b0;
        case 0x8084b4u: goto label_8084b4;
        case 0x8084b8u: goto label_8084b8;
        case 0x8084bcu: goto label_8084bc;
        case 0x8084c0u: goto label_8084c0;
        case 0x8084c4u: goto label_8084c4;
        case 0x8084c8u: goto label_8084c8;
        case 0x8084ccu: goto label_8084cc;
        case 0x8084d0u: goto label_8084d0;
        case 0x8084d4u: goto label_8084d4;
        case 0x8084d8u: goto label_8084d8;
        case 0x8084dcu: goto label_8084dc;
        case 0x8084e0u: goto label_8084e0;
        case 0x8084e4u: goto label_8084e4;
        case 0x8084e8u: goto label_8084e8;
        case 0x8084ecu: goto label_8084ec;
        case 0x8084f0u: goto label_8084f0;
        case 0x8084f4u: goto label_8084f4;
        case 0x8084f8u: goto label_8084f8;
        case 0x8084fcu: goto label_8084fc;
        case 0x808500u: goto label_808500;
        case 0x808504u: goto label_808504;
        case 0x808508u: goto label_808508;
        case 0x80850cu: goto label_80850c;
        case 0x808510u: goto label_808510;
        case 0x808514u: goto label_808514;
        case 0x808518u: goto label_808518;
        case 0x80851cu: goto label_80851c;
        case 0x808520u: goto label_808520;
        case 0x808524u: goto label_808524;
        case 0x808528u: goto label_808528;
        case 0x80852cu: goto label_80852c;
        case 0x808530u: goto label_808530;
        case 0x808534u: goto label_808534;
        case 0x808538u: goto label_808538;
        case 0x80853cu: goto label_80853c;
        case 0x808540u: goto label_808540;
        case 0x808544u: goto label_808544;
        case 0x808548u: goto label_808548;
        case 0x80854cu: goto label_80854c;
        case 0x808550u: goto label_808550;
        case 0x808554u: goto label_808554;
        case 0x808558u: goto label_808558;
        case 0x80855cu: goto label_80855c;
        case 0x808560u: goto label_808560;
        case 0x808564u: goto label_808564;
        case 0x808568u: goto label_808568;
        case 0x80856cu: goto label_80856c;
        case 0x808570u: goto label_808570;
        case 0x808574u: goto label_808574;
        case 0x808578u: goto label_808578;
        case 0x80857cu: goto label_80857c;
        case 0x808580u: goto label_808580;
        case 0x808584u: goto label_808584;
        case 0x808588u: goto label_808588;
        case 0x80858cu: goto label_80858c;
        case 0x808590u: goto label_808590;
        case 0x808594u: goto label_808594;
        case 0x808598u: goto label_808598;
        case 0x80859cu: goto label_80859c;
        case 0x8085a0u: goto label_8085a0;
        case 0x8085a4u: goto label_8085a4;
        case 0x8085a8u: goto label_8085a8;
        case 0x8085acu: goto label_8085ac;
        case 0x8085b0u: goto label_8085b0;
        case 0x8085b4u: goto label_8085b4;
        case 0x8085b8u: goto label_8085b8;
        case 0x8085bcu: goto label_8085bc;
        case 0x8085c0u: goto label_8085c0;
        case 0x8085c4u: goto label_8085c4;
        case 0x8085c8u: goto label_8085c8;
        case 0x8085ccu: goto label_8085cc;
        case 0x8085d0u: goto label_8085d0;
        case 0x8085d4u: goto label_8085d4;
        case 0x8085d8u: goto label_8085d8;
        case 0x8085dcu: goto label_8085dc;
        case 0x8085e0u: goto label_8085e0;
        case 0x8085e4u: goto label_8085e4;
        case 0x8085e8u: goto label_8085e8;
        case 0x8085ecu: goto label_8085ec;
        case 0x8085f0u: goto label_8085f0;
        case 0x8085f4u: goto label_8085f4;
        case 0x8085f8u: goto label_8085f8;
        case 0x8085fcu: goto label_8085fc;
        case 0x808600u: goto label_808600;
        case 0x808604u: goto label_808604;
        case 0x808608u: goto label_808608;
        case 0x80860cu: goto label_80860c;
        case 0x808610u: goto label_808610;
        case 0x808614u: goto label_808614;
        case 0x808618u: goto label_808618;
        case 0x80861cu: goto label_80861c;
        default: break;
    }

    ctx->pc = 0x8082c8u;

label_8082c8:
    // 0x8082c8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x8082c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_8082cc:
    // 0x8082cc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8082ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_8082d0:
    // 0x8082d0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x8082d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_8082d4:
    // 0x8082d4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x8082d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_8082d8:
    // 0x8082d8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x8082d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8082dc:
    // 0x8082dc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x8082dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_8082e0:
    // 0x8082e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8082e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8082e4:
    // 0x8082e4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x8082e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_8082e8:
    // 0x8082e8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x8082e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8082ec:
    // 0x8082ec: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x8082ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_8082f0:
    // 0x8082f0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x8082f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_8082f4:
    // 0x8082f4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x8082f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_8082f8:
    // 0x8082f8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x8082f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_8082fc:
    // 0x8082fc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x8082fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_808300:
    // 0x808300: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x808300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_808304:
    // 0x808304: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x808304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_808308:
    // 0x808308: 0x24481ce8  addiu       $t0, $v0, 0x1CE8
    ctx->pc = 0x808308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 7400));
label_80830c:
    // 0x80830c: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x80830cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_808310:
    // 0x808310: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x808310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_808314:
    // 0x808314: 0x6905000f  ldl         $a1, 0xF($t0)
    ctx->pc = 0x808314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_808318:
    // 0x808318: 0x6d050008  ldr         $a1, 0x8($t0)
    ctx->pc = 0x808318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_80831c:
    // 0x80831c: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x80831cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_808320:
    // 0x808320: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x808320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_808324:
    // 0x808324: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x808324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_808328:
    // 0x808328: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x808328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_80832c:
    // 0x80832c: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x80832cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_808330:
    // 0x808330: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x808330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_808334:
    // 0x808334: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x808334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_808338:
    // 0x808338: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x808338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_80833c:
    // 0x80833c: 0x6904001f  ldl         $a0, 0x1F($t0)
    ctx->pc = 0x80833cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_808340:
    // 0x808340: 0x6d040018  ldr         $a0, 0x18($t0)
    ctx->pc = 0x808340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_808344:
    // 0x808344: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x808344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_808348:
    // 0x808348: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x808348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_80834c:
    // 0x80834c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_808350:
    if (ctx->pc == 0x808350u) {
        ctx->pc = 0x808350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80834Cu;
        // 0x808350: 0x8c7e0000  lw          $fp, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808354u;
        goto label_808354;
    }
    ctx->pc = 0x80834Cu;
    {
        const bool branch_taken_0x80834c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x808350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80834Cu;
        // 0x808350: 0x8c7e0000  lw          $fp, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80834c) {
            ctx->pc = 0x808368u;
            goto label_808368;
        }
    }
    ctx->pc = 0x808354u;
label_808354:
    // 0x808354: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x808354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_808358:
    // 0x808358: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x808358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_80835c:
    // 0x80835c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80835cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_808360:
    // 0x808360: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_808364:
    if (ctx->pc == 0x808364u) {
        ctx->pc = 0x808364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808360u;
        // 0x808364: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808368u;
        goto label_808368;
    }
    ctx->pc = 0x808360u;
    {
        const bool branch_taken_0x808360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x808364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808360u;
        // 0x808364: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808360) {
            ctx->pc = 0x808388u;
            goto label_808388;
        }
    }
    ctx->pc = 0x808368u;
label_808368:
    // 0x808368: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x808368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_80836c:
    // 0x80836c: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x80836cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_808370:
    // 0x808370: 0xa3a2000c  sb          $v0, 0xC($sp)
    ctx->pc = 0x808370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
label_808374:
    // 0x808374: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x808374u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_808378:
    // 0x808378: 0x1000000e  b           . + 4 + (0xE << 2)
label_80837c:
    if (ctx->pc == 0x80837Cu) {
        ctx->pc = 0x80837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808378u;
        // 0x80837c: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808380u;
        goto label_808380;
    }
    ctx->pc = 0x808378u;
    {
        const bool branch_taken_0x808378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808378u;
        // 0x80837c: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808378) {
            ctx->pc = 0x8083B4u;
            goto label_8083b4;
        }
    }
    ctx->pc = 0x808380u;
label_808380:
    // 0x808380: 0x10000089  b           . + 4 + (0x89 << 2)
label_808384:
    if (ctx->pc == 0x808384u) {
        ctx->pc = 0x808384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808380u;
        // 0x808384: 0x24170009  addiu       $s7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808388u;
        goto label_808388;
    }
    ctx->pc = 0x808380u;
    {
        const bool branch_taken_0x808380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808380u;
        // 0x808384: 0x24170009  addiu       $s7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808380) {
            ctx->pc = 0x8085A8u;
            goto label_8085a8;
        }
    }
    ctx->pc = 0x808388u;
label_808388:
    // 0x808388: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x808388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_80838c:
    // 0x80838c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x80838cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_808390:
    // 0x808390: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x808390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_808394:
    // 0x808394: 0x26630004  addiu       $v1, $s3, 0x4
    ctx->pc = 0x808394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_808398:
    // 0x808398: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x808398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_80839c:
    // 0x80839c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80839cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8083a0:
    // 0x8083a0: 0x0  nop
    ctx->pc = 0x8083a0u;
    // NOP
label_8083a4:
    // 0x8083a4: 0x0  nop
    ctx->pc = 0x8083a4u;
    // NOP
label_8083a8:
    // 0x8083a8: 0x0  nop
    ctx->pc = 0x8083a8u;
    // NOP
label_8083ac:
    // 0x8083ac: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_8083b0:
    if (ctx->pc == 0x8083B0u) {
        ctx->pc = 0x8083B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083ACu;
        // 0x8083b0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8083B4u;
        goto label_8083b4;
    }
    ctx->pc = 0x8083ACu;
    {
        const bool branch_taken_0x8083ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x8083B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083ACu;
        // 0x8083b0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8083ac) {
            ctx->pc = 0x808398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808398;
        }
    }
    ctx->pc = 0x8083B4u;
label_8083b4:
    // 0x8083b4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x8083b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_8083b8:
    // 0x8083b8: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x8083b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_8083bc:
    // 0x8083bc: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x8083bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8083c0:
    // 0x8083c0: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x8083c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_8083c4:
    // 0x8083c4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_8083c8:
    if (ctx->pc == 0x8083C8u) {
        ctx->pc = 0x8083C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083C4u;
        // 0x8083c8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x8083CCu;
        goto label_8083cc;
    }
    ctx->pc = 0x8083C4u;
    {
        const bool branch_taken_0x8083c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8083C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083C4u;
        // 0x8083c8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8083c4) {
            ctx->pc = 0x8083E0u;
            goto label_8083e0;
        }
    }
    ctx->pc = 0x8083CCu;
label_8083cc:
    // 0x8083cc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x8083ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_8083d0:
    // 0x8083d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8083d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8083d4:
    // 0x8083d4: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x8083d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
label_8083d8:
    // 0x8083d8: 0x60f809  jalr        $v1
label_8083dc:
    if (ctx->pc == 0x8083DCu) {
        ctx->pc = 0x8083DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083D8u;
        // 0x8083dc: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8083E0u;
        goto label_8083e0;
    }
    ctx->pc = 0x8083D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x8083E0u);
        ctx->pc = 0x8083DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083D8u;
        // 0x8083dc: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8083D8u, 0x8083E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8083E0u;
label_8083e0:
    // 0x8083e0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x8083e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8083e4:
    // 0x8083e4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x8083e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_8083e8:
    // 0x8083e8: 0x2a52818  mult        $a1, $s5, $a1
    ctx->pc = 0x8083e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_8083ec:
    // 0x8083ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x8083ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_8083f0:
    // 0x8083f0: 0xc1fdd66  jal         func_7F7598
label_8083f4:
    if (ctx->pc == 0x8083F4u) {
        ctx->pc = 0x8083F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083F0u;
        // 0x8083f4: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8083F8u;
        goto label_8083f8;
    }
    ctx->pc = 0x8083F0u;
    SET_GPR_U32(ctx, 31, 0x8083F8u);
    ctx->pc = 0x8083F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8083F0u;
    // 0x8083f4: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x8083F0u, 0x8083F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8083F8u;
label_8083f8:
    // 0x8083f8: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x8083f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_8083fc:
    // 0x8083fc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_808400:
    if (ctx->pc == 0x808400u) {
        ctx->pc = 0x808400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083FCu;
        // 0x808400: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808404u;
        goto label_808404;
    }
    ctx->pc = 0x8083FCu;
    {
        const bool branch_taken_0x8083fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x808400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8083FCu;
        // 0x808400: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8083fc) {
            ctx->pc = 0x80841Cu;
            goto label_80841c;
        }
    }
    ctx->pc = 0x808404u;
label_808404:
    // 0x808404: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x808404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_808408:
    // 0x808408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x808408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80840c:
    // 0x80840c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x80840cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_808410:
    // 0x808410: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x808410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_808414:
    // 0x808414: 0x60f809  jalr        $v1
label_808418:
    if (ctx->pc == 0x808418u) {
        ctx->pc = 0x808418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808414u;
        // 0x808418: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80841Cu;
        goto label_80841c;
    }
    ctx->pc = 0x808414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x80841Cu);
        ctx->pc = 0x808418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808414u;
        // 0x808418: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x808414u, 0x80841Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80841Cu;
label_80841c:
    // 0x80841c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80841cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808420:
    // 0x808420: 0x16e00071  bnez        $s7, . + 4 + (0x71 << 2)
label_808424:
    if (ctx->pc == 0x808424u) {
        ctx->pc = 0x808424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808420u;
        // 0x808424: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808428u;
        goto label_808428;
    }
    ctx->pc = 0x808420u;
    {
        const bool branch_taken_0x808420 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x808424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808420u;
        // 0x808424: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808420) {
            ctx->pc = 0x8085E8u;
            goto label_8085e8;
        }
    }
    ctx->pc = 0x808428u;
label_808428:
    // 0x808428: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x808428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80842c:
    // 0x80842c: 0x153080  sll         $a2, $s5, 2
    ctx->pc = 0x80842cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_808430:
    // 0x808430: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x808430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
label_808434:
    // 0x808434: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x808434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_808438:
    // 0x808438: 0xac560000  sw          $s6, 0x0($v0)
    ctx->pc = 0x808438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
label_80843c:
    // 0x80843c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x80843cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_808440:
    // 0x808440: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x808440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808444:
    // 0x808444: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x808444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_808448:
    // 0x808448: 0xc20122e  jal         func_8048B8
label_80844c:
    if (ctx->pc == 0x80844Cu) {
        ctx->pc = 0x80844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808448u;
        // 0x80844c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808450u;
        goto label_808450;
    }
    ctx->pc = 0x808448u;
    SET_GPR_U32(ctx, 31, 0x808450u);
    ctx->pc = 0x80844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808448u;
    // 0x80844c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x808448u, 0x808450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808450u;
label_808450:
    // 0x808450: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x808450u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_808454:
    // 0x808454: 0x16e0005f  bnez        $s7, . + 4 + (0x5F << 2)
label_808458:
    if (ctx->pc == 0x808458u) {
        ctx->pc = 0x808458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808454u;
        // 0x808458: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80845Cu;
        goto label_80845c;
    }
    ctx->pc = 0x808454u;
    {
        const bool branch_taken_0x808454 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x808458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808454u;
        // 0x808458: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808454) {
            ctx->pc = 0x8085D4u;
            goto label_8085d4;
        }
    }
    ctx->pc = 0x80845Cu;
label_80845c:
    // 0x80845c: 0x8ec60000  lw          $a2, 0x0($s6)
    ctx->pc = 0x80845cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_808460:
    // 0x808460: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x808460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_808464:
    // 0x808464: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x808464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808468:
    // 0x808468: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x808468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_80846c:
    // 0x80846c: 0x286102b  sltu        $v0, $s4, $a2
    ctx->pc = 0x80846cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_808470:
    // 0x808470: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x808470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_808474:
    // 0x808474: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x808474u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_808478:
    // 0x808478: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x808478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_80847c:
    // 0x80847c: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x80847cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_808480:
    // 0x808480: 0xc20122e  jal         func_8048B8
label_808484:
    if (ctx->pc == 0x808484u) {
        ctx->pc = 0x808484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808480u;
        // 0x808484: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808488u;
        goto label_808488;
    }
    ctx->pc = 0x808480u;
    SET_GPR_U32(ctx, 31, 0x808488u);
    ctx->pc = 0x808484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808480u;
    // 0x808484: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x808480u, 0x808488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808488u;
label_808488:
    // 0x808488: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x808488u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80848c:
    // 0x80848c: 0x56e0004c  bnel        $s7, $zero, . + 4 + (0x4C << 2)
label_808490:
    if (ctx->pc == 0x808490u) {
        ctx->pc = 0x808490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80848Cu;
        // 0x808490: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808494u;
        goto label_808494;
    }
    ctx->pc = 0x80848Cu;
    {
        const bool branch_taken_0x80848c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x80848c) {
            ctx->pc = 0x808490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80848Cu;
            // 0x808490: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8085C0u;
            goto label_8085c0;
        }
    }
    ctx->pc = 0x808494u;
label_808494:
    // 0x808494: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x808494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808498:
    // 0x808498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x808498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80849c:
    // 0x80849c: 0xa0550049  sb          $s5, 0x49($v0)
    ctx->pc = 0x80849cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 73), (uint8_t)GPR_U32(ctx, 21));
label_8084a0:
    // 0x8084a0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8084a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8084a4:
    // 0x8084a4: 0xa0440048  sb          $a0, 0x48($v0)
    ctx->pc = 0x8084a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 4));
label_8084a8:
    // 0x8084a8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x8084a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8084ac:
    // 0x8084ac: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x8084acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
label_8084b0:
    // 0x8084b0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8084b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8084b4:
    // 0x8084b4: 0x90820049  lbu         $v0, 0x49($a0)
    ctx->pc = 0x8084b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
label_8084b8:
    // 0x8084b8: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x8084b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8084bc:
    // 0x8084bc: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_8084c0:
    if (ctx->pc == 0x8084C0u) {
        ctx->pc = 0x8084C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8084BCu;
        // 0x8084c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8084C4u;
        goto label_8084c4;
    }
    ctx->pc = 0x8084BCu;
    {
        const bool branch_taken_0x8084bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8084C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8084BCu;
        // 0x8084c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8084bc) {
            ctx->pc = 0x8085ACu;
            goto label_8085ac;
        }
    }
    ctx->pc = 0x8084C4u;
label_8084c4:
    // 0x8084c4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x8084c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8084c8:
    // 0x8084c8: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x8084c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_8084cc:
    // 0x8084cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8084ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8084d0:
    // 0x8084d0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_8084d4:
    if (ctx->pc == 0x8084D4u) {
        ctx->pc = 0x8084D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8084D0u;
        // 0x8084d4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8084D8u;
        goto label_8084d8;
    }
    ctx->pc = 0x8084D0u;
    {
        const bool branch_taken_0x8084d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8084D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8084D0u;
        // 0x8084d4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8084d0) {
            ctx->pc = 0x808578u;
            goto label_808578;
        }
    }
    ctx->pc = 0x8084D8u;
label_8084d8:
    // 0x8084d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x8084d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_8084dc:
    // 0x8084dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x8084dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8084e0:
    // 0x8084e0: 0x240900fe  addiu       $t1, $zero, 0xFE
    ctx->pc = 0x8084e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_8084e4:
    // 0x8084e4: 0x26c70008  addiu       $a3, $s6, 0x8
    ctx->pc = 0x8084e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_8084e8:
    // 0x8084e8: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x8084e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_8084ec:
    // 0x8084ec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8084ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_8084f0:
    // 0x8084f0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x8084f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_8084f4:
    // 0x8084f4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_8084f8:
    if (ctx->pc == 0x8084F8u) {
        ctx->pc = 0x8084F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8084F4u;
        // 0x8084f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8084FCu;
        goto label_8084fc;
    }
    ctx->pc = 0x8084F4u;
    {
        const bool branch_taken_0x8084f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8084f4) {
            ctx->pc = 0x8084F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8084F4u;
            // 0x8084f8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808508u;
            goto label_808508;
        }
    }
    ctx->pc = 0x8084FCu;
label_8084fc:
    // 0x8084fc: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
label_808500:
    if (ctx->pc == 0x808500u) {
        ctx->pc = 0x808500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8084FCu;
        // 0x808500: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808504u;
        goto label_808504;
    }
    ctx->pc = 0x8084FCu;
    {
        const bool branch_taken_0x8084fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8084fc) {
            ctx->pc = 0x808500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8084FCu;
            // 0x808500: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80855Cu;
            goto label_80855c;
        }
    }
    ctx->pc = 0x808504u;
label_808504:
    // 0x808504: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x808504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808508:
    // 0x808508: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x808508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_80850c:
    // 0x80850c: 0xac44004c  sw          $a0, 0x4C($v0)
    ctx->pc = 0x80850cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 4));
label_808510:
    // 0x808510: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x808510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808514:
    // 0x808514: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x808514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_808518:
    // 0x808518: 0xa0700050  sb          $s0, 0x50($v1)
    ctx->pc = 0x808518u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 16));
label_80851c:
    // 0x80851c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x80851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_808520:
    // 0x808520: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x808520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808524:
    // 0x808524: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x808524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_808528:
    // 0x808528: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x808528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_80852c:
    // 0x80852c: 0xa0820052  sb          $v0, 0x52($a0)
    ctx->pc = 0x80852cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 2));
label_808530:
    // 0x808530: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x808530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_808534:
    // 0x808534: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x808534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_808538:
    // 0x808538: 0x10a90005  beq         $a1, $t1, . + 4 + (0x5 << 2)
label_80853c:
    if (ctx->pc == 0x80853Cu) {
        ctx->pc = 0x80853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808538u;
        // 0x80853c: 0x468821  addu        $s1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808540u;
        goto label_808540;
    }
    ctx->pc = 0x808538u;
    {
        const bool branch_taken_0x808538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        ctx->pc = 0x80853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808538u;
        // 0x80853c: 0x468821  addu        $s1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808538) {
            ctx->pc = 0x808550u;
            goto label_808550;
        }
    }
    ctx->pc = 0x808540u;
label_808540:
    // 0x808540: 0xc20352c  jal         func_80D4B0
label_808544:
    if (ctx->pc == 0x808544u) {
        ctx->pc = 0x808544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808540u;
        // 0x808544: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808548u;
        goto label_808548;
    }
    ctx->pc = 0x808540u;
    SET_GPR_U32(ctx, 31, 0x808548u);
    ctx->pc = 0x808544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808540u;
    // 0x808544: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x808540u, 0x808548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808548u;
label_808548:
    // 0x808548: 0x10000007  b           . + 4 + (0x7 << 2)
label_80854c:
    if (ctx->pc == 0x80854Cu) {
        ctx->pc = 0x80854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808548u;
        // 0x80854c: 0xa2220051  sb          $v0, 0x51($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 81), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808550u;
        goto label_808550;
    }
    ctx->pc = 0x808548u;
    {
        const bool branch_taken_0x808548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808548u;
        // 0x80854c: 0xa2220051  sb          $v0, 0x51($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 81), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808548) {
            ctx->pc = 0x808568u;
            goto label_808568;
        }
    }
    ctx->pc = 0x808550u;
label_808550:
    // 0x808550: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x808550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_808554:
    // 0x808554: 0x10000004  b           . + 4 + (0x4 << 2)
label_808558:
    if (ctx->pc == 0x808558u) {
        ctx->pc = 0x808558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808554u;
        // 0x808558: 0xa2220051  sb          $v0, 0x51($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 81), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80855Cu;
        goto label_80855c;
    }
    ctx->pc = 0x808554u;
    {
        const bool branch_taken_0x808554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x808558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808554u;
        // 0x808558: 0xa2220051  sb          $v0, 0x51($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 81), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808554) {
            ctx->pc = 0x808568u;
            goto label_808568;
        }
    }
    ctx->pc = 0x80855Cu;
label_80855c:
    // 0x80855c: 0x208102b  sltu        $v0, $s0, $t0
    ctx->pc = 0x80855cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_808560:
    // 0x808560: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_808564:
    if (ctx->pc == 0x808564u) {
        ctx->pc = 0x808564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808560u;
        // 0x808564: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808568u;
        goto label_808568;
    }
    ctx->pc = 0x808560u;
    {
        const bool branch_taken_0x808560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x808564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808560u;
        // 0x808564: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808560) {
            ctx->pc = 0x8084E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8084e8;
        }
    }
    ctx->pc = 0x808568u;
label_808568:
    // 0x808568: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x808568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_80856c:
    // 0x80856c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x80856cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_808570:
    // 0x808570: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_808574:
    if (ctx->pc == 0x808574u) {
        ctx->pc = 0x808574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808570u;
        // 0x808574: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808578u;
        goto label_808578;
    }
    ctx->pc = 0x808570u;
    {
        const bool branch_taken_0x808570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x808570) {
            ctx->pc = 0x808574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x808570u;
            // 0x808574: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x808580u;
            goto label_808580;
        }
    }
    ctx->pc = 0x808578u;
label_808578:
    // 0x808578: 0x1000000b  b           . + 4 + (0xB << 2)
label_80857c:
    if (ctx->pc == 0x80857Cu) {
        ctx->pc = 0x80857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808578u;
        // 0x80857c: 0x24170007  addiu       $s7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808580u;
        goto label_808580;
    }
    ctx->pc = 0x808578u;
    {
        const bool branch_taken_0x808578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808578u;
        // 0x80857c: 0x24170007  addiu       $s7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x808578) {
            ctx->pc = 0x8085A8u;
            goto label_8085a8;
        }
    }
    ctx->pc = 0x808580u;
label_808580:
    // 0x808580: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x808580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_808584:
    // 0x808584: 0xb41821  addu        $v1, $a1, $s4
    ctx->pc = 0x808584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_808588:
    // 0x808588: 0x90640051  lbu         $a0, 0x51($v1)
    ctx->pc = 0x808588u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 81)));
label_80858c:
    // 0x80858c: 0x1082ff7c  beq         $a0, $v0, . + 4 + (-0x84 << 2)
label_808590:
    if (ctx->pc == 0x808590u) {
        ctx->pc = 0x808590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80858Cu;
        // 0x808590: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x808594u;
        goto label_808594;
    }
    ctx->pc = 0x80858Cu;
    {
        const bool branch_taken_0x80858c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x808590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80858Cu;
        // 0x808590: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80858c) {
            ctx->pc = 0x808380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_808380;
        }
    }
    ctx->pc = 0x808594u;
label_808594:
    // 0x808594: 0x90a20049  lbu         $v0, 0x49($a1)
    ctx->pc = 0x808594u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 73)));
label_808598:
    // 0x808598: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x808598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_80859c:
    // 0x80859c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x80859cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_8085a0:
    // 0x8085a0: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
label_8085a4:
    if (ctx->pc == 0x8085A4u) {
        ctx->pc = 0x8085A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085A0u;
        // 0x8085a4: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8085A8u;
        goto label_8085a8;
    }
    ctx->pc = 0x8085A0u;
    {
        const bool branch_taken_0x8085a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8085A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085A0u;
        // 0x8085a4: 0x2694000c  addiu       $s4, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8085a0) {
            ctx->pc = 0x8084C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8084c8;
        }
    }
    ctx->pc = 0x8085A8u;
label_8085a8:
    // 0x8085a8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8085a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8085ac:
    // 0x8085ac: 0x12e0000e  beqz        $s7, . + 4 + (0xE << 2)
label_8085b0:
    if (ctx->pc == 0x8085B0u) {
        ctx->pc = 0x8085B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085ACu;
        // 0x8085b0: 0x90950049  lbu         $s5, 0x49($a0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8085B4u;
        goto label_8085b4;
    }
    ctx->pc = 0x8085ACu;
    {
        const bool branch_taken_0x8085ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x8085B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085ACu;
        // 0x8085b0: 0x90950049  lbu         $s5, 0x49($a0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8085ac) {
            ctx->pc = 0x8085E8u;
            goto label_8085e8;
        }
    }
    ctx->pc = 0x8085B4u;
label_8085b4:
    // 0x8085b4: 0xc201270  jal         func_8049C0
label_8085b8:
    if (ctx->pc == 0x8085B8u) {
        ctx->pc = 0x8085B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085B4u;
        // 0x8085b8: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8085BCu;
        goto label_8085bc;
    }
    ctx->pc = 0x8085B4u;
    SET_GPR_U32(ctx, 31, 0x8085BCu);
    ctx->pc = 0x8085B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8085B4u;
    // 0x8085b8: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x8085B4u, 0x8085BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8085BCu;
label_8085bc:
    // 0x8085bc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x8085bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8085c0:
    // 0x8085c0: 0xc201270  jal         func_8049C0
label_8085c4:
    if (ctx->pc == 0x8085C4u) {
        ctx->pc = 0x8085C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085C0u;
        // 0x8085c4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8085C8u;
        goto label_8085c8;
    }
    ctx->pc = 0x8085C0u;
    SET_GPR_U32(ctx, 31, 0x8085C8u);
    ctx->pc = 0x8085C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8085C0u;
    // 0x8085c4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x8085C0u, 0x8085C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8085C8u;
label_8085c8:
    // 0x8085c8: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
label_8085cc:
    if (ctx->pc == 0x8085CCu) {
        ctx->pc = 0x8085CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085C8u;
        // 0x8085cc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8085D0u;
        goto label_8085d0;
    }
    ctx->pc = 0x8085C8u;
    {
        const bool branch_taken_0x8085c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x8085CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085C8u;
        // 0x8085cc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8085c8) {
            ctx->pc = 0x8085ECu;
            goto label_8085ec;
        }
    }
    ctx->pc = 0x8085D0u;
label_8085d0:
    // 0x8085d0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x8085d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8085d4:
    // 0x8085d4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x8085d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_8085d8:
    // 0x8085d8: 0x2a63018  mult        $a2, $s5, $a2
    ctx->pc = 0x8085d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_8085dc:
    // 0x8085dc: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x8085dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8085e0:
    // 0x8085e0: 0xc1fdda8  jal         func_7F76A0
label_8085e4:
    if (ctx->pc == 0x8085E4u) {
        ctx->pc = 0x8085E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8085E0u;
        // 0x8085e4: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8085E8u;
        goto label_8085e8;
    }
    ctx->pc = 0x8085E0u;
    SET_GPR_U32(ctx, 31, 0x8085E8u);
    ctx->pc = 0x8085E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8085E0u;
    // 0x8085e4: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x8085E0u, 0x8085E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8085E8u;
label_8085e8:
    // 0x8085e8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x8085e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_8085ec:
    // 0x8085ec: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x8085ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_8085f0:
    // 0x8085f0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x8085f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_8085f4:
    // 0x8085f4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x8085f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_8085f8:
    // 0x8085f8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x8085f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_8085fc:
    // 0x8085fc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x8085fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_808600:
    // 0x808600: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x808600u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_808604:
    // 0x808604: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x808604u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_808608:
    // 0x808608: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x808608u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80860c:
    // 0x80860c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x80860cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_808610:
    // 0x808610: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x808610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_808614:
    // 0x808614: 0x3e00008  jr          $ra
label_808618:
    if (ctx->pc == 0x808618u) {
        ctx->pc = 0x808618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808614u;
        // 0x808618: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80861Cu;
        goto label_80861c;
    }
    ctx->pc = 0x808614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x808618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x808614u;
        // 0x808618: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x808614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80861Cu;
label_80861c:
    // 0x80861c: 0x0  nop
    ctx->pc = 0x80861cu;
    // NOP
}
