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

// Function: FUN_0063f3d8
// Address: 0x63f3d8 - 0x63f418
void FUN_0063f3d8_0x63f3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063f3d8_0x63f3d8");
#endif

    switch (ctx->pc) {
        case 0x63f3f0u: goto label_63f3f0;
        case 0x63f408u: goto label_63f408;
        default: break;
    }

    ctx->pc = 0x63f3d8u;

    // 0x63f3d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63f3dc: 0x8f84a020  lw          $a0, -0x5FE0($gp)
    ctx->pc = 0x63f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942752)));
    // 0x63f3e0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63F3E0u;
    {
        const bool branch_taken_0x63f3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F3E0u;
        // 0x63f3e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f3e0) {
            ctx->pc = 0x63F3F4u;
            goto label_63f3f4;
        }
    }
    ctx->pc = 0x63F3E8u;
    // 0x63f3e8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63F3E8u;
    SET_GPR_U32(ctx, 31, 0x63F3F0u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63F3E8u, 0x63F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F3F0u;
label_63f3f0:
    // 0x63f3f0: 0xaf80a020  sw          $zero, -0x5FE0($gp)
    ctx->pc = 0x63f3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942752), GPR_U32(ctx, 0));
label_63f3f4:
    // 0x63f3f4: 0x8f84a024  lw          $a0, -0x5FDC($gp)
    ctx->pc = 0x63f3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942756)));
    // 0x63f3f8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63F3F8u;
    {
        const bool branch_taken_0x63f3f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F3F8u;
        // 0x63f3fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f3f8) {
            ctx->pc = 0x63F410u;
            goto label_63f410;
        }
    }
    ctx->pc = 0x63F400u;
    // 0x63f400: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63F400u;
    SET_GPR_U32(ctx, 31, 0x63F408u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63F400u, 0x63F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F408u;
label_63f408:
    // 0x63f408: 0xaf80a024  sw          $zero, -0x5FDC($gp)
    ctx->pc = 0x63f408u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942756), GPR_U32(ctx, 0));
    // 0x63f40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63f40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_63f410:
    // 0x63f410: 0x3e00008  jr          $ra
    ctx->pc = 0x63F410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F410u;
        // 0x63f414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F418u;
}
