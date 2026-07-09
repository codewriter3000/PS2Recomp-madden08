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

// Function: FUN_0068f198
// Address: 0x68f198 - 0x68f1c0
void FUN_0068f198_0x68f198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f198_0x68f198");
#endif

    switch (ctx->pc) {
        case 0x68f1a8u: goto label_68f1a8;
        default: break;
    }

    ctx->pc = 0x68f198u;

    // 0x68f198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68f198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68f19c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f1a0: 0xc1a3bd6  jal         func_68EF58
    ctx->pc = 0x68F1A0u;
    SET_GPR_U32(ctx, 31, 0x68F1A8u);
    ctx->pc = 0x68EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68EF58u, 0x68F1A0u, 0x68F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F1A8u;
label_68f1a8:
    // 0x68f1a8: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x68f1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x68f1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f1b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x68f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68f1b4: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x68f1b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x68f1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x68F1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F1B8u;
        // 0x68f1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F1C0u;
}
