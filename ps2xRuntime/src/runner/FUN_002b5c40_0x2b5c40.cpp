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

// Function: FUN_002b5c40
// Address: 0x2b5c40 - 0x2b5cf8
void FUN_002b5c40_0x2b5c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5c40_0x2b5c40");
#endif

    switch (ctx->pc) {
        case 0x2b5ca8u: goto label_2b5ca8;
        case 0x2b5cb4u: goto label_2b5cb4;
        case 0x2b5cc8u: goto label_2b5cc8;
        default: break;
    }

    ctx->pc = 0x2b5c40u;

    // 0x2b5c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b5c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b5c44: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5c48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b5c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b5c4c: 0x24446348  addiu       $a0, $v0, 0x6348
    ctx->pc = 0x2b5c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25416));
    // 0x2b5c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b5c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b5c54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b5c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5c5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b5c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b5c60: 0x8483001a  lh          $v1, 0x1A($a0)
    ctx->pc = 0x2b5c60u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x886362u));
    // 0x2b5c64: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B5C64u;
    {
        const bool branch_taken_0x2b5c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B5C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C64u;
        // 0x2b5c68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c64) {
            ctx->pc = 0x2B5CD4u;
            goto label_2b5cd4;
        }
    }
    ctx->pc = 0x2B5C6Cu;
    // 0x2b5c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b5c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5c70: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B5C70u;
    {
        const bool branch_taken_0x2b5c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C70u;
        // 0x2b5c74: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c70) {
            ctx->pc = 0x2B5CB4u;
            goto label_2b5cb4;
        }
    }
    ctx->pc = 0x2B5C78u;
    // 0x2b5c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B5C78u;
    {
        const bool branch_taken_0x2b5c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C78u;
        // 0x2b5c7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c78) {
            ctx->pc = 0x2B5C90u;
            goto label_2b5c90;
        }
    }
    ctx->pc = 0x2B5C80u;
    // 0x2b5c80: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B5C80u;
    {
        const bool branch_taken_0x2b5c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C80u;
        // 0x2b5c84: 0x26036348  addiu       $v1, $s0, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c80) {
            ctx->pc = 0x2B5CA0u;
            goto label_2b5ca0;
        }
    }
    ctx->pc = 0x2B5C88u;
    // 0x2b5c88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B5C88u;
    {
        const bool branch_taken_0x2b5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C88u;
        // 0x2b5c8c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c88) {
            ctx->pc = 0x2B5CDCu;
            goto label_2b5cdc;
        }
    }
    ctx->pc = 0x2B5C90u;
label_2b5c90:
    // 0x2b5c90: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B5C90u;
    {
        const bool branch_taken_0x2b5c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B5C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C90u;
        // 0x2b5c94: 0x26036348  addiu       $v1, $s0, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c90) {
            ctx->pc = 0x2B5CC8u;
            goto label_2b5cc8;
        }
    }
    ctx->pc = 0x2B5C98u;
    // 0x2b5c98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B5C98u;
    {
        const bool branch_taken_0x2b5c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C98u;
        // 0x2b5c9c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5c98) {
            ctx->pc = 0x2B5CDCu;
            goto label_2b5cdc;
        }
    }
    ctx->pc = 0x2B5CA0u;
label_2b5ca0:
    // 0x2b5ca0: 0xc081290  jal         func_204A40
    ctx->pc = 0x2B5CA0u;
    SET_GPR_U32(ctx, 31, 0x2B5CA8u);
    ctx->pc = 0x2B5CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5CA0u;
    // 0x2b5ca4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204A40u, 0x2B5CA0u, 0x2B5CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5CA8u;
label_2b5ca8:
    // 0x2b5ca8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b5ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5cac: 0xc09a54c  jal         func_269530
    ctx->pc = 0x2B5CACu;
    SET_GPR_U32(ctx, 31, 0x2B5CB4u);
    ctx->pc = 0x2B5CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5CACu;
    // 0x2b5cb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269530u, 0x2B5CACu, 0x2B5CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5CB4u;
label_2b5cb4:
    // 0x2b5cb4: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B5CB4u;
    {
        const bool branch_taken_0x2b5cb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5CB4u;
        // 0x2b5cb8: 0x26036348  addiu       $v1, $s0, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5cb4) {
            ctx->pc = 0x2B5CCCu;
            goto label_2b5ccc;
        }
    }
    ctx->pc = 0x2B5CBCu;
    // 0x2b5cbc: 0x26026348  addiu       $v0, $s0, 0x6348
    ctx->pc = 0x2b5cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 25416));
    // 0x2b5cc0: 0xc0812b0  jal         func_204AC0
    ctx->pc = 0x2B5CC0u;
    SET_GPR_U32(ctx, 31, 0x2B5CC8u);
    ctx->pc = 0x2B5CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5CC0u;
    // 0x2b5cc4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204AC0u, 0x2B5CC0u, 0x2B5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5CC8u;
label_2b5cc8:
    // 0x2b5cc8: 0x26036348  addiu       $v1, $s0, 0x6348
    ctx->pc = 0x2b5cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25416));
label_2b5ccc:
    // 0x2b5ccc: 0x9462001a  lhu         $v0, 0x1A($v1)
    ctx->pc = 0x2b5cccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x2b5cd0: 0xa4620018  sh          $v0, 0x18($v1)
    ctx->pc = 0x2b5cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 2));
label_2b5cd4:
    // 0x2b5cd4: 0x26036348  addiu       $v1, $s0, 0x6348
    ctx->pc = 0x2b5cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25416));
    // 0x2b5cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b5cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b5cdc:
    // 0x2b5cdc: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x2b5cdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x2b5ce0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b5ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5ce4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b5ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b5ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5cec: 0xa4620018  sh          $v0, 0x18($v1)
    ctx->pc = 0x2b5cecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b5cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5CF0u;
        // 0x2b5cf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5CF8u;
}
