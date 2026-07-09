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

// Function: FUN_00767998
// Address: 0x767998 - 0x7679dc
void FUN_00767998_0x767998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00767998_0x767998");
#endif

    switch (ctx->pc) {
        case 0x7679c8u: goto label_7679c8;
        case 0x7679d0u: goto label_7679d0;
        default: break;
    }

    ctx->pc = 0x767998u;

    // 0x767998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x767998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76799c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76799cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7679a0: 0x8c842d8c  lw          $a0, 0x2D8C($a0)
    ctx->pc = 0x7679a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D8Cu));
    // 0x7679a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7679a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7679a8: 0x8ca52d90  lw          $a1, 0x2D90($a1)
    ctx->pc = 0x7679a8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912D90u));
    // 0x7679ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7679acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7679b0: 0x8cc62d94  lw          $a2, 0x2D94($a2)
    ctx->pc = 0x7679b0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D94u));
    // 0x7679b4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7679b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7679b8: 0x8ce72d98  lw          $a3, 0x2D98($a3)
    ctx->pc = 0x7679b8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D98u));
    // 0x7679bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7679bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7679c0: 0xc1f0024  jal         func_7C0090
    ctx->pc = 0x7679C0u;
    SET_GPR_U32(ctx, 31, 0x7679C8u);
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x7679C0u, 0x7679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7679C8u;
label_7679c8:
    // 0x7679c8: 0xc1f0090  jal         func_7C0240
    ctx->pc = 0x7679C8u;
    SET_GPR_U32(ctx, 31, 0x7679D0u);
    ctx->pc = 0x7C0240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0240u, 0x7679C8u, 0x7679D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7679D0u;
label_7679d0:
    // 0x7679d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7679d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7679d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7679D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7679D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7679D4u;
        // 0x7679d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7679D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7679DCu;
}
