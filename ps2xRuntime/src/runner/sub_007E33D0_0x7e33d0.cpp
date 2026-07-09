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

// Function: sub_007E33D0
// Address: 0x7e33d0 - 0x7e3750
void sub_007E33D0_0x7e33d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E33D0_0x7e33d0");
#endif

    switch (ctx->pc) {
        case 0x7e33d0u: goto label_7e33d0;
        case 0x7e33d4u: goto label_7e33d4;
        case 0x7e33d8u: goto label_7e33d8;
        case 0x7e33dcu: goto label_7e33dc;
        case 0x7e33e0u: goto label_7e33e0;
        case 0x7e33e4u: goto label_7e33e4;
        case 0x7e33e8u: goto label_7e33e8;
        case 0x7e33ecu: goto label_7e33ec;
        case 0x7e33f0u: goto label_7e33f0;
        case 0x7e33f4u: goto label_7e33f4;
        case 0x7e33f8u: goto label_7e33f8;
        case 0x7e33fcu: goto label_7e33fc;
        case 0x7e3400u: goto label_7e3400;
        case 0x7e3404u: goto label_7e3404;
        case 0x7e3408u: goto label_7e3408;
        case 0x7e340cu: goto label_7e340c;
        case 0x7e3410u: goto label_7e3410;
        case 0x7e3414u: goto label_7e3414;
        case 0x7e3418u: goto label_7e3418;
        case 0x7e341cu: goto label_7e341c;
        case 0x7e3420u: goto label_7e3420;
        case 0x7e3424u: goto label_7e3424;
        case 0x7e3428u: goto label_7e3428;
        case 0x7e342cu: goto label_7e342c;
        case 0x7e3430u: goto label_7e3430;
        case 0x7e3434u: goto label_7e3434;
        case 0x7e3438u: goto label_7e3438;
        case 0x7e343cu: goto label_7e343c;
        case 0x7e3440u: goto label_7e3440;
        case 0x7e3444u: goto label_7e3444;
        case 0x7e3448u: goto label_7e3448;
        case 0x7e344cu: goto label_7e344c;
        case 0x7e3450u: goto label_7e3450;
        case 0x7e3454u: goto label_7e3454;
        case 0x7e3458u: goto label_7e3458;
        case 0x7e345cu: goto label_7e345c;
        case 0x7e3460u: goto label_7e3460;
        case 0x7e3464u: goto label_7e3464;
        case 0x7e3468u: goto label_7e3468;
        case 0x7e346cu: goto label_7e346c;
        case 0x7e3470u: goto label_7e3470;
        case 0x7e3474u: goto label_7e3474;
        case 0x7e3478u: goto label_7e3478;
        case 0x7e347cu: goto label_7e347c;
        case 0x7e3480u: goto label_7e3480;
        case 0x7e3484u: goto label_7e3484;
        case 0x7e3488u: goto label_7e3488;
        case 0x7e348cu: goto label_7e348c;
        case 0x7e3490u: goto label_7e3490;
        case 0x7e3494u: goto label_7e3494;
        case 0x7e3498u: goto label_7e3498;
        case 0x7e349cu: goto label_7e349c;
        case 0x7e34a0u: goto label_7e34a0;
        case 0x7e34a4u: goto label_7e34a4;
        case 0x7e34a8u: goto label_7e34a8;
        case 0x7e34acu: goto label_7e34ac;
        case 0x7e34b0u: goto label_7e34b0;
        case 0x7e34b4u: goto label_7e34b4;
        case 0x7e34b8u: goto label_7e34b8;
        case 0x7e34bcu: goto label_7e34bc;
        case 0x7e34c0u: goto label_7e34c0;
        case 0x7e34c4u: goto label_7e34c4;
        case 0x7e34c8u: goto label_7e34c8;
        case 0x7e34ccu: goto label_7e34cc;
        case 0x7e34d0u: goto label_7e34d0;
        case 0x7e34d4u: goto label_7e34d4;
        case 0x7e34d8u: goto label_7e34d8;
        case 0x7e34dcu: goto label_7e34dc;
        case 0x7e34e0u: goto label_7e34e0;
        case 0x7e34e4u: goto label_7e34e4;
        case 0x7e34e8u: goto label_7e34e8;
        case 0x7e34ecu: goto label_7e34ec;
        case 0x7e34f0u: goto label_7e34f0;
        case 0x7e34f4u: goto label_7e34f4;
        case 0x7e34f8u: goto label_7e34f8;
        case 0x7e34fcu: goto label_7e34fc;
        case 0x7e3500u: goto label_7e3500;
        case 0x7e3504u: goto label_7e3504;
        case 0x7e3508u: goto label_7e3508;
        case 0x7e350cu: goto label_7e350c;
        case 0x7e3510u: goto label_7e3510;
        case 0x7e3514u: goto label_7e3514;
        case 0x7e3518u: goto label_7e3518;
        case 0x7e351cu: goto label_7e351c;
        case 0x7e3520u: goto label_7e3520;
        case 0x7e3524u: goto label_7e3524;
        case 0x7e3528u: goto label_7e3528;
        case 0x7e352cu: goto label_7e352c;
        case 0x7e3530u: goto label_7e3530;
        case 0x7e3534u: goto label_7e3534;
        case 0x7e3538u: goto label_7e3538;
        case 0x7e353cu: goto label_7e353c;
        case 0x7e3540u: goto label_7e3540;
        case 0x7e3544u: goto label_7e3544;
        case 0x7e3548u: goto label_7e3548;
        case 0x7e354cu: goto label_7e354c;
        case 0x7e3550u: goto label_7e3550;
        case 0x7e3554u: goto label_7e3554;
        case 0x7e3558u: goto label_7e3558;
        case 0x7e355cu: goto label_7e355c;
        case 0x7e3560u: goto label_7e3560;
        case 0x7e3564u: goto label_7e3564;
        case 0x7e3568u: goto label_7e3568;
        case 0x7e356cu: goto label_7e356c;
        case 0x7e3570u: goto label_7e3570;
        case 0x7e3574u: goto label_7e3574;
        case 0x7e3578u: goto label_7e3578;
        case 0x7e357cu: goto label_7e357c;
        case 0x7e3580u: goto label_7e3580;
        case 0x7e3584u: goto label_7e3584;
        case 0x7e3588u: goto label_7e3588;
        case 0x7e358cu: goto label_7e358c;
        case 0x7e3590u: goto label_7e3590;
        case 0x7e3594u: goto label_7e3594;
        case 0x7e3598u: goto label_7e3598;
        case 0x7e359cu: goto label_7e359c;
        case 0x7e35a0u: goto label_7e35a0;
        case 0x7e35a4u: goto label_7e35a4;
        case 0x7e35a8u: goto label_7e35a8;
        case 0x7e35acu: goto label_7e35ac;
        case 0x7e35b0u: goto label_7e35b0;
        case 0x7e35b4u: goto label_7e35b4;
        case 0x7e35b8u: goto label_7e35b8;
        case 0x7e35bcu: goto label_7e35bc;
        case 0x7e35c0u: goto label_7e35c0;
        case 0x7e35c4u: goto label_7e35c4;
        case 0x7e35c8u: goto label_7e35c8;
        case 0x7e35ccu: goto label_7e35cc;
        case 0x7e35d0u: goto label_7e35d0;
        case 0x7e35d4u: goto label_7e35d4;
        case 0x7e35d8u: goto label_7e35d8;
        case 0x7e35dcu: goto label_7e35dc;
        case 0x7e35e0u: goto label_7e35e0;
        case 0x7e35e4u: goto label_7e35e4;
        case 0x7e35e8u: goto label_7e35e8;
        case 0x7e35ecu: goto label_7e35ec;
        case 0x7e35f0u: goto label_7e35f0;
        case 0x7e35f4u: goto label_7e35f4;
        case 0x7e35f8u: goto label_7e35f8;
        case 0x7e35fcu: goto label_7e35fc;
        case 0x7e3600u: goto label_7e3600;
        case 0x7e3604u: goto label_7e3604;
        case 0x7e3608u: goto label_7e3608;
        case 0x7e360cu: goto label_7e360c;
        case 0x7e3610u: goto label_7e3610;
        case 0x7e3614u: goto label_7e3614;
        case 0x7e3618u: goto label_7e3618;
        case 0x7e361cu: goto label_7e361c;
        case 0x7e3620u: goto label_7e3620;
        case 0x7e3624u: goto label_7e3624;
        case 0x7e3628u: goto label_7e3628;
        case 0x7e362cu: goto label_7e362c;
        case 0x7e3630u: goto label_7e3630;
        case 0x7e3634u: goto label_7e3634;
        case 0x7e3638u: goto label_7e3638;
        case 0x7e363cu: goto label_7e363c;
        case 0x7e3640u: goto label_7e3640;
        case 0x7e3644u: goto label_7e3644;
        case 0x7e3648u: goto label_7e3648;
        case 0x7e364cu: goto label_7e364c;
        case 0x7e3650u: goto label_7e3650;
        case 0x7e3654u: goto label_7e3654;
        case 0x7e3658u: goto label_7e3658;
        case 0x7e365cu: goto label_7e365c;
        case 0x7e3660u: goto label_7e3660;
        case 0x7e3664u: goto label_7e3664;
        case 0x7e3668u: goto label_7e3668;
        case 0x7e366cu: goto label_7e366c;
        case 0x7e3670u: goto label_7e3670;
        case 0x7e3674u: goto label_7e3674;
        case 0x7e3678u: goto label_7e3678;
        case 0x7e367cu: goto label_7e367c;
        case 0x7e3680u: goto label_7e3680;
        case 0x7e3684u: goto label_7e3684;
        case 0x7e3688u: goto label_7e3688;
        case 0x7e368cu: goto label_7e368c;
        case 0x7e3690u: goto label_7e3690;
        case 0x7e3694u: goto label_7e3694;
        case 0x7e3698u: goto label_7e3698;
        case 0x7e369cu: goto label_7e369c;
        case 0x7e36a0u: goto label_7e36a0;
        case 0x7e36a4u: goto label_7e36a4;
        case 0x7e36a8u: goto label_7e36a8;
        case 0x7e36acu: goto label_7e36ac;
        case 0x7e36b0u: goto label_7e36b0;
        case 0x7e36b4u: goto label_7e36b4;
        case 0x7e36b8u: goto label_7e36b8;
        case 0x7e36bcu: goto label_7e36bc;
        case 0x7e36c0u: goto label_7e36c0;
        case 0x7e36c4u: goto label_7e36c4;
        case 0x7e36c8u: goto label_7e36c8;
        case 0x7e36ccu: goto label_7e36cc;
        case 0x7e36d0u: goto label_7e36d0;
        case 0x7e36d4u: goto label_7e36d4;
        case 0x7e36d8u: goto label_7e36d8;
        case 0x7e36dcu: goto label_7e36dc;
        case 0x7e36e0u: goto label_7e36e0;
        case 0x7e36e4u: goto label_7e36e4;
        case 0x7e36e8u: goto label_7e36e8;
        case 0x7e36ecu: goto label_7e36ec;
        case 0x7e36f0u: goto label_7e36f0;
        case 0x7e36f4u: goto label_7e36f4;
        case 0x7e36f8u: goto label_7e36f8;
        case 0x7e36fcu: goto label_7e36fc;
        case 0x7e3700u: goto label_7e3700;
        case 0x7e3704u: goto label_7e3704;
        case 0x7e3708u: goto label_7e3708;
        case 0x7e370cu: goto label_7e370c;
        case 0x7e3710u: goto label_7e3710;
        case 0x7e3714u: goto label_7e3714;
        case 0x7e3718u: goto label_7e3718;
        case 0x7e371cu: goto label_7e371c;
        case 0x7e3720u: goto label_7e3720;
        case 0x7e3724u: goto label_7e3724;
        case 0x7e3728u: goto label_7e3728;
        case 0x7e372cu: goto label_7e372c;
        case 0x7e3730u: goto label_7e3730;
        case 0x7e3734u: goto label_7e3734;
        case 0x7e3738u: goto label_7e3738;
        case 0x7e373cu: goto label_7e373c;
        case 0x7e3740u: goto label_7e3740;
        case 0x7e3744u: goto label_7e3744;
        case 0x7e3748u: goto label_7e3748;
        case 0x7e374cu: goto label_7e374c;
        default: break;
    }

    ctx->pc = 0x7e33d0u;

