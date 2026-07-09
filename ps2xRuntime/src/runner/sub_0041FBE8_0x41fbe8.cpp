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

// Function: sub_0041FBE8
// Address: 0x41fbe8 - 0x41fc30
void sub_0041FBE8_0x41fbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041FBE8_0x41fbe8");
#endif

    switch (ctx->pc) {
        case 0x41fc00u: goto label_41fc00;
        case 0x41fc08u: goto label_41fc08;
        default: break;
    }

    ctx->pc = 0x41fbe8u;

    // 0x41fbe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41fbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41fbec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41fbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41fbf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41fbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41fbf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41fbf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fbf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41fbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fbfc: 0x0  nop
    ctx->pc = 0x41fbfcu;
    // NOP
label_41fc00:
    // 0x41fc00: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x41FC00u;
    SET_GPR_U32(ctx, 31, 0x41FC08u);
    ctx->pc = 0x41FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FC00u;
    // 0x41fc04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x41FC00u, 0x41FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FC08u;
label_41fc08:
    // 0x41fc08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41fc08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41fc0c: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x41fc0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x41fc10: 0x0  nop
    ctx->pc = 0x41fc10u;
    // NOP
    // 0x41fc14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x41FC14u;
    {
        const bool branch_taken_0x41fc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FC14u;
        // 0x41fc18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fc14) {
            ctx->pc = 0x41FC00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41fc00;
        }
    }
    ctx->pc = 0x41FC1Cu;
    // 0x41fc1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41fc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41fc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41fc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41fc24: 0x3e00008  jr          $ra
    ctx->pc = 0x41FC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FC24u;
        // 0x41fc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41FC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41FC2Cu;
    // 0x41fc2c: 0x0  nop
    ctx->pc = 0x41fc2cu;
    // NOP
}
