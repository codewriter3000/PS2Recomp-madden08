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

// Function: FUN_006be578
// Address: 0x6be578 - 0x6be600
void FUN_006be578_0x6be578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006be578_0x6be578");
#endif

    switch (ctx->pc) {
        case 0x6be590u: goto label_6be590;
        case 0x6be598u: goto label_6be598;
        case 0x6be5a0u: goto label_6be5a0;
        case 0x6be5a8u: goto label_6be5a8;
        case 0x6be5b0u: goto label_6be5b0;
        case 0x6be5bcu: goto label_6be5bc;
        case 0x6be5c4u: goto label_6be5c4;
        case 0x6be5ccu: goto label_6be5cc;
        case 0x6be5d4u: goto label_6be5d4;
        case 0x6be5dcu: goto label_6be5dc;
        case 0x6be5e4u: goto label_6be5e4;
        case 0x6be5f4u: goto label_6be5f4;
        default: break;
    }

    ctx->pc = 0x6be578u;

    // 0x6be578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6be578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6be57c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6be57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6be580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6be580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6be584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6be584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be588: 0xc1694fc  jal         func_5A53F0
    ctx->pc = 0x6BE588u;
    SET_GPR_U32(ctx, 31, 0x6BE590u);
    ctx->pc = 0x6BE58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE588u;
    // 0x6be58c: 0xa382ba57  sb          $v0, -0x45A9($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949463), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A53F0u, 0x6BE588u, 0x6BE590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE590u;
label_6be590:
    // 0x6be590: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x6BE590u;
    SET_GPR_U32(ctx, 31, 0x6BE598u);
    ctx->pc = 0x6BE594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE590u;
    // 0x6be594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x6BE590u, 0x6BE598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE598u;
label_6be598:
    // 0x6be598: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6BE598u;
    SET_GPR_U32(ctx, 31, 0x6BE5A0u);
    ctx->pc = 0x6BE59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE598u;
    // 0x6be59c: 0xa380ba56  sb          $zero, -0x45AA($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949462), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6BE598u, 0x6BE5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5A0u;
label_6be5a0:
    // 0x6be5a0: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x6BE5A0u;
    SET_GPR_U32(ctx, 31, 0x6BE5A8u);
    ctx->pc = 0x6BE5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE5A0u;
    // 0x6be5a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6BE5A0u, 0x6BE5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5A8u;
label_6be5a8:
    // 0x6be5a8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x6BE5A8u;
    SET_GPR_U32(ctx, 31, 0x6BE5B0u);
    ctx->pc = 0x6BE5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE5A8u;
    // 0x6be5ac: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x6BE5A8u, 0x6BE5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5B0u;
label_6be5b0:
    // 0x6be5b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6be5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6be5b4: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x6BE5B4u;
    SET_GPR_U32(ctx, 31, 0x6BE5BCu);
    ctx->pc = 0x6BE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE5B4u;
    // 0x6be5b8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6BE5B4u, 0x6BE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5BCu;
label_6be5bc:
    // 0x6be5bc: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x6BE5BCu;
    SET_GPR_U32(ctx, 31, 0x6BE5C4u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x6BE5BCu, 0x6BE5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5C4u;
label_6be5c4:
    // 0x6be5c4: 0xc1b739c  jal         func_6DCE70
    ctx->pc = 0x6BE5C4u;
    SET_GPR_U32(ctx, 31, 0x6BE5CCu);
    ctx->pc = 0x6DCE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE70u, 0x6BE5C4u, 0x6BE5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5CCu;
label_6be5cc:
    // 0x6be5cc: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x6BE5CCu;
    SET_GPR_U32(ctx, 31, 0x6BE5D4u);
    ctx->pc = 0x6BE5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE5CCu;
    // 0x6be5d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x6BE5CCu, 0x6BE5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5D4u;
label_6be5d4:
    // 0x6be5d4: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x6BE5D4u;
    SET_GPR_U32(ctx, 31, 0x6BE5DCu);
    ctx->pc = 0x6BE5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE5D4u;
    // 0x6be5d8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x6BE5D4u, 0x6BE5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5DCu;
label_6be5dc:
    // 0x6be5dc: 0xc1b739c  jal         func_6DCE70
    ctx->pc = 0x6BE5DCu;
    SET_GPR_U32(ctx, 31, 0x6BE5E4u);
    ctx->pc = 0x6DCE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE70u, 0x6BE5DCu, 0x6BE5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5E4u;
label_6be5e4:
    // 0x6be5e4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6be5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6be5e8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6be5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6be5ec: 0xc19f990  jal         func_67E640
    ctx->pc = 0x6BE5ECu;
    SET_GPR_U32(ctx, 31, 0x6BE5F4u);
    ctx->pc = 0x6BE5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BE5ECu;
    // 0x6be5f0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x6BE5ECu, 0x6BE5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE5F4u;
label_6be5f4:
    // 0x6be5f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6be5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE5F8u;
        // 0x6be5fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE600u;
}