label_7e33d0:
    // 0x7e33d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7e33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7e33d4:
    // 0x7e33d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7e33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7e33d8:
    // 0x7e33d8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7e33d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7e33dc:
    // 0x7e33dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7e33dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7e33e0:
    // 0x7e33e0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7e33e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e33e4:
    // 0x7e33e4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7e33e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7e33e8:
    // 0x7e33e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e33e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e33ec:
    // 0x7e33ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7e33ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7e33f0:
    // 0x7e33f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7e33f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e33f4:
    // 0x7e33f4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7e33f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e33f8:
    // 0x7e33f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7e33f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7e33fc:
    // 0x7e33fc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7e33fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7e3400:
    // 0x7e3400: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7e3400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e3404:
    // 0x7e3404: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7e3404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7e3408:
    // 0x7e3408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e3408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e340c:
    // 0x7e340c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7e340cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_7e3410:
    // 0x7e3410: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e3410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7e3414:
    // 0x7e3414: 0x24491278  addiu       $t1, $v0, 0x1278
    ctx->pc = 0x7e3414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4728));
label_7e3418:
    // 0x7e3418: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x7e3418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_7e341c:
    // 0x7e341c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x7e341cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_7e3420:
    // 0x7e3420: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x7e3420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7e3424:
    // 0x7e3424: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x7e3424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7e3428:
    // 0x7e3428: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7e3428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e342c:
    // 0x7e342c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7e342cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3430:
    // 0x7e3430: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x7e3430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3434:
    // 0x7e3434: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x7e3434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3438:
    // 0x7e3438: 0xc1eb53a  jal         func_7AD4E8
