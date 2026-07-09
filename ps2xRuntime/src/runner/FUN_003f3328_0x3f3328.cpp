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

// Function: FUN_003f3328
// Address: 0x3f3328 - 0x3f34a8
void FUN_003f3328_0x3f3328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3328_0x3f3328");
#endif

    switch (ctx->pc) {
        case 0x3f3370u: goto label_3f3370;
        case 0x3f338cu: goto label_3f338c;
        case 0x3f347cu: goto label_3f347c;
        default: break;
    }

    ctx->pc = 0x3f3328u;

    // 0x3f3328: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f3328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f332c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f332cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f3330: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f3334: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f3334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3338: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f3338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f333c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3f333cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3340: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3f3340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3f3344: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3f3344u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3348: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f3348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f334c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x3f334cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3350: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f3350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f3354: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3f3354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3f3358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f335c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f3360: 0x8e5002ec  lw          $s0, 0x2EC($s2)
    ctx->pc = 0x3f3360u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
    // 0x3f3364: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x3F3364u;
    {
        const bool branch_taken_0x3f3364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3364u;
        // 0x3f3368: 0x8e5302f0  lw          $s3, 0x2F0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3364) {
            ctx->pc = 0x3F3428u;
            goto label_3f3428;
        }
    }
    ctx->pc = 0x3F336Cu;
    // 0x3f336c: 0x2416001c  addiu       $s6, $zero, 0x1C
    ctx->pc = 0x3f336cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3f3370:
    // 0x3f3370: 0x2761818  mult        $v1, $s3, $s6
    ctx->pc = 0x3f3370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f3374: 0x8e420304  lw          $v0, 0x304($s2)
    ctx->pc = 0x3f3374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 772)));
    // 0x3f3378: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f3378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f337c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x3f337cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f3380: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3f3380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f3384: 0xc0fcb1a  jal         func_3F2C68
    ctx->pc = 0x3F3384u;
    SET_GPR_U32(ctx, 31, 0x3F338Cu);
    ctx->pc = 0x3F3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3384u;
    // 0x3f3388: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2C68u, 0x3F3384u, 0x3F338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F338Cu;
label_3f338c:
    // 0x3f338c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F338Cu;
    {
        const bool branch_taken_0x3f338c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F338Cu;
        // 0x3f3390: 0x8e4202ec  lw          $v0, 0x2EC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f338c) {
            ctx->pc = 0x3F33A4u;
            goto label_3f33a4;
        }
    }
    ctx->pc = 0x3F3394u;
    // 0x3f3394: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x3f3394u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f3398: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x3f3398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x3f339c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3F339Cu;
    {
        const bool branch_taken_0x3f339c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F339Cu;
        // 0x3f33a0: 0x262800a  movz        $s0, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f339c) {
            ctx->pc = 0x3F3400u;
            goto label_3f3400;
        }
    }
    ctx->pc = 0x3F33A4u;
