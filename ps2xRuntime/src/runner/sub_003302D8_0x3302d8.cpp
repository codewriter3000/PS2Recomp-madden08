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

// Function: sub_003302D8
// Address: 0x3302d8 - 0x3305d8
void sub_003302D8_0x3302d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003302D8_0x3302d8");
#endif

    switch (ctx->pc) {
        case 0x3302d8u: goto label_3302d8;
        case 0x3302dcu: goto label_3302dc;
        case 0x3302e0u: goto label_3302e0;
        case 0x3302e4u: goto label_3302e4;
        case 0x3302e8u: goto label_3302e8;
        case 0x3302ecu: goto label_3302ec;
        case 0x3302f0u: goto label_3302f0;
        case 0x3302f4u: goto label_3302f4;
        case 0x3302f8u: goto label_3302f8;
        case 0x3302fcu: goto label_3302fc;
        case 0x330300u: goto label_330300;
        case 0x330304u: goto label_330304;
        case 0x330308u: goto label_330308;
        case 0x33030cu: goto label_33030c;
        case 0x330310u: goto label_330310;
        case 0x330314u: goto label_330314;
        case 0x330318u: goto label_330318;
        case 0x33031cu: goto label_33031c;
        case 0x330320u: goto label_330320;
        case 0x330324u: goto label_330324;
        case 0x330328u: goto label_330328;
        case 0x33032cu: goto label_33032c;
        case 0x330330u: goto label_330330;
        case 0x330334u: goto label_330334;
        case 0x330338u: goto label_330338;
        case 0x33033cu: goto label_33033c;
        case 0x330340u: goto label_330340;
        case 0x330344u: goto label_330344;
        case 0x330348u: goto label_330348;
        case 0x33034cu: goto label_33034c;
        case 0x330350u: goto label_330350;
        case 0x330354u: goto label_330354;
        case 0x330358u: goto label_330358;
        case 0x33035cu: goto label_33035c;
        case 0x330360u: goto label_330360;
        case 0x330364u: goto label_330364;
        case 0x330368u: goto label_330368;
        case 0x33036cu: goto label_33036c;
        case 0x330370u: goto label_330370;
        case 0x330374u: goto label_330374;
        case 0x330378u: goto label_330378;
        case 0x33037cu: goto label_33037c;
        case 0x330380u: goto label_330380;
        case 0x330384u: goto label_330384;
        case 0x330388u: goto label_330388;
        case 0x33038cu: goto label_33038c;
        case 0x330390u: goto label_330390;
        case 0x330394u: goto label_330394;
        case 0x330398u: goto label_330398;
        case 0x33039cu: goto label_33039c;
        case 0x3303a0u: goto label_3303a0;
        case 0x3303a4u: goto label_3303a4;
        case 0x3303a8u: goto label_3303a8;
        case 0x3303acu: goto label_3303ac;
        case 0x3303b0u: goto label_3303b0;
        case 0x3303b4u: goto label_3303b4;
        case 0x3303b8u: goto label_3303b8;
        case 0x3303bcu: goto label_3303bc;
        case 0x3303c0u: goto label_3303c0;
        case 0x3303c4u: goto label_3303c4;
        case 0x3303c8u: goto label_3303c8;
        case 0x3303ccu: goto label_3303cc;
        case 0x3303d0u: goto label_3303d0;
        case 0x3303d4u: goto label_3303d4;
        case 0x3303d8u: goto label_3303d8;
        case 0x3303dcu: goto label_3303dc;
        case 0x3303e0u: goto label_3303e0;
        case 0x3303e4u: goto label_3303e4;
        case 0x3303e8u: goto label_3303e8;
        case 0x3303ecu: goto label_3303ec;
        case 0x3303f0u: goto label_3303f0;
        case 0x3303f4u: goto label_3303f4;
        case 0x3303f8u: goto label_3303f8;
        case 0x3303fcu: goto label_3303fc;
        case 0x330400u: goto label_330400;
        case 0x330404u: goto label_330404;
        case 0x330408u: goto label_330408;
        case 0x33040cu: goto label_33040c;
        case 0x330410u: goto label_330410;
        case 0x330414u: goto label_330414;
        case 0x330418u: goto label_330418;
        case 0x33041cu: goto label_33041c;
        case 0x330420u: goto label_330420;
        case 0x330424u: goto label_330424;
        case 0x330428u: goto label_330428;
        case 0x33042cu: goto label_33042c;
        case 0x330430u: goto label_330430;
        case 0x330434u: goto label_330434;
        case 0x330438u: goto label_330438;
        case 0x33043cu: goto label_33043c;
        case 0x330440u: goto label_330440;
        case 0x330444u: goto label_330444;
        case 0x330448u: goto label_330448;
        case 0x33044cu: goto label_33044c;
        case 0x330450u: goto label_330450;
        case 0x330454u: goto label_330454;
        case 0x330458u: goto label_330458;
        case 0x33045cu: goto label_33045c;
        case 0x330460u: goto label_330460;
        case 0x330464u: goto label_330464;
        case 0x330468u: goto label_330468;
        case 0x33046cu: goto label_33046c;
        case 0x330470u: goto label_330470;
        case 0x330474u: goto label_330474;
        case 0x330478u: goto label_330478;
        case 0x33047cu: goto label_33047c;
        case 0x330480u: goto label_330480;
        case 0x330484u: goto label_330484;
        case 0x330488u: goto label_330488;
        case 0x33048cu: goto label_33048c;
        case 0x330490u: goto label_330490;
        case 0x330494u: goto label_330494;
        case 0x330498u: goto label_330498;
        case 0x33049cu: goto label_33049c;
        case 0x3304a0u: goto label_3304a0;
        case 0x3304a4u: goto label_3304a4;
        case 0x3304a8u: goto label_3304a8;
        case 0x3304acu: goto label_3304ac;
        case 0x3304b0u: goto label_3304b0;
        case 0x3304b4u: goto label_3304b4;
        case 0x3304b8u: goto label_3304b8;
        case 0x3304bcu: goto label_3304bc;
        case 0x3304c0u: goto label_3304c0;
        case 0x3304c4u: goto label_3304c4;
        case 0x3304c8u: goto label_3304c8;
        case 0x3304ccu: goto label_3304cc;
        case 0x3304d0u: goto label_3304d0;
        case 0x3304d4u: goto label_3304d4;
        case 0x3304d8u: goto label_3304d8;
        case 0x3304dcu: goto label_3304dc;
        case 0x3304e0u: goto label_3304e0;
        case 0x3304e4u: goto label_3304e4;
        case 0x3304e8u: goto label_3304e8;
        case 0x3304ecu: goto label_3304ec;
        case 0x3304f0u: goto label_3304f0;
        case 0x3304f4u: goto label_3304f4;
        case 0x3304f8u: goto label_3304f8;
        case 0x3304fcu: goto label_3304fc;
        case 0x330500u: goto label_330500;
        case 0x330504u: goto label_330504;
        case 0x330508u: goto label_330508;
        case 0x33050cu: goto label_33050c;
        case 0x330510u: goto label_330510;
        case 0x330514u: goto label_330514;
        case 0x330518u: goto label_330518;
        case 0x33051cu: goto label_33051c;
        case 0x330520u: goto label_330520;
        case 0x330524u: goto label_330524;
        case 0x330528u: goto label_330528;
        case 0x33052cu: goto label_33052c;
        case 0x330530u: goto label_330530;
        case 0x330534u: goto label_330534;
        case 0x330538u: goto label_330538;
        case 0x33053cu: goto label_33053c;
        case 0x330540u: goto label_330540;
        case 0x330544u: goto label_330544;
        case 0x330548u: goto label_330548;
        case 0x33054cu: goto label_33054c;
        case 0x330550u: goto label_330550;
        case 0x330554u: goto label_330554;
        case 0x330558u: goto label_330558;
        case 0x33055cu: goto label_33055c;
        case 0x330560u: goto label_330560;
        case 0x330564u: goto label_330564;
        case 0x330568u: goto label_330568;
        case 0x33056cu: goto label_33056c;
        case 0x330570u: goto label_330570;
        case 0x330574u: goto label_330574;
        case 0x330578u: goto label_330578;
        case 0x33057cu: goto label_33057c;
        case 0x330580u: goto label_330580;
        case 0x330584u: goto label_330584;
        case 0x330588u: goto label_330588;
        case 0x33058cu: goto label_33058c;
        case 0x330590u: goto label_330590;
        case 0x330594u: goto label_330594;
        case 0x330598u: goto label_330598;
        case 0x33059cu: goto label_33059c;
        case 0x3305a0u: goto label_3305a0;
        case 0x3305a4u: goto label_3305a4;
        case 0x3305a8u: goto label_3305a8;
        case 0x3305acu: goto label_3305ac;
        case 0x3305b0u: goto label_3305b0;
        case 0x3305b4u: goto label_3305b4;
        case 0x3305b8u: goto label_3305b8;
        case 0x3305bcu: goto label_3305bc;
        case 0x3305c0u: goto label_3305c0;
        case 0x3305c4u: goto label_3305c4;
        case 0x3305c8u: goto label_3305c8;
        case 0x3305ccu: goto label_3305cc;
        case 0x3305d0u: goto label_3305d0;
        case 0x3305d4u: goto label_3305d4;
        default: break;
    }

    ctx->pc = 0x3302d8u;