label_7e343c:
    if (ctx->pc == 0x7E343Cu) {
        ctx->pc = 0x7E343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3438u;
        // 0x7e343c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3440u;
        goto label_7e3440;
    }
    ctx->pc = 0x7E3438u;
    SET_GPR_U32(ctx, 31, 0x7E3440u);
    ctx->pc = 0x7E343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3438u;
    // 0x7e343c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7E3438u, 0x7E3440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3440u;
label_7e3440:
    // 0x7e3440: 0x8e670010  lw          $a3, 0x10($s3)
    ctx->pc = 0x7e3440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_7e3444:
    // 0x7e3444: 0x50e000b7  beql        $a3, $zero, . + 4 + (0xB7 << 2)
label_7e3448:
    if (ctx->pc == 0x7E3448u) {
        ctx->pc = 0x7E3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3444u;
        // 0x7e3448: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E344Cu;
        goto label_7e344c;
    }
    ctx->pc = 0x7E3444u;
    {
        const bool branch_taken_0x7e3444 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e3444) {
            ctx->pc = 0x7E3448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3444u;
            // 0x7e3448: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3724u;
            goto label_7e3724;
        }
    }
    ctx->pc = 0x7E344Cu;
label_7e344c:
    // 0x7e344c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x7e344cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_7e3450:
    // 0x7e3450: 0x544000b4  bnel        $v0, $zero, . + 4 + (0xB4 << 2)
label_7e3454:
    if (ctx->pc == 0x7E3454u) {
        ctx->pc = 0x7E3454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3450u;
        // 0x7e3454: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3458u;
        goto label_7e3458;
    }
    ctx->pc = 0x7E3450u;
    {
        const bool branch_taken_0x7e3450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e3450) {
            ctx->pc = 0x7E3454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3450u;
            // 0x7e3454: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3724u;
            goto label_7e3724;
        }
    }
    ctx->pc = 0x7E3458u;
