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

// Function: sub_007F7520
// Address: 0x7f7520 - 0x7f7550
void sub_007F7520_0x7f7520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7520_0x7f7520");
#endif

    switch (ctx->pc) {
        case 0x7f753cu: goto label_7f753c;
        default: break;
    }

    ctx->pc = 0x7f7520u;

    // 0x7f7520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f7520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f7524: 0x93822031  lbu         $v0, 0x2031($gp)
    ctx->pc = 0x7f7524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8241)));
    // 0x7f7528: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F7528u;
    {
        const bool branch_taken_0x7f7528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7528u;
        // 0x7f752c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7528) {
            ctx->pc = 0x7F753Cu;
            goto label_7f753c;
        }
    }
    ctx->pc = 0x7F7530u;
    // 0x7f7530: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f7530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f7534: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x7F7534u;
    SET_GPR_U32(ctx, 31, 0x7F753Cu);
    ctx->pc = 0x7F7538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7534u;
    // 0x7f7538: 0x8c44d5b8  lw          $a0, -0x2A48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x7F7534u, 0x7F753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F753Cu;
label_7f753c:
    // 0x7f753c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f753cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7540: 0xa3802030  sb          $zero, 0x2030($gp)
    ctx->pc = 0x7f7540u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8240), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f7544: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7544u;
        // 0x7f7548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F754Cu;
    // 0x7f754c: 0x0  nop
    ctx->pc = 0x7f754cu;
    // NOP
}