label_3302d8:
    // 0x3302d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3302d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3302dc:
    // 0x3302dc: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x3302dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_3302e0:
    // 0x3302e0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3302e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3302e4:
    // 0x3302e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3302e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3302e8:
    // 0x3302e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3302e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3302ec:
    // 0x3302ec: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3302ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3302f0:
    // 0x3302f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3302f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3302f4:
    // 0x3302f4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3302f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3302f8:
    // 0x3302f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3302f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3302fc:
    // 0x3302fc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3302fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_330300:
    // 0x330300: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x330300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_330304:
    // 0x330304: 0x6a420023  ldl         $v0, 0x23($s2)
    ctx->pc = 0x330304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_330308:
    // 0x330308: 0x6e42001c  ldr         $v0, 0x1C($s2)
    ctx->pc = 0x330308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_33030c:
    // 0x33030c: 0x6a43002b  ldl         $v1, 0x2B($s2)
    ctx->pc = 0x33030cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_330310:
    // 0x330310: 0x6e430024  ldr         $v1, 0x24($s2)
    ctx->pc = 0x330310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_330314:
    // 0x330314: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x330314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_330318:
    // 0x330318: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x330318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33031c:
    // 0x33031c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x33031cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_330320:
    // 0x330320: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x330320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_330324:
    // 0x330324: 0xc4c00044  lwc1        $f0, 0x44($a2)
    ctx->pc = 0x330324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_330328:
    // 0x330328: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x330328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33032c:
    // 0x33032c: 0xc4c10048  lwc1        $f1, 0x48($a2)
    ctx->pc = 0x33032cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_330330:
    // 0x330330: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x330330u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_330334:
    // 0x330334: 0xc4c5004c  lwc1        $f5, 0x4C($a2)
    ctx->pc = 0x330334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_330338:
    // 0x330338: 0xc4c00040  lwc1        $f0, 0x40($a2)
    ctx->pc = 0x330338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33033c:
    // 0x33033c: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x33033cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_330340:
    // 0x330340: 0xc7a40008  lwc1        $f4, 0x8($sp)
    ctx->pc = 0x330340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_330344:
    // 0x330344: 0xc7a6000c  lwc1        $f6, 0xC($sp)
    ctx->pc = 0x330344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_330348:
    // 0x330348: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x330348u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
