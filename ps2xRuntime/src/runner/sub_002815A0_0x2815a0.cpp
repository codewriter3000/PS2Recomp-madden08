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

// Function: sub_002815A0
// Address: 0x2815a0 - 0x2815c8
void sub_002815A0_0x2815a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002815A0_0x2815a0");
#endif

    switch (ctx->pc) {
        case 0x2815b8u: goto label_2815b8;
        default: break;
    }

    ctx->pc = 0x2815a0u;

    // 0x2815a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2815a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2815a4: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x2815a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
    // 0x2815a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2815a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2815ac: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x2815acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x2815b0: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2815B0u;
    SET_GPR_U32(ctx, 31, 0x2815B8u);
    ctx->pc = 0x2815B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2815B0u;
    // 0x2815b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2815B0u, 0x2815B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2815B8u;
label_2815b8:
    // 0x2815b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2815b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2815bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2815BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2815C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2815BCu;
        // 0x2815c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2815BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2815C4u;
    // 0x2815c4: 0x0  nop
    ctx->pc = 0x2815c4u;
    // NOP
}
