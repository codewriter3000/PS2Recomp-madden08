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

// Function: FUN_003a8c60
// Address: 0x3a8c60 - 0x3a8ce4
void FUN_003a8c60_0x3a8c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a8c60_0x3a8c60");
#endif

    switch (ctx->pc) {
        case 0x3a8cbcu: goto label_3a8cbc;
        case 0x3a8cd0u: goto label_3a8cd0;
        default: break;
    }

    ctx->pc = 0x3a8c60u;

    // 0x3a8c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a8c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a8c64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a8c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a8c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a8c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a8c6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a8c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3a8c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a8c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a8c74: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3a8c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x3a8c78: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3a8c78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
    // 0x3a8c7c: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3a8c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
    // 0x3a8c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a8c84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a8c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8c88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a8c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8c8c: 0x244205d0  addiu       $v0, $v0, 0x5D0
    ctx->pc = 0x3a8c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1488));
    // 0x3a8c90: 0x24630580  addiu       $v1, $v1, 0x580
    ctx->pc = 0x3a8c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1408));
    // 0x3a8c94: 0x24c60558  addiu       $a2, $a2, 0x558
    ctx->pc = 0x3a8c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1368));
    // 0x3a8c98: 0x24e70530  addiu       $a3, $a3, 0x530
    ctx->pc = 0x3a8c98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1328));
    // 0x3a8c9c: 0x25080620  addiu       $t0, $t0, 0x620
    ctx->pc = 0x3a8c9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1568));
    // 0x3a8ca0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x3a8ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x3a8ca4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3a8ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x3a8ca8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a8ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8cac: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x3a8cacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
    // 0x3a8cb0: 0xae270024  sw          $a3, 0x24($s1)
    ctx->pc = 0x3a8cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 7));
    // 0x3a8cb4: 0xc0e3898  jal         func_38E260
    ctx->pc = 0x3A8CB4u;
    SET_GPR_U32(ctx, 31, 0x3A8CBCu);
    ctx->pc = 0x3A8CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8CB4u;
    // 0x3a8cb8: 0xae280004  sw          $t0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E260u, 0x3A8CB4u, 0x3A8CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8CBCu;
label_3a8cbc:
    // 0x3a8cbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a8cbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a8cc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A8CC0u;
    {
        const bool branch_taken_0x3a8cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CC0u;
        // 0x3a8cc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8cc0) {
            ctx->pc = 0x3A8CD4u;
            goto label_3a8cd4;
        }
    }
    ctx->pc = 0x3A8CC8u;
    // 0x3a8cc8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3A8CC8u;
    SET_GPR_U32(ctx, 31, 0x3A8CD0u);
    ctx->pc = 0x3A8CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8CC8u;
    // 0x3a8ccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3A8CC8u, 0x3A8CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8CD0u;
label_3a8cd0:
    // 0x3a8cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a8cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a8cd4:
    // 0x3a8cd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a8cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a8cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a8cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A8CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8CDCu;
        // 0x3a8ce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8CE4u;
}