label_33034c:
    // 0x33034c: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x33034cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
label_330350:
    // 0x330350: 0xc4c10054  lwc1        $f1, 0x54($a2)
    ctx->pc = 0x330350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_330354:
    // 0x330354: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x330354u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
label_330358:
    // 0x330358: 0xc4c50058  lwc1        $f5, 0x58($a2)
    ctx->pc = 0x330358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_33035c:
    // 0x33035c: 0xc4c0005c  lwc1        $f0, 0x5C($a2)
    ctx->pc = 0x33035cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_330360:
    // 0x330360: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x330360u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_330364:
    // 0x330364: 0xc4c80050  lwc1        $f8, 0x50($a2)
    ctx->pc = 0x330364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_330368:
    // 0x330368: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x330368u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
label_33036c:
    // 0x33036c: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x33036cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_330370:
    // 0x330370: 0xe7a6000c  swc1        $f6, 0xC($sp)
    ctx->pc = 0x330370u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_330374:
    // 0x330374: 0x46074032  c.eq.s      $f8, $f7
    ctx->pc = 0x330374u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_330378:
    // 0x330378: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x330378u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33037c:
    // 0x33037c: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x33037cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_330380:
    // 0x330380: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_330384:
    if (ctx->pc == 0x330384u) {
        ctx->pc = 0x330384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330380u;
        // 0x330384: 0xe7a40008  swc1        $f4, 0x8($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x330388u;
        goto label_330388;
    }
    ctx->pc = 0x330380u;
    {
        const bool branch_taken_0x330380 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x330384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330380u;
        // 0x330384: 0xe7a40008  swc1        $f4, 0x8($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x330380) {
            ctx->pc = 0x33039Cu;
            goto label_33039c;
        }
    }
    ctx->pc = 0x330388u;
