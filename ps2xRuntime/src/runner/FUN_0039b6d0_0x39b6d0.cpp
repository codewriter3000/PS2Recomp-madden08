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

// Function: FUN_0039b6d0
// Address: 0x39b6d0 - 0x39b75c
void FUN_0039b6d0_0x39b6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b6d0_0x39b6d0");
#endif

    switch (ctx->pc) {
        case 0x39b6d0u: goto label_39b6d0;
        case 0x39b6d4u: goto label_39b6d4;
        case 0x39b6d8u: goto label_39b6d8;
        case 0x39b6dcu: goto label_39b6dc;
        case 0x39b6e0u: goto label_39b6e0;
        case 0x39b6e4u: goto label_39b6e4;
        case 0x39b6e8u: goto label_39b6e8;
        case 0x39b6ecu: goto label_39b6ec;
        case 0x39b6f0u: goto label_39b6f0;
        case 0x39b6f4u: goto label_39b6f4;
        case 0x39b6f8u: goto label_39b6f8;
        case 0x39b6fcu: goto label_39b6fc;
        case 0x39b700u: goto label_39b700;
        case 0x39b704u: goto label_39b704;
        case 0x39b708u: goto label_39b708;
        case 0x39b70cu: goto label_39b70c;
        case 0x39b710u: goto label_39b710;
        case 0x39b714u: goto label_39b714;
        case 0x39b718u: goto label_39b718;
        case 0x39b71cu: goto label_39b71c;
        case 0x39b720u: goto label_39b720;
        case 0x39b724u: goto label_39b724;
        case 0x39b728u: goto label_39b728;
        case 0x39b72cu: goto label_39b72c;
        case 0x39b730u: goto label_39b730;
        case 0x39b734u: goto label_39b734;
        case 0x39b738u: goto label_39b738;
        case 0x39b73cu: goto label_39b73c;
        case 0x39b740u: goto label_39b740;
        case 0x39b744u: goto label_39b744;
        case 0x39b748u: goto label_39b748;
        case 0x39b74cu: goto label_39b74c;
        case 0x39b750u: goto label_39b750;
        case 0x39b754u: goto label_39b754;
        case 0x39b758u: goto label_39b758;
        default: break;
    }

    ctx->pc = 0x39b6d0u;

label_39b6d0:
    // 0x39b6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b6d4:
    // 0x39b6d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b6d8:
    // 0x39b6d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39b6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39b6dc:
    // 0x39b6dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39b6e0:
    if (ctx->pc == 0x39B6E0u) {
        ctx->pc = 0x39B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6DCu;
        // 0x39b6e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6E4u;
        goto label_39b6e4;
    }
    ctx->pc = 0x39B6DCu;
    {
        const bool branch_taken_0x39b6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6DCu;
        // 0x39b6e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6dc) {
            ctx->pc = 0x39B6F4u;
            goto label_39b6f4;
        }
    }
    ctx->pc = 0x39B6E4u;
label_39b6e4:
    // 0x39b6e4: 0xc0e94f0  jal         func_3A53C0
label_39b6e8:
    if (ctx->pc == 0x39B6E8u) {
        ctx->pc = 0x39B6ECu;
        goto label_39b6ec;
    }
    ctx->pc = 0x39B6E4u;
    SET_GPR_U32(ctx, 31, 0x39B6ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B6E4u, 0x39B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6ECu;
label_39b6ec:
    // 0x39b6ec: 0x10000018  b           . + 4 + (0x18 << 2)
label_39b6f0:
    if (ctx->pc == 0x39B6F0u) {
        ctx->pc = 0x39B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6ECu;
        // 0x39b6f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6F4u;
        goto label_39b6f4;
    }
    ctx->pc = 0x39B6ECu;
    {
        const bool branch_taken_0x39b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6ECu;
        // 0x39b6f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6ec) {
            ctx->pc = 0x39B750u;
            goto label_39b750;
        }
    }
    ctx->pc = 0x39B6F4u;
label_39b6f4:
    // 0x39b6f4: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b6f8:
    // 0x39b6f8: 0xc0e3364  jal         func_38CD90
