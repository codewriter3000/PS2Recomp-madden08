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

// Function: sub_00806F80
// Address: 0x806f80 - 0x806fc8
void sub_00806F80_0x806f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00806F80_0x806f80");
#endif

    switch (ctx->pc) {
        case 0x806f98u: goto label_806f98;
        default: break;
    }

    ctx->pc = 0x806f80u;

    // 0x806f80: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x806f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806f84: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x806f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x806f88: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x806F88u;
    {
        const bool branch_taken_0x806f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806F88u;
        // 0x806f8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806f88) {
            ctx->pc = 0x806FBCu;
            goto label_806fbc;
        }
    }
    ctx->pc = 0x806F90u;
    // 0x806f90: 0x2408fffe  addiu       $t0, $zero, -0x2
    ctx->pc = 0x806f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x806f94: 0x24e50008  addiu       $a1, $a3, 0x8
    ctx->pc = 0x806f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_806f98:
    // 0x806f98: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x806f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x806f9c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x806f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x806fa0: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x806fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x806fa4: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x806fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x806fa8: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x806fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x806fac: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x806facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x806fb0: 0xc4202b  sltu        $a0, $a2, $a0
    ctx->pc = 0x806fb0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x806fb4: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x806FB4u;
    {
        const bool branch_taken_0x806fb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x806FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806FB4u;
        // 0x806fb8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806fb4) {
            ctx->pc = 0x806F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806f98;
        }
    }
    ctx->pc = 0x806FBCu;
label_806fbc:
    // 0x806fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x806FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806FC4u;
    // 0x806fc4: 0x0  nop
    ctx->pc = 0x806fc4u;
    // NOP
}