label_330388:
    // 0x330388: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x330388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_33038c:
    // 0x33038c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x33038cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_330390:
    // 0x330390: 0x46080001  sub.s       $f0, $f0, $f8
    ctx->pc = 0x330390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[8]);
label_330394:
    // 0x330394: 0x46003001  sub.s       $f0, $f6, $f0
    ctx->pc = 0x330394u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
label_330398:
    // 0x330398: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x330398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_33039c:
    // 0x33039c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x33039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3303a0:
    // 0x3303a0: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x3303a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_3303a4:
    // 0x3303a4: 0x0  nop
    ctx->pc = 0x3303a4u;
    // NOP
label_3303a8:
    // 0x3303a8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_3303ac:
    if (ctx->pc == 0x3303ACu) {
        ctx->pc = 0x3303ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303A8u;
        // 0x3303ac: 0x46003806  mov.s       $f0, $f7 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[7]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3303B0u;
        goto label_3303b0;
    }
    ctx->pc = 0x3303A8u;
    {
        const bool branch_taken_0x3303a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3303a8) {
            ctx->pc = 0x3303ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3303A8u;
            // 0x3303ac: 0x46003806  mov.s       $f0, $f7 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[7]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3303BCu;
            goto label_3303bc;
        }
    }
    ctx->pc = 0x3303B0u;
label_3303b0:
    // 0x3303b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x3303b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_3303b4:
    // 0x3303b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3303b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3303b8:
    // 0x3303b8: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x3303b8u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_3303bc:
    // 0x3303bc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x3303bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3303c0:
    // 0x3303c0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x3303c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_3303c4:
    // 0x3303c4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x3303c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_3303c8:
    // 0x3303c8: 0x0  nop
    ctx->pc = 0x3303c8u;
    // NOP
label_3303cc:
    // 0x3303cc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_3303d0:
    if (ctx->pc == 0x3303D0u) {
        ctx->pc = 0x3303D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303CCu;
        // 0x3303d0: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3303D4u;
        goto label_3303d4;
    }
    ctx->pc = 0x3303CCu;
    {
        const bool branch_taken_0x3303cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3303D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303CCu;
        // 0x3303d0: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3303cc) {
            ctx->pc = 0x3303E4u;
            goto label_3303e4;
        }
    }
    ctx->pc = 0x3303D4u;
label_3303d4:
    // 0x3303d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x3303d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_3303d8:
    // 0x3303d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3303d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3303dc:
    // 0x3303dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_3303e0:
    if (ctx->pc == 0x3303E0u) {
        ctx->pc = 0x3303E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303DCu;
        // 0x3303e0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3303E4u;
        goto label_3303e4;
    }
    ctx->pc = 0x3303DCu;
    {
        const bool branch_taken_0x3303dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3303E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303DCu;
        // 0x3303e0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3303dc) {
            ctx->pc = 0x3303E8u;
            goto label_3303e8;
        }
    }
    ctx->pc = 0x3303E4u;
label_3303e4:
    // 0x3303e4: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x3303e4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_3303e8:
    // 0x3303e8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x3303e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3303ec:
    // 0x3303ec: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x3303ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_3303f0:
    // 0x3303f0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x3303f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_3303f4:
    // 0x3303f4: 0x0  nop
    ctx->pc = 0x3303f4u;
    // NOP
label_3303f8:
    // 0x3303f8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_3303fc:
    if (ctx->pc == 0x3303FCu) {
        ctx->pc = 0x3303FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303F8u;
        // 0x3303fc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x330400u;
        goto label_330400;
    }
    ctx->pc = 0x3303F8u;
    {
        const bool branch_taken_0x3303f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x3303FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3303F8u;
        // 0x3303fc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3303f8) {
            ctx->pc = 0x330410u;
            goto label_330410;
        }
    }
    ctx->pc = 0x330400u;
