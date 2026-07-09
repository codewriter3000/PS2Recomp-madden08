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

// Function: FUN_003a4848
// Address: 0x3a4848 - 0x3a48d8
void FUN_003a4848_0x3a4848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4848_0x3a4848");
#endif

    switch (ctx->pc) {
        case 0x3a4848u: goto label_3a4848;
        case 0x3a484cu: goto label_3a484c;
        case 0x3a4850u: goto label_3a4850;
        case 0x3a4854u: goto label_3a4854;
        case 0x3a4858u: goto label_3a4858;
        case 0x3a485cu: goto label_3a485c;
        case 0x3a4860u: goto label_3a4860;
        case 0x3a4864u: goto label_3a4864;
        case 0x3a4868u: goto label_3a4868;
        case 0x3a486cu: goto label_3a486c;
        case 0x3a4870u: goto label_3a4870;
        case 0x3a4874u: goto label_3a4874;
        case 0x3a4878u: goto label_3a4878;
        case 0x3a487cu: goto label_3a487c;
        case 0x3a4880u: goto label_3a4880;
        case 0x3a4884u: goto label_3a4884;
        case 0x3a4888u: goto label_3a4888;
        case 0x3a488cu: goto label_3a488c;
        case 0x3a4890u: goto label_3a4890;
        case 0x3a4894u: goto label_3a4894;
        case 0x3a4898u: goto label_3a4898;
        case 0x3a489cu: goto label_3a489c;
        case 0x3a48a0u: goto label_3a48a0;
        case 0x3a48a4u: goto label_3a48a4;
        case 0x3a48a8u: goto label_3a48a8;
        case 0x3a48acu: goto label_3a48ac;
        case 0x3a48b0u: goto label_3a48b0;
        case 0x3a48b4u: goto label_3a48b4;
        case 0x3a48b8u: goto label_3a48b8;
        case 0x3a48bcu: goto label_3a48bc;
        case 0x3a48c0u: goto label_3a48c0;
        case 0x3a48c4u: goto label_3a48c4;
        case 0x3a48c8u: goto label_3a48c8;
        case 0x3a48ccu: goto label_3a48cc;
        case 0x3a48d0u: goto label_3a48d0;
        case 0x3a48d4u: goto label_3a48d4;
        default: break;
    }

    ctx->pc = 0x3a4848u;

label_3a4848:
    // 0x3a4848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a484c:
    // 0x3a484c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a484cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4850:
    // 0x3a4850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4854:
    // 0x3a4854: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_3a4858:
    if (ctx->pc == 0x3A4858u) {
        ctx->pc = 0x3A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4854u;
        // 0x3a4858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A485Cu;
        goto label_3a485c;
    }
    ctx->pc = 0x3A4854u;
    {
        const bool branch_taken_0x3a4854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4854u;
        // 0x3a4858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4854) {
            ctx->pc = 0x3A48C0u;
            goto label_3a48c0;
        }
    }
    ctx->pc = 0x3A485Cu;
label_3a485c:
    // 0x3a485c: 0xc115ad6  jal         func_456B58
label_3a4860:
    if (ctx->pc == 0x3A4860u) {
        ctx->pc = 0x3A4864u;
        goto label_3a4864;
    }
    ctx->pc = 0x3A485Cu;
    SET_GPR_U32(ctx, 31, 0x3A4864u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A485Cu, 0x3A4864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4864u;
label_3a4864:
    // 0x3a4864: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a4864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4868:
    // 0x3a4868: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3a4868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3a486c:
    // 0x3a486c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3a486cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3a4870:
    // 0x3a4870: 0xa0f809  jalr        $a1
label_3a4874:
    if (ctx->pc == 0x3A4874u) {
        ctx->pc = 0x3A4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4870u;
        // 0x3a4874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4878u;
        goto label_3a4878;
    }
    ctx->pc = 0x3A4870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A4878u);
        ctx->pc = 0x3A4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4870u;
        // 0x3a4874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4870u, 0x3A4878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4878u;
label_3a4878:
    // 0x3a4878: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a487c:
    // 0x3a487c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x3a487cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_3a4880:
    // 0x3a4880: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x3a4880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_3a4884:
    // 0x3a4884: 0xa0f809  jalr        $a1
label_3a4888:
    if (ctx->pc == 0x3A4888u) {
        ctx->pc = 0x3A4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4884u;
        // 0x3a4888: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A488Cu;
        goto label_3a488c;
    }
    ctx->pc = 0x3A4884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A488Cu);
        ctx->pc = 0x3A4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4884u;
        // 0x3a4888: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4884u, 0x3A488Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A488Cu;
label_3a488c:
    // 0x3a488c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a488cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4890:
    // 0x3a4890: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a4890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4894:
    // 0x3a4894: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a4894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a4898:
    // 0x3a4898: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a4898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a489c:
    // 0x3a489c: 0x40f809  jalr        $v0
label_3a48a0:
    if (ctx->pc == 0x3A48A0u) {
        ctx->pc = 0x3A48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A489Cu;
        // 0x3a48a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48A4u;
        goto label_3a48a4;
    }
    ctx->pc = 0x3A489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A48A4u);
        ctx->pc = 0x3A48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A489Cu;
        // 0x3a48a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A489Cu, 0x3A48A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A48A4u;
label_3a48a4:
    // 0x3a48a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a48a8:
    if (ctx->pc == 0x3A48A8u) {
        ctx->pc = 0x3A48ACu;
        goto label_3a48ac;
    }
    ctx->pc = 0x3A48A4u;
    {
        const bool branch_taken_0x3a48a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a48a4) {
            ctx->pc = 0x3A48C0u;
            goto label_3a48c0;
        }
    }
    ctx->pc = 0x3A48ACu;
label_3a48ac:
    // 0x3a48ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3a48acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a48b0:
    // 0x3a48b0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3a48b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3a48b4:
    // 0x3a48b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3a48b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3a48b8:
    // 0x3a48b8: 0x60f809  jalr        $v1
label_3a48bc:
    if (ctx->pc == 0x3A48BCu) {
        ctx->pc = 0x3A48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48B8u;
        // 0x3a48bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48C0u;
        goto label_3a48c0;
    }
    ctx->pc = 0x3A48B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A48C0u);
        ctx->pc = 0x3A48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48B8u;
        // 0x3a48bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A48B8u, 0x3A48C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A48C0u;
label_3a48c0:
    // 0x3a48c0: 0xc0e94f0  jal         func_3A53C0
label_3a48c4:
    if (ctx->pc == 0x3A48C4u) {
        ctx->pc = 0x3A48C8u;
        goto label_3a48c8;
    }
    ctx->pc = 0x3A48C0u;
    SET_GPR_U32(ctx, 31, 0x3A48C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A48C0u, 0x3A48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A48C8u;
label_3a48c8:
    // 0x3a48c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a48c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a48cc:
    // 0x3a48cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a48ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a48d0:
    // 0x3a48d0: 0x3e00008  jr          $ra
label_3a48d4:
    if (ctx->pc == 0x3A48D4u) {
        ctx->pc = 0x3A48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48D0u;
        // 0x3a48d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48D8u;
        goto label_fallthrough_0x3a48d0;
    }
    ctx->pc = 0x3A48D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48D0u;
        // 0x3a48d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A48D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a48d0:
    ctx->pc = 0x3A48D8u;
}
