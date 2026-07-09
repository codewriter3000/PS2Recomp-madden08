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

// Function: FUN_003a4540
// Address: 0x3a4540 - 0x3a45a0
void FUN_003a4540_0x3a4540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4540_0x3a4540");
#endif

    switch (ctx->pc) {
        case 0x3a4540u: goto label_3a4540;
        case 0x3a4544u: goto label_3a4544;
        case 0x3a4548u: goto label_3a4548;
        case 0x3a454cu: goto label_3a454c;
        case 0x3a4550u: goto label_3a4550;
        case 0x3a4554u: goto label_3a4554;
        case 0x3a4558u: goto label_3a4558;
        case 0x3a455cu: goto label_3a455c;
        case 0x3a4560u: goto label_3a4560;
        case 0x3a4564u: goto label_3a4564;
        case 0x3a4568u: goto label_3a4568;
        case 0x3a456cu: goto label_3a456c;
        case 0x3a4570u: goto label_3a4570;
        case 0x3a4574u: goto label_3a4574;
        case 0x3a4578u: goto label_3a4578;
        case 0x3a457cu: goto label_3a457c;
        case 0x3a4580u: goto label_3a4580;
        case 0x3a4584u: goto label_3a4584;
        case 0x3a4588u: goto label_3a4588;
        case 0x3a458cu: goto label_3a458c;
        case 0x3a4590u: goto label_3a4590;
        case 0x3a4594u: goto label_3a4594;
        case 0x3a4598u: goto label_3a4598;
        case 0x3a459cu: goto label_3a459c;
        default: break;
    }

    ctx->pc = 0x3a4540u;

label_3a4540:
    // 0x3a4540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4544:
    // 0x3a4544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4548:
    // 0x3a4548: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a454c:
    if (ctx->pc == 0x3A454Cu) {
        ctx->pc = 0x3A454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4548u;
        // 0x3a454c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4550u;
        goto label_3a4550;
    }
    ctx->pc = 0x3A4548u;
    {
        const bool branch_taken_0x3a4548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4548u;
        // 0x3a454c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4548) {
            ctx->pc = 0x3A458Cu;
            goto label_3a458c;
        }
    }
    ctx->pc = 0x3A4550u;
label_3a4550:
    // 0x3a4550: 0xc0e94b8  jal         func_3A52E0
label_3a4554:
    if (ctx->pc == 0x3A4554u) {
        ctx->pc = 0x3A4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4550u;
        // 0x3a4554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4558u;
        goto label_3a4558;
    }
    ctx->pc = 0x3A4550u;
    SET_GPR_U32(ctx, 31, 0x3A4558u);
    ctx->pc = 0x3A4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4550u;
    // 0x3a4554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4550u, 0x3A4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4558u;
label_3a4558:
    // 0x3a4558: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a455c:
    // 0x3a455c: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a455cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a4560:
    // 0x3a4560: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a4560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4564:
    // 0x3a4564: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x3a4564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a4568:
    // 0x3a4568: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3a4568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3a456c:
    // 0x3a456c: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x3a456cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_3a4570:
    // 0x3a4570: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x3a4570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_3a4574:
    // 0x3a4574: 0x40f809  jalr        $v0
label_3a4578:
    if (ctx->pc == 0x3A4578u) {
        ctx->pc = 0x3A4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4574u;
        // 0x3a4578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A457Cu;
        goto label_3a457c;
    }
    ctx->pc = 0x3A4574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A457Cu);
        ctx->pc = 0x3A4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4574u;
        // 0x3a4578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4574u, 0x3A457Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A457Cu;
label_3a457c:
    // 0x3a457c: 0xc0e9506  jal         func_3A5418
label_3a4580:
    if (ctx->pc == 0x3A4580u) {
        ctx->pc = 0x3A4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A457Cu;
        // 0x3a4580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4584u;
        goto label_3a4584;
    }
    ctx->pc = 0x3A457Cu;
    SET_GPR_U32(ctx, 31, 0x3A4584u);
    ctx->pc = 0x3A4580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A457Cu;
    // 0x3a4580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A457Cu, 0x3A4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4584u;
label_3a4584:
    // 0x3a4584: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4588:
    if (ctx->pc == 0x3A4588u) {
        ctx->pc = 0x3A4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4584u;
        // 0x3a4588: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A458Cu;
        goto label_3a458c;
    }
    ctx->pc = 0x3A4584u;
    {
        const bool branch_taken_0x3a4584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4584u;
        // 0x3a4588: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4584) {
            ctx->pc = 0x3A4598u;
            goto label_3a4598;
        }
    }
    ctx->pc = 0x3A458Cu;
label_3a458c:
    // 0x3a458c: 0xc0e94f0  jal         func_3A53C0
label_3a4590:
    if (ctx->pc == 0x3A4590u) {
        ctx->pc = 0x3A4594u;
        goto label_3a4594;
    }
    ctx->pc = 0x3A458Cu;
    SET_GPR_U32(ctx, 31, 0x3A4594u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A458Cu, 0x3A4594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4594u;
label_3a4594:
    // 0x3a4594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4598:
    // 0x3a4598: 0x3e00008  jr          $ra
label_3a459c:
    if (ctx->pc == 0x3A459Cu) {
        ctx->pc = 0x3A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4598u;
        // 0x3a459c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45A0u;
        goto label_fallthrough_0x3a4598;
    }
    ctx->pc = 0x3A4598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4598u;
        // 0x3a459c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4598:
    ctx->pc = 0x3A45A0u;
}
