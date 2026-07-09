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

// Function: sub_007A9F98
// Address: 0x7a9f98 - 0x7a9fd8
void sub_007A9F98_0x7a9f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9F98_0x7a9f98");
#endif

    switch (ctx->pc) {
        case 0x7a9fa8u: goto label_7a9fa8;
        default: break;
    }

    ctx->pc = 0x7a9f98u;

    // 0x7a9f98: 0x3405fff0  ori         $a1, $zero, 0xFFF0
    ctx->pc = 0x7a9f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520);
    // 0x7a9f9c: 0x24830190  addiu       $v1, $a0, 0x190
    ctx->pc = 0x7a9f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    // 0x7a9fa0: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x7a9fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a9fa4: 0x0  nop
    ctx->pc = 0x7a9fa4u;
    // NOP
label_7a9fa8:
    // 0x7a9fa8: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x7a9fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x7a9fac: 0xa4800006  sh          $zero, 0x6($a0)
    ctx->pc = 0x7a9facu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a9fb0: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x7a9fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x7a9fb4: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7a9fb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a9fb8: 0x0  nop
    ctx->pc = 0x7a9fb8u;
    // NOP
    // 0x7a9fbc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A9FBCu;
    {
        const bool branch_taken_0x7a9fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a9fbc) {
            ctx->pc = 0x7A9FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A9FBCu;
            // 0x7a9fc0: 0xa4800004  sh          $zero, 0x4($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a9fa8;
        }
    }
    ctx->pc = 0x7A9FC4u;
    // 0x7a9fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9FCCu;
    // 0x7a9fcc: 0x0  nop
    ctx->pc = 0x7a9fccu;
    // NOP
    // 0x7a9fd0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7a9fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7a9fd4: 0x0  nop
    ctx->pc = 0x7a9fd4u;
    // NOP
}
