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

// Function: FUN_0039c5f8
// Address: 0x39c5f8 - 0x39c63c
void FUN_0039c5f8_0x39c5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c5f8_0x39c5f8");
#endif

    switch (ctx->pc) {
        case 0x39c614u: goto label_39c614;
        case 0x39c61cu: goto label_39c61c;
        case 0x39c630u: goto label_39c630;
        default: break;
    }

    ctx->pc = 0x39c5f8u;

    // 0x39c5f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39c5fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c600: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39C600u;
    {
        const bool branch_taken_0x39c600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C600u;
        // 0x39c604: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c600) {
            ctx->pc = 0x39C628u;
            goto label_39c628;
        }
    }
    ctx->pc = 0x39C608u;
    // 0x39c608: 0x8f8239a8  lw          $v0, 0x39A8($gp)
    ctx->pc = 0x39c608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
    // 0x39c60c: 0xc0e5602  jal         func_395808
    ctx->pc = 0x39C60Cu;
    SET_GPR_U32(ctx, 31, 0x39C614u);
    ctx->pc = 0x39C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C60Cu;
    // 0x39c610: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395808u, 0x39C60Cu, 0x39C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C614u;
label_39c614:
    // 0x39c614: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39C614u;
    SET_GPR_U32(ctx, 31, 0x39C61Cu);
    ctx->pc = 0x39C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C614u;
    // 0x39c618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C614u, 0x39C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C61Cu;
label_39c61c:
    // 0x39c61c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39c61cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39c620: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39C620u;
    {
        const bool branch_taken_0x39c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C620u;
        // 0x39c624: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c620) {
            ctx->pc = 0x39C630u;
            goto label_39c630;
        }
    }
    ctx->pc = 0x39C628u;
label_39c628:
    // 0x39c628: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C628u;
    SET_GPR_U32(ctx, 31, 0x39C630u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C628u, 0x39C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C630u;
label_39c630:
    // 0x39c630: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39c630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39c634: 0x3e00008  jr          $ra
    ctx->pc = 0x39C634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C634u;
        // 0x39c638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C63Cu;
}
