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

// Function: FUN_002b9c60
// Address: 0x2b9c60 - 0x2b9ce0
void FUN_002b9c60_0x2b9c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9c60_0x2b9c60");
#endif

    switch (ctx->pc) {
        case 0x2b9c90u: goto label_2b9c90;
        case 0x2b9ca8u: goto label_2b9ca8;
        case 0x2b9cccu: goto label_2b9ccc;
        default: break;
    }

    ctx->pc = 0x2b9c60u;

    // 0x2b9c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b9c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b9c64: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x2b9c64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2b9c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b9c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b9c6c: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x2b9c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b9c70: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b9c70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9c74: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x2b9c74u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x2b9c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9c7c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x2b9c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2b9c80: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2B9C80u;
    {
        const bool branch_taken_0x2b9c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9C80u;
        // 0x2b9c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9c80) {
            ctx->pc = 0x2B9CC0u;
            goto label_2b9cc0;
        }
    }
    ctx->pc = 0x2B9C88u;
    // 0x2b9c88: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x2b9c88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2b9c8c: 0x0  nop
    ctx->pc = 0x2b9c8cu;
    // NOP
label_2b9c90:
    // 0x2b9c90: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b9c90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9c94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9c98: 0xa79103a4  sh          $s1, 0x3A4($gp)
    ctx->pc = 0x2b9c98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 932), (uint16_t)GPR_U32(ctx, 17));
    // 0x2b9c9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b9c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9ca0: 0xc0ae6ea  jal         func_2B9BA8
    ctx->pc = 0x2B9CA0u;
    SET_GPR_U32(ctx, 31, 0x2B9CA8u);
    ctx->pc = 0x2B9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9CA0u;
    // 0x2b9ca4: 0xa78203a8  sh          $v0, 0x3A8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 936), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BA8u, 0x2B9CA0u, 0x2B9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9CA8u;
label_2b9ca8:
    // 0x2b9ca8: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b9ca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9cac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b9cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b9cb0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2b9cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2b9cb4: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x2b9cb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2b9cb8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B9CB8u;
    {
        const bool branch_taken_0x2b9cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9CB8u;
        // 0x2b9cbc: 0xa78203aa  sh          $v0, 0x3AA($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 938), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9cb8) {
            ctx->pc = 0x2B9C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9c90;
        }
    }
    ctx->pc = 0x2B9CC0u;
label_2b9cc0:
    // 0x2b9cc0: 0xa79003aa  sh          $s0, 0x3AA($gp)
    ctx->pc = 0x2b9cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 938), (uint16_t)GPR_U32(ctx, 16));
    // 0x2b9cc4: 0xc0ae6d0  jal         func_2B9B40
    ctx->pc = 0x2B9CC4u;
    SET_GPR_U32(ctx, 31, 0x2B9CCCu);
    ctx->pc = 0x2B9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9CC4u;
    // 0x2b9cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9B40u, 0x2B9CC4u, 0x2B9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9CCCu;
label_2b9ccc:
    // 0x2b9ccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b9cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9cd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9CD8u;
        // 0x2b9cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9CE0u;
}
