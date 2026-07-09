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

// Function: sub_00792498
// Address: 0x792498 - 0x7924d8
void sub_00792498_0x792498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00792498_0x792498");
#endif

    switch (ctx->pc) {
        case 0x7924a8u: goto label_7924a8;
        case 0x7924c0u: goto label_7924c0;
        case 0x7924c8u: goto label_7924c8;
        default: break;
    }

    ctx->pc = 0x792498u;

    // 0x792498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x792498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79249c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79249cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7924a0: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7924A0u;
    SET_GPR_U32(ctx, 31, 0x7924A8u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7924A0u, 0x7924A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7924A8u;
label_7924a8:
    // 0x7924a8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7924a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7924ac: 0x244201e0  addiu       $v0, $v0, 0x1E0
    ctx->pc = 0x7924acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x7924b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7924B0u;
    {
        const bool branch_taken_0x7924b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7924B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7924B0u;
        // 0x7924b4: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7924b0) {
            ctx->pc = 0x7924C0u;
            goto label_7924c0;
        }
    }
    ctx->pc = 0x7924B8u;
    // 0x7924b8: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x7924B8u;
    SET_GPR_U32(ctx, 31, 0x7924C0u);
    ctx->pc = 0x7924BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7924B8u;
    // 0x7924bc: 0x8c4401d8  lw          $a0, 0x1D8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x7924B8u, 0x7924C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7924C0u;
label_7924c0:
    // 0x7924c0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7924C0u;
    SET_GPR_U32(ctx, 31, 0x7924C8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7924C0u, 0x7924C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7924C8u;
label_7924c8:
    // 0x7924c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7924c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7924cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7924CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7924D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7924CCu;
        // 0x7924d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7924CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7924D4u;
    // 0x7924d4: 0x0  nop
    ctx->pc = 0x7924d4u;
    // NOP
}
