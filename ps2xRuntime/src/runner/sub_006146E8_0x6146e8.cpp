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

// Function: sub_006146E8
// Address: 0x6146e8 - 0x614770
void sub_006146E8_0x6146e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006146E8_0x6146e8");
#endif

    switch (ctx->pc) {
        case 0x614704u: goto label_614704;
        case 0x614714u: goto label_614714;
        case 0x614724u: goto label_614724;
        case 0x61472cu: goto label_61472c;
        case 0x614734u: goto label_614734;
        case 0x61473cu: goto label_61473c;
        case 0x614750u: goto label_614750;
        default: break;
    }

    ctx->pc = 0x6146e8u;

    // 0x6146e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6146e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6146ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6146ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6146f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6146f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6146f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6146f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6146f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6146f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6146fc: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x6146FCu;
    SET_GPR_U32(ctx, 31, 0x614704u);
    ctx->pc = 0x614700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6146FCu;
    // 0x614700: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x6146FCu, 0x614704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614704u;
label_614704:
    // 0x614704: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x614704u;
    {
        const bool branch_taken_0x614704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x614708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614704u;
        // 0x614708: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614704) {
            ctx->pc = 0x614758u;
            goto label_614758;
        }
    }
    ctx->pc = 0x61470Cu;
    // 0x61470c: 0xc15c62c  jal         func_5718B0
    ctx->pc = 0x61470Cu;
    SET_GPR_U32(ctx, 31, 0x614714u);
    ctx->pc = 0x5718B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718B0u, 0x61470Cu, 0x614714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614714u;
label_614714:
    // 0x614714: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x614714u;
    {
        const bool branch_taken_0x614714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x614718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614714u;
        // 0x614718: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614714) {
            ctx->pc = 0x614758u;
            goto label_614758;
        }
    }
    ctx->pc = 0x61471Cu;
    // 0x61471c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x61471Cu;
    SET_GPR_U32(ctx, 31, 0x614724u);
    ctx->pc = 0x614720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61471Cu;
    // 0x614720: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x61471Cu, 0x614724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614724u;
label_614724:
    // 0x614724: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x614724u;
    SET_GPR_U32(ctx, 31, 0x61472Cu);
    ctx->pc = 0x614728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614724u;
    // 0x614728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x614724u, 0x61472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61472Cu;
label_61472c:
    // 0x61472c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61472Cu;
    SET_GPR_U32(ctx, 31, 0x614734u);
    ctx->pc = 0x614730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61472Cu;
    // 0x614730: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61472Cu, 0x614734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614734u;
label_614734:
    // 0x614734: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x614734u;
    SET_GPR_U32(ctx, 31, 0x61473Cu);
    ctx->pc = 0x614738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614734u;
    // 0x614738: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x614734u, 0x61473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61473Cu;
label_61473c:
    // 0x61473c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x61473cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x614740: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x614740u;
    {
        const bool branch_taken_0x614740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x614744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614740u;
        // 0x614744: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614740) {
            ctx->pc = 0x614758u;
            goto label_614758;
        }
    }
    ctx->pc = 0x614748u;
    // 0x614748: 0xc17579c  jal         func_5D5E70
    ctx->pc = 0x614748u;
    SET_GPR_U32(ctx, 31, 0x614750u);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x614748u, 0x614750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614750u;
label_614750:
    // 0x614750: 0x2c510079  sltiu       $s1, $v0, 0x79
    ctx->pc = 0x614750u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x614754: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x614754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_614758:
    // 0x614758: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x614758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61475c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61475cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x614760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x614760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x614764: 0x3e00008  jr          $ra
    ctx->pc = 0x614764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614764u;
        // 0x614768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61476Cu;
    // 0x61476c: 0x0  nop
    ctx->pc = 0x61476cu;
    // NOP
}
