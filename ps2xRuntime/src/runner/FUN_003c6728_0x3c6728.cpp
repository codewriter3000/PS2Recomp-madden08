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

// Function: FUN_003c6728
// Address: 0x3c6728 - 0x3c676c
void FUN_003c6728_0x3c6728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6728_0x3c6728");
#endif

    switch (ctx->pc) {
        case 0x3c6740u: goto label_3c6740;
        case 0x3c6750u: goto label_3c6750;
        case 0x3c6760u: goto label_3c6760;
        default: break;
    }

    ctx->pc = 0x3c6728u;

    // 0x3c6728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c672c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c672cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6730: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C6730u;
    {
        const bool branch_taken_0x3c6730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6730u;
        // 0x3c6734: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6730) {
            ctx->pc = 0x3C6758u;
            goto label_3c6758;
        }
    }
    ctx->pc = 0x3C6738u;
    // 0x3c6738: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C6738u;
    SET_GPR_U32(ctx, 31, 0x3C6740u);
    ctx->pc = 0x3C673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6738u;
    // 0x3c673c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C6738u, 0x3C6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6740u;
label_3c6740:
    // 0x3c6740: 0x8f854bdc  lw          $a1, 0x4BDC($gp)
    ctx->pc = 0x3c6740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
    // 0x3c6744: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6748: 0xc0f403a  jal         func_3D00E8
    ctx->pc = 0x3C6748u;
    SET_GPR_U32(ctx, 31, 0x3C6750u);
    ctx->pc = 0x3C674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6748u;
    // 0x3c674c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D00E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D00E8u, 0x3C6748u, 0x3C6750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6750u;
label_3c6750:
    // 0x3c6750: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3C6750u;
    {
        const bool branch_taken_0x3c6750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6750u;
        // 0x3c6754: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6750) {
            ctx->pc = 0x3C6760u;
            goto label_3c6760;
        }
    }
    ctx->pc = 0x3C6758u;
label_3c6758:
    // 0x3c6758: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6758u;
    SET_GPR_U32(ctx, 31, 0x3C6760u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6758u, 0x3C6760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6760u;
label_3c6760:
    // 0x3c6760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c6760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c6764: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6764u;
        // 0x3c6768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C676Cu;
}
