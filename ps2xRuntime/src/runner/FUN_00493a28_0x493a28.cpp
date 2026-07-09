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

// Function: FUN_00493a28
// Address: 0x493a28 - 0x493ab0
void FUN_00493a28_0x493a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493a28_0x493a28");
#endif

    switch (ctx->pc) {
        case 0x493a60u: goto label_493a60;
        default: break;
    }

    ctx->pc = 0x493a28u;

    // 0x493a28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x493a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x493a2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x493a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x493a30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x493a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x493a34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x493a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x493a38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x493a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493a3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x493a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x493a40: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x493a40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493a44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x493a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x493a48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x493a48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x493a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x493a50: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x493A50u;
    {
        const bool branch_taken_0x493a50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x493A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493A50u;
        // 0x493a54: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493a50) {
            ctx->pc = 0x493A90u;
            goto label_493a90;
        }
    }
    ctx->pc = 0x493A58u;
    // 0x493a58: 0xc124d1e  jal         func_493478
    ctx->pc = 0x493A58u;
    SET_GPR_U32(ctx, 31, 0x493A60u);
    ctx->pc = 0x493478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493478u, 0x493A58u, 0x493A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493A60u;
label_493a60:
    // 0x493a60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493A60u;
    {
        const bool branch_taken_0x493a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493A60u;
        // 0x493a64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493a60) {
            ctx->pc = 0x493A70u;
            goto label_493a70;
        }
    }
    ctx->pc = 0x493A68u;
    // 0x493a68: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x493A68u;
    {
        const bool branch_taken_0x493a68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x493A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493A68u;
        // 0x493a6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493a68) {
            ctx->pc = 0x493A94u;
            goto label_493a94;
        }
    }
    ctx->pc = 0x493A70u;
label_493a70:
    // 0x493a70: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x493A70u;
    {
        const bool branch_taken_0x493a70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x493A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493A70u;
        // 0x493a74: 0x32220004  andi        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x493a70) {
            ctx->pc = 0x493A90u;
            goto label_493a90;
        }
    }
    ctx->pc = 0x493A78u;
    // 0x493a78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x493A78u;
    {
        const bool branch_taken_0x493a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493A78u;
        // 0x493a7c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493a78) {
            ctx->pc = 0x493A90u;
            goto label_493a90;
        }
    }
    ctx->pc = 0x493A80u;
    // 0x493a80: 0x32230002  andi        $v1, $s1, 0x2
    ctx->pc = 0x493a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x493a84: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x493a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493a88: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x493a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x493a8c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x493a8cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_493a90:
    // 0x493a90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x493a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_493a94:
    // 0x493a94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x493a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x493a98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x493a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x493a9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x493a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493aa0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x493aa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x493aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x493AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493AA8u;
        // 0x493aac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493AB0u;
}
