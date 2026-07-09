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

// Function: sub_00605248
// Address: 0x605248 - 0x605278
void sub_00605248_0x605248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00605248_0x605248");
#endif

    switch (ctx->pc) {
        case 0x605258u: goto label_605258;
        case 0x605260u: goto label_605260;
        case 0x605268u: goto label_605268;
        default: break;
    }

    ctx->pc = 0x605248u;

    // 0x605248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x605248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60524c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60524cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x605250: 0xc181270  jal         func_6049C0
    ctx->pc = 0x605250u;
    SET_GPR_U32(ctx, 31, 0x605258u);
    ctx->pc = 0x6049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6049C0u, 0x605250u, 0x605258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605258u;
label_605258:
    // 0x605258: 0xc1812d8  jal         func_604B60
    ctx->pc = 0x605258u;
    SET_GPR_U32(ctx, 31, 0x605260u);
    ctx->pc = 0x604B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604B60u, 0x605258u, 0x605260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605260u;
label_605260:
    // 0x605260: 0xc18139e  jal         func_604E78
    ctx->pc = 0x605260u;
    SET_GPR_U32(ctx, 31, 0x605268u);
    ctx->pc = 0x604E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604E78u, 0x605260u, 0x605268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605268u;
label_605268:
    // 0x605268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60526c: 0x3e00008  jr          $ra
    ctx->pc = 0x60526Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60526Cu;
        // 0x605270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60526Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605274u;
    // 0x605274: 0x0  nop
    ctx->pc = 0x605274u;
    // NOP
}
