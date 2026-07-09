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

// Function: FUN_003a1380
// Address: 0x3a1380 - 0x3a13bc
void FUN_003a1380_0x3a1380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1380_0x3a1380");
#endif

    switch (ctx->pc) {
        case 0x3a1398u: goto label_3a1398;
        case 0x3a13a8u: goto label_3a13a8;
        case 0x3a13b0u: goto label_3a13b0;
        default: break;
    }

    ctx->pc = 0x3a1380u;

    // 0x3a1380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1384: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1388: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A1388u;
    {
        const bool branch_taken_0x3a1388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1388u;
        // 0x3a138c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1388) {
            ctx->pc = 0x3A13A8u;
            goto label_3a13a8;
        }
    }
    ctx->pc = 0x3A1390u;
    // 0x3a1390: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A1390u;
    SET_GPR_U32(ctx, 31, 0x3A1398u);
    ctx->pc = 0x3A1394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1390u;
    // 0x3a1394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A1390u, 0x3A1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1398u;
label_3a1398:
    // 0x3a1398: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a139c: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a139cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a13a0: 0xc0e3ba2  jal         func_38EE88
    ctx->pc = 0x3A13A0u;
    SET_GPR_U32(ctx, 31, 0x3A13A8u);
    ctx->pc = 0x3A13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A13A0u;
    // 0x3a13a4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EE88u, 0x3A13A0u, 0x3A13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13A8u;
label_3a13a8:
    // 0x3a13a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A13A8u;
    SET_GPR_U32(ctx, 31, 0x3A13B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A13A8u, 0x3A13B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A13B0u;
label_3a13b0:
    // 0x3a13b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a13b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a13b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A13B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A13B4u;
        // 0x3a13b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A13B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A13BCu;
}
