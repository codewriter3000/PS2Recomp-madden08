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

// Function: FUN_006aa550
// Address: 0x6aa550 - 0x6aa5a8
void FUN_006aa550_0x6aa550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aa550_0x6aa550");
#endif

    switch (ctx->pc) {
        case 0x6aa568u: goto label_6aa568;
        case 0x6aa580u: goto label_6aa580;
        case 0x6aa598u: goto label_6aa598;
        default: break;
    }

    ctx->pc = 0x6aa550u;

    // 0x6aa550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6aa550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6aa554: 0x8f84b648  lw          $a0, -0x49B8($gp)
    ctx->pc = 0x6aa554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa558: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AA558u;
    {
        const bool branch_taken_0x6aa558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA558u;
        // 0x6aa55c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa558) {
            ctx->pc = 0x6AA56Cu;
            goto label_6aa56c;
        }
    }
    ctx->pc = 0x6AA560u;
    // 0x6aa560: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x6AA560u;
    SET_GPR_U32(ctx, 31, 0x6AA568u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x6AA560u, 0x6AA568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA568u;
label_6aa568:
    // 0x6aa568: 0xaf80b648  sw          $zero, -0x49B8($gp)
    ctx->pc = 0x6aa568u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948424), GPR_U32(ctx, 0));
label_6aa56c:
    // 0x6aa56c: 0x8f84b64c  lw          $a0, -0x49B4($gp)
    ctx->pc = 0x6aa56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aa570: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AA570u;
    {
        const bool branch_taken_0x6aa570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aa570) {
            ctx->pc = 0x6AA574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AA570u;
            // 0x6aa574: 0x8f84b650  lw          $a0, -0x49B0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AA588u;
            goto label_6aa588;
        }
    }
    ctx->pc = 0x6AA578u;
    // 0x6aa578: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x6AA578u;
    SET_GPR_U32(ctx, 31, 0x6AA580u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x6AA578u, 0x6AA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA580u;
label_6aa580:
    // 0x6aa580: 0xaf80b64c  sw          $zero, -0x49B4($gp)
    ctx->pc = 0x6aa580u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948428), GPR_U32(ctx, 0));
    // 0x6aa584: 0x8f84b650  lw          $a0, -0x49B0($gp)
    ctx->pc = 0x6aa584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948432)));
label_6aa588:
    // 0x6aa588: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AA588u;
    {
        const bool branch_taken_0x6aa588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA588u;
        // 0x6aa58c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa588) {
            ctx->pc = 0x6AA5A0u;
            goto label_6aa5a0;
        }
    }
    ctx->pc = 0x6AA590u;
    // 0x6aa590: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x6AA590u;
    SET_GPR_U32(ctx, 31, 0x6AA598u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x6AA590u, 0x6AA598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA598u;
label_6aa598:
    // 0x6aa598: 0xaf80b650  sw          $zero, -0x49B0($gp)
    ctx->pc = 0x6aa598u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948432), GPR_U32(ctx, 0));
    // 0x6aa59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aa59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6aa5a0:
    // 0x6aa5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA5A0u;
        // 0x6aa5a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA5A8u;
}
