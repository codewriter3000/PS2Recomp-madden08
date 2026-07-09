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

// Function: FUN_007f6c70
// Address: 0x7f6c70 - 0x7f6cf8
void FUN_007f6c70_0x7f6c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6c70_0x7f6c70");
#endif

    switch (ctx->pc) {
        case 0x7f6c94u: goto label_7f6c94;
        case 0x7f6cc0u: goto label_7f6cc0;
        case 0x7f6cd4u: goto label_7f6cd4;
        default: break;
    }

    ctx->pc = 0x7f6c70u;

    // 0x7f6c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f6c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f6c74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f6c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f6c78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f6c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f6c7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f6c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6c80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f6c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f6c84: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f6c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f6c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6c8c: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6C8Cu;
    SET_GPR_U32(ctx, 31, 0x7F6C94u);
    ctx->pc = 0x7F6C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6C8Cu;
    // 0x7f6c90: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6C8Cu, 0x7F6C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6C94u;
label_7f6c94:
    // 0x7f6c94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f6c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6c98: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x7f6c98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7f6c9c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7F6C9Cu;
    {
        const bool branch_taken_0x7f6c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6C9Cu;
        // 0x7f6ca0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6c9c) {
            ctx->pc = 0x7F6CDCu;
            goto label_7f6cdc;
        }
    }
    ctx->pc = 0x7F6CA4u;
    // 0x7f6ca4: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x7f6ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f6ca8: 0x96130004  lhu         $s3, 0x4($s0)
    ctx->pc = 0x7f6ca8u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f6cac: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F6CACu;
    {
        const bool branch_taken_0x7f6cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6CACu;
        // 0x7f6cb0: 0xa6120004  sh          $s2, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6cac) {
            ctx->pc = 0x7F6CC8u;
            goto label_7f6cc8;
        }
    }
    ctx->pc = 0x7F6CB4u;
    // 0x7f6cb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f6cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6cb8: 0xc1fd91c  jal         func_7F6470
    ctx->pc = 0x7F6CB8u;
    SET_GPR_U32(ctx, 31, 0x7F6CC0u);
    ctx->pc = 0x7F6CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6CB8u;
    // 0x7f6cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6470u, 0x7F6CB8u, 0x7F6CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6CC0u;
label_7f6cc0:
    // 0x7f6cc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6CC0u;
    {
        const bool branch_taken_0x7f6cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6CC0u;
        // 0x7f6cc4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6cc0) {
            ctx->pc = 0x7F6CD4u;
            goto label_7f6cd4;
        }
    }
    ctx->pc = 0x7F6CC8u;
label_7f6cc8:
    // 0x7f6cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f6cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ccc: 0xc1fd91c  jal         func_7F6470
    ctx->pc = 0x7F6CCCu;
    SET_GPR_U32(ctx, 31, 0x7F6CD4u);
    ctx->pc = 0x7F6CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6CCCu;
    // 0x7f6cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6470u, 0x7F6CCCu, 0x7F6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6CD4u;
label_7f6cd4:
    // 0x7f6cd4: 0xa6130004  sh          $s3, 0x4($s0)
    ctx->pc = 0x7f6cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x7f6cd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7f6cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f6cdc:
    // 0x7f6cdc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f6cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f6ce0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f6ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f6ce4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f6ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f6ce8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f6ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6CF0u;
        // 0x7f6cf4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6CF8u;
}