label_7e3458:
    // 0x7e3458: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e3458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7e345c:
    // 0x7e345c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x7e345cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_7e3460:
    // 0x7e3460: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7e3460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e3464:
    // 0x7e3464: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x7e3464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_7e3468:
    // 0x7e3468: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e3468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e346c:
    // 0x7e346c: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
label_7e3470:
    if (ctx->pc == 0x7E3470u) {
        ctx->pc = 0x7E3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E346Cu;
        // 0x7e3470: 0x82a021  addu        $s4, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3474u;
        goto label_7e3474;
    }
    ctx->pc = 0x7E346Cu;
    {
        const bool branch_taken_0x7e346c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E346Cu;
        // 0x7e3470: 0x82a021  addu        $s4, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e346c) {
            ctx->pc = 0x7E34F8u;
            goto label_7e34f8;
        }
    }
    ctx->pc = 0x7E3474u;
label_7e3474:
    // 0x7e3474: 0x8ce4001c  lw          $a0, 0x1C($a3)
    ctx->pc = 0x7e3474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_7e3478:
    // 0x7e3478: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x7e3478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_7e347c:
    // 0x7e347c: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x7e347cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_7e3480:
    // 0x7e3480: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x7e3480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7e3484:
    // 0x7e3484: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7e3484u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_7e3488:
    // 0x7e3488: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7e3488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e348c:
    // 0x7e348c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_7e3490:
    if (ctx->pc == 0x7E3490u) {
        ctx->pc = 0x7E3490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E348Cu;
        // 0x7e3490: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3494u;
        goto label_7e3494;
    }
    ctx->pc = 0x7E348Cu;
    {
        const bool branch_taken_0x7e348c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E348Cu;
        // 0x7e3490: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e348c) {
            ctx->pc = 0x7E34E0u;
            goto label_7e34e0;
        }
    }
    ctx->pc = 0x7E3494u;
label_7e3494:
    // 0x7e3494: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x7e3494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_7e3498:
    // 0x7e3498: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e3498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e349c:
    // 0x7e349c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e349cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e34a0:
    // 0x7e34a0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_7e34a4:
    if (ctx->pc == 0x7E34A4u) {
        ctx->pc = 0x7E34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34A0u;
        // 0x7e34a4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E34A8u;
        goto label_7e34a8;
    }
    ctx->pc = 0x7E34A0u;
    {
        const bool branch_taken_0x7e34a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34A0u;
        // 0x7e34a4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e34a0) {
            ctx->pc = 0x7E34E0u;
            goto label_7e34e0;
        }
    }
    ctx->pc = 0x7E34A8u;
label_7e34a8:
    // 0x7e34a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7e34a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7e34ac:
    // 0x7e34ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7e34b0:
    if (ctx->pc == 0x7E34B0u) {
        ctx->pc = 0x7E34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34ACu;
        // 0x7e34b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E34B4u;
        goto label_7e34b4;
    }
    ctx->pc = 0x7E34ACu;
    {
        const bool branch_taken_0x7e34ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E34B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34ACu;
        // 0x7e34b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e34ac) {
            ctx->pc = 0x7E34BCu;
            goto label_7e34bc;
        }
    }
    ctx->pc = 0x7E34B4u;
label_7e34b4:
    // 0x7e34b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7e34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e34b8:
    // 0x7e34b8: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x7e34b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7e34bc:
    // 0x7e34bc: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7e34bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_7e34c0:
    // 0x7e34c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e34c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e34c4:
    // 0x7e34c4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e34c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e34c8:
    // 0x7e34c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e34c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e34cc:
    // 0x7e34cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7e34ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7e34d0:
    // 0x7e34d0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x7e34d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_7e34d4:
    // 0x7e34d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e34d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e34d8:
    // 0x7e34d8: 0x40f809  jalr        $v0
label_7e34dc:
    if (ctx->pc == 0x7E34DCu) {
        ctx->pc = 0x7E34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34D8u;
        // 0x7e34dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E34E0u;
        goto label_7e34e0;
    }
    ctx->pc = 0x7E34D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E34E0u);
        ctx->pc = 0x7E34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34D8u;
        // 0x7e34dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E34D8u, 0x7E34E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E34E0u;
label_7e34e0:
    // 0x7e34e0: 0x8e670010  lw          $a3, 0x10($s3)
    ctx->pc = 0x7e34e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_7e34e4:
    // 0x7e34e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e34e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7e34e8:
    // 0x7e34e8: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x7e34e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_7e34ec:
    // 0x7e34ec: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e34ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e34f0:
    // 0x7e34f0: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
label_7e34f4:
    if (ctx->pc == 0x7E34F4u) {
        ctx->pc = 0x7E34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E34F0u;
        // 0x7e34f4: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E34F8u;
        goto label_7e34f8;
    }
    ctx->pc = 0x7E34F0u;
    {
        const bool branch_taken_0x7e34f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e34f0) {
            ctx->pc = 0x7E34F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E34F0u;
            // 0x7e34f4: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3478;
        }
    }
    ctx->pc = 0x7E34F8u;
label_7e34f8:
    // 0x7e34f8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7e34f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e34fc:
    // 0x7e34fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e34fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e3500:
    // 0x7e3500: 0x10600088  beqz        $v1, . + 4 + (0x88 << 2)
