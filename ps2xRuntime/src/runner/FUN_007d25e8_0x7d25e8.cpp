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

// Function: FUN_007d25e8
// Address: 0x7d25e8 - 0x7d2670
void FUN_007d25e8_0x7d25e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d25e8_0x7d25e8");
#endif

    switch (ctx->pc) {
        case 0x7d261cu: goto label_7d261c;
        case 0x7d2630u: goto label_7d2630;
        case 0x7d2644u: goto label_7d2644;
        case 0x7d2654u: goto label_7d2654;
        default: break;
    }

    ctx->pc = 0x7d25e8u;

    // 0x7d25e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d25ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d25ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d25f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d25f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d25f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d25f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d25f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d25f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7d25fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d25fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2604: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7d2604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7d2608: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7d2608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7d260c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7D260Cu;
    {
        const bool branch_taken_0x7d260c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D260Cu;
        // 0x7d2610: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d260c) {
            ctx->pc = 0x7D2638u;
            goto label_7d2638;
        }
    }
    ctx->pc = 0x7D2614u;
    // 0x7d2614: 0xc1f46c0  jal         func_7D1B00
    ctx->pc = 0x7D2614u;
    SET_GPR_U32(ctx, 31, 0x7D261Cu);
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x7D2614u, 0x7D261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D261Cu;
label_7d261c:
    // 0x7d261c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7d261cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7d2620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d2620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d2624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2628: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7D2628u;
    SET_GPR_U32(ctx, 31, 0x7D2630u);
    ctx->pc = 0x7D262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2628u;
    // 0x7d262c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D2628u, 0x7D2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2630u;
label_7d2630:
    // 0x7d2630: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D2630u;
    {
        const bool branch_taken_0x7d2630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2630u;
        // 0x7d2634: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2630) {
            ctx->pc = 0x7D2658u;
            goto label_7d2658;
        }
    }
    ctx->pc = 0x7D2638u;
label_7d2638:
    // 0x7d2638: 0x8e10001c  lw          $s0, 0x1C($s0)
    ctx->pc = 0x7d2638u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7d263c: 0xc1f46c0  jal         func_7D1B00
    ctx->pc = 0x7D263Cu;
    SET_GPR_U32(ctx, 31, 0x7D2644u);
    ctx->pc = 0x7D2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D263Cu;
    // 0x7d2640: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x7D263Cu, 0x7D2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2644u;
label_7d2644:
    // 0x7d2644: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d2644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2648: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d2648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d264c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7D264Cu;
    SET_GPR_U32(ctx, 31, 0x7D2654u);
    ctx->pc = 0x7D2650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D264Cu;
    // 0x7d2650: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D264Cu, 0x7D2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2654u;
label_7d2654:
    // 0x7d2654: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d2654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d2658:
    // 0x7d2658: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d2658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d265c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d265cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d2660: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d2660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2668: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2668u;
        // 0x7d266c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2670u;
}
