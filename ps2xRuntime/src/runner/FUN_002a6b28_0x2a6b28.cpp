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

// Function: FUN_002a6b28
// Address: 0x2a6b28 - 0x2a6bc8
void FUN_002a6b28_0x2a6b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a6b28_0x2a6b28");
#endif

    switch (ctx->pc) {
        case 0x2a6b38u: goto label_2a6b38;
        case 0x2a6b48u: goto label_2a6b48;
        case 0x2a6b60u: goto label_2a6b60;
        case 0x2a6b8cu: goto label_2a6b8c;
        case 0x2a6b9cu: goto label_2a6b9c;
        case 0x2a6ba4u: goto label_2a6ba4;
        case 0x2a6bacu: goto label_2a6bac;
        case 0x2a6bb4u: goto label_2a6bb4;
        case 0x2a6bbcu: goto label_2a6bbc;
        default: break;
    }

    ctx->pc = 0x2a6b28u;

    // 0x2a6b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a6b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a6b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a6b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a6b30: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x2A6B30u;
    SET_GPR_U32(ctx, 31, 0x2A6B38u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x2A6B30u, 0x2A6B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B38u;
label_2a6b38:
    // 0x2a6b38: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2a6b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2a6b3c: 0xac222f20  sw          $v0, 0x2F20($at)
    ctx->pc = 0x2a6b3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F20u, _value); } while (0);
    // 0x2a6b40: 0xc0911e4  jal         func_244790
    ctx->pc = 0x2A6B40u;
    SET_GPR_U32(ctx, 31, 0x2A6B48u);
    ctx->pc = 0x2A6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6B40u;
    // 0x2a6b44: 0xaf8257ac  sw          $v0, 0x57AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22444), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244790u, 0x2A6B40u, 0x2A6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B48u;
label_2a6b48:
    // 0x2a6b48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6B48u;
    {
        const bool branch_taken_0x2a6b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B48u;
        // 0x2a6b4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b48) {
            ctx->pc = 0x2A6B58u;
            goto label_2a6b58;
        }
    }
    ctx->pc = 0x2A6B50u;
    // 0x2a6b50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A6B50u;
    {
        const bool branch_taken_0x2a6b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B50u;
        // 0x2a6b54: 0xa38257b4  sb          $v0, 0x57B4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22452), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b50) {
            ctx->pc = 0x2A6B8Cu;
            goto label_2a6b8c;
        }
    }
    ctx->pc = 0x2A6B58u;
label_2a6b58:
    // 0x2a6b58: 0xc091aa0  jal         func_246A80
    ctx->pc = 0x2A6B58u;
    SET_GPR_U32(ctx, 31, 0x2A6B60u);
    ctx->pc = 0x246A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A80u, 0x2A6B58u, 0x2A6B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B60u;
label_2a6b60:
    // 0x2a6b60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6B60u;
    {
        const bool branch_taken_0x2a6b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B60u;
        // 0x2a6b64: 0x9382ff72  lbu         $v0, -0x8E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967154)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b60) {
            ctx->pc = 0x2A6B70u;
            goto label_2a6b70;
        }
    }
    ctx->pc = 0x2A6B68u;
    // 0x2a6b68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A6B68u;
    {
        const bool branch_taken_0x2a6b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B68u;
        // 0x2a6b6c: 0xa38057b4  sb          $zero, 0x57B4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22452), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b68) {
            ctx->pc = 0x2A6B8Cu;
            goto label_2a6b8c;
        }
    }
    ctx->pc = 0x2A6B70u;
label_2a6b70:
    // 0x2a6b70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A6B70u;
    {
        const bool branch_taken_0x2a6b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6B70u;
        // 0x2a6b74: 0x8f82ff74  lw          $v0, -0x8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6b70) {
            ctx->pc = 0x2A6B8Cu;
            goto label_2a6b8c;
        }
    }
    ctx->pc = 0x2A6B78u;
    // 0x2a6b78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a6b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6b7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2a6b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2a6b80: 0xac222f1c  sw          $v0, 0x2F1C($at)
    ctx->pc = 0x2a6b80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F1Cu, _value); } while (0);
    // 0x2a6b84: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x2A6B84u;
    SET_GPR_U32(ctx, 31, 0x2A6B8Cu);
    ctx->pc = 0x2A6B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6B84u;
    // 0x2a6b88: 0xaf8257b0  sw          $v0, 0x57B0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22448), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x2A6B84u, 0x2A6B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B8Cu;
label_2a6b8c:
    // 0x2a6b8c: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x2a6b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
    // 0x2a6b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a6b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6b94: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2A6B94u;
    SET_GPR_U32(ctx, 31, 0x2A6B9Cu);
    ctx->pc = 0x2A6B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6B94u;
    // 0x2a6b98: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2A6B94u, 0x2A6B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B9Cu;
label_2a6b9c:
    // 0x2a6b9c: 0xc099512  jal         func_265448
    ctx->pc = 0x2A6B9Cu;
    SET_GPR_U32(ctx, 31, 0x2A6BA4u);
    ctx->pc = 0x2A6BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6B9Cu;
    // 0x2a6ba0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x2A6B9Cu, 0x2A6BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BA4u;
label_2a6ba4:
    // 0x2a6ba4: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x2A6BA4u;
    SET_GPR_U32(ctx, 31, 0x2A6BACu);
    ctx->pc = 0x2A6BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6BA4u;
    // 0x2a6ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x2A6BA4u, 0x2A6BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BACu;
label_2a6bac:
    // 0x2a6bac: 0xc0996e0  jal         func_265B80
    ctx->pc = 0x2A6BACu;
    SET_GPR_U32(ctx, 31, 0x2A6BB4u);
    ctx->pc = 0x265B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B80u, 0x2A6BACu, 0x2A6BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BB4u;
label_2a6bb4:
    // 0x2a6bb4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2A6BB4u;
    SET_GPR_U32(ctx, 31, 0x2A6BBCu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2A6BB4u, 0x2A6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BBCu;
label_2a6bbc:
    // 0x2a6bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a6bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6BC0u;
        // 0x2a6bc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6BC8u;
}
