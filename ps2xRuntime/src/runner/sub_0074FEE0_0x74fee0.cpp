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

// Function: sub_0074FEE0
// Address: 0x74fee0 - 0x74ff30
void sub_0074FEE0_0x74fee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FEE0_0x74fee0");
#endif

    switch (ctx->pc) {
        case 0x74fef0u: goto label_74fef0;
        case 0x74ff00u: goto label_74ff00;
        default: break;
    }

    ctx->pc = 0x74fee0u;

    // 0x74fee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74fee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fee8: 0xc1d3f22  jal         func_74FC88
    ctx->pc = 0x74FEE8u;
    SET_GPR_U32(ctx, 31, 0x74FEF0u);
    ctx->pc = 0x74FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC88u, 0x74FEE8u, 0x74FEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FEF0u;
label_74fef0:
    // 0x74fef0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x74fef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x74fef4: 0x24a52d18  addiu       $a1, $a1, 0x2D18
    ctx->pc = 0x74fef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11544));
    // 0x74fef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fefc: 0x0  nop
    ctx->pc = 0x74fefcu;
    // NOP
label_74ff00:
    // 0x74ff00: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x74ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x74ff04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x74ff04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x74ff08: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x74ff08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x74ff0c: 0x0  nop
    ctx->pc = 0x74ff0cu;
    // NOP
    // 0x74ff10: 0x0  nop
    ctx->pc = 0x74ff10u;
    // NOP
    // 0x74ff14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74FF14u;
    {
        const bool branch_taken_0x74ff14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FF14u;
        // 0x74ff18: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ff14) {
            ctx->pc = 0x74FF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ff00;
        }
    }
    ctx->pc = 0x74FF1Cu;
    // 0x74ff1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ff1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ff20: 0xa380cf59  sb          $zero, -0x30A7($gp)
    ctx->pc = 0x74ff20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954841), (uint8_t)GPR_U32(ctx, 0));
    // 0x74ff24: 0x3e00008  jr          $ra
    ctx->pc = 0x74FF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FF24u;
        // 0x74ff28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FF2Cu;
    // 0x74ff2c: 0x0  nop
    ctx->pc = 0x74ff2cu;
    // NOP
}
