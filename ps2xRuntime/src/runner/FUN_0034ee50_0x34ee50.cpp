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

// Function: FUN_0034ee50
// Address: 0x34ee50 - 0x34eeb8
void FUN_0034ee50_0x34ee50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ee50_0x34ee50");
#endif

    switch (ctx->pc) {
        case 0x34ee78u: goto label_34ee78;
        case 0x34ee8cu: goto label_34ee8c;
        default: break;
    }

    ctx->pc = 0x34ee50u;

    // 0x34ee50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34ee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34ee54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34ee54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x34ee58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34ee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x34ee5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x34ee5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34ee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x34ee64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34ee64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34ee6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34ee6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34ee70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34ee74: 0x8e320080  lw          $s2, 0x80($s1)
    ctx->pc = 0x34ee74u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_34ee78:
    // 0x34ee78: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34ee78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x34ee7c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34EE7Cu;
    {
        const bool branch_taken_0x34ee7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EE7Cu;
        // 0x34ee80: 0x26240074  addiu       $a0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ee7c) {
            ctx->pc = 0x34EE98u;
            goto label_34ee98;
        }
    }
    ctx->pc = 0x34EE84u;
    // 0x34ee84: 0xc117016  jal         func_45C058
    ctx->pc = 0x34EE84u;
    SET_GPR_U32(ctx, 31, 0x34EE8Cu);
    ctx->pc = 0x34EE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EE84u;
    // 0x34ee88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34EE84u, 0x34EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EE8Cu;
label_34ee8c:
    // 0x34ee8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ee8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34ee90: 0x5663fff9  bnel        $s3, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x34EE90u;
    {
        const bool branch_taken_0x34ee90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x34ee90) {
            ctx->pc = 0x34EE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34EE90u;
            // 0x34ee94: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34EE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ee78;
        }
    }
    ctx->pc = 0x34EE98u;
label_34ee98:
    // 0x34ee98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34ee98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ee9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34ee9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34eea0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34eea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34eea4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34eea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34eea8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34eea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34eeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34eeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x34EEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EEB0u;
        // 0x34eeb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EEB8u;
}
