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

// Function: FUN_0039faf8
// Address: 0x39faf8 - 0x39fb84
void FUN_0039faf8_0x39faf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039faf8_0x39faf8");
#endif

    switch (ctx->pc) {
        case 0x39fb18u: goto label_39fb18;
        case 0x39fb28u: goto label_39fb28;
        case 0x39fb34u: goto label_39fb34;
        case 0x39fb40u: goto label_39fb40;
        case 0x39fb68u: goto label_39fb68;
        case 0x39fb70u: goto label_39fb70;
        default: break;
    }

    ctx->pc = 0x39faf8u;

    // 0x39faf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39faf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39fafc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fb00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39fb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39fb04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39fb08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39FB08u;
    {
        const bool branch_taken_0x39fb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB08u;
        // 0x39fb0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fb08) {
            ctx->pc = 0x39FB20u;
            goto label_39fb20;
        }
    }
    ctx->pc = 0x39FB10u;
    // 0x39fb10: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FB10u;
    SET_GPR_U32(ctx, 31, 0x39FB18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FB10u, 0x39FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB18u;
label_39fb18:
    // 0x39fb18: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x39FB18u;
    {
        const bool branch_taken_0x39fb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB18u;
        // 0x39fb1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fb18) {
            ctx->pc = 0x39FB74u;
            goto label_39fb74;
        }
    }
    ctx->pc = 0x39FB20u;
label_39fb20:
    // 0x39fb20: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FB20u;
    SET_GPR_U32(ctx, 31, 0x39FB28u);
    ctx->pc = 0x39FB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB20u;
    // 0x39fb24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FB20u, 0x39FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB28u;
label_39fb28:
    // 0x39fb28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39fb28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fb2c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FB2Cu;
    SET_GPR_U32(ctx, 31, 0x39FB34u);
    ctx->pc = 0x39FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB2Cu;
    // 0x39fb30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FB2Cu, 0x39FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB34u;
label_39fb34:
    // 0x39fb34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39fb34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fb38: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FB38u;
    SET_GPR_U32(ctx, 31, 0x39FB40u);
    ctx->pc = 0x39FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB38u;
    // 0x39fb3c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FB38u, 0x39FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB40u;
label_39fb40:
    // 0x39fb40: 0x8f833c64  lw          $v1, 0x3C64($gp)
    ctx->pc = 0x39fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39fb44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39fb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fb48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x39fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x39fb4c: 0x12220002  beq         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x39FB4Cu;
    {
        const bool branch_taken_0x39fb4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x39FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB4Cu;
        // 0x39fb50: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fb4c) {
            ctx->pc = 0x39FB58u;
            goto label_39fb58;
        }
    }
    ctx->pc = 0x39FB54u;
    // 0x39fb54: 0xac71000c  sw          $s1, 0xC($v1)
    ctx->pc = 0x39fb54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 17));
label_39fb58:
    // 0x39fb58: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x39fb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x39fb5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x39fb5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fb60: 0xc0e2cfe  jal         func_38B3F8
    ctx->pc = 0x39FB60u;
    SET_GPR_U32(ctx, 31, 0x39FB68u);
    ctx->pc = 0x39FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB60u;
    // 0x39fb64: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B3F8u, 0x39FB60u, 0x39FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB68u;
label_39fb68:
    // 0x39fb68: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39FB68u;
    SET_GPR_U32(ctx, 31, 0x39FB70u);
    ctx->pc = 0x39FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FB68u;
    // 0x39fb6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39FB68u, 0x39FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FB70u;
label_39fb70:
    // 0x39fb70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39fb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39fb74:
    // 0x39fb74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39fb74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39fb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39fb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x39FB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB7Cu;
        // 0x39fb80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FB84u;
}
