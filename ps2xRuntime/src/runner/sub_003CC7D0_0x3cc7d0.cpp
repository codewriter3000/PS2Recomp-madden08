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

// Function: sub_003CC7D0
// Address: 0x3cc7d0 - 0x3cc898
void sub_003CC7D0_0x3cc7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC7D0_0x3cc7d0");
#endif

    switch (ctx->pc) {
        case 0x3cc7d0u: goto label_3cc7d0;
        case 0x3cc7d4u: goto label_3cc7d4;
        case 0x3cc7d8u: goto label_3cc7d8;
        case 0x3cc7dcu: goto label_3cc7dc;
        case 0x3cc7e0u: goto label_3cc7e0;
        case 0x3cc7e4u: goto label_3cc7e4;
        case 0x3cc7e8u: goto label_3cc7e8;
        case 0x3cc7ecu: goto label_3cc7ec;
        case 0x3cc7f0u: goto label_3cc7f0;
        case 0x3cc7f4u: goto label_3cc7f4;
        case 0x3cc7f8u: goto label_3cc7f8;
        case 0x3cc7fcu: goto label_3cc7fc;
        case 0x3cc800u: goto label_3cc800;
        case 0x3cc804u: goto label_3cc804;
        case 0x3cc808u: goto label_3cc808;
        case 0x3cc80cu: goto label_3cc80c;
        case 0x3cc810u: goto label_3cc810;
        case 0x3cc814u: goto label_3cc814;
        case 0x3cc818u: goto label_3cc818;
        case 0x3cc81cu: goto label_3cc81c;
        case 0x3cc820u: goto label_3cc820;
        case 0x3cc824u: goto label_3cc824;
        case 0x3cc828u: goto label_3cc828;
        case 0x3cc82cu: goto label_3cc82c;
        case 0x3cc830u: goto label_3cc830;
        case 0x3cc834u: goto label_3cc834;
        case 0x3cc838u: goto label_3cc838;
        case 0x3cc83cu: goto label_3cc83c;
        case 0x3cc840u: goto label_3cc840;
        case 0x3cc844u: goto label_3cc844;
        case 0x3cc848u: goto label_3cc848;
        case 0x3cc84cu: goto label_3cc84c;
        case 0x3cc850u: goto label_3cc850;
        case 0x3cc854u: goto label_3cc854;
        case 0x3cc858u: goto label_3cc858;
        case 0x3cc85cu: goto label_3cc85c;
        case 0x3cc860u: goto label_3cc860;
        case 0x3cc864u: goto label_3cc864;
        case 0x3cc868u: goto label_3cc868;
        case 0x3cc86cu: goto label_3cc86c;
        case 0x3cc870u: goto label_3cc870;
        case 0x3cc874u: goto label_3cc874;
        case 0x3cc878u: goto label_3cc878;
        case 0x3cc87cu: goto label_3cc87c;
        case 0x3cc880u: goto label_3cc880;
        case 0x3cc884u: goto label_3cc884;
        case 0x3cc888u: goto label_3cc888;
        case 0x3cc88cu: goto label_3cc88c;
        case 0x3cc890u: goto label_3cc890;
        case 0x3cc894u: goto label_3cc894;
        default: break;
    }

    ctx->pc = 0x3cc7d0u;

label_3cc7d0:
    // 0x3cc7d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cc7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cc7d4:
    // 0x3cc7d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cc7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cc7d8:
    // 0x3cc7d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cc7dc:
    // 0x3cc7dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cc7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cc7e0:
    // 0x3cc7e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3cc7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3cc7e4:
    // 0x3cc7e4: 0xc0f31cc  jal         func_3CC730
label_3cc7e8:
    if (ctx->pc == 0x3CC7E8u) {
        ctx->pc = 0x3CC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC7E4u;
        // 0x3cc7e8: 0x2492013c  addiu       $s2, $a0, 0x13C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 316));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC7ECu;
        goto label_3cc7ec;
    }
    ctx->pc = 0x3CC7E4u;
    SET_GPR_U32(ctx, 31, 0x3CC7ECu);
    ctx->pc = 0x3CC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC7E4u;
    // 0x3cc7e8: 0x2492013c  addiu       $s2, $a0, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC730u, 0x3CC7E4u, 0x3CC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC7ECu;
label_3cc7ec:
    // 0x3cc7ec: 0xc0f372c  jal         func_3CDCB0
label_3cc7f0:
    if (ctx->pc == 0x3CC7F0u) {
        ctx->pc = 0x3CC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC7ECu;
        // 0x3cc7f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC7F4u;
        goto label_3cc7f4;
    }
    ctx->pc = 0x3CC7ECu;
    SET_GPR_U32(ctx, 31, 0x3CC7F4u);
    ctx->pc = 0x3CC7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC7ECu;
    // 0x3cc7f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCB0u, 0x3CC7ECu, 0x3CC7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC7F4u;
label_3cc7f4:
    // 0x3cc7f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3cc7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3cc7f8:
    // 0x3cc7f8: 0xc117a02  jal         func_45E808
label_3cc7fc:
    if (ctx->pc == 0x3CC7FCu) {
        ctx->pc = 0x3CC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC7F8u;
        // 0x3cc7fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC800u;
        goto label_3cc800;
    }
    ctx->pc = 0x3CC7F8u;
    SET_GPR_U32(ctx, 31, 0x3CC800u);
    ctx->pc = 0x3CC7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC7F8u;
    // 0x3cc7fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC7F8u, 0x3CC800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC800u;
label_3cc800:
    // 0x3cc800: 0xc117170  jal         func_45C5C0