label_7e3504:
    if (ctx->pc == 0x7E3504u) {
        ctx->pc = 0x7E3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3500u;
        // 0x7e3504: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3508u;
        goto label_7e3508;
    }
    ctx->pc = 0x7E3500u;
    {
        const bool branch_taken_0x7e3500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3500u;
        // 0x7e3504: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3500) {
            ctx->pc = 0x7E3724u;
            goto label_7e3724;
        }
    }
    ctx->pc = 0x7E3508u;
label_7e3508:
    // 0x7e3508: 0xc1fa0c2  jal         func_7E8308
label_7e350c:
    if (ctx->pc == 0x7E350Cu) {
        ctx->pc = 0x7E3510u;
        goto label_7e3510;
    }
    ctx->pc = 0x7E3508u;
    SET_GPR_U32(ctx, 31, 0x7E3510u);
    ctx->pc = 0x7E8308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8308u, 0x7E3508u, 0x7E3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3510u;
label_7e3510:
    // 0x7e3510: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x7e3510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_7e3514:
    // 0x7e3514: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x7e3514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_7e3518:
    // 0x7e3518: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x7e3518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_7e351c:
    // 0x7e351c: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x7e351cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_7e3520:
    // 0x7e3520: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7e3520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3524:
    // 0x7e3524: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7e3524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3528:
    // 0x7e3528: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x7e3528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e352c:
    // 0x7e352c: 0xc1fa0c6  jal         func_7E8318
label_7e3530:
    if (ctx->pc == 0x7E3530u) {
        ctx->pc = 0x7E3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E352Cu;
        // 0x7e3530: 0xb7a40008  sdr         $a0, 0x8($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3534u;
        goto label_7e3534;
    }
    ctx->pc = 0x7E352Cu;
    SET_GPR_U32(ctx, 31, 0x7E3534u);
    ctx->pc = 0x7E3530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E352Cu;
    // 0x7e3530: 0xb7a40008  sdr         $a0, 0x8($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8318u, 0x7E352Cu, 0x7E3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3534u;
label_7e3534:
    // 0x7e3534: 0x68470007  ldl         $a3, 0x7($v0)
    ctx->pc = 0x7e3534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_7e3538:
    // 0x7e3538: 0x6c470000  ldr         $a3, 0x0($v0)
    ctx->pc = 0x7e3538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_7e353c:
    // 0x7e353c: 0x6848000f  ldl         $t0, 0xF($v0)
    ctx->pc = 0x7e353cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_7e3540:
    // 0x7e3540: 0x6c480008  ldr         $t0, 0x8($v0)
    ctx->pc = 0x7e3540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_7e3544:
    // 0x7e3544: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x7e3544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3548:
    // 0x7e3548: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x7e3548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e354c:
    // 0x7e354c: 0xb3a8001f  sdl         $t0, 0x1F($sp)
    ctx->pc = 0x7e354cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3550:
    // 0x7e3550: 0xb7a80018  sdr         $t0, 0x18($sp)
    ctx->pc = 0x7e3550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7e3554:
    // 0x7e3554: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x7e3554u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e3558:
    // 0x7e3558: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x7e3558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7e355c:
    // 0x7e355c: 0x2602003c  addiu       $v0, $s0, 0x3C
    ctx->pc = 0x7e355cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_7e3560:
    // 0x7e3560: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x7e3560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e3564:
    // 0x7e3564: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x7e3564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e3568:
    // 0x7e3568: 0x2611004c  addiu       $s1, $s0, 0x4C
    ctx->pc = 0x7e3568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_7e356c:
    // 0x7e356c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x7e356cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e3570:
    // 0x7e3570: 0xc7af000c  lwc1        $f15, 0xC($sp)
    ctx->pc = 0x7e3570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_7e3574:
    // 0x7e3574: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x7e3574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_7e3578:
    // 0x7e3578: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x7e3578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_7e357c:
    // 0x7e357c: 0x46007bc2  mul.s       $f15, $f15, $f0
    ctx->pc = 0x7e357cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
label_7e3580:
    // 0x7e3580: 0xc60c003c  lwc1        $f12, 0x3C($s0)
    ctx->pc = 0x7e3580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7e3584:
    // 0x7e3584: 0x460d1342  mul.s       $f13, $f2, $f13
    ctx->pc = 0x7e3584u;
    ctx->f[13] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
label_7e3588:
    // 0x7e3588: 0x460e0b82  mul.s       $f14, $f1, $f14
    ctx->pc = 0x7e3588u;
    ctx->f[14] = FPU_MUL_S(ctx->f[1], ctx->f[14]);
label_7e358c:
    // 0x7e358c: 0xc1fa0ca  jal         func_7E8328
label_7e3590:
    if (ctx->pc == 0x7E3590u) {
        ctx->pc = 0x7E3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E358Cu;
        // 0x7e3590: 0x460c1b02  mul.s       $f12, $f3, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3594u;
        goto label_7e3594;
    }
    ctx->pc = 0x7E358Cu;
    SET_GPR_U32(ctx, 31, 0x7E3594u);
    ctx->pc = 0x7E3590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E358Cu;
    // 0x7e3590: 0x460c1b02  mul.s       $f12, $f3, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8328u, 0x7E358Cu, 0x7E3594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E3594u;