label_3f33a4:
    // 0x3f33a4: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3F33A4u;
    {
        const bool branch_taken_0x3f33a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F33A4u;
        // 0x3f33a8: 0x2161818  mult        $v1, $s0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f33a4) {
            ctx->pc = 0x3F33FCu;
            goto label_3f33fc;
        }
    }
    ctx->pc = 0x3F33ACu;
    // 0x3f33ac: 0x8e420304  lw          $v0, 0x304($s2)
    ctx->pc = 0x3f33acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 772)));
    // 0x3f33b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3f33b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3f33b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f33b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f33b8: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x3f33b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f33bc: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x3f33bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f33c0: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x3f33c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f33c4: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x3f33c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f33c8: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x3f33c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f33cc: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x3f33ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f33d0: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x3f33d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f33d4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3f33d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f33d8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3f33d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f33dc: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x3f33dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f33e0: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x3f33e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f33e4: 0xb0650017  sdl         $a1, 0x17($v1)
    ctx->pc = 0x3f33e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f33e8: 0xb4650010  sdr         $a1, 0x10($v1)
    ctx->pc = 0x3f33e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f33ec: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x3f33ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x3f33f0: 0x8e4202ec  lw          $v0, 0x2EC($s2)
    ctx->pc = 0x3f33f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
    // 0x3f33f4: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x3f33f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x3f33f8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x3f33f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_3f33fc:
    // 0x3f33fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x3f33fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f3400:
    // 0x3f3400: 0x8e4202f4  lw          $v0, 0x2F4($s2)
    ctx->pc = 0x3f3400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 756)));
    // 0x3f3404: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F3404u;
    {
        const bool branch_taken_0x3f3404 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x3f3404) {
            ctx->pc = 0x3F3428u;
            goto label_3f3428;
        }
    }
    ctx->pc = 0x3F340Cu;
    // 0x3f340c: 0x8e4202ec  lw          $v0, 0x2EC($s2)
    ctx->pc = 0x3f340cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
    // 0x3f3410: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3f3410u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3f3414: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3f3414u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3f3418: 0x2621826  xor         $v1, $s3, $v0
    ctx->pc = 0x3f3418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x3f341c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x3f341cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f3420: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x3F3420u;
    {
        const bool branch_taken_0x3f3420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3420u;
        // 0x3f3424: 0x3980a  movz        $s3, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3420) {
            ctx->pc = 0x3F3370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f3370;
        }
    }
    ctx->pc = 0x3F3428u;
label_3f3428:
    // 0x3f3428: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x3F3428u;
    {
        const bool branch_taken_0x3f3428 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3428) {
            ctx->pc = 0x3F3454u;
            goto label_3f3454;
        }
    }
    ctx->pc = 0x3F3430u;
    // 0x3f3430: 0x8e4302f8  lw          $v1, 0x2F8($s2)
    ctx->pc = 0x3f3430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 760)));
    // 0x3f3434: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3f3434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3f3438: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x3f3438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x3f343c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3f343cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3f3440: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F3440u;
    {
        const bool branch_taken_0x3f3440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3440u;
        // 0x3f3444: 0xae4302f8  sw          $v1, 0x2F8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3440) {
            ctx->pc = 0x3F344Cu;
            goto label_3f344c;
        }
    }
    ctx->pc = 0x3F3448u;
    // 0x3f3448: 0x8e5002ec  lw          $s0, 0x2EC($s2)
    ctx->pc = 0x3f3448u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
label_3f344c:
    // 0x3f344c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3f344cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3f3450: 0xae5002f4  sw          $s0, 0x2F4($s2)
    ctx->pc = 0x3f3450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 756), GPR_U32(ctx, 16));
label_3f3454:
    // 0x3f3454: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x3F3454u;
    {
        const bool branch_taken_0x3f3454 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3454u;
        // 0x3f3458: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3454) {
            ctx->pc = 0x3F3480u;
            goto label_3f3480;
        }
    }
    ctx->pc = 0x3F345Cu;
    // 0x3f345c: 0x8e4202f8  lw          $v0, 0x2F8($s2)
    ctx->pc = 0x3f345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 760)));
    // 0x3f3460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f3460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3464: 0xae4002f0  sw          $zero, 0x2F0($s2)
    ctx->pc = 0x3f3464u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 752), GPR_U32(ctx, 0));
    // 0x3f3468: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f3468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f346c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x3f346cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x3f3470: 0xae4002f4  sw          $zero, 0x2F4($s2)
    ctx->pc = 0x3f3470u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 756), GPR_U32(ctx, 0));
    // 0x3f3474: 0xc0fcaf2  jal         func_3F2BC8
    ctx->pc = 0x3F3474u;
    SET_GPR_U32(ctx, 31, 0x3F347Cu);
    ctx->pc = 0x3F3478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3474u;
    // 0x3f3478: 0xae4202f8  sw          $v0, 0x2F8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 760), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2BC8u, 0x3F3474u, 0x3F347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F347Cu;
label_3f347c:
    // 0x3f347c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f347cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3f3480:
    // 0x3f3480: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f3480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f3484: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f3484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f3488: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f3488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f348c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f348cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f3490: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f3490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f3494: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3f3494u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f3498: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3f3498u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f349c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f349cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f34a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F34A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F34A0u;
        // 0x3f34a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F34A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F34A8u;
}