label_3cc804:
    if (ctx->pc == 0x3CC804u) {
        ctx->pc = 0x3CC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC800u;
        // 0x3cc804: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC808u;
        goto label_3cc808;
    }
    ctx->pc = 0x3CC800u;
    SET_GPR_U32(ctx, 31, 0x3CC808u);
    ctx->pc = 0x3CC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC800u;
    // 0x3cc804: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC800u, 0x3CC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC808u;
label_3cc808:
    // 0x3cc808: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc80c:
    // 0x3cc80c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cc80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc810:
    // 0x3cc810: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3cc810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3cc814:
    // 0x3cc814: 0xc115ce6  jal         func_457398
label_3cc818:
    if (ctx->pc == 0x3CC818u) {
        ctx->pc = 0x3CC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC814u;
        // 0x3cc818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC81Cu;
        goto label_3cc81c;
    }
    ctx->pc = 0x3CC814u;
    SET_GPR_U32(ctx, 31, 0x3CC81Cu);
    ctx->pc = 0x3CC818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC814u;
    // 0x3cc818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC814u, 0x3CC81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC81Cu;
label_3cc81c:
    // 0x3cc81c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3cc81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc820:
    // 0x3cc820: 0xc0dd934  jal         func_3764D0
label_3cc824:
    if (ctx->pc == 0x3CC824u) {
        ctx->pc = 0x3CC824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC820u;
        // 0x3cc824: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC828u;
        goto label_3cc828;
    }
    ctx->pc = 0x3CC820u;
    SET_GPR_U32(ctx, 31, 0x3CC828u);
    ctx->pc = 0x3CC824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC820u;
    // 0x3cc824: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3764D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3764D0u, 0x3CC820u, 0x3CC828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC828u;
label_3cc828:
    // 0x3cc828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cc828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc82c:
    // 0x3cc82c: 0xc117a4c  jal         func_45E930
label_3cc830:
    if (ctx->pc == 0x3CC830u) {
        ctx->pc = 0x3CC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC82Cu;
        // 0x3cc830: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC834u;
        goto label_3cc834;
    }
    ctx->pc = 0x3CC82Cu;
    SET_GPR_U32(ctx, 31, 0x3CC834u);
    ctx->pc = 0x3CC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC82Cu;
    // 0x3cc830: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC82Cu, 0x3CC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC834u;
label_3cc834:
    // 0x3cc834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cc834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc838:
    // 0x3cc838: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3cc838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc83c:
    // 0x3cc83c: 0xc115d5a  jal         func_457568
label_3cc840:
    if (ctx->pc == 0x3CC840u) {
        ctx->pc = 0x3CC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC83Cu;
        // 0x3cc840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC844u;
        goto label_3cc844;
    }
    ctx->pc = 0x3CC83Cu;
    SET_GPR_U32(ctx, 31, 0x3CC844u);
    ctx->pc = 0x3CC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC83Cu;
    // 0x3cc840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CC83Cu, 0x3CC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC844u;
label_3cc844:
    // 0x3cc844: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3cc844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_3cc848:
    // 0x3cc848: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cc848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc84c:
    // 0x3cc84c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3cc84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3cc850:
    // 0x3cc850: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3cc850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cc854:
    // 0x3cc854: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3cc854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3cc858:
    // 0x3cc858: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3cc858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3cc85c:
    // 0x3cc85c: 0x60f809  jalr        $v1
label_3cc860:
    if (ctx->pc == 0x3CC860u) {
        ctx->pc = 0x3CC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC85Cu;
        // 0x3cc860: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC864u;
        goto label_3cc864;
    }
    ctx->pc = 0x3CC85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CC864u);
        ctx->pc = 0x3CC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC85Cu;
        // 0x3cc860: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC85Cu, 0x3CC864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC864u;
label_3cc864:
    // 0x3cc864: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3cc864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc868:
    // 0x3cc868: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3cc86c:
    if (ctx->pc == 0x3CC86Cu) {
        ctx->pc = 0x3CC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC868u;
        // 0x3cc86c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC870u;
        goto label_3cc870;
    }
    ctx->pc = 0x3CC868u;
    {
        const bool branch_taken_0x3cc868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC868u;
        // 0x3cc86c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc868) {
            ctx->pc = 0x3CC87Cu;
            goto label_3cc87c;
        }
    }
    ctx->pc = 0x3CC870u;
label_3cc870:
    // 0x3cc870: 0xc115d3c  jal         func_4574F0
label_3cc874:
    if (ctx->pc == 0x3CC874u) {
        ctx->pc = 0x3CC878u;
        goto label_3cc878;
    }
    ctx->pc = 0x3CC870u;
    SET_GPR_U32(ctx, 31, 0x3CC878u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CC870u, 0x3CC878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC878u;
label_3cc878:
    // 0x3cc878: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cc878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc87c:
    // 0x3cc87c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cc87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cc880:
    // 0x3cc880: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cc880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc884:
    // 0x3cc884: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cc884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc888:
    // 0x3cc888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3cc888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc88c:
    // 0x3cc88c: 0x3e00008  jr          $ra
label_3cc890:
    if (ctx->pc == 0x3CC890u) {
        ctx->pc = 0x3CC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC88Cu;
        // 0x3cc890: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC894u;
        goto label_3cc894;
    }
    ctx->pc = 0x3CC88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC88Cu;
        // 0x3cc890: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC894u;
label_3cc894:
    // 0x3cc894: 0x0  nop
    ctx->pc = 0x3cc894u;
    // NOP
}
