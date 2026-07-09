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

// Function: sub_006CBB68
// Address: 0x6cbb68 - 0x6cbba8
void sub_006CBB68_0x6cbb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CBB68_0x6cbb68");
#endif

    switch (ctx->pc) {
        case 0x6cbb80u: goto label_6cbb80;
        default: break;
    }

    ctx->pc = 0x6cbb68u;

    // 0x6cbb68: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6cbb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6cbb6c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6cbb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cbb70: 0x244247c0  addiu       $v0, $v0, 0x47C0
    ctx->pc = 0x6cbb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18368));
    // 0x6cbb74: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x6cbb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6cbb78: 0x244200cc  addiu       $v0, $v0, 0xCC
    ctx->pc = 0x6cbb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 204));
    // 0x6cbb7c: 0x0  nop
    ctx->pc = 0x6cbb7cu;
    // NOP
label_6cbb80:
    // 0x6cbb80: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6cbb80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6cbb84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6cbb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6cbb88: 0x0  nop
    ctx->pc = 0x6cbb88u;
    // NOP
    // 0x6cbb8c: 0x0  nop
    ctx->pc = 0x6cbb8cu;
    // NOP
    // 0x6cbb90: 0x0  nop
    ctx->pc = 0x6cbb90u;
    // NOP
    // 0x6cbb94: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6CBB94u;
    {
        const bool branch_taken_0x6cbb94 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6CBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBB94u;
        // 0x6cbb98: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbb94) {
            ctx->pc = 0x6CBB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cbb80;
        }
    }
    ctx->pc = 0x6CBB9Cu;
    // 0x6cbb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CBB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CBBA4u;
    // 0x6cbba4: 0x0  nop
    ctx->pc = 0x6cbba4u;
    // NOP
}