label_39b6fc:
    if (ctx->pc == 0x39B6FCu) {
        ctx->pc = 0x39B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6F8u;
        // 0x39b6fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B700u;
        goto label_39b700;
    }
    ctx->pc = 0x39B6F8u;
    SET_GPR_U32(ctx, 31, 0x39B700u);
    ctx->pc = 0x39B6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B6F8u;
    // 0x39b6fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CD90u, 0x39B6F8u, 0x39B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B700u;
label_39b700:
    // 0x39b700: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_39b704:
    if (ctx->pc == 0x39B704u) {
        ctx->pc = 0x39B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B700u;
        // 0x39b704: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B708u;
        goto label_39b708;
    }
    ctx->pc = 0x39B700u;
    {
        const bool branch_taken_0x39b700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39b700) {
            ctx->pc = 0x39B704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B700u;
            // 0x39b704: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B738u;
            goto label_39b738;
        }
    }
    ctx->pc = 0x39B708u;
label_39b708:
    // 0x39b708: 0xc0e3362  jal         func_38CD88
label_39b70c:
    if (ctx->pc == 0x39B70Cu) {
        ctx->pc = 0x39B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B708u;
        // 0x39b70c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B710u;
        goto label_39b710;
    }
    ctx->pc = 0x39B708u;
    SET_GPR_U32(ctx, 31, 0x39B710u);
    ctx->pc = 0x39B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B708u;
    // 0x39b70c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CD88u, 0x39B708u, 0x39B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B710u;
label_39b710:
    // 0x39b710: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b714:
    // 0x39b714: 0xc0e332a  jal         func_38CCA8
label_39b718:
    if (ctx->pc == 0x39B718u) {
        ctx->pc = 0x39B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B714u;
        // 0x39b718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B71Cu;
        goto label_39b71c;
    }
    ctx->pc = 0x39B714u;
    SET_GPR_U32(ctx, 31, 0x39B71Cu);
    ctx->pc = 0x39B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B714u;
    // 0x39b718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CCA8u, 0x39B714u, 0x39B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B71Cu;
label_39b71c:
    // 0x39b71c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b720:
    // 0x39b720: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39b720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39b724:
    // 0x39b724: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39b724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39b728:
    // 0x39b728: 0xa0f809  jalr        $a1
label_39b72c:
    if (ctx->pc == 0x39B72Cu) {
        ctx->pc = 0x39B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B728u;
        // 0x39b72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B730u;
        goto label_39b730;
    }
    ctx->pc = 0x39B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B730u);
        ctx->pc = 0x39B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B728u;
        // 0x39b72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B728u, 0x39B730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B730u;
label_39b730:
    // 0x39b730: 0x10000002  b           . + 4 + (0x2 << 2)
label_39b734:
    if (ctx->pc == 0x39B734u) {
        ctx->pc = 0x39B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B730u;
        // 0x39b734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B738u;
        goto label_39b738;
    }
    ctx->pc = 0x39B730u;
    {
        const bool branch_taken_0x39b730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B730u;
        // 0x39b734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b730) {
            ctx->pc = 0x39B73Cu;
            goto label_39b73c;
        }
    }
    ctx->pc = 0x39B738u;
label_39b738:
    // 0x39b738: 0x24841028  addiu       $a0, $a0, 0x1028
    ctx->pc = 0x39b738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4136));
label_39b73c:
    // 0x39b73c: 0xc0e9520  jal         func_3A5480
label_39b740:
    if (ctx->pc == 0x39B740u) {
        ctx->pc = 0x39B744u;
        goto label_39b744;
    }
    ctx->pc = 0x39B73Cu;
    SET_GPR_U32(ctx, 31, 0x39B744u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B73Cu, 0x39B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B744u;
label_39b744:
    // 0x39b744: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39b744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39b748:
    // 0x39b748: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x39b748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_39b74c:
    // 0x39b74c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39b74cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39b750:
    // 0x39b750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39b754:
    // 0x39b754: 0x3e00008  jr          $ra
label_39b758:
    if (ctx->pc == 0x39B758u) {
        ctx->pc = 0x39B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B754u;
        // 0x39b758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B75Cu;
        goto label_fallthrough_0x39b754;
    }
    ctx->pc = 0x39B754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B754u;
        // 0x39b758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39b754:
    ctx->pc = 0x39B75Cu;
}
