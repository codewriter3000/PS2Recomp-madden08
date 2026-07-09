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

// Function: sub_00711170
// Address: 0x711170 - 0x7111a0
void sub_00711170_0x711170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00711170_0x711170");
#endif

    switch (ctx->pc) {
        case 0x711190u: goto label_711190;
        default: break;
    }

    ctx->pc = 0x711170u;

    // 0x711170: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x711170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x711174: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x711174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x711178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71117c: 0x8c448768  lw          $a0, -0x7898($v0)
    ctx->pc = 0x71117cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938768u));
    // 0x711180: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x711180u;
    {
        const bool branch_taken_0x711180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x711184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711180u;
        // 0x711184: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711180) {
            ctx->pc = 0x711190u;
            goto label_711190;
        }
    }
    ctx->pc = 0x711188u;
    // 0x711188: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x711188u;
    SET_GPR_U32(ctx, 31, 0x711190u);
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x711188u, 0x711190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711190u;
label_711190:
    // 0x711190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711194: 0x3e00008  jr          $ra
    ctx->pc = 0x711194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711194u;
        // 0x711198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71119Cu;
    // 0x71119c: 0x0  nop
    ctx->pc = 0x71119cu;
    // NOP
}
