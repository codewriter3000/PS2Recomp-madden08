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

// Function: FUN_002bb5b8
// Address: 0x2bb5b8 - 0x2bb658
void FUN_002bb5b8_0x2bb5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bb5b8_0x2bb5b8");
#endif

    switch (ctx->pc) {
        case 0x2bb608u: goto label_2bb608;
        case 0x2bb628u: goto label_2bb628;
        case 0x2bb640u: goto label_2bb640;
        default: break;
    }

    ctx->pc = 0x2bb5b8u;

    // 0x2bb5b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2bb5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2bb5bc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2bb5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2bb5c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2bb5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2bb5c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2bb5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2bb5c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bb5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2bb5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2bb5d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bb5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2bb5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2bb5d8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2bb5d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bb5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb5e0: 0x37a40005  ori         $a0, $sp, 0x5
    ctx->pc = 0x2bb5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)5);
    // 0x2bb5e4: 0x24494990  addiu       $t1, $v0, 0x4990
    ctx->pc = 0x2bb5e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 18832));
    // 0x2bb5e8: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x2bb5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x2bb5ec: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x2bb5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x2bb5f0: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x2bb5f0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x174994u));
    // 0x2bb5f4: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x2bb5f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2bb5f8: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x2bb5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2bb5fc: 0xa3a70004  sb          $a3, 0x4($sp)
    ctx->pc = 0x2bb5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x2bb600: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2BB600u;
    SET_GPR_U32(ctx, 31, 0x2BB608u);
    ctx->pc = 0x2BB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB600u;
    // 0x2bb604: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2BB600u, 0x2BB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB608u;
label_2bb608:
    // 0x2bb608: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2bb608u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2bb60c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bb60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bb610: 0x24c663d8  addiu       $a2, $a2, 0x63D8
    ctx->pc = 0x2bb610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25560));
    // 0x2bb614: 0x24a54998  addiu       $a1, $a1, 0x4998
    ctx->pc = 0x2bb614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18840));
    // 0x2bb618: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x2bb618u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8863DCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863DCu, _value); } while (0);
    // 0x2bb61c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BB620u;
    SET_GPR_U32(ctx, 31, 0x2BB628u);
    ctx->pc = 0x2BB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB620u;
    // 0x2bb624: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BB620u, 0x2BB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB628u;
label_2bb628:
    // 0x2bb628: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BB628u;
    {
        const bool branch_taken_0x2bb628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB628u;
        // 0x2bb62c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb628) {
            ctx->pc = 0x2BB644u;
            goto label_2bb644;
        }
    }
    ctx->pc = 0x2BB630u;
    // 0x2bb630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2bb630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb634: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2bb634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb638: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2BB638u;
    SET_GPR_U32(ctx, 31, 0x2BB640u);
    ctx->pc = 0x2BB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB638u;
    // 0x2bb63c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2BB638u, 0x2BB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB640u;
label_2bb640:
    // 0x2bb640: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2bb640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2bb644:
    // 0x2bb644: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2bb644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bb648: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2bb648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bb64c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2bb64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb650: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB650u;
        // 0x2bb654: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB658u;
}
