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

// Function: sub_00594850
// Address: 0x594850 - 0x594888
void sub_00594850_0x594850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594850_0x594850");
#endif

    switch (ctx->pc) {
        case 0x594878u: goto label_594878;
        default: break;
    }

    ctx->pc = 0x594850u;

    // 0x594850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x594854: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x594854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x594858: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x594858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x59485c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x59485cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x594860: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x594860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x594864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x594864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x594868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59486c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x59486cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594870: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x594870u;
    SET_GPR_U32(ctx, 31, 0x594878u);
    ctx->pc = 0x594874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594870u;
    // 0x594874: 0xa3a20008  sb          $v0, 0x8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x594870u, 0x594878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594878u;
label_594878:
    // 0x594878: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x594878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59487c: 0x3e00008  jr          $ra
    ctx->pc = 0x59487Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59487Cu;
        // 0x594880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59487Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594884u;
    // 0x594884: 0x0  nop
    ctx->pc = 0x594884u;
    // NOP
}