label_330400:
    // 0x330400: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x330400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_330404:
    // 0x330404: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x330404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_330408:
    // 0x330408: 0x10000002  b           . + 4 + (0x2 << 2)
label_33040c:
    if (ctx->pc == 0x33040Cu) {
        ctx->pc = 0x33040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330408u;
        // 0x33040c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x330410u;
        goto label_330410;
    }
    ctx->pc = 0x330408u;
    {
        const bool branch_taken_0x330408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330408u;
        // 0x33040c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330408) {
            ctx->pc = 0x330414u;
            goto label_330414;
        }
    }
    ctx->pc = 0x330410u;
label_330410:
    // 0x330410: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x330410u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_330414:
    // 0x330414: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x330414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_330418:
    // 0x330418: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x330418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_33041c:
    // 0x33041c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x33041cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_330420:
    // 0x330420: 0x0  nop
    ctx->pc = 0x330420u;
    // NOP
label_330424:
    // 0x330424: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_330428:
    if (ctx->pc == 0x330428u) {
        ctx->pc = 0x330428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330424u;
        // 0x330428: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33042Cu;
        goto label_33042c;
    }
    ctx->pc = 0x330424u;
    {
        const bool branch_taken_0x330424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x330428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330424u;
        // 0x330428: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x330424) {
            ctx->pc = 0x33043Cu;
            goto label_33043c;
        }
    }
    ctx->pc = 0x33042Cu;
label_33042c:
    // 0x33042c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x33042cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_330430:
    // 0x330430: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x330430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_330434:
    // 0x330434: 0x10000002  b           . + 4 + (0x2 << 2)
label_330438:
    if (ctx->pc == 0x330438u) {
        ctx->pc = 0x330438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330434u;
        // 0x330438: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33043Cu;
        goto label_33043c;
    }
    ctx->pc = 0x330434u;
    {
        const bool branch_taken_0x330434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330434u;
        // 0x330438: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330434) {
            ctx->pc = 0x330440u;
            goto label_330440;
        }
    }
    ctx->pc = 0x33043Cu;
label_33043c:
    // 0x33043c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x33043cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_330440:
    // 0x330440: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x330440u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
label_330444:
    // 0x330444: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x330444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_330448:
    // 0x330448: 0x8e23337c  lw          $v1, 0x337C($s1)
    ctx->pc = 0x330448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13180)));
label_33044c:
    // 0x33044c: 0x244202d0  addiu       $v0, $v0, 0x2D0
    ctx->pc = 0x33044cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 720));
label_330450:
    // 0x330450: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x330450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_330454:
    // 0x330454: 0x10700004  beq         $v1, $s0, . + 4 + (0x4 << 2)
label_330458:
    if (ctx->pc == 0x330458u) {
        ctx->pc = 0x330458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330454u;
        // 0x330458: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33045Cu;
        goto label_33045c;
    }
    ctx->pc = 0x330454u;
    {
        const bool branch_taken_0x330454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x330458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330454u;
        // 0x330458: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x330454) {
            ctx->pc = 0x330468u;
            goto label_330468;
        }
    }
    ctx->pc = 0x33045Cu;
label_33045c:
    // 0x33045c: 0x40f809  jalr        $v0
label_330460:
    if (ctx->pc == 0x330460u) {
        ctx->pc = 0x330460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33045Cu;
        // 0x330460: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330464u;
        goto label_330464;
    }
    ctx->pc = 0x33045Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330464u);
        ctx->pc = 0x330460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33045Cu;
        // 0x330460: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33045Cu, 0x330464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x330464u;
label_330464:
    // 0x330464: 0xae30337c  sw          $s0, 0x337C($s1)
    ctx->pc = 0x330464u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 13180), GPR_U32(ctx, 16));
label_330468:
    // 0x330468: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x330468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33046c:
    // 0x33046c: 0xc1ef276  jal         func_7BC9D8
label_330470:
    if (ctx->pc == 0x330470u) {
        ctx->pc = 0x330470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33046Cu;
        // 0x330470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330474u;
        goto label_330474;
    }
    ctx->pc = 0x33046Cu;
    SET_GPR_U32(ctx, 31, 0x330474u);
    ctx->pc = 0x330470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33046Cu;
    // 0x330470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC9D8u, 0x33046Cu, 0x330474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330474u;
