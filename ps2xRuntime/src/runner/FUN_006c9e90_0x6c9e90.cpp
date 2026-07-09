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

// Function: FUN_006c9e90
// Address: 0x6c9e90 - 0x6c9ef0
void FUN_006c9e90_0x6c9e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9e90_0x6c9e90");
#endif

    switch (ctx->pc) {
        case 0x6c9eb0u: goto label_6c9eb0;
        case 0x6c9ec0u: goto label_6c9ec0;
        default: break;
    }

    ctx->pc = 0x6c9e90u;

    // 0x6c9e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c9e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c9e94: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c9e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c9e98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c9e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c9e9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c9e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c9ea0: 0x2450cb38  addiu       $s0, $v0, -0x34C8
    ctx->pc = 0x6c9ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953784));
    // 0x6c9ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c9ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c9ea8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6c9ea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9eac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6c9eacu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86CB38u));
label_6c9eb0:
    // 0x6c9eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9eb4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6c9eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6c9eb8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6C9EB8u;
    SET_GPR_U32(ctx, 31, 0x6C9EC0u);
    ctx->pc = 0x6C9EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9EB8u;
    // 0x6c9ebc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6C9EB8u, 0x6C9EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9EC0u;
label_6c9ec0:
    // 0x6c9ec0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c9ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9ec4: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x6c9ec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6c9ec8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C9EC8u;
    {
        const bool branch_taken_0x6c9ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9ec8) {
            ctx->pc = 0x6C9ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9EC8u;
            // 0x6c9ecc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9EDCu;
            goto label_6c9edc;
        }
    }
    ctx->pc = 0x6C9ED0u;
    // 0x6c9ed0: 0x5060fff7  beql        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6C9ED0u;
    {
        const bool branch_taken_0x6c9ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9ed0) {
            ctx->pc = 0x6C9ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9ED0u;
            // 0x6c9ed4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C9EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c9eb0;
        }
    }
    ctx->pc = 0x6C9ED8u;
    // 0x6c9ed8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c9ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6c9edc:
    // 0x6c9edc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c9edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c9ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9EE8u;
        // 0x6c9eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9EF0u;
}
