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

// Function: FUN_004343b8
// Address: 0x4343b8 - 0x4343ec
void FUN_004343b8_0x4343b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004343b8_0x4343b8");
#endif

    switch (ctx->pc) {
        case 0x4343ccu: goto label_4343cc;
        case 0x4343d8u: goto label_4343d8;
        case 0x4343e0u: goto label_4343e0;
        default: break;
    }

    ctx->pc = 0x4343b8u;

    // 0x4343b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4343b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4343bc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x4343bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x4343c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4343c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4343c4: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x4343C4u;
    SET_GPR_U32(ctx, 31, 0x4343CCu);
    ctx->pc = 0x4343C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4343C4u;
    // 0x4343c8: 0x24848068  addiu       $a0, $a0, -0x7F98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x4343C4u, 0x4343CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4343CCu;
label_4343cc:
    // 0x4343cc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4343ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4343d0: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x4343D0u;
    SET_GPR_U32(ctx, 31, 0x4343D8u);
    ctx->pc = 0x4343D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4343D0u;
    // 0x4343d4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x4343D0u, 0x4343D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4343D8u;
label_4343d8:
    // 0x4343d8: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x4343D8u;
    SET_GPR_U32(ctx, 31, 0x4343E0u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x4343D8u, 0x4343E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4343E0u;
label_4343e0:
    // 0x4343e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4343e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4343e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4343E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4343E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4343E4u;
        // 0x4343e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4343E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4343ECu;
}