label_7e3594:
    // 0x7e3594: 0xc600004c  lwc1        $f0, 0x4C($s0)
    ctx->pc = 0x7e3594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e3598:
    // 0x7e3598: 0xc623000c  lwc1        $f3, 0xC($s1)
    ctx->pc = 0x7e3598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7e359c:
    // 0x7e359c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x7e359cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7e35a0:
    // 0x7e35a0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x7e35a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e35a4:
    // 0x7e35a4: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x7e35a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7e35a8:
    // 0x7e35a8: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7e35a8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
label_7e35ac:
    // 0x7e35ac: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x7e35acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_7e35b0:
    // 0x7e35b0: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x7e35b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_7e35b4:
    // 0x7e35b4: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x7e35b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_7e35b8:
    // 0x7e35b8: 0x46037bc0  add.s       $f15, $f15, $f3
    ctx->pc = 0x7e35b8u;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[3]);
label_7e35bc:
    // 0x7e35bc: 0x460d0b40  add.s       $f13, $f1, $f13
    ctx->pc = 0x7e35bcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[13]);
label_7e35c0:
    // 0x7e35c0: 0xc1fa0d2  jal         func_7E8348
label_7e35c4:
    if (ctx->pc == 0x7E35C4u) {
        ctx->pc = 0x7E35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E35C0u;
        // 0x7e35c4: 0x460e1380  add.s       $f14, $f2, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[2], ctx->f[14]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E35C8u;
        goto label_7e35c8;
    }
    ctx->pc = 0x7E35C0u;
    SET_GPR_U32(ctx, 31, 0x7E35C8u);
    ctx->pc = 0x7E35C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E35C0u;
    // 0x7e35c4: 0x460e1380  add.s       $f14, $f2, $f14 (Delay Slot)
    ctx->f[14] = FPU_ADD_S(ctx->f[2], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8348u, 0x7E35C0u, 0x7E35C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E35C8u;
label_7e35c8:
    // 0x7e35c8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x7e35c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e35cc:
    // 0x7e35cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e35ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e35d0:
    // 0x7e35d0: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x7e35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_7e35d4:
    // 0x7e35d4: 0x40f809  jalr        $v0
label_7e35d8:
    if (ctx->pc == 0x7E35D8u) {
        ctx->pc = 0x7E35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E35D4u;
        // 0x7e35d8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E35DCu;
        goto label_7e35dc;
    }
    ctx->pc = 0x7E35D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E35DCu);
        ctx->pc = 0x7E35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E35D4u;
        // 0x7e35d8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E35D4u, 0x7E35DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E35DCu;
label_7e35dc:
    // 0x7e35dc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x7e35dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7e35e0:
    // 0x7e35e0: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
label_7e35e4:
    if (ctx->pc == 0x7E35E4u) {
        ctx->pc = 0x7E35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E35E0u;
        // 0x7e35e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E35E8u;
        goto label_7e35e8;
    }
    ctx->pc = 0x7E35E0u;
    {
        const bool branch_taken_0x7e35e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E35E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E35E0u;
        // 0x7e35e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e35e0) {
            ctx->pc = 0x7E36E4u;
            goto label_7e36e4;
        }
    }
    ctx->pc = 0x7E35E8u;
label_7e35e8:
    // 0x7e35e8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7e35e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_7e35ec:
    // 0x7e35ec: 0x0  nop
    ctx->pc = 0x7e35ecu;
    // NOP
label_7e35f0:
    // 0x7e35f0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7e35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7e35f4:
    // 0x7e35f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e35f8:
    // 0x7e35f8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x7e35f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e35fc:
    // 0x7e35fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7e35fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7e3600:
    // 0x7e3600: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7e3600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e3604:
    // 0x7e3604: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_7e3608:
    if (ctx->pc == 0x7E3608u) {
        ctx->pc = 0x7E3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3604u;
        // 0x7e3608: 0x24960001  addiu       $s6, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E360Cu;
        goto label_7e360c;
    }
    ctx->pc = 0x7E3604u;
    {
        const bool branch_taken_0x7e3604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3604u;
        // 0x7e3608: 0x24960001  addiu       $s6, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3604) {
            ctx->pc = 0x7E36D0u;
            goto label_7e36d0;
        }
    }
    ctx->pc = 0x7E360Cu;
label_7e360c:
    // 0x7e360c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e360cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e3610:
    // 0x7e3610: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_7e3614:
    if (ctx->pc == 0x7E3614u) {
        ctx->pc = 0x7E3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3610u;
        // 0x7e3614: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3618u;
        goto label_7e3618;
    }
    ctx->pc = 0x7E3610u;
    {
        const bool branch_taken_0x7e3610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3610u;
        // 0x7e3614: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3610) {
            ctx->pc = 0x7E36D0u;
            goto label_7e36d0;
        }
    }
    ctx->pc = 0x7E3618u;
label_7e3618:
    // 0x7e3618: 0x3417ffff  ori         $s7, $zero, 0xFFFF
    ctx->pc = 0x7e3618u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7e361c:
    // 0x7e361c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7e361cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7e3620:
    // 0x7e3620: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x7e3620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_7e3624:
    // 0x7e3624: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7e3624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e3628:
    // 0x7e3628: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x7e3628u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_7e362c:
    // 0x7e362c: 0x54970008  bnel        $a0, $s7, . + 4 + (0x8 << 2)
