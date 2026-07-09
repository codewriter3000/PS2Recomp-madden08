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

// Function: sub_003EB130
// Address: 0x3eb130 - 0x3eb158
void sub_003EB130_0x3eb130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB130_0x3eb130");
#endif

    switch (ctx->pc) {
        case 0x3eb148u: goto label_3eb148;
        default: break;
    }

    ctx->pc = 0x3eb130u;

    // 0x3eb130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3eb130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3eb134: 0x3c056c66  lui         $a1, 0x6C66
    ctx->pc = 0x3eb134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27750 << 16));
    // 0x3eb138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb13c: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x3eb13cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x3eb140: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EB140u;
    SET_GPR_U32(ctx, 31, 0x3EB148u);
    ctx->pc = 0x3EB144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB140u;
    // 0x3eb144: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EB140u, 0x3EB148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB148u;
label_3eb148:
    // 0x3eb148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb14c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB14Cu;
        // 0x3eb150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB154u;
    // 0x3eb154: 0x0  nop
    ctx->pc = 0x3eb154u;
    // NOP
}
