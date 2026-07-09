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

// Function: FUN_003a4600
// Address: 0x3a4600 - 0x3a463c
void FUN_003a4600_0x3a4600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4600_0x3a4600");
#endif

    switch (ctx->pc) {
        case 0x3a4618u: goto label_3a4618;
        case 0x3a4628u: goto label_3a4628;
        case 0x3a4630u: goto label_3a4630;
        default: break;
    }

    ctx->pc = 0x3a4600u;

    // 0x3a4600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4604: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4608: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A4608u;
    {
        const bool branch_taken_0x3a4608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4608u;
        // 0x3a460c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4608) {
            ctx->pc = 0x3A4628u;
            goto label_3a4628;
        }
    }
    ctx->pc = 0x3A4610u;
    // 0x3a4610: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A4610u;
    SET_GPR_U32(ctx, 31, 0x3A4618u);
    ctx->pc = 0x3A4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4610u;
    // 0x3a4614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A4610u, 0x3A4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4618u;
label_3a4618:
    // 0x3a4618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a461c: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    // 0x3a4620: 0xc0e4f8a  jal         func_393E28
    ctx->pc = 0x3A4620u;
    SET_GPR_U32(ctx, 31, 0x3A4628u);
    ctx->pc = 0x3A4624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4620u;
    // 0x3a4624: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393E28u, 0x3A4620u, 0x3A4628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4628u;
label_3a4628:
    // 0x3a4628: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4628u;
    SET_GPR_U32(ctx, 31, 0x3A4630u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4628u, 0x3A4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4630u;
label_3a4630:
    // 0x3a4630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4634: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4634u;
        // 0x3a4638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A463Cu;
}
