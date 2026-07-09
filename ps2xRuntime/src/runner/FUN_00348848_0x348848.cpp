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

// Function: FUN_00348848
// Address: 0x348848 - 0x3488f4
void FUN_00348848_0x348848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348848_0x348848");
#endif

    switch (ctx->pc) {
        case 0x348848u: goto label_348848;
        case 0x34884cu: goto label_34884c;
        case 0x348850u: goto label_348850;
        case 0x348854u: goto label_348854;
        case 0x348858u: goto label_348858;
        case 0x34885cu: goto label_34885c;
        case 0x348860u: goto label_348860;
        case 0x348864u: goto label_348864;
        case 0x348868u: goto label_348868;
        case 0x34886cu: goto label_34886c;
        case 0x348870u: goto label_348870;
        case 0x348874u: goto label_348874;
        case 0x348878u: goto label_348878;
        case 0x34887cu: goto label_34887c;
        case 0x348880u: goto label_348880;
        case 0x348884u: goto label_348884;
        case 0x348888u: goto label_348888;
        case 0x34888cu: goto label_34888c;
        case 0x348890u: goto label_348890;
        case 0x348894u: goto label_348894;
        case 0x348898u: goto label_348898;
        case 0x34889cu: goto label_34889c;
        case 0x3488a0u: goto label_3488a0;
        case 0x3488a4u: goto label_3488a4;
        case 0x3488a8u: goto label_3488a8;
        case 0x3488acu: goto label_3488ac;
        case 0x3488b0u: goto label_3488b0;
        case 0x3488b4u: goto label_3488b4;
        case 0x3488b8u: goto label_3488b8;
        case 0x3488bcu: goto label_3488bc;
        case 0x3488c0u: goto label_3488c0;
        case 0x3488c4u: goto label_3488c4;
        case 0x3488c8u: goto label_3488c8;
        case 0x3488ccu: goto label_3488cc;
        case 0x3488d0u: goto label_3488d0;
        case 0x3488d4u: goto label_3488d4;
        case 0x3488d8u: goto label_3488d8;
        case 0x3488dcu: goto label_3488dc;
        case 0x3488e0u: goto label_3488e0;
        case 0x3488e4u: goto label_3488e4;
        case 0x3488e8u: goto label_3488e8;
        case 0x3488ecu: goto label_3488ec;
        case 0x3488f0u: goto label_3488f0;
        default: break;
    }

    ctx->pc = 0x348848u;

label_348848:
    // 0x348848: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34884c:
    // 0x34884c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348850:
    // 0x348850: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_348854:
    // 0x348854: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x348854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348858:
    // 0x348858: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34885c:
    // 0x34885c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34885cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348860:
    // 0x348860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348864:
    // 0x348864: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348868:
    // 0x348868: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_34886c:
    // 0x34886c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x34886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348870:
    // 0x348870: 0x40f809  jalr        $v0
label_348874:
    if (ctx->pc == 0x348874u) {
        ctx->pc = 0x348874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348870u;
        // 0x348874: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348878u;
        goto label_348878;
    }
    ctx->pc = 0x348870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348878u);
        ctx->pc = 0x348874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348870u;
        // 0x348874: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348870u, 0x348878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348878u;
label_348878:
    // 0x348878: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_34887c:
    if (ctx->pc == 0x34887Cu) {
        ctx->pc = 0x34887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348878u;
        // 0x34887c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348880u;
        goto label_348880;
    }
    ctx->pc = 0x348878u;
    {
        const bool branch_taken_0x348878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348878u;
        // 0x34887c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348878) {
            ctx->pc = 0x3488DCu;
            goto label_3488dc;
        }
    }
    ctx->pc = 0x348880u;
label_348880:
    // 0x348880: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348884:
    // 0x348884: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_348888:
    // 0x348888: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x348888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34888c:
    // 0x34888c: 0x40f809  jalr        $v0
label_348890:
    if (ctx->pc == 0x348890u) {
        ctx->pc = 0x348890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34888Cu;
        // 0x348890: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348894u;
        goto label_348894;
    }
    ctx->pc = 0x34888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348894u);
        ctx->pc = 0x348890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34888Cu;
        // 0x348890: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34888Cu, 0x348894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348894u;
label_348894:
    // 0x348894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348898:
    // 0x348898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x348898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34889c:
    // 0x34889c: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
label_3488a0:
    if (ctx->pc == 0x3488A0u) {
        ctx->pc = 0x3488A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34889Cu;
        // 0x3488a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488A4u;
        goto label_3488a4;
    }
    ctx->pc = 0x34889Cu;
    {
        const bool branch_taken_0x34889c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3488A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34889Cu;
        // 0x3488a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34889c) {
            ctx->pc = 0x3488DCu;
            goto label_3488dc;
        }
    }
    ctx->pc = 0x3488A4u;
label_3488a4:
    // 0x3488a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3488a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3488a8:
    // 0x3488a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3488a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3488ac:
    // 0x3488ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3488acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3488b0:
    // 0x3488b0: 0x40f809  jalr        $v0
label_3488b4:
    if (ctx->pc == 0x3488B4u) {
        ctx->pc = 0x3488B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B0u;
        // 0x3488b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488B8u;
        goto label_3488b8;
    }
    ctx->pc = 0x3488B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3488B8u);
        ctx->pc = 0x3488B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B0u;
        // 0x3488b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3488B0u, 0x3488B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3488B8u;
label_3488b8:
    // 0x3488b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3488bc:
    if (ctx->pc == 0x3488BCu) {
        ctx->pc = 0x3488BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B8u;
        // 0x3488bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488C0u;
        goto label_3488c0;
    }
    ctx->pc = 0x3488B8u;
    {
        const bool branch_taken_0x3488b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3488BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488B8u;
        // 0x3488bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3488b8) {
            ctx->pc = 0x3488DCu;
            goto label_3488dc;
        }
    }
    ctx->pc = 0x3488C0u;
label_3488c0:
    // 0x3488c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3488c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3488c4:
    // 0x3488c4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3488c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3488c8:
    // 0x3488c8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3488c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3488cc:
    // 0x3488cc: 0x40f809  jalr        $v0
label_3488d0:
    if (ctx->pc == 0x3488D0u) {
        ctx->pc = 0x3488D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488CCu;
        // 0x3488d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488D4u;
        goto label_3488d4;
    }
    ctx->pc = 0x3488CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3488D4u);
        ctx->pc = 0x3488D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488CCu;
        // 0x3488d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3488CCu, 0x3488D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3488D4u;
label_3488d4:
    // 0x3488d4: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3488d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3488d8:
    // 0x3488d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3488d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3488dc:
    // 0x3488dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3488dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3488e0:
    // 0x3488e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3488e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3488e4:
    // 0x3488e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3488e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3488e8:
    // 0x3488e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3488e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3488ec:
    // 0x3488ec: 0x3e00008  jr          $ra
label_3488f0:
    if (ctx->pc == 0x3488F0u) {
        ctx->pc = 0x3488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488ECu;
        // 0x3488f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3488F4u;
        goto label_fallthrough_0x3488ec;
    }
    ctx->pc = 0x3488ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3488F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3488ECu;
        // 0x3488f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3488ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3488ec:
    ctx->pc = 0x3488F4u;
}
