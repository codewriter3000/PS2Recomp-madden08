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

// Function: sub_00240B28
// Address: 0x240b28 - 0x240b88
void sub_00240B28_0x240b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240B28_0x240b28");
#endif

    switch (ctx->pc) {
        case 0x240b70u: goto label_240b70;
        default: break;
    }

    ctx->pc = 0x240b28u;

    // 0x240b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240b2c: 0x9782e0ae  lhu         $v0, -0x1F52($gp)
    ctx->pc = 0x240b2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959278)));
    // 0x240b30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x240b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x240b34: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x240b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240b38: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x240B38u;
    {
        const bool branch_taken_0x240b38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x240B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B38u;
        // 0x240b3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b38) {
            ctx->pc = 0x240B5Cu;
            goto label_240b5c;
        }
    }
    ctx->pc = 0x240B40u;
    // 0x240b40: 0x8f83e0b0  lw          $v1, -0x1F50($gp)
    ctx->pc = 0x240b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959280)));
    // 0x240b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240b48: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x240B48u;
    {
        const bool branch_taken_0x240b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x240B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B48u;
        // 0x240b4c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b48) {
            ctx->pc = 0x240B64u;
            goto label_240b64;
        }
    }
    ctx->pc = 0x240B50u;
    // 0x240b50: 0xaf80e0b0  sw          $zero, -0x1F50($gp)
    ctx->pc = 0x240b50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959280), GPR_U32(ctx, 0));
    // 0x240b54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x240B54u;
    {
        const bool branch_taken_0x240b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B54u;
        // 0x240b58: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b54) {
            ctx->pc = 0x240B68u;
            goto label_240b68;
        }
    }
    ctx->pc = 0x240B5Cu;
label_240b5c:
    // 0x240b5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240b60: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x240b60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_240b64:
    // 0x240b64: 0xaf82e0b0  sw          $v0, -0x1F50($gp)
    ctx->pc = 0x240b64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959280), GPR_U32(ctx, 2));
label_240b68:
    // 0x240b68: 0xc09052c  jal         func_2414B0
    ctx->pc = 0x240B68u;
    SET_GPR_U32(ctx, 31, 0x240B70u);
    ctx->pc = 0x240B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B68u;
    // 0x240b6c: 0xa784e0ae  sh          $a0, -0x1F52($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959278), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2414B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2414B0u, 0x240B68u, 0x240B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B70u;
label_240b70:
    // 0x240b70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x240b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240b78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x240b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x240B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B7Cu;
        // 0x240b80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240B84u;
    // 0x240b84: 0x0  nop
    ctx->pc = 0x240b84u;
    // NOP
}