label_330474:
    // 0x330474: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x330474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_330478:
    // 0x330478: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x330478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_33047c:
    // 0x33047c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33047cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_330480:
    // 0x330480: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x330480u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_330484:
    // 0x330484: 0xc1eb53a  jal         func_7AD4E8
label_330488:
    if (ctx->pc == 0x330488u) {
        ctx->pc = 0x330488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330484u;
        // 0x330488: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33048Cu;
        goto label_33048c;
    }
    ctx->pc = 0x330484u;
    SET_GPR_U32(ctx, 31, 0x33048Cu);
    ctx->pc = 0x330488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330484u;
    // 0x330488: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x330484u, 0x33048Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33048Cu;
label_33048c:
    // 0x33048c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x33048cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_330490:
    // 0x330490: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x330490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_330494:
    // 0x330494: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_330498:
    if (ctx->pc == 0x330498u) {
        ctx->pc = 0x330498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330494u;
        // 0x330498: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33049Cu;
        goto label_33049c;
    }
    ctx->pc = 0x330494u;
    {
        const bool branch_taken_0x330494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x330498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330494u;
        // 0x330498: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330494) {
            ctx->pc = 0x3304E8u;
            goto label_3304e8;
        }
    }
    ctx->pc = 0x33049Cu;
label_33049c:
    // 0x33049c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33049cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3304a0:
    // 0x3304a0: 0x2442d360  addiu       $v0, $v0, -0x2CA0
    ctx->pc = 0x3304a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955872));
label_3304a4:
    // 0x3304a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3304a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3304a8:
    // 0x3304a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3304a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3304ac:
    // 0x3304ac: 0x800008  jr          $a0
label_3304b0:
    if (ctx->pc == 0x3304B0u) {
        ctx->pc = 0x3304B4u;
        goto label_3304b4;
    }
    ctx->pc = 0x3304ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3304B4u: goto label_3304b4;
            case 0x3304BCu: goto label_3304bc;
            case 0x3304C8u: goto label_3304c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3304ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3304B4u;
label_3304b4:
    // 0x3304b4: 0x1000000b  b           . + 4 + (0xB << 2)
label_3304b8:
    if (ctx->pc == 0x3304B8u) {
        ctx->pc = 0x3304B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304B4u;
        // 0x3304b8: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3304BCu;
        goto label_3304bc;
    }
    ctx->pc = 0x3304B4u;
    {
        const bool branch_taken_0x3304b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3304B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304B4u;
        // 0x3304b8: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3304b4) {
            ctx->pc = 0x3304E4u;
            goto label_3304e4;
        }
    }
    ctx->pc = 0x3304BCu;
label_3304bc:
    // 0x3304bc: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x3304bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3304c0:
    // 0x3304c0: 0x10000008  b           . + 4 + (0x8 << 2)
label_3304c4:
    if (ctx->pc == 0x3304C4u) {
        ctx->pc = 0x3304C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304C0u;
        // 0x3304c4: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3304C8u;
        goto label_3304c8;
    }
    ctx->pc = 0x3304C0u;
    {
        const bool branch_taken_0x3304c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3304C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304C0u;
        // 0x3304c4: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3304c0) {
            ctx->pc = 0x3304E4u;
            goto label_3304e4;
        }
    }
    ctx->pc = 0x3304C8u;
label_3304c8:
    // 0x3304c8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x3304c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_3304cc:
    // 0x3304cc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3304ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3304d0:
    // 0x3304d0: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x3304d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_3304d4:
    // 0x3304d4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x3304d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_3304d8:
    // 0x3304d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x3304d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_3304dc:
    // 0x3304dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x3304dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_3304e0:
    // 0x3304e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x3304e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_3304e4:
    // 0x3304e4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x3304e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_3304e8:
    // 0x3304e8: 0xc0cae78  jal         func_32B9E0
label_3304ec:
    if (ctx->pc == 0x3304ECu) {
        ctx->pc = 0x3304F0u;
        goto label_3304f0;
    }
    ctx->pc = 0x3304E8u;
    SET_GPR_U32(ctx, 31, 0x3304F0u);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3304E8u, 0x3304F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3304F0u;
label_3304f0:
    // 0x3304f0: 0xc1f032c  jal         func_7C0CB0
label_3304f4:
    if (ctx->pc == 0x3304F4u) {
        ctx->pc = 0x3304F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304F0u;
        // 0x3304f4: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3304F8u;
        goto label_3304f8;
    }
    ctx->pc = 0x3304F0u;
    SET_GPR_U32(ctx, 31, 0x3304F8u);
    ctx->pc = 0x3304F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3304F0u;
    // 0x3304f4: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x3304F0u, 0x3304F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3304F8u;
