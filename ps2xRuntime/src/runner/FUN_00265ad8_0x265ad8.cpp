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

// Function: FUN_00265ad8
// Address: 0x265ad8 - 0x265b80
void FUN_00265ad8_0x265ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265ad8_0x265ad8");
#endif

    switch (ctx->pc) {
        case 0x265afcu: goto label_265afc;
        case 0x265b18u: goto label_265b18;
        case 0x265b24u: goto label_265b24;
        case 0x265b3cu: goto label_265b3c;
        case 0x265b50u: goto label_265b50;
        case 0x265b5cu: goto label_265b5c;
        case 0x265b64u: goto label_265b64;
        case 0x265b6cu: goto label_265b6c;
        case 0x265b74u: goto label_265b74;
        default: break;
    }

    ctx->pc = 0x265ad8u;

    // 0x265ad8: 0x9382ed6e  lbu         $v0, -0x1292($gp)
    ctx->pc = 0x265ad8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962542)));
    // 0x265adc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x265ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x265ae4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x265ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x265ae8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x265ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x265aec: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x265AECu;
    {
        const bool branch_taken_0x265aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x265AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AECu;
        // 0x265af0: 0xa382ed6e  sb          $v0, -0x1292($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962542), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265aec) {
            ctx->pc = 0x265B74u;
            goto label_265b74;
        }
    }
    ctx->pc = 0x265AF4u;
    // 0x265af4: 0xc150e4e  jal         func_543938
    ctx->pc = 0x265AF4u;
    SET_GPR_U32(ctx, 31, 0x265AFCu);
    ctx->pc = 0x265AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265AF4u;
    // 0x265af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543938u, 0x265AF4u, 0x265AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265AFCu;
label_265afc:
    // 0x265afc: 0x9383ed6b  lbu         $v1, -0x1295($gp)
    ctx->pc = 0x265afcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962539)));
    // 0x265b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265b04: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x265B04u;
    {
        const bool branch_taken_0x265b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B04u;
        // 0x265b08: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b04) {
            ctx->pc = 0x265B1Cu;
            goto label_265b1c;
        }
    }
    ctx->pc = 0x265B0Cu;
    // 0x265b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265b10: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x265B10u;
    SET_GPR_U32(ctx, 31, 0x265B18u);
    ctx->pc = 0x265B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B10u;
    // 0x265b14: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x265B10u, 0x265B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B18u;
label_265b18:
    // 0x265b18: 0xa380ed6b  sb          $zero, -0x1295($gp)
    ctx->pc = 0x265b18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962539), (uint8_t)GPR_U32(ctx, 0));
label_265b1c:
    // 0x265b1c: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x265B1Cu;
    SET_GPR_U32(ctx, 31, 0x265B24u);
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x265B1Cu, 0x265B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B24u;
label_265b24:
    // 0x265b24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x265B24u;
    {
        const bool branch_taken_0x265b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B24u;
        // 0x265b28: 0x9382ed6a  lbu         $v0, -0x1296($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962538)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b24) {
            ctx->pc = 0x265B3Cu;
            goto label_265b3c;
        }
    }
    ctx->pc = 0x265B2Cu;
    // 0x265b2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x265B2Cu;
    {
        const bool branch_taken_0x265b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B2Cu;
        // 0x265b30: 0x9382ed75  lbu         $v0, -0x128B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b2c) {
            ctx->pc = 0x265B40u;
            goto label_265b40;
        }
    }
    ctx->pc = 0x265B34u;
    // 0x265b34: 0xc099576  jal         func_2655D8
    ctx->pc = 0x265B34u;
    SET_GPR_U32(ctx, 31, 0x265B3Cu);
    ctx->pc = 0x265B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B34u;
    // 0x265b38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2655D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2655D8u, 0x265B34u, 0x265B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B3Cu;
label_265b3c:
    // 0x265b3c: 0x9382ed75  lbu         $v0, -0x128B($gp)
    ctx->pc = 0x265b3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962549)));
label_265b40:
    // 0x265b40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x265B40u;
    {
        const bool branch_taken_0x265b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265b40) {
            ctx->pc = 0x265B54u;
            goto label_265b54;
        }
    }
    ctx->pc = 0x265B48u;
    // 0x265b48: 0xc1b3bbc  jal         func_6CEEF0
    ctx->pc = 0x265B48u;
    SET_GPR_U32(ctx, 31, 0x265B50u);
    ctx->pc = 0x6CEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEEF0u, 0x265B48u, 0x265B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B50u;
label_265b50:
    // 0x265b50: 0xa380ed75  sb          $zero, -0x128B($gp)
    ctx->pc = 0x265b50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962549), (uint8_t)GPR_U32(ctx, 0));
label_265b54:
    // 0x265b54: 0xc09955e  jal         func_265578
    ctx->pc = 0x265B54u;
    SET_GPR_U32(ctx, 31, 0x265B5Cu);
    ctx->pc = 0x265578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265578u, 0x265B54u, 0x265B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B5Cu;
label_265b5c:
    // 0x265b5c: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x265B5Cu;
    SET_GPR_U32(ctx, 31, 0x265B64u);
    ctx->pc = 0x265B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B5Cu;
    // 0x265b60: 0xa380ed76  sb          $zero, -0x128A($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962550), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x265B5Cu, 0x265B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B64u;
label_265b64:
    // 0x265b64: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x265B64u;
    SET_GPR_U32(ctx, 31, 0x265B6Cu);
    ctx->pc = 0x265B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265B64u;
    // 0x265b68: 0x8f84ed7c  lw          $a0, -0x1284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x265B64u, 0x265B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B6Cu;
label_265b6c:
    // 0x265b6c: 0xc1910aa  jal         func_6442A8
    ctx->pc = 0x265B6Cu;
    SET_GPR_U32(ctx, 31, 0x265B74u);
    ctx->pc = 0x6442A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6442A8u, 0x265B6Cu, 0x265B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265B74u;
label_265b74:
    // 0x265b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265b78: 0x3e00008  jr          $ra
    ctx->pc = 0x265B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B78u;
        // 0x265b7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265B80u;
}
