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

// Function: sub_007C4598
// Address: 0x7c4598 - 0x7c45c8
void sub_007C4598_0x7c4598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4598_0x7c4598");
#endif

    switch (ctx->pc) {
        case 0x7c45a0u: goto label_7c45a0;
        default: break;
    }

    ctx->pc = 0x7c4598u;

    // 0x7c4598: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7c4598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c459c: 0x0  nop
    ctx->pc = 0x7c459cu;
    // NOP
label_7c45a0:
    // 0x7c45a0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7c45a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c45a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7c45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7c45a8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7c45a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7c45ac: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x7c45acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7c45b0: 0x0  nop
    ctx->pc = 0x7c45b0u;
    // NOP
    // 0x7c45b4: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C45B4u;
    {
        const bool branch_taken_0x7c45b4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7C45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C45B4u;
        // 0x7c45b8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c45b4) {
            ctx->pc = 0x7C45A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c45a0;
        }
    }
    ctx->pc = 0x7C45BCu;
    // 0x7c45bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C45BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C45BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C45C4u;
    // 0x7c45c4: 0x0  nop
    ctx->pc = 0x7c45c4u;
    // NOP
}
