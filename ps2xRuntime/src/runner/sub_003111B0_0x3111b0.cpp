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

// Function: sub_003111B0
// Address: 0x3111b0 - 0x3111e8
void sub_003111B0_0x3111b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003111B0_0x3111b0");
#endif

    switch (ctx->pc) {
        case 0x3111c0u: goto label_3111c0;
        case 0x3111d8u: goto label_3111d8;
        default: break;
    }

    ctx->pc = 0x3111b0u;

    // 0x3111b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3111b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3111b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3111b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3111b8: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x3111B8u;
    SET_GPR_U32(ctx, 31, 0x3111C0u);
    ctx->pc = 0x3111BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111B8u;
    // 0x3111bc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x3111B8u, 0x3111C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111C0u;
label_3111c0:
    // 0x3111c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3111C0u;
    {
        const bool branch_taken_0x3111c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3111c0) {
            ctx->pc = 0x3111D0u;
            goto label_3111d0;
        }
    }
    ctx->pc = 0x3111C8u;
    // 0x3111c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3111C8u;
    {
        const bool branch_taken_0x3111c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3111CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3111C8u;
        // 0x3111cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3111c8) {
            ctx->pc = 0x3111D8u;
            goto label_3111d8;
        }
    }
    ctx->pc = 0x3111D0u;
label_3111d0:
    // 0x3111d0: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x3111D0u;
    SET_GPR_U32(ctx, 31, 0x3111D8u);
    ctx->pc = 0x3111D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3111D0u;
    // 0x3111d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3111D0u, 0x3111D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3111D8u;
label_3111d8:
    // 0x3111d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3111d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3111dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3111DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3111E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3111DCu;
        // 0x3111e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3111DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3111E4u;
    // 0x3111e4: 0x0  nop
    ctx->pc = 0x3111e4u;
    // NOP
}