label_3304f8:
    // 0x3304f8: 0xc1f0332  jal         func_7C0CC8
label_3304fc:
    if (ctx->pc == 0x3304FCu) {
        ctx->pc = 0x3304FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304F8u;
        // 0x3304fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330500u;
        goto label_330500;
    }
    ctx->pc = 0x3304F8u;
    SET_GPR_U32(ctx, 31, 0x330500u);
    ctx->pc = 0x3304FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3304F8u;
    // 0x3304fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x3304F8u, 0x330500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330500u;
label_330500:
    // 0x330500: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x330500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_330504:
    // 0x330504: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x330504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_330508:
    // 0x330508: 0xc1ef2a8  jal         func_7BCAA0
label_33050c:
    if (ctx->pc == 0x33050Cu) {
        ctx->pc = 0x33050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330508u;
        // 0x33050c: 0xac62f3b0  sw          $v0, -0xC50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330510u;
        goto label_330510;
    }
    ctx->pc = 0x330508u;
    SET_GPR_U32(ctx, 31, 0x330510u);
    ctx->pc = 0x33050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330508u;
    // 0x33050c: 0xac62f3b0  sw          $v0, -0xC50($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294964144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCAA0u, 0x330508u, 0x330510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330510u;
label_330510:
    // 0x330510: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x330510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_330514:
    // 0x330514: 0x90622fc0  lbu         $v0, 0x2FC0($v1)
    ctx->pc = 0x330514u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12224)));
label_330518:
    // 0x330518: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33051c:
    if (ctx->pc == 0x33051Cu) {
        ctx->pc = 0x330520u;
        goto label_330520;
    }
    ctx->pc = 0x330518u;
    {
        const bool branch_taken_0x330518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330518) {
            ctx->pc = 0x330528u;
            goto label_330528;
        }
    }
    ctx->pc = 0x330520u;
label_330520:
    // 0x330520: 0xc1ef2a2  jal         func_7BCA88
label_330524:
    if (ctx->pc == 0x330524u) {
        ctx->pc = 0x330524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330520u;
        // 0x330524: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330528u;
        goto label_330528;
    }
    ctx->pc = 0x330520u;
    SET_GPR_U32(ctx, 31, 0x330528u);
    ctx->pc = 0x330524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330520u;
    // 0x330524: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCA88u, 0x330520u, 0x330528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330528u;
label_330528:
    // 0x330528: 0xc1ef6e8  jal         func_7BDBA0
label_33052c:
    if (ctx->pc == 0x33052Cu) {
        ctx->pc = 0x33052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330528u;
        // 0x33052c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330530u;
        goto label_330530;
    }
    ctx->pc = 0x330528u;
    SET_GPR_U32(ctx, 31, 0x330530u);
    ctx->pc = 0x33052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330528u;
    // 0x33052c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDBA0u, 0x330528u, 0x330530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330530u;
label_330530:
    // 0x330530: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x330530u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_330534:
    // 0x330534: 0xc0cb516  jal         func_32D458
label_330538:
    if (ctx->pc == 0x330538u) {
        ctx->pc = 0x330538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330534u;
        // 0x330538: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33053Cu;
        goto label_33053c;
    }
    ctx->pc = 0x330534u;
    SET_GPR_U32(ctx, 31, 0x33053Cu);
    ctx->pc = 0x330538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330534u;
    // 0x330538: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D458u, 0x330534u, 0x33053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33053Cu;
label_33053c:
    // 0x33053c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33053cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_330540:
    // 0x330540: 0x964200b0  lhu         $v0, 0xB0($s2)
    ctx->pc = 0x330540u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 176)));
label_330544:
    // 0x330544: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_330548:
    if (ctx->pc == 0x330548u) {
        ctx->pc = 0x330548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330544u;
        // 0x330548: 0x26530030  addiu       $s3, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33054Cu;
        goto label_33054c;
    }
    ctx->pc = 0x330544u;
    {
        const bool branch_taken_0x330544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x330548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330544u;
        // 0x330548: 0x26530030  addiu       $s3, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330544) {
            ctx->pc = 0x3305A8u;
            goto label_3305a8;
        }
    }
    ctx->pc = 0x33054Cu;
