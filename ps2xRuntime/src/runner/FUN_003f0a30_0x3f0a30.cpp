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

// Function: FUN_003f0a30
// Address: 0x3f0a30 - 0x3f0a58
void FUN_003f0a30_0x3f0a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0a30_0x3f0a30");
#endif

    switch (ctx->pc) {
        case 0x3f0a4cu: goto label_3f0a4c;
        default: break;
    }

    ctx->pc = 0x3f0a30u;

    // 0x3f0a30: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3f0a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0a34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f0a34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f0a38: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3f0a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0a40: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x3f0a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x3f0a44: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F0A44u;
    SET_GPR_U32(ctx, 31, 0x3F0A4Cu);
    ctx->pc = 0x3F0A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0A44u;
    // 0x3f0a48: 0x240503e9  addiu       $a1, $zero, 0x3E9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F0A44u, 0x3F0A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0A4Cu;
label_3f0a4c:
    // 0x3f0a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0a50: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0A50u;
        // 0x3f0a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0A58u;
}
