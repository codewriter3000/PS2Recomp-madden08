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

// Function: sub_001E6940
// Address: 0x1e6940 - 0x1e6970
void sub_001E6940_0x1e6940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6940_0x1e6940");
#endif

    switch (ctx->pc) {
        case 0x1e6950u: goto label_1e6950;
        case 0x1e6960u: goto label_1e6960;
        default: break;
    }

    ctx->pc = 0x1e6940u;

    // 0x1e6940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6948: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x1E6948u;
    SET_GPR_U32(ctx, 31, 0x1E6950u);
    ctx->pc = 0x1E694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6948u;
    // 0x1e694c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x1E6948u, 0x1E6950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6950u;
label_1e6950:
    // 0x1e6950: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6950u;
    {
        const bool branch_taken_0x1e6950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6950u;
        // 0x1e6954: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6950) {
            ctx->pc = 0x1E6964u;
            goto label_1e6964;
        }
    }
    ctx->pc = 0x1E6958u;
    // 0x1e6958: 0xc085040  jal         func_214100
    ctx->pc = 0x1E6958u;
    SET_GPR_U32(ctx, 31, 0x1E6960u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x1E6958u, 0x1E6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6960u;
label_1e6960:
    // 0x1e6960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e6964:
    // 0x1e6964: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6964u;
        // 0x1e6968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E696Cu;
    // 0x1e696c: 0x0  nop
    ctx->pc = 0x1e696cu;
    // NOP
}
