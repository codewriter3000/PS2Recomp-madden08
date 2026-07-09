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

// Function: FUN_001b8fd8
// Address: 0x1b8fd8 - 0x1b9050
void FUN_001b8fd8_0x1b8fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b8fd8_0x1b8fd8");
#endif

    switch (ctx->pc) {
        case 0x1b9000u: goto label_1b9000;
        case 0x1b9018u: goto label_1b9018;
        case 0x1b9028u: goto label_1b9028;
        case 0x1b9040u: goto label_1b9040;
        default: break;
    }

    ctx->pc = 0x1b8fd8u;

    // 0x1b8fd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b8fdc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8fe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1b8fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1b8fe4: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x1b8fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1b8fe8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8fec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b8fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ff4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8ff8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8FF8u;
    SET_GPR_U32(ctx, 31, 0x1B9000u);
    ctx->pc = 0x1B8FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FF8u;
    // 0x1b8ffc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8FF8u, 0x1B9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9000u;
label_1b9000:
    // 0x1b9000: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B9000u;
    {
        const bool branch_taken_0x1b9000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9000) {
            ctx->pc = 0x1B9004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9000u;
            // 0x1b9004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9044u;
            goto label_1b9044;
        }
    }
    ctx->pc = 0x1B9008u;
    // 0x1b9008: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9008u;
    {
        const bool branch_taken_0x1b9008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B900Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9008u;
        // 0x1b900c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9008) {
            ctx->pc = 0x1B9020u;
            goto label_1b9020;
        }
    }
    ctx->pc = 0x1B9010u;
    // 0x1b9010: 0xc074018  jal         func_1D0060
    ctx->pc = 0x1B9010u;
    SET_GPR_U32(ctx, 31, 0x1B9018u);
    ctx->pc = 0x1B9014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9010u;
    // 0x1b9014: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0060u, 0x1B9010u, 0x1B9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9018u;
label_1b9018:
    // 0x1b9018: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9018u;
    {
        const bool branch_taken_0x1b9018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9018) {
            ctx->pc = 0x1B9028u;
            goto label_1b9028;
        }
    }
    ctx->pc = 0x1B9020u;
label_1b9020:
    // 0x1b9020: 0xc06de04  jal         func_1B7810
    ctx->pc = 0x1B9020u;
    SET_GPR_U32(ctx, 31, 0x1B9028u);
    ctx->pc = 0x1B9024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9020u;
    // 0x1b9024: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7810u, 0x1B9020u, 0x1B9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9028u;
label_1b9028:
    // 0x1b9028: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9028u;
    {
        const bool branch_taken_0x1b9028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9028) {
            ctx->pc = 0x1B902Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9028u;
            // 0x1b902c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9044u;
            goto label_1b9044;
        }
    }
    ctx->pc = 0x1B9030u;
    // 0x1b9030: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1b9030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b9034: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b9034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9038: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x1B9038u;
    SET_GPR_U32(ctx, 31, 0x1B9040u);
    ctx->pc = 0x1B903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9038u;
    // 0x1b903c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x1B9038u, 0x1B9040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9040u;
label_1b9040:
    // 0x1b9040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b9040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b9044:
    // 0x1b9044: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9048: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9048u;
        // 0x1b904c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9050u;
}
