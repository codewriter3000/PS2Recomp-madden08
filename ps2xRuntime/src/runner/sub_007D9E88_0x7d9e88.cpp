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

// Function: sub_007D9E88
// Address: 0x7d9e88 - 0x7d9ef8
void sub_007D9E88_0x7d9e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9E88_0x7d9e88");
#endif

    switch (ctx->pc) {
        case 0x7d9eb8u: goto label_7d9eb8;
        case 0x7d9ec8u: goto label_7d9ec8;
        default: break;
    }

    ctx->pc = 0x7d9e88u;

    // 0x7d9e88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d9e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d9e8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d9e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d9e90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d9e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d9e94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7d9e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9e98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d9e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d9e9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d9e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9ea0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d9ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d9ea4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d9ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9ea8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x7D9EA8u;
    {
        const bool branch_taken_0x7d9ea8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9EA8u;
        // 0x7d9eac: 0xa3a50000  sb          $a1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9ea8) {
            ctx->pc = 0x7D9ED8u;
            goto label_7d9ed8;
        }
    }
    ctx->pc = 0x7D9EB0u;
    // 0x7d9eb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d9eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9eb4: 0x0  nop
    ctx->pc = 0x7d9eb4u;
    // NOP
label_7d9eb8:
    // 0x7d9eb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d9eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9ebc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7d9ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9ec0: 0xc1edbd0  jal         func_7B6F40
    ctx->pc = 0x7D9EC0u;
    SET_GPR_U32(ctx, 31, 0x7D9EC8u);
    ctx->pc = 0x7D9EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9EC0u;
    // 0x7d9ec4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6F40u, 0x7D9EC0u, 0x7D9EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9EC8u;
label_7d9ec8:
    // 0x7d9ec8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7d9ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d9ecc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7d9eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7d9ed0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7D9ED0u;
    {
        const bool branch_taken_0x7d9ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9ED0u;
        // 0x7d9ed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9ed0) {
            ctx->pc = 0x7D9EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9eb8;
        }
    }
    ctx->pc = 0x7D9ED8u;
label_7d9ed8:
    // 0x7d9ed8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d9ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9edc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d9edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d9ee0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d9ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d9ee4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d9ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d9ee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9eec: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9EECu;
        // 0x7d9ef0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9EF4u;
    // 0x7d9ef4: 0x0  nop
    ctx->pc = 0x7d9ef4u;
    // NOP
}
