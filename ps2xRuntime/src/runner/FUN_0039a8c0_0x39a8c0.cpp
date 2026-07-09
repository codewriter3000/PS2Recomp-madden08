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

// Function: FUN_0039a8c0
// Address: 0x39a8c0 - 0x39a944
void FUN_0039a8c0_0x39a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a8c0_0x39a8c0");
#endif

    switch (ctx->pc) {
        case 0x39a8c0u: goto label_39a8c0;
        case 0x39a8c4u: goto label_39a8c4;
        case 0x39a8c8u: goto label_39a8c8;
        case 0x39a8ccu: goto label_39a8cc;
        case 0x39a8d0u: goto label_39a8d0;
        case 0x39a8d4u: goto label_39a8d4;
        case 0x39a8d8u: goto label_39a8d8;
        case 0x39a8dcu: goto label_39a8dc;
        case 0x39a8e0u: goto label_39a8e0;
        case 0x39a8e4u: goto label_39a8e4;
        case 0x39a8e8u: goto label_39a8e8;
        case 0x39a8ecu: goto label_39a8ec;
        case 0x39a8f0u: goto label_39a8f0;
        case 0x39a8f4u: goto label_39a8f4;
        case 0x39a8f8u: goto label_39a8f8;
        case 0x39a8fcu: goto label_39a8fc;
        case 0x39a900u: goto label_39a900;
        case 0x39a904u: goto label_39a904;
        case 0x39a908u: goto label_39a908;
        case 0x39a90cu: goto label_39a90c;
        case 0x39a910u: goto label_39a910;
        case 0x39a914u: goto label_39a914;
        case 0x39a918u: goto label_39a918;
        case 0x39a91cu: goto label_39a91c;
        case 0x39a920u: goto label_39a920;
        case 0x39a924u: goto label_39a924;
        case 0x39a928u: goto label_39a928;
        case 0x39a92cu: goto label_39a92c;
        case 0x39a930u: goto label_39a930;
        case 0x39a934u: goto label_39a934;
        case 0x39a938u: goto label_39a938;
        case 0x39a93cu: goto label_39a93c;
        case 0x39a940u: goto label_39a940;
        default: break;
    }

    ctx->pc = 0x39a8c0u;

label_39a8c0:
    // 0x39a8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a8c4:
    // 0x39a8c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a8c8:
    // 0x39a8c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a8cc:
    // 0x39a8cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a8d0:
    // 0x39a8d0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39a8d4:
    if (ctx->pc == 0x39A8D4u) {
        ctx->pc = 0x39A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8D0u;
        // 0x39a8d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8D8u;
        goto label_39a8d8;
    }
    ctx->pc = 0x39A8D0u;
    {
        const bool branch_taken_0x39a8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8D0u;
        // 0x39a8d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a8d0) {
            ctx->pc = 0x39A928u;
            goto label_39a928;
        }
    }
    ctx->pc = 0x39A8D8u;
label_39a8d8:
    // 0x39a8d8: 0xc0e94d2  jal         func_3A5348
label_39a8dc:
    if (ctx->pc == 0x39A8DCu) {
        ctx->pc = 0x39A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8D8u;
        // 0x39a8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8E0u;
        goto label_39a8e0;
    }
    ctx->pc = 0x39A8D8u;
    SET_GPR_U32(ctx, 31, 0x39A8E0u);
    ctx->pc = 0x39A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A8D8u;
    // 0x39a8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A8D8u, 0x39A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8E0u;
label_39a8e0:
    // 0x39a8e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a8e4:
    // 0x39a8e4: 0xc0e94b8  jal         func_3A52E0
label_39a8e8:
    if (ctx->pc == 0x39A8E8u) {
        ctx->pc = 0x39A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8E4u;
        // 0x39a8e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8ECu;
        goto label_39a8ec;
    }
    ctx->pc = 0x39A8E4u;
    SET_GPR_U32(ctx, 31, 0x39A8ECu);
    ctx->pc = 0x39A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A8E4u;
    // 0x39a8e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A8E4u, 0x39A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8ECu;
label_39a8ec:
    // 0x39a8ec: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a8f0:
    // 0x39a8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a8f4:
    // 0x39a8f4: 0xc0e6998  jal         func_39A660
label_39a8f8:
    if (ctx->pc == 0x39A8F8u) {
        ctx->pc = 0x39A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A8F4u;
        // 0x39a8f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A8FCu;
        goto label_39a8fc;
    }
    ctx->pc = 0x39A8F4u;
    SET_GPR_U32(ctx, 31, 0x39A8FCu);
    ctx->pc = 0x39A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A8F4u;
    // 0x39a8f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39A8F4u, 0x39A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A8FCu;
label_39a8fc:
    // 0x39a8fc: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39a8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a900:
    // 0x39a900: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a904:
    // 0x39a904: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39a904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a908:
    // 0x39a908: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x39a908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39a90c:
    // 0x39a90c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_39a910:
    // 0x39a910: 0x40f809  jalr        $v0
label_39a914:
    if (ctx->pc == 0x39A914u) {
        ctx->pc = 0x39A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A910u;
        // 0x39a914: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A918u;
        goto label_39a918;
    }
    ctx->pc = 0x39A910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A918u);
        ctx->pc = 0x39A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A910u;
        // 0x39a914: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A910u, 0x39A918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A918u;
label_39a918:
    // 0x39a918: 0xc0e9520  jal         func_3A5480
label_39a91c:
    if (ctx->pc == 0x39A91Cu) {
        ctx->pc = 0x39A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A918u;
        // 0x39a91c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A920u;
        goto label_39a920;
    }
    ctx->pc = 0x39A918u;
    SET_GPR_U32(ctx, 31, 0x39A920u);
    ctx->pc = 0x39A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A918u;
    // 0x39a91c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A918u, 0x39A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A920u;
label_39a920:
    // 0x39a920: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a924:
    if (ctx->pc == 0x39A924u) {
        ctx->pc = 0x39A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A920u;
        // 0x39a924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A928u;
        goto label_39a928;
    }
    ctx->pc = 0x39A920u;
    {
        const bool branch_taken_0x39a920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A920u;
        // 0x39a924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a920) {
            ctx->pc = 0x39A934u;
            goto label_39a934;
        }
    }
    ctx->pc = 0x39A928u;
label_39a928:
    // 0x39a928: 0xc0e94f0  jal         func_3A53C0
label_39a92c:
    if (ctx->pc == 0x39A92Cu) {
        ctx->pc = 0x39A930u;
        goto label_39a930;
    }
    ctx->pc = 0x39A928u;
    SET_GPR_U32(ctx, 31, 0x39A930u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A928u, 0x39A930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A930u;
label_39a930:
    // 0x39a930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39a930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a934:
    // 0x39a934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39a934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a938:
    // 0x39a938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a93c:
    // 0x39a93c: 0x3e00008  jr          $ra
label_39a940:
    if (ctx->pc == 0x39A940u) {
        ctx->pc = 0x39A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A93Cu;
        // 0x39a940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A944u;
        goto label_fallthrough_0x39a93c;
    }
    ctx->pc = 0x39A93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A93Cu;
        // 0x39a940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a93c:
    ctx->pc = 0x39A944u;
}
