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

// Function: sub_00666A38
// Address: 0x666a38 - 0x666a58
void sub_00666A38_0x666a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666A38_0x666a38");
#endif

    switch (ctx->pc) {
        case 0x666a48u: goto label_666a48;
        default: break;
    }

    ctx->pc = 0x666a38u;

    // 0x666a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x666a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x666a40: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x666A40u;
    SET_GPR_U32(ctx, 31, 0x666A48u);
    ctx->pc = 0x666A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666A40u;
    // 0x666a44: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x666A40u, 0x666A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666A48u;
label_666a48:
    // 0x666a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x666A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666A4Cu;
        // 0x666a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666A54u;
    // 0x666a54: 0x0  nop
    ctx->pc = 0x666a54u;
    // NOP
}
