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

// Function: sub_005E9B00
// Address: 0x5e9b00 - 0x5e9b78
void sub_005E9B00_0x5e9b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E9B00_0x5e9b00");
#endif

    switch (ctx->pc) {
        case 0x5e9b1cu: goto label_5e9b1c;
        case 0x5e9b2cu: goto label_5e9b2c;
        case 0x5e9b34u: goto label_5e9b34;
        case 0x5e9b3cu: goto label_5e9b3c;
        case 0x5e9b50u: goto label_5e9b50;
        case 0x5e9b64u: goto label_5e9b64;
        default: break;
    }

    ctx->pc = 0x5e9b00u;

    // 0x5e9b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e9b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e9b04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e9b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e9b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e9b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e9b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e9b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e9b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9b14: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5E9B14u;
    SET_GPR_U32(ctx, 31, 0x5E9B1Cu);
    ctx->pc = 0x5E9B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B14u;
    // 0x5e9b18: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5E9B14u, 0x5E9B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B1Cu;
label_5e9b1c:
    // 0x5e9b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e9b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9b20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e9b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9b24: 0xc17a76a  jal         func_5E9DA8
    ctx->pc = 0x5E9B24u;
    SET_GPR_U32(ctx, 31, 0x5E9B2Cu);
    ctx->pc = 0x5E9B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B24u;
    // 0x5e9b28: 0xa2020048  sb          $v0, 0x48($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9DA8u, 0x5E9B24u, 0x5E9B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B2Cu;
label_5e9b2c:
    // 0x5e9b2c: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5E9B2Cu;
    SET_GPR_U32(ctx, 31, 0x5E9B34u);
    ctx->pc = 0x5E9B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B2Cu;
    // 0x5e9b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5E9B2Cu, 0x5E9B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B34u;
label_5e9b34:
    // 0x5e9b34: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9B34u;
    SET_GPR_U32(ctx, 31, 0x5E9B3Cu);
    ctx->pc = 0x5E9B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B34u;
    // 0x5e9b38: 0xa200004b  sb          $zero, 0x4B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9B34u, 0x5E9B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B3Cu;
label_5e9b3c:
    // 0x5e9b3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e9b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9b40: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E9B40u;
    {
        const bool branch_taken_0x5e9b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e9b40) {
            ctx->pc = 0x5E9B5Cu;
            goto label_5e9b5c;
        }
    }
    ctx->pc = 0x5E9B48u;
    // 0x5e9b48: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9B48u;
    SET_GPR_U32(ctx, 31, 0x5E9B50u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9B48u, 0x5E9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B50u;
label_5e9b50:
    // 0x5e9b50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e9b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e9b54: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E9B54u;
    {
        const bool branch_taken_0x5e9b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9B54u;
        // 0x5e9b58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9b54) {
            ctx->pc = 0x5E9B68u;
            goto label_5e9b68;
        }
    }
    ctx->pc = 0x5E9B5Cu;
label_5e9b5c:
    // 0x5e9b5c: 0xc124890  jal         func_492240
    ctx->pc = 0x5E9B5Cu;
    SET_GPR_U32(ctx, 31, 0x5E9B64u);
    ctx->pc = 0x5E9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B5Cu;
    // 0x5e9b60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E9B5Cu, 0x5E9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B64u;
label_5e9b64:
    // 0x5e9b64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e9b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e9b68:
    // 0x5e9b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e9b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e9b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9B6Cu;
        // 0x5e9b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9B74u;
    // 0x5e9b74: 0x0  nop
    ctx->pc = 0x5e9b74u;
    // NOP
}
