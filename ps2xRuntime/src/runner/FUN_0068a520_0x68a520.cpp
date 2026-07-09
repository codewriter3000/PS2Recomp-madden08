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

// Function: FUN_0068a520
// Address: 0x68a520 - 0x68a580
void FUN_0068a520_0x68a520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068a520_0x68a520");
#endif

    switch (ctx->pc) {
        case 0x68a534u: goto label_68a534;
        case 0x68a540u: goto label_68a540;
        case 0x68a548u: goto label_68a548;
        case 0x68a554u: goto label_68a554;
        case 0x68a55cu: goto label_68a55c;
        case 0x68a56cu: goto label_68a56c;
        case 0x68a574u: goto label_68a574;
        default: break;
    }

    ctx->pc = 0x68a520u;

    // 0x68a520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68a520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68a524: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x68a524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x68a528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68a528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68a52c: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x68A52Cu;
    SET_GPR_U32(ctx, 31, 0x68A534u);
    ctx->pc = 0x68A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A52Cu;
    // 0x68a530: 0x2484b4b0  addiu       $a0, $a0, -0x4B50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x68A52Cu, 0x68A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A534u;
label_68a534:
    // 0x68a534: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x68a534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x68a538: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x68A538u;
    SET_GPR_U32(ctx, 31, 0x68A540u);
    ctx->pc = 0x68A53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A538u;
    // 0x68a53c: 0x2484b4c0  addiu       $a0, $a0, -0x4B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x68A538u, 0x68A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A540u;
label_68a540:
    // 0x68a540: 0xc1a1528  jal         func_6854A0
    ctx->pc = 0x68A540u;
    SET_GPR_U32(ctx, 31, 0x68A548u);
    ctx->pc = 0x6854A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6854A0u, 0x68A540u, 0x68A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A548u;
label_68a548:
    // 0x68a548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a54c: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x68A54Cu;
    SET_GPR_U32(ctx, 31, 0x68A554u);
    ctx->pc = 0x68A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A54Cu;
    // 0x68a550: 0xa380ae48  sb          $zero, -0x51B8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946376), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x68A54Cu, 0x68A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A554u;
label_68a554:
    // 0x68a554: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x68A554u;
    SET_GPR_U32(ctx, 31, 0x68A55Cu);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x68A554u, 0x68A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A55Cu;
label_68a55c:
    // 0x68a55c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68A55Cu;
    {
        const bool branch_taken_0x68a55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68a55c) {
            ctx->pc = 0x68A56Cu;
            goto label_68a56c;
        }
    }
    ctx->pc = 0x68A564u;
    // 0x68a564: 0xc19f9e0  jal         func_67E780
    ctx->pc = 0x68A564u;
    SET_GPR_U32(ctx, 31, 0x68A56Cu);
    ctx->pc = 0x67E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E780u, 0x68A564u, 0x68A56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A56Cu;
label_68a56c:
    // 0x68a56c: 0xc0b1c80  jal         func_2C7200
    ctx->pc = 0x68A56Cu;
    SET_GPR_U32(ctx, 31, 0x68A574u);
    ctx->pc = 0x68A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A56Cu;
    // 0x68a570: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7200u, 0x68A56Cu, 0x68A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A574u;
label_68a574:
    // 0x68a574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a578: 0x3e00008  jr          $ra
    ctx->pc = 0x68A578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A578u;
        // 0x68a57c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A580u;
}
