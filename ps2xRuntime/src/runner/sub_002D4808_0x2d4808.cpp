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

// Function: sub_002D4808
// Address: 0x2d4808 - 0x2d4880
void sub_002D4808_0x2d4808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4808_0x2d4808");
#endif

    switch (ctx->pc) {
        case 0x2d4828u: goto label_2d4828;
        case 0x2d4834u: goto label_2d4834;
        case 0x2d4848u: goto label_2d4848;
        case 0x2d4860u: goto label_2d4860;
        default: break;
    }

    ctx->pc = 0x2d4808u;

    // 0x2d4808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d4808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d480c: 0x938208d8  lbu         $v0, 0x8D8($gp)
    ctx->pc = 0x2d480cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2264)));
    // 0x2d4810: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4810u;
    {
        const bool branch_taken_0x2d4810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4810u;
        // 0x2d4814: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4810) {
            ctx->pc = 0x2D482Cu;
            goto label_2d482c;
        }
    }
    ctx->pc = 0x2D4818u;
    // 0x2d4818: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2d4818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2d481c: 0x24842f70  addiu       $a0, $a0, 0x2F70
    ctx->pc = 0x2d481cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12144));
    // 0x2d4820: 0xc0d153e  jal         func_3454F8
    ctx->pc = 0x2D4820u;
    SET_GPR_U32(ctx, 31, 0x2D4828u);
    ctx->pc = 0x3454F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3454F8u, 0x2D4820u, 0x2D4828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4828u;
label_2d4828:
    // 0x2d4828: 0xa38008d8  sb          $zero, 0x8D8($gp)
    ctx->pc = 0x2d4828u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2264), (uint8_t)GPR_U32(ctx, 0));
label_2d482c:
    // 0x2d482c: 0xc0b50e2  jal         func_2D4388
    ctx->pc = 0x2D482Cu;
    SET_GPR_U32(ctx, 31, 0x2D4834u);
    ctx->pc = 0x2D4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4388u, 0x2D482Cu, 0x2D4834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4834u;
label_2d4834:
    // 0x2d4834: 0x8f8408c0  lw          $a0, 0x8C0($gp)
    ctx->pc = 0x2d4834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2240)));
    // 0x2d4838: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4838u;
    {
        const bool branch_taken_0x2d4838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4838) {
            ctx->pc = 0x2D483Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4838u;
            // 0x2d483c: 0x8f8408c4  lw          $a0, 0x8C4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4850u;
            goto label_2d4850;
        }
    }
    ctx->pc = 0x2D4840u;
    // 0x2d4840: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D4840u;
    SET_GPR_U32(ctx, 31, 0x2D4848u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D4840u, 0x2D4848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4848u;
label_2d4848:
    // 0x2d4848: 0xaf8008c0  sw          $zero, 0x8C0($gp)
    ctx->pc = 0x2d4848u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2240), GPR_U32(ctx, 0));
    // 0x2d484c: 0x8f8408c4  lw          $a0, 0x8C4($gp)
    ctx->pc = 0x2d484cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2244)));
label_2d4850:
    // 0x2d4850: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4850u;
    {
        const bool branch_taken_0x2d4850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4850u;
        // 0x2d4854: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4850) {
            ctx->pc = 0x2D486Cu;
            goto label_2d486c;
        }
    }
    ctx->pc = 0x2D4858u;
    // 0x2d4858: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D4858u;
    SET_GPR_U32(ctx, 31, 0x2D4860u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D4858u, 0x2D4860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4860u;
label_2d4860:
    // 0x2d4860: 0xaf8008c4  sw          $zero, 0x8C4($gp)
    ctx->pc = 0x2d4860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2244), GPR_U32(ctx, 0));
    // 0x2d4864: 0xaf8008c8  sw          $zero, 0x8C8($gp)
    ctx->pc = 0x2d4864u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2248), GPR_U32(ctx, 0));
    // 0x2d4868: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d4868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2d486c:
    // 0x2d486c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d486cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d4870: 0xaf8208b8  sw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d4870u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
    // 0x2d4874: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4874u;
        // 0x2d4878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D487Cu;
    // 0x2d487c: 0x0  nop
    ctx->pc = 0x2d487cu;
    // NOP
}
