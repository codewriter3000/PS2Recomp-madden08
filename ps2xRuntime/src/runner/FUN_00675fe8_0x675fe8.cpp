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

// Function: FUN_00675fe8
// Address: 0x675fe8 - 0x676014
void FUN_00675fe8_0x675fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675fe8_0x675fe8");
#endif

    switch (ctx->pc) {
        case 0x675ff8u: goto label_675ff8;
        case 0x676008u: goto label_676008;
        default: break;
    }

    ctx->pc = 0x675fe8u;

    // 0x675fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675ff0: 0xc19d7dc  jal         func_675F70
    ctx->pc = 0x675FF0u;
    SET_GPR_U32(ctx, 31, 0x675FF8u);
    ctx->pc = 0x675F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675F70u, 0x675FF0u, 0x675FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675FF8u;
label_675ff8:
    // 0x675ff8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675FF8u;
    {
        const bool branch_taken_0x675ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675FF8u;
        // 0x675ffc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ff8) {
            ctx->pc = 0x67600Cu;
            goto label_67600c;
        }
    }
    ctx->pc = 0x676000u;
    // 0x676000: 0xc19d808  jal         func_676020
    ctx->pc = 0x676000u;
    SET_GPR_U32(ctx, 31, 0x676008u);
    ctx->pc = 0x676020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676020u, 0x676000u, 0x676008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676008u;
label_676008:
    // 0x676008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x676008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67600c:
    // 0x67600c: 0x3e00008  jr          $ra
    ctx->pc = 0x67600Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x676010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67600Cu;
        // 0x676010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67600Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676014u;
}
