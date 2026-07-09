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

// Function: FUN_005e0b28
// Address: 0x5e0b28 - 0x5e0c08
void FUN_005e0b28_0x5e0b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0b28_0x5e0b28");
#endif

    switch (ctx->pc) {
        case 0x5e0b38u: goto label_5e0b38;
        case 0x5e0b48u: goto label_5e0b48;
        case 0x5e0b64u: goto label_5e0b64;
        case 0x5e0b6cu: goto label_5e0b6c;
        case 0x5e0b74u: goto label_5e0b74;
        case 0x5e0b94u: goto label_5e0b94;
        case 0x5e0ba4u: goto label_5e0ba4;
        case 0x5e0bb4u: goto label_5e0bb4;
        case 0x5e0bc4u: goto label_5e0bc4;
        case 0x5e0bd4u: goto label_5e0bd4;
        case 0x5e0be8u: goto label_5e0be8;
        case 0x5e0bf4u: goto label_5e0bf4;
        case 0x5e0bfcu: goto label_5e0bfc;
        default: break;
    }

    ctx->pc = 0x5e0b28u;

    // 0x5e0b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e0b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e0b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0b30: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5E0B30u;
    SET_GPR_U32(ctx, 31, 0x5E0B38u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5E0B30u, 0x5E0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0B38u;
label_5e0b38:
    // 0x5e0b38: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E0B38u;
    {
        const bool branch_taken_0x5e0b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e0b38) {
            ctx->pc = 0x5E0B6Cu;
            goto label_5e0b6c;
        }
    }
    ctx->pc = 0x5E0B40u;
    // 0x5e0b40: 0xc1783e8  jal         func_5E0FA0
    ctx->pc = 0x5E0B40u;
    SET_GPR_U32(ctx, 31, 0x5E0B48u);
    ctx->pc = 0x5E0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FA0u, 0x5E0B40u, 0x5E0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0B48u;
label_5e0b48:
    // 0x5e0b48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E0B48u;
    {
        const bool branch_taken_0x5e0b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0B48u;
        // 0x5e0b4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0b48) {
            ctx->pc = 0x5E0B6Cu;
            goto label_5e0b6c;
        }
    }
    ctx->pc = 0x5E0B50u;
    // 0x5e0b50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5e0b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5e0b54: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e0b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e0b58: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5e0b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5e0b5c: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5E0B5Cu;
    SET_GPR_U32(ctx, 31, 0x5E0B64u);
    ctx->pc = 0x5E0B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0B5Cu;
    // 0x5e0b60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5E0B5Cu, 0x5E0B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0B64u;
label_5e0b64:
    // 0x5e0b64: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x5E0B64u;
    SET_GPR_U32(ctx, 31, 0x5E0B6Cu);
    ctx->pc = 0x5E0B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0B64u;
    // 0x5e0b68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x5E0B64u, 0x5E0B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0B6Cu;
label_5e0b6c:
    // 0x5e0b6c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5E0B6Cu;
    SET_GPR_U32(ctx, 31, 0x5E0B74u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5E0B6Cu, 0x5E0B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0B74u;
label_5e0b74:
    // 0x5e0b74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5e0b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e0b78: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5E0B78u;
    {
        const bool branch_taken_0x5e0b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0B78u;
        // 0x5e0b7c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0b78) {
            ctx->pc = 0x5E0BF4u;
            goto label_5e0bf4;
        }
    }
    ctx->pc = 0x5E0B80u;
    // 0x5e0b80: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5e0b80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x5e0b84: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E0B84u;
    {
        const bool branch_taken_0x5e0b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e0b84) {
            ctx->pc = 0x5E0BACu;
            goto label_5e0bac;
        }
    }
    ctx->pc = 0x5E0B8Cu;
    // 0x5e0b8c: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5E0B8Cu;
    SET_GPR_U32(ctx, 31, 0x5E0B94u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5E0B8Cu, 0x5E0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0B94u;
label_5e0b94:
    // 0x5e0b94: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0B94u;
    {
        const bool branch_taken_0x5e0b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e0b94) {
            ctx->pc = 0x5E0BACu;
            goto label_5e0bac;
        }
    }
    ctx->pc = 0x5E0B9Cu;
    // 0x5e0b9c: 0xc105a56  jal         func_416958
    ctx->pc = 0x5E0B9Cu;
    SET_GPR_U32(ctx, 31, 0x5E0BA4u);
    ctx->pc = 0x416958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416958u, 0x5E0B9Cu, 0x5E0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BA4u;
label_5e0ba4:
    // 0x5e0ba4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5E0BA4u;
    {
        const bool branch_taken_0x5e0ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e0ba4) {
            ctx->pc = 0x5E0BF4u;
            goto label_5e0bf4;
        }
    }
    ctx->pc = 0x5E0BACu;
label_5e0bac:
    // 0x5e0bac: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5E0BACu;
    SET_GPR_U32(ctx, 31, 0x5E0BB4u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5E0BACu, 0x5E0BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BB4u;
label_5e0bb4:
    // 0x5e0bb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0BB4u;
    {
        const bool branch_taken_0x5e0bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e0bb4) {
            ctx->pc = 0x5E0BCCu;
            goto label_5e0bcc;
        }
    }
    ctx->pc = 0x5E0BBCu;
    // 0x5e0bbc: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5E0BBCu;
    SET_GPR_U32(ctx, 31, 0x5E0BC4u);
    ctx->pc = 0x5E0BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0BBCu;
    // 0x5e0bc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5E0BBCu, 0x5E0BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BC4u;
label_5e0bc4:
    // 0x5e0bc4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5E0BC4u;
    {
        const bool branch_taken_0x5e0bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e0bc4) {
            ctx->pc = 0x5E0BF4u;
            goto label_5e0bf4;
        }
    }
    ctx->pc = 0x5E0BCCu;
label_5e0bcc:
    // 0x5e0bcc: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5E0BCCu;
    SET_GPR_U32(ctx, 31, 0x5E0BD4u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5E0BCCu, 0x5E0BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BD4u;
label_5e0bd4:
    // 0x5e0bd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e0bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e0bd8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x5e0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x5e0bdc: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x5e0bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x5e0be0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5E0BE0u;
    SET_GPR_U32(ctx, 31, 0x5E0BE8u);
    ctx->pc = 0x5E0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0BE0u;
    // 0x5e0be4: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5E0BE0u, 0x5E0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BE8u;
label_5e0be8:
    // 0x5e0be8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5e0be8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e0bec: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5E0BECu;
    SET_GPR_U32(ctx, 31, 0x5E0BF4u);
    ctx->pc = 0x5E0BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0BECu;
    // 0x5e0bf0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5E0BECu, 0x5E0BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BF4u;
label_5e0bf4:
    // 0x5e0bf4: 0xc1757c0  jal         func_5D5F00
    ctx->pc = 0x5E0BF4u;
    SET_GPR_U32(ctx, 31, 0x5E0BFCu);
    ctx->pc = 0x5D5F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5F00u, 0x5E0BF4u, 0x5E0BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0BFCu;
label_5e0bfc:
    // 0x5e0bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0c00: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0C00u;
        // 0x5e0c04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0C08u;
}
