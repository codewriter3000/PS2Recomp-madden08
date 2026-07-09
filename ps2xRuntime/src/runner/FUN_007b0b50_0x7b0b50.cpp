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

// Function: FUN_007b0b50
// Address: 0x7b0b50 - 0x7b0bd0
void FUN_007b0b50_0x7b0b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0b50_0x7b0b50");
#endif

    switch (ctx->pc) {
        case 0x7b0b80u: goto label_7b0b80;
        case 0x7b0b9cu: goto label_7b0b9c;
        default: break;
    }

    ctx->pc = 0x7b0b50u;

    // 0x7b0b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b0b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b0b54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b0b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b0b58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b0b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b0b5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b0b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b0b60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b0b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0b64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b0b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b0b68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b0b68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0b70: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b0b70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0b74: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x7b0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7b0b78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B0B78u;
    {
        const bool branch_taken_0x7b0b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0B78u;
        // 0x7b0b7c: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0b78) {
            ctx->pc = 0x7B0B84u;
            goto label_7b0b84;
        }
    }
    ctx->pc = 0x7B0B80u;
label_7b0b80:
    // 0x7b0b80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7b0b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7b0b84:
    // 0x7b0b84: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x7b0b84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7b0b88: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7b0b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b0b8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B0B8Cu;
    {
        const bool branch_taken_0x7b0b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0B8Cu;
        // 0x7b0b90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0b8c) {
            ctx->pc = 0x7B0BA4u;
            goto label_7b0ba4;
        }
    }
    ctx->pc = 0x7B0B94u;
    // 0x7b0b94: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7B0B94u;
    SET_GPR_U32(ctx, 31, 0x7B0B9Cu);
    ctx->pc = 0x7B0B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0B94u;
    // 0x7b0b98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7B0B94u, 0x7B0B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0B9Cu;
label_7b0b9c:
    // 0x7b0b9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7B0B9Cu;
    {
        const bool branch_taken_0x7b0b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0B9Cu;
        // 0x7b0ba0: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0b9c) {
            ctx->pc = 0x7B0B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0b80;
        }
    }
    ctx->pc = 0x7B0BA4u;
label_7b0ba4:
    // 0x7b0ba4: 0x96430006  lhu         $v1, 0x6($s2)
    ctx->pc = 0x7b0ba4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7b0ba8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b0bac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b0bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b0bb0: 0x2231826  xor         $v1, $s1, $v1
    ctx->pc = 0x7b0bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 3));
    // 0x7b0bb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b0bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b0bb8: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x7b0bb8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x7b0bbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b0bbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b0bc0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b0bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b0bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0BC8u;
        // 0x7b0bcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0BD0u;
}
