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

// Function: FUN_003c5d48
// Address: 0x3c5d48 - 0x3c5e34
void FUN_003c5d48_0x3c5d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5d48_0x3c5d48");
#endif

    switch (ctx->pc) {
        case 0x3c5d84u: goto label_3c5d84;
        case 0x3c5d8cu: goto label_3c5d8c;
        case 0x3c5da0u: goto label_3c5da0;
        case 0x3c5da8u: goto label_3c5da8;
        case 0x3c5db4u: goto label_3c5db4;
        case 0x3c5dc4u: goto label_3c5dc4;
        case 0x3c5ddcu: goto label_3c5ddc;
        case 0x3c5de4u: goto label_3c5de4;
        case 0x3c5df8u: goto label_3c5df8;
        case 0x3c5e00u: goto label_3c5e00;
        case 0x3c5e0cu: goto label_3c5e0c;
        case 0x3c5e1cu: goto label_3c5e1c;
        default: break;
    }

    ctx->pc = 0x3c5d48u;

    // 0x3c5d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c5d4c: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3c5d4cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c5d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c5d54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c5d58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c5d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5d5c: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x3C5D5Cu;
    {
        const bool branch_taken_0x3c5d5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D5Cu;
        // 0x3c5d60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5d5c) {
            ctx->pc = 0x3C5E20u;
            goto label_3c5e20;
        }
    }
    ctx->pc = 0x3C5D64u;
    // 0x3c5d64: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3c5d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c5d68: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3C5D68u;
    {
        const bool branch_taken_0x3c5d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D68u;
        // 0x3c5d6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5d68) {
            ctx->pc = 0x3C5E24u;
            goto label_3c5e24;
        }
    }
    ctx->pc = 0x3C5D70u;
    // 0x3c5d70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3c5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3c5d74: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3C5D74u;
    {
        const bool branch_taken_0x3c5d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c5d74) {
            ctx->pc = 0x3C5D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5D74u;
            // 0x3c5d78: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5DCCu;
            goto label_3c5dcc;
        }
    }
    ctx->pc = 0x3C5D7Cu;
    // 0x3c5d7c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C5D7Cu;
    SET_GPR_U32(ctx, 31, 0x3C5D84u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C5D7Cu, 0x3C5D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D84u;
label_3c5d84:
    // 0x3c5d84: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C5D84u;
    SET_GPR_U32(ctx, 31, 0x3C5D8Cu);
    ctx->pc = 0x3C5D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D84u;
    // 0x3c5d88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C5D84u, 0x3C5D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D8Cu;
label_3c5d8c:
    // 0x3c5d8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c5d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5d90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c5d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5d98: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C5D98u;
    SET_GPR_U32(ctx, 31, 0x3C5DA0u);
    ctx->pc = 0x3C5D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D98u;
    // 0x3c5d9c: 0x240401c8  addiu       $a0, $zero, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C5D98u, 0x3C5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DA0u;
label_3c5da0:
    // 0x3c5da0: 0xc0f2dea  jal         func_3CB7A8
    ctx->pc = 0x3C5DA0u;
    SET_GPR_U32(ctx, 31, 0x3C5DA8u);
    ctx->pc = 0x3C5DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DA0u;
    // 0x3c5da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB7A8u, 0x3C5DA0u, 0x3C5DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DA8u;
label_3c5da8:
    // 0x3c5da8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5dac: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C5DACu;
    SET_GPR_U32(ctx, 31, 0x3C5DB4u);
    ctx->pc = 0x3C5DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DACu;
    // 0x3c5db0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C5DACu, 0x3C5DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DB4u;
label_3c5db4:
    // 0x3c5db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5db8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3c5db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3c5dbc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C5DBCu;
    SET_GPR_U32(ctx, 31, 0x3C5DC4u);
    ctx->pc = 0x3C5DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DBCu;
    // 0x3c5dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5DBCu, 0x3C5DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DC4u;
label_3c5dc4:
    // 0x3c5dc4: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3c5dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x3c5dc8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3c5dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3c5dcc:
    // 0x3c5dcc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3C5DCCu;
    {
        const bool branch_taken_0x3c5dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DCCu;
        // 0x3c5dd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5dcc) {
            ctx->pc = 0x3C5E24u;
            goto label_3c5e24;
        }
    }
    ctx->pc = 0x3C5DD4u;
    // 0x3c5dd4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3C5DD4u;
    SET_GPR_U32(ctx, 31, 0x3C5DDCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C5DD4u, 0x3C5DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DDCu;
label_3c5ddc:
    // 0x3c5ddc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C5DDCu;
    SET_GPR_U32(ctx, 31, 0x3C5DE4u);
    ctx->pc = 0x3C5DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DDCu;
    // 0x3c5de0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C5DDCu, 0x3C5DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DE4u;
label_3c5de4:
    // 0x3c5de4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c5de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c5de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5df0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C5DF0u;
    SET_GPR_U32(ctx, 31, 0x3C5DF8u);
    ctx->pc = 0x3C5DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DF0u;
    // 0x3c5df4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C5DF0u, 0x3C5DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DF8u;
label_3c5df8:
    // 0x3c5df8: 0xc0f2cee  jal         func_3CB3B8
    ctx->pc = 0x3C5DF8u;
    SET_GPR_U32(ctx, 31, 0x3C5E00u);
    ctx->pc = 0x3C5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DF8u;
    // 0x3c5dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB3B8u, 0x3C5DF8u, 0x3C5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E00u;
label_3c5e00:
    // 0x3c5e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5e04: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3C5E04u;
    SET_GPR_U32(ctx, 31, 0x3C5E0Cu);
    ctx->pc = 0x3C5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E04u;
    // 0x3c5e08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C5E04u, 0x3C5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E0Cu;
label_3c5e0c:
    // 0x3c5e0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5e10: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3c5e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3c5e14: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C5E14u;
    SET_GPR_U32(ctx, 31, 0x3C5E1Cu);
    ctx->pc = 0x3C5E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E14u;
    // 0x3c5e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5E14u, 0x3C5E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E1Cu;
label_3c5e1c:
    // 0x3c5e1c: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3c5e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_3c5e20:
    // 0x3c5e20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5e24:
    // 0x3c5e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5E2Cu;
        // 0x3c5e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5E34u;
}