label_7e3630:
    if (ctx->pc == 0x7E3630u) {
        ctx->pc = 0x7E3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E362Cu;
        // 0x7e3630: 0x84a20002  lh          $v0, 0x2($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3634u;
        goto label_7e3634;
    }
    ctx->pc = 0x7E362Cu;
    {
        const bool branch_taken_0x7e362c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 23));
        if (branch_taken_0x7e362c) {
            ctx->pc = 0x7E3630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E362Cu;
            // 0x7e3630: 0x84a20002  lh          $v0, 0x2($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3650u;
            goto label_7e3650;
        }
    }
    ctx->pc = 0x7E3634u;
label_7e3634:
    // 0x7e3634: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x7e3634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7e3638:
    // 0x7e3638: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e3638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e363c:
    // 0x7e363c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e363cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e3640:
    // 0x7e3640: 0xc1f8cf4  jal         func_7E33D0
label_7e3644:
    if (ctx->pc == 0x7E3644u) {
        ctx->pc = 0x7E3644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3640u;
        // 0x7e3644: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3648u;
        goto label_7e3648;
    }
    ctx->pc = 0x7E3640u;
    SET_GPR_U32(ctx, 31, 0x7E3648u);
    ctx->pc = 0x7E3644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3640u;
    // 0x7e3644: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E33D0u;
    goto label_7e33d0;
    ctx->pc = 0x7E3648u;
label_7e3648:
    // 0x7e3648: 0x1000001d  b           . + 4 + (0x1D << 2)
label_7e364c:
    if (ctx->pc == 0x7E364Cu) {
        ctx->pc = 0x7E364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3648u;
        // 0x7e364c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3650u;
        goto label_7e3650;
    }
    ctx->pc = 0x7E3648u;
    {
        const bool branch_taken_0x7e3648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3648u;
        // 0x7e364c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3648) {
            ctx->pc = 0x7E36C0u;
            goto label_7e36c0;
        }
    }
    ctx->pc = 0x7E3650u;
label_7e3650:
    // 0x7e3650: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
label_7e3654:
    if (ctx->pc == 0x7E3654u) {
        ctx->pc = 0x7E3654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3650u;
        // 0x7e3654: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3658u;
        goto label_7e3658;
    }
    ctx->pc = 0x7E3650u;
    {
        const bool branch_taken_0x7e3650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e3650) {
            ctx->pc = 0x7E3654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E3650u;
            // 0x7e3654: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E36C0u;
            goto label_7e36c0;
        }
    }
    ctx->pc = 0x7E3658u;
label_7e3658:
    // 0x7e3658: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x7e3658u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_7e365c:
    // 0x7e365c: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x7e365cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_7e3660:
    // 0x7e3660: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e3660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e3664:
    // 0x7e3664: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7e3664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7e3668:
    // 0x7e3668: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_7e366c:
    if (ctx->pc == 0x7E366Cu) {
        ctx->pc = 0x7E366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3668u;
        // 0x7e366c: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3670u;
        goto label_7e3670;
    }
    ctx->pc = 0x7E3668u;
    {
        const bool branch_taken_0x7e3668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3668u;
        // 0x7e366c: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3668) {
            ctx->pc = 0x7E36BCu;
            goto label_7e36bc;
        }
    }
    ctx->pc = 0x7E3670u;
label_7e3670:
    // 0x7e3670: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x7e3670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_7e3674:
    // 0x7e3674: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e3674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e3678:
    // 0x7e3678: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e3678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7e367c:
    // 0x7e367c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_7e3680:
    if (ctx->pc == 0x7E3680u) {
        ctx->pc = 0x7E3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E367Cu;
        // 0x7e3680: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3684u;
        goto label_7e3684;
    }
    ctx->pc = 0x7E367Cu;
    {
        const bool branch_taken_0x7e367c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E367Cu;
        // 0x7e3680: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e367c) {
            ctx->pc = 0x7E36BCu;
            goto label_7e36bc;
        }
    }
    ctx->pc = 0x7E3684u;
label_7e3684:
    // 0x7e3684: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7e3684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7e3688:
    // 0x7e3688: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7e368c:
    if (ctx->pc == 0x7E368Cu) {
        ctx->pc = 0x7E368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3688u;
        // 0x7e368c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3690u;
        goto label_7e3690;
    }
    ctx->pc = 0x7E3688u;
    {
        const bool branch_taken_0x7e3688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3688u;
        // 0x7e368c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e3688) {
            ctx->pc = 0x7E369Cu;
            goto label_7e369c;
        }
    }
    ctx->pc = 0x7E3690u;
label_7e3690:
    // 0x7e3690: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e3690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e3694:
    // 0x7e3694: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x7e3694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_7e3698:
    // 0x7e3698: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7e3698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e369c:
    // 0x7e369c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7e369cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_7e36a0:
    // 0x7e36a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7e36a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7e36a4:
    // 0x7e36a4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7e36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_7e36a8:
    // 0x7e36a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e36a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e36ac:
    // 0x7e36ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e36acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e36b0:
    // 0x7e36b0: 0x27875a18  addiu       $a3, $gp, 0x5A18
    ctx->pc = 0x7e36b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 23064));
label_7e36b4:
    // 0x7e36b4: 0x60f809  jalr        $v1
