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

// Function: FUN_006c1768
// Address: 0x6c1768 - 0x6c17b0
void FUN_006c1768_0x6c1768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1768_0x6c1768");
#endif

    switch (ctx->pc) {
        case 0x6c1778u: goto label_6c1778;
        case 0x6c1780u: goto label_6c1780;
        case 0x6c1788u: goto label_6c1788;
        case 0x6c179cu: goto label_6c179c;
        case 0x6c17a4u: goto label_6c17a4;
        default: break;
    }

    ctx->pc = 0x6c1768u;

    // 0x6c1768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c1768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c176c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c176cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1770: 0xc1b08c6  jal         func_6C2318
    ctx->pc = 0x6C1770u;
    SET_GPR_U32(ctx, 31, 0x6C1778u);
    ctx->pc = 0x6C2318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2318u, 0x6C1770u, 0x6C1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1778u;
label_6c1778:
    // 0x6c1778: 0xc1b08fc  jal         func_6C23F0
    ctx->pc = 0x6C1778u;
    SET_GPR_U32(ctx, 31, 0x6C1780u);
    ctx->pc = 0x6C23F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C23F0u, 0x6C1778u, 0x6C1780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1780u;
label_6c1780:
    // 0x6c1780: 0xc1b9006  jal         func_6E4018
    ctx->pc = 0x6C1780u;
    SET_GPR_U32(ctx, 31, 0x6C1788u);
    ctx->pc = 0x6C1784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1780u;
    // 0x6c1784: 0x8f84bb00  lw          $a0, -0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4018u, 0x6C1780u, 0x6C1788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1788u;
label_6c1788:
    // 0x6c1788: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x6c1788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x6c178c: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6c178cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x6c1790: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x6c1790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x6c1794: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6C1794u;
    SET_GPR_U32(ctx, 31, 0x6C179Cu);
    ctx->pc = 0x6C1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1794u;
    // 0x6c1798: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6C1794u, 0x6C179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C179Cu;
label_6c179c:
    // 0x6c179c: 0xc1b8e72  jal         func_6E39C8
    ctx->pc = 0x6C179Cu;
    SET_GPR_U32(ctx, 31, 0x6C17A4u);
    ctx->pc = 0x6E39C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39C8u, 0x6C179Cu, 0x6C17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C17A4u;
label_6c17a4:
    // 0x6c17a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c17a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c17a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C17A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C17A8u;
        // 0x6c17ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C17A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C17B0u;
}
