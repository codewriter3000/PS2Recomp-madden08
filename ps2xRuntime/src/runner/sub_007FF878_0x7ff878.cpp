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

// Function: sub_007FF878
// Address: 0x7ff878 - 0x7ff920
void sub_007FF878_0x7ff878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FF878_0x7ff878");
#endif

    switch (ctx->pc) {
        case 0x7ff8c8u: goto label_7ff8c8;
        case 0x7ff8fcu: goto label_7ff8fc;
        default: break;
    }

    ctx->pc = 0x7ff878u;

    // 0x7ff878: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ff878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ff87c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7ff87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7ff880: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ff880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ff884: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ff884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ff888: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ff888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff88c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ff88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ff890: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x7ff890u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ff894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ff894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ff898: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ff898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff89c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ff89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff8a0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7FF8A0u;
    {
        const bool branch_taken_0x7ff8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF8A0u;
        // 0x7ff8a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff8a0) {
            ctx->pc = 0x7FF900u;
            goto label_7ff900;
        }
    }
    ctx->pc = 0x7FF8A8u;
    // 0x7ff8a8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ff8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ff8ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff8b4: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x7ff8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7ff8b8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff8bc: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7ff8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7ff8c0: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF8C0u;
    SET_GPR_U32(ctx, 31, 0x7FF8C8u);
    ctx->pc = 0x7FF8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF8C0u;
    // 0x7ff8c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF8C0u, 0x7FF8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF8C8u;
label_7ff8c8:
    // 0x7ff8c8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ff8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ff8cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ff8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff8d0: 0x2445d890  addiu       $a1, $v0, -0x2770
    ctx->pc = 0x7ff8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957200));
    // 0x7ff8d4: 0x8c47d890  lw          $a3, -0x2770($v0)
    ctx->pc = 0x7ff8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x95D890u));
    // 0x7ff8d8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7ff8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D898u));
    // 0x7ff8dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7ff8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff8e0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7ff8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D89Cu));
    // 0x7ff8e4: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x7ff8e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ff8e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ff8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff8ec: 0x2487002c  addiu       $a3, $a0, 0x2C
    ctx->pc = 0x7ff8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x7ff8f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ff8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ff8f4: 0xc1ffd92  jal         func_7FF648
    ctx->pc = 0x7FF8F4u;
    SET_GPR_U32(ctx, 31, 0x7FF8FCu);
    ctx->pc = 0x7FF8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF8F4u;
    // 0x7ff8f8: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF648u, 0x7FF8F4u, 0x7FF8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF8FCu;
label_7ff8fc:
    // 0x7ff8fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ff8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ff900:
    // 0x7ff900: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7ff900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff904: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ff904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ff908: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ff908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff90c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ff90cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ff910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff914: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF914u;
        // 0x7ff918: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF91Cu;
    // 0x7ff91c: 0x0  nop
    ctx->pc = 0x7ff91cu;
    // NOP
}
