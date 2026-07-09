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

// Function: sub_0061F258
// Address: 0x61f258 - 0x61f290
void sub_0061F258_0x61f258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061F258_0x61f258");
#endif

    switch (ctx->pc) {
        case 0x61f26cu: goto label_61f26c;
        default: break;
    }

    ctx->pc = 0x61f258u;

    // 0x61f258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61f258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61f25c: 0x8f849ce0  lw          $a0, -0x6320($gp)
    ctx->pc = 0x61f25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941920)));
    // 0x61f260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61f260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61f264: 0xc153e64  jal         func_54F990
    ctx->pc = 0x61F264u;
    SET_GPR_U32(ctx, 31, 0x61F26Cu);
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x61F264u, 0x61F26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F26Cu;
label_61f26c:
    // 0x61f26c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61f26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61f270: 0xaf809cd0  sw          $zero, -0x6330($gp)
    ctx->pc = 0x61f270u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941904), GPR_U32(ctx, 0));
    // 0x61f274: 0xaf809cd4  sw          $zero, -0x632C($gp)
    ctx->pc = 0x61f274u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941908), GPR_U32(ctx, 0));
    // 0x61f278: 0xaf809cdc  sw          $zero, -0x6324($gp)
    ctx->pc = 0x61f278u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941916), GPR_U32(ctx, 0));
    // 0x61f27c: 0xaf809ce0  sw          $zero, -0x6320($gp)
    ctx->pc = 0x61f27cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), GPR_U32(ctx, 0));
    // 0x61f280: 0xaf809ce4  sw          $zero, -0x631C($gp)
    ctx->pc = 0x61f280u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), GPR_U32(ctx, 0));
    // 0x61f284: 0x3e00008  jr          $ra
    ctx->pc = 0x61F284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F284u;
        // 0x61f288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F28Cu;
    // 0x61f28c: 0x0  nop
    ctx->pc = 0x61f28cu;
    // NOP
}
