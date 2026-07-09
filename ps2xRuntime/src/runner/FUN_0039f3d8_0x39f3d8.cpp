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

// Function: FUN_0039f3d8
// Address: 0x39f3d8 - 0x39f410
void FUN_0039f3d8_0x39f3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f3d8_0x39f3d8");
#endif

    switch (ctx->pc) {
        case 0x39f3f4u: goto label_39f3f4;
        case 0x39f404u: goto label_39f404;
        default: break;
    }

    ctx->pc = 0x39f3d8u;

    // 0x39f3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39f3dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f3e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39F3E0u;
    {
        const bool branch_taken_0x39f3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3E0u;
        // 0x39f3e4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f3e0) {
            ctx->pc = 0x39F3FCu;
            goto label_39f3fc;
        }
    }
    ctx->pc = 0x39F3E8u;
    // 0x39f3e8: 0x8f853c64  lw          $a1, 0x3C64($gp)
    ctx->pc = 0x39f3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f3ec: 0xc0ea17a  jal         func_3A85E8
    ctx->pc = 0x39F3ECu;
    SET_GPR_U32(ctx, 31, 0x39F3F4u);
    ctx->pc = 0x39F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F3ECu;
    // 0x39f3f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A85E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A85E8u, 0x39F3ECu, 0x39F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F3F4u;
label_39f3f4:
    // 0x39f3f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39F3F4u;
    {
        const bool branch_taken_0x39f3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F3F4u;
        // 0x39f3f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f3f4) {
            ctx->pc = 0x39F404u;
            goto label_39f404;
        }
    }
    ctx->pc = 0x39F3FCu;
label_39f3fc:
    // 0x39f3fc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F3FCu;
    SET_GPR_U32(ctx, 31, 0x39F404u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F3FCu, 0x39F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F404u;
label_39f404:
    // 0x39f404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39f404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39f408: 0x3e00008  jr          $ra
    ctx->pc = 0x39F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F408u;
        // 0x39f40c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F410u;
}
