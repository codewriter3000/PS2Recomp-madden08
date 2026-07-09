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

// Function: FUN_006c99e0
// Address: 0x6c99e0 - 0x6c9a14
void FUN_006c99e0_0x6c99e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c99e0_0x6c99e0");
#endif

    switch (ctx->pc) {
        case 0x6c99f0u: goto label_6c99f0;
        case 0x6c99fcu: goto label_6c99fc;
        case 0x6c9a08u: goto label_6c9a08;
        default: break;
    }

    ctx->pc = 0x6c99e0u;

    // 0x6c99e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c99e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c99e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c99e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c99e8: 0xc1c2af6  jal         func_70ABD8
    ctx->pc = 0x6C99E8u;
    SET_GPR_U32(ctx, 31, 0x6C99F0u);
    ctx->pc = 0x70ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70ABD8u, 0x6C99E8u, 0x6C99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C99F0u;
label_6c99f0:
    // 0x6c99f0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6c99f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6c99f4: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x6C99F4u;
    SET_GPR_U32(ctx, 31, 0x6C99FCu);
    ctx->pc = 0x6C99F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C99F4u;
    // 0x6c99f8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x6C99F4u, 0x6C99FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C99FCu;
label_6c99fc:
    // 0x6c99fc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6c99fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6c9a00: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x6C9A00u;
    SET_GPR_U32(ctx, 31, 0x6C9A08u);
    ctx->pc = 0x6C9A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9A00u;
    // 0x6c9a04: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x6C9A00u, 0x6C9A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9A08u;
label_6c9a08:
    // 0x6c9a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c9a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9A0Cu;
        // 0x6c9a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9A14u;
}