label_7e36b8:
    if (ctx->pc == 0x7E36B8u) {
        ctx->pc = 0x7E36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E36B4u;
        // 0x7e36b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E36BCu;
        goto label_7e36bc;
    }
    ctx->pc = 0x7E36B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7E36BCu);
        ctx->pc = 0x7E36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E36B4u;
        // 0x7e36b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E36B4u, 0x7E36BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E36BCu;
label_7e36bc:
    // 0x7e36bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e36c0:
    // 0x7e36c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e36c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7e36c4:
    // 0x7e36c4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e36c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e36c8:
    // 0x7e36c8: 0x5440ffd5  bnel        $v0, $zero, . + 4 + (-0x2B << 2)
label_7e36cc:
    if (ctx->pc == 0x7E36CCu) {
        ctx->pc = 0x7E36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E36C8u;
        // 0x7e36cc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E36D0u;
        goto label_7e36d0;
    }
    ctx->pc = 0x7E36C8u;
    {
        const bool branch_taken_0x7e36c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e36c8) {
            ctx->pc = 0x7E36CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E36C8u;
            // 0x7e36cc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E3620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e3620;
        }
    }
    ctx->pc = 0x7E36D0u;
label_7e36d0:
    // 0x7e36d0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x7e36d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7e36d4:
    // 0x7e36d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7e36d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7e36d8:
    // 0x7e36d8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7e36d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e36dc:
    // 0x7e36dc: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
label_7e36e0:
    if (ctx->pc == 0x7E36E0u) {
        ctx->pc = 0x7E36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E36DCu;
        // 0x7e36e0: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E36E4u;
        goto label_7e36e4;
    }
    ctx->pc = 0x7E36DCu;
    {
        const bool branch_taken_0x7e36dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e36dc) {
            ctx->pc = 0x7E36E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E36DCu;
            // 0x7e36e0: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E35F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e35f0;
        }
    }
    ctx->pc = 0x7E36E4u;
label_7e36e4:
    // 0x7e36e4: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x7e36e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7e36e8:
    // 0x7e36e8: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x7e36e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_7e36ec:
    // 0x7e36ec: 0xc7ae0008  lwc1        $f14, 0x8($sp)
    ctx->pc = 0x7e36ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_7e36f0:
    // 0x7e36f0: 0xc1fa0ca  jal         func_7E8328
label_7e36f4:
    if (ctx->pc == 0x7E36F4u) {
        ctx->pc = 0x7E36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E36F0u;
        // 0x7e36f4: 0xc7af000c  lwc1        $f15, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E36F8u;
        goto label_7e36f8;
    }
    ctx->pc = 0x7E36F0u;
    SET_GPR_U32(ctx, 31, 0x7E36F8u);
    ctx->pc = 0x7E36F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E36F0u;
    // 0x7e36f4: 0xc7af000c  lwc1        $f15, 0xC($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8328u, 0x7E36F0u, 0x7E36F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E36F8u;
label_7e36f8:
    // 0x7e36f8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x7e36f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7e36fc:
    // 0x7e36fc: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x7e36fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_7e3700:
    // 0x7e3700: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x7e3700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_7e3704:
    // 0x7e3704: 0xc1fa0d2  jal         func_7E8348
label_7e3708:
    if (ctx->pc == 0x7E3708u) {
        ctx->pc = 0x7E3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3704u;
        // 0x7e3708: 0xc7af001c  lwc1        $f15, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E370Cu;
        goto label_7e370c;
    }
    ctx->pc = 0x7E3704u;
    SET_GPR_U32(ctx, 31, 0x7E370Cu);
    ctx->pc = 0x7E3708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E3704u;
    // 0x7e3708: 0xc7af001c  lwc1        $f15, 0x1C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8348u, 0x7E3704u, 0x7E370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E370Cu;
label_7e370c:
    // 0x7e370c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x7e370cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_7e3710:
    // 0x7e3710: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7e3710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7e3714:
    // 0x7e3714: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x7e3714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_7e3718:
    // 0x7e3718: 0x40f809  jalr        $v0
label_7e371c:
    if (ctx->pc == 0x7E371Cu) {
        ctx->pc = 0x7E371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3718u;
        // 0x7e371c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E3720u;
        goto label_7e3720;
    }
    ctx->pc = 0x7E3718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E3720u);
        ctx->pc = 0x7E371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3718u;
        // 0x7e371c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3718u, 0x7E3720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E3720u;
label_7e3720:
    // 0x7e3720: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7e3720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7e3724:
    // 0x7e3724: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7e3724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e3728:
    // 0x7e3728: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7e3728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e372c:
    // 0x7e372c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7e372cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e3730:
    // 0x7e3730: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7e3730u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e3734:
    // 0x7e3734: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7e3734u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e3738:
    // 0x7e3738: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7e3738u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e373c:
    // 0x7e373c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7e373cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e3740:
    // 0x7e3740: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e3740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7e3744:
    // 0x7e3744: 0x3e00008  jr          $ra
label_7e3748:
    if (ctx->pc == 0x7E3748u) {
        ctx->pc = 0x7E3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3744u;
        // 0x7e3748: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E374Cu;
        goto label_7e374c;
    }
    ctx->pc = 0x7E3744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E3744u;
        // 0x7e3748: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E3744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E374Cu;
label_7e374c:
    // 0x7e374c: 0x0  nop
    ctx->pc = 0x7e374cu;
    // NOP
}
