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

// Function: FUN_002a9ee0
// Address: 0x2a9ee0 - 0x2a9f40
void FUN_002a9ee0_0x2a9ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a9ee0_0x2a9ee0");
#endif

    switch (ctx->pc) {
        case 0x2a9f04u: goto label_2a9f04;
        case 0x2a9f08u: goto label_2a9f08;
        case 0x2a9f14u: goto label_2a9f14;
        default: break;
    }

    ctx->pc = 0x2a9ee0u;

    // 0x2a9ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a9ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a9ee4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a9ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a9ee8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a9ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9eec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a9eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a9ef0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2a9ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2a9ef4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x2a9ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a9ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a9efc: 0xc0aa73c  jal         func_2A9CF0
    ctx->pc = 0x2A9EFCu;
    SET_GPR_U32(ctx, 31, 0x2A9F04u);
    ctx->pc = 0x2A9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9EFCu;
    // 0x2a9f00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9CF0u, 0x2A9EFCu, 0x2A9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F04u;
label_2a9f04:
    // 0x2a9f04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a9f04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2a9f08:
    // 0x2a9f08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a9f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9f0c: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x2A9F0Cu;
    SET_GPR_U32(ctx, 31, 0x2A9F14u);
    ctx->pc = 0x2A9F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9F0Cu;
    // 0x2a9f10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x2A9F0Cu, 0x2A9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9F14u;
label_2a9f14:
    // 0x2a9f14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2a9f14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a9f18: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a9f18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a9f1c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x2a9f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a9f20: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A9F20u;
    {
        const bool branch_taken_0x2a9f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9F20u;
        // 0x2a9f24: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9f20) {
            ctx->pc = 0x2A9F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a9f08;
        }
    }
    ctx->pc = 0x2A9F28u;
    // 0x2a9f28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a9f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a9f2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a9f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9f30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2a9f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a9f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9f38: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9F38u;
        // 0x2a9f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9F40u;
}
