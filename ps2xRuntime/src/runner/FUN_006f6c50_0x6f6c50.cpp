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

// Function: FUN_006f6c50
// Address: 0x6f6c50 - 0x6f6d10
void FUN_006f6c50_0x6f6c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6c50_0x6f6c50");
#endif

    switch (ctx->pc) {
        case 0x6f6c6cu: goto label_6f6c6c;
        case 0x6f6c7cu: goto label_6f6c7c;
        case 0x6f6cb8u: goto label_6f6cb8;
        case 0x6f6cd8u: goto label_6f6cd8;
        default: break;
    }

    ctx->pc = 0x6f6c50u;

    // 0x6f6c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f6c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f6c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f6c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6c58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f6c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f6c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f6c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f6c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f6c64: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6F6C64u;
    SET_GPR_U32(ctx, 31, 0x6F6C6Cu);
    ctx->pc = 0x6F6C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6C64u;
    // 0x6f6c68: 0xa382c74f  sb          $v0, -0x38B1($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952783), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F6C64u, 0x6F6C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6C6Cu;
label_6f6c6c:
    // 0x6f6c6c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x6f6c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x6f6c70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f6c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6c74: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6F6C74u;
    SET_GPR_U32(ctx, 31, 0x6F6C7Cu);
    ctx->pc = 0x6F6C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6C74u;
    // 0x6f6c78: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F6C74u, 0x6F6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6C7Cu;
label_6f6c7c:
    // 0x6f6c7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6f6c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f6c80: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F6C80u;
    {
        const bool branch_taken_0x6f6c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6C80u;
        // 0x6f6c84: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6c80) {
            ctx->pc = 0x6F6C9Cu;
            goto label_6f6c9c;
        }
    }
    ctx->pc = 0x6F6C88u;
    // 0x6f6c88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f6c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6c8c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F6C8Cu;
    {
        const bool branch_taken_0x6f6c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F6C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6C8Cu;
        // 0x6f6c90: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6c8c) {
            ctx->pc = 0x6F6CCCu;
            goto label_6f6ccc;
        }
    }
    ctx->pc = 0x6F6C94u;
    // 0x6f6c94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F6C94u;
    {
        const bool branch_taken_0x6f6c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f6c94) {
            ctx->pc = 0x6F6CA8u;
            goto label_6f6ca8;
        }
    }
    ctx->pc = 0x6F6C9Cu;
label_6f6c9c:
    // 0x6f6c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f6c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f6ca0: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6CA0u;
    {
        const bool branch_taken_0x6f6ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6CA0u;
        // 0x6f6ca4: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6ca0) {
            ctx->pc = 0x6F6CCCu;
            goto label_6f6ccc;
        }
    }
    ctx->pc = 0x6F6CA8u;
label_6f6ca8:
    // 0x6f6ca8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F6CA8u;
    {
        const bool branch_taken_0x6f6ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6CA8u;
        // 0x6f6cac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6ca8) {
            ctx->pc = 0x6F6CC0u;
            goto label_6f6cc0;
        }
    }
    ctx->pc = 0x6F6CB0u;
    // 0x6f6cb0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x6F6CB0u;
    SET_GPR_U32(ctx, 31, 0x6F6CB8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x6F6CB0u, 0x6F6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6CB8u;
label_6f6cb8:
    // 0x6f6cb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6F6CB8u;
    {
        const bool branch_taken_0x6f6cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6CB8u;
        // 0x6f6cbc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6cb8) {
            ctx->pc = 0x6F6CC4u;
            goto label_6f6cc4;
        }
    }
    ctx->pc = 0x6F6CC0u;
label_6f6cc0:
    // 0x6f6cc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6f6cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6f6cc4:
    // 0x6f6cc4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F6CC4u;
    {
        const bool branch_taken_0x6f6cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f6cc4) {
            ctx->pc = 0x6F6CD0u;
            goto label_6f6cd0;
        }
    }
    ctx->pc = 0x6F6CCCu;
label_6f6ccc:
    // 0x6f6ccc: 0xa380c74f  sb          $zero, -0x38B1($gp)
    ctx->pc = 0x6f6cccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952783), (uint8_t)GPR_U32(ctx, 0));
label_6f6cd0:
    // 0x6f6cd0: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x6F6CD0u;
    SET_GPR_U32(ctx, 31, 0x6F6CD8u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x6F6CD0u, 0x6F6CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6CD8u;
label_6f6cd8:
    // 0x6f6cd8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F6CD8u;
    {
        const bool branch_taken_0x6f6cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f6cd8) {
            ctx->pc = 0x6F6CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F6CD8u;
            // 0x6f6cdc: 0xa380c74f  sb          $zero, -0x38B1($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294952783), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F6CE0u;
            goto label_6f6ce0;
        }
    }
    ctx->pc = 0x6F6CE0u;
label_6f6ce0:
    // 0x6f6ce0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f6ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f6ce4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f6ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f6ce8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F6CE8u;
    {
        const bool branch_taken_0x6f6ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6CE8u;
        // 0x6f6cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6ce8) {
            ctx->pc = 0x6F6CF8u;
            goto label_6f6cf8;
        }
    }
    ctx->pc = 0x6F6CF0u;
    // 0x6f6cf0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6f6cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6f6cf4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6f6cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6f6cf8:
    // 0x6f6cf8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F6CF8u;
    {
        const bool branch_taken_0x6f6cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f6cf8) {
            ctx->pc = 0x6F6CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F6CF8u;
            // 0x6f6cfc: 0xa380c74f  sb          $zero, -0x38B1($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294952783), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F6D00u;
            goto label_6f6d00;
        }
    }
    ctx->pc = 0x6F6D00u;
label_6f6d00:
    // 0x6f6d00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f6d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f6d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f6d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f6d08: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6D08u;
        // 0x6f6d0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6D10u;
}