label_33054c:
    // 0x33054c: 0x0  nop
    ctx->pc = 0x33054cu;
    // NOP
label_330550:
    // 0x330550: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x330550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_330554:
    // 0x330554: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x330554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_330558:
    // 0x330558: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x330558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33055c:
    // 0x33055c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_330560:
    if (ctx->pc == 0x330560u) {
        ctx->pc = 0x330560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33055Cu;
        // 0x330560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330564u;
        goto label_330564;
    }
    ctx->pc = 0x33055Cu;
    {
        const bool branch_taken_0x33055c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x330560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33055Cu;
        // 0x330560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33055c) {
            ctx->pc = 0x330578u;
            goto label_330578;
        }
    }
    ctx->pc = 0x330564u;
label_330564:
    // 0x330564: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x330564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
label_330568:
    // 0x330568: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x330568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_33056c:
    // 0x33056c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x33056cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_330570:
    // 0x330570: 0xc1ef688  jal         func_7BDA20
label_330574:
    if (ctx->pc == 0x330574u) {
        ctx->pc = 0x330574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330570u;
        // 0x330574: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330578u;
        goto label_330578;
    }
    ctx->pc = 0x330570u;
    SET_GPR_U32(ctx, 31, 0x330578u);
    ctx->pc = 0x330574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330570u;
    // 0x330574: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BDA20u, 0x330570u, 0x330578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330578u;
label_330578:
    // 0x330578: 0xc1ef3c8  jal         func_7BCF20
label_33057c:
    if (ctx->pc == 0x33057Cu) {
        ctx->pc = 0x33057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330578u;
        // 0x33057c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x330580u;
        goto label_330580;
    }
    ctx->pc = 0x330578u;
    SET_GPR_U32(ctx, 31, 0x330580u);
    ctx->pc = 0x33057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330578u;
    // 0x33057c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF20u, 0x330578u, 0x330580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330580u;
label_330580:
    // 0x330580: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x330580u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_330584:
    // 0x330584: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x330584u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_330588:
    // 0x330588: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x330588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33058c:
    // 0x33058c: 0x964200b0  lhu         $v0, 0xB0($s2)
    ctx->pc = 0x33058cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 176)));
label_330590:
    // 0x330590: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x330590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_330594:
    // 0x330594: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x330594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_330598:
    // 0x330598: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x330598u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_33059c:
    // 0x33059c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x33059cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3305a0:
    // 0x3305a0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_3305a4:
    if (ctx->pc == 0x3305A4u) {
        ctx->pc = 0x3305A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3305A0u;
        // 0x3305a4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3305A8u;
        goto label_3305a8;
    }
    ctx->pc = 0x3305A0u;
    {
        const bool branch_taken_0x3305a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3305A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3305A0u;
        // 0x3305a4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3305a0) {
            ctx->pc = 0x330550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_330550;
        }
    }
    ctx->pc = 0x3305A8u;
label_3305a8:
    // 0x3305a8: 0xc1ef2a8  jal         func_7BCAA0
label_3305ac:
    if (ctx->pc == 0x3305ACu) {
        ctx->pc = 0x3305ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3305A8u;
        // 0x3305ac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3305B0u;
        goto label_3305b0;
    }
    ctx->pc = 0x3305A8u;
    SET_GPR_U32(ctx, 31, 0x3305B0u);
    ctx->pc = 0x3305ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3305A8u;
    // 0x3305ac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCAA0u, 0x3305A8u, 0x3305B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3305B0u;
label_3305b0:
    // 0x3305b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3305b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3305b4:
    // 0x3305b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3305b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3305b8:
    // 0x3305b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3305b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3305bc:
    // 0x3305bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3305bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3305c0:
    // 0x3305c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3305c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3305c4:
    // 0x3305c4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3305c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3305c8:
    // 0x3305c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3305c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3305cc:
    // 0x3305cc: 0x3e00008  jr          $ra
label_3305d0:
    if (ctx->pc == 0x3305D0u) {
        ctx->pc = 0x3305D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3305CCu;
        // 0x3305d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3305D4u;
        goto label_3305d4;
    }
    ctx->pc = 0x3305CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3305D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3305CCu;
        // 0x3305d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3305CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3305D4u;
label_3305d4:
    // 0x3305d4: 0x0  nop
    ctx->pc = 0x3305d4u;
    // NOP
}
