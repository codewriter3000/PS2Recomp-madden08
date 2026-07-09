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

// Function: sub_0034E7C8
// Address: 0x34e7c8 - 0x34e948
void sub_0034E7C8_0x34e7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E7C8_0x34e7c8");
#endif

    switch (ctx->pc) {
        case 0x34e7c8u: goto label_34e7c8;
        case 0x34e7ccu: goto label_34e7cc;
        case 0x34e7d0u: goto label_34e7d0;
        case 0x34e7d4u: goto label_34e7d4;
        case 0x34e7d8u: goto label_34e7d8;
        case 0x34e7dcu: goto label_34e7dc;
        case 0x34e7e0u: goto label_34e7e0;
        case 0x34e7e4u: goto label_34e7e4;
        case 0x34e7e8u: goto label_34e7e8;
        case 0x34e7ecu: goto label_34e7ec;
        case 0x34e7f0u: goto label_34e7f0;
        case 0x34e7f4u: goto label_34e7f4;
        case 0x34e7f8u: goto label_34e7f8;
        case 0x34e7fcu: goto label_34e7fc;
        case 0x34e800u: goto label_34e800;
        case 0x34e804u: goto label_34e804;
        case 0x34e808u: goto label_34e808;
        case 0x34e80cu: goto label_34e80c;
        case 0x34e810u: goto label_34e810;
        case 0x34e814u: goto label_34e814;
        case 0x34e818u: goto label_34e818;
        case 0x34e81cu: goto label_34e81c;
        case 0x34e820u: goto label_34e820;
        case 0x34e824u: goto label_34e824;
        case 0x34e828u: goto label_34e828;
        case 0x34e82cu: goto label_34e82c;
        case 0x34e830u: goto label_34e830;
        case 0x34e834u: goto label_34e834;
        case 0x34e838u: goto label_34e838;
        case 0x34e83cu: goto label_34e83c;
        case 0x34e840u: goto label_34e840;
        case 0x34e844u: goto label_34e844;
        case 0x34e848u: goto label_34e848;
        case 0x34e84cu: goto label_34e84c;
        case 0x34e850u: goto label_34e850;
        case 0x34e854u: goto label_34e854;
        case 0x34e858u: goto label_34e858;
        case 0x34e85cu: goto label_34e85c;
        case 0x34e860u: goto label_34e860;
        case 0x34e864u: goto label_34e864;
        case 0x34e868u: goto label_34e868;
        case 0x34e86cu: goto label_34e86c;
        case 0x34e870u: goto label_34e870;
        case 0x34e874u: goto label_34e874;
        case 0x34e878u: goto label_34e878;
        case 0x34e87cu: goto label_34e87c;
        case 0x34e880u: goto label_34e880;
        case 0x34e884u: goto label_34e884;
        case 0x34e888u: goto label_34e888;
        case 0x34e88cu: goto label_34e88c;
        case 0x34e890u: goto label_34e890;
        case 0x34e894u: goto label_34e894;
        case 0x34e898u: goto label_34e898;
        case 0x34e89cu: goto label_34e89c;
        case 0x34e8a0u: goto label_34e8a0;
        case 0x34e8a4u: goto label_34e8a4;
        case 0x34e8a8u: goto label_34e8a8;
        case 0x34e8acu: goto label_34e8ac;
        case 0x34e8b0u: goto label_34e8b0;
        case 0x34e8b4u: goto label_34e8b4;
        case 0x34e8b8u: goto label_34e8b8;
        case 0x34e8bcu: goto label_34e8bc;
        case 0x34e8c0u: goto label_34e8c0;
        case 0x34e8c4u: goto label_34e8c4;
        case 0x34e8c8u: goto label_34e8c8;
        case 0x34e8ccu: goto label_34e8cc;
        case 0x34e8d0u: goto label_34e8d0;
        case 0x34e8d4u: goto label_34e8d4;
        case 0x34e8d8u: goto label_34e8d8;
        case 0x34e8dcu: goto label_34e8dc;
        case 0x34e8e0u: goto label_34e8e0;
        case 0x34e8e4u: goto label_34e8e4;
        case 0x34e8e8u: goto label_34e8e8;
        case 0x34e8ecu: goto label_34e8ec;
        case 0x34e8f0u: goto label_34e8f0;
        case 0x34e8f4u: goto label_34e8f4;
        case 0x34e8f8u: goto label_34e8f8;
        case 0x34e8fcu: goto label_34e8fc;
        case 0x34e900u: goto label_34e900;
        case 0x34e904u: goto label_34e904;
        case 0x34e908u: goto label_34e908;
        case 0x34e90cu: goto label_34e90c;
        case 0x34e910u: goto label_34e910;
        case 0x34e914u: goto label_34e914;
        case 0x34e918u: goto label_34e918;
        case 0x34e91cu: goto label_34e91c;
        case 0x34e920u: goto label_34e920;
        case 0x34e924u: goto label_34e924;
        case 0x34e928u: goto label_34e928;
        case 0x34e92cu: goto label_34e92c;
        case 0x34e930u: goto label_34e930;
        case 0x34e934u: goto label_34e934;
        case 0x34e938u: goto label_34e938;
        case 0x34e93cu: goto label_34e93c;
        case 0x34e940u: goto label_34e940;
        case 0x34e944u: goto label_34e944;
        default: break;
    }

    ctx->pc = 0x34e7c8u;

label_34e7c8:
    // 0x34e7c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34e7cc:
    // 0x34e7cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34e7d0:
    // 0x34e7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e7d4:
    // 0x34e7d4: 0xc0dbe5a  jal         func_36F968
label_34e7d8:
    if (ctx->pc == 0x34E7D8u) {
        ctx->pc = 0x34E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7D4u;
        // 0x34e7d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E7DCu;
        goto label_34e7dc;
    }
    ctx->pc = 0x34E7D4u;
    SET_GPR_U32(ctx, 31, 0x34E7DCu);
    ctx->pc = 0x34E7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E7D4u;
    // 0x34e7d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F968u, 0x34E7D4u, 0x34E7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E7DCu;
label_34e7dc:
    // 0x34e7dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34e7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34e7e0:
    // 0x34e7e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34e7e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e7e4:
    // 0x34e7e4: 0x24638c50  addiu       $v1, $v1, -0x73B0
    ctx->pc = 0x34e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937680));
label_34e7e8:
    // 0x34e7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e7ec:
    // 0x34e7ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x34e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_34e7f0:
    // 0x34e7f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e7f4:
    // 0x34e7f4: 0x3e00008  jr          $ra
label_34e7f8:
    if (ctx->pc == 0x34E7F8u) {
        ctx->pc = 0x34E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7F4u;
        // 0x34e7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E7FCu;
        goto label_34e7fc;
    }
    ctx->pc = 0x34E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7F4u;
        // 0x34e7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E7FCu;
label_34e7fc:
    // 0x34e7fc: 0x0  nop
    ctx->pc = 0x34e7fcu;
    // NOP
label_34e800:
    // 0x34e800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34e804:
    // 0x34e804: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34e804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34e808:
    // 0x34e808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34e80c:
    // 0x34e80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e810:
    // 0x34e810: 0xc117a02  jal         func_45E808
label_34e814:
    if (ctx->pc == 0x34E814u) {
        ctx->pc = 0x34E818u;
        goto label_34e818;
    }
    ctx->pc = 0x34E810u;
    SET_GPR_U32(ctx, 31, 0x34E818u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E810u, 0x34E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E818u;
label_34e818:
    // 0x34e818: 0xc117170  jal         func_45C5C0
label_34e81c:
    if (ctx->pc == 0x34E81Cu) {
        ctx->pc = 0x34E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E818u;
        // 0x34e81c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E820u;
        goto label_34e820;
    }
    ctx->pc = 0x34E818u;
    SET_GPR_U32(ctx, 31, 0x34E820u);
    ctx->pc = 0x34E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E818u;
    // 0x34e81c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E818u, 0x34E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E820u;
label_34e820:
    // 0x34e820: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e824:
    // 0x34e824: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e828:
    // 0x34e828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e82c:
    // 0x34e82c: 0xc115ce6  jal         func_457398
label_34e830:
    if (ctx->pc == 0x34E830u) {
        ctx->pc = 0x34E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E82Cu;
        // 0x34e830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E834u;
        goto label_34e834;
    }
    ctx->pc = 0x34E82Cu;
    SET_GPR_U32(ctx, 31, 0x34E834u);
    ctx->pc = 0x34E830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E82Cu;
    // 0x34e830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E82Cu, 0x34E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E834u;
label_34e834:
    // 0x34e834: 0xc115ad6  jal         func_456B58
label_34e838:
    if (ctx->pc == 0x34E838u) {
        ctx->pc = 0x34E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E834u;
        // 0x34e838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E83Cu;
        goto label_34e83c;
    }
    ctx->pc = 0x34E834u;
    SET_GPR_U32(ctx, 31, 0x34E83Cu);
    ctx->pc = 0x34E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E834u;
    // 0x34e838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E834u, 0x34E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E83Cu;
label_34e83c:
    // 0x34e83c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e840:
    // 0x34e840: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e844:
    // 0x34e844: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e848:
    // 0x34e848: 0xa0f809  jalr        $a1
label_34e84c:
    if (ctx->pc == 0x34E84Cu) {
        ctx->pc = 0x34E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E848u;
        // 0x34e84c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E850u;
        goto label_34e850;
    }
    ctx->pc = 0x34E848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E850u);
        ctx->pc = 0x34E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E848u;
        // 0x34e84c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E848u, 0x34E850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E850u;
label_34e850:
    // 0x34e850: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e854:
    // 0x34e854: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e858:
    // 0x34e858: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e85c:
    // 0x34e85c: 0xa0f809  jalr        $a1
label_34e860:
    if (ctx->pc == 0x34E860u) {
        ctx->pc = 0x34E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E85Cu;
        // 0x34e860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E864u;
        goto label_34e864;
    }
    ctx->pc = 0x34E85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E864u);
        ctx->pc = 0x34E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E85Cu;
        // 0x34e860: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E85Cu, 0x34E864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E864u;
label_34e864:
    // 0x34e864: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e868:
    // 0x34e868: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34e868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34e86c:
    // 0x34e86c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34e86cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34e870:
    // 0x34e870: 0xa0f809  jalr        $a1
label_34e874:
    if (ctx->pc == 0x34E874u) {
        ctx->pc = 0x34E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E870u;
        // 0x34e874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E878u;
        goto label_34e878;
    }
    ctx->pc = 0x34E870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E878u);
        ctx->pc = 0x34E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E870u;
        // 0x34e874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E870u, 0x34E878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E878u;
label_34e878:
    // 0x34e878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e87c:
    // 0x34e87c: 0xc0d3b66  jal         func_34ED98
label_34e880:
    if (ctx->pc == 0x34E880u) {
        ctx->pc = 0x34E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E87Cu;
        // 0x34e880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E884u;
        goto label_34e884;
    }
    ctx->pc = 0x34E87Cu;
    SET_GPR_U32(ctx, 31, 0x34E884u);
    ctx->pc = 0x34E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E87Cu;
    // 0x34e880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34ED98u, 0x34E87Cu, 0x34E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E884u;
label_34e884:
    // 0x34e884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34e884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34e888:
    // 0x34e888: 0xc117a4c  jal         func_45E930
label_34e88c:
    if (ctx->pc == 0x34E88Cu) {
        ctx->pc = 0x34E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E888u;
        // 0x34e88c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E890u;
        goto label_34e890;
    }
    ctx->pc = 0x34E888u;
    SET_GPR_U32(ctx, 31, 0x34E890u);
    ctx->pc = 0x34E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E888u;
    // 0x34e88c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E888u, 0x34E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E890u;
label_34e890:
    // 0x34e890: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34e890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e894:
    // 0x34e894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34e894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e898:
    // 0x34e898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e89c:
    // 0x34e89c: 0x3e00008  jr          $ra
label_34e8a0:
    if (ctx->pc == 0x34E8A0u) {
        ctx->pc = 0x34E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E89Cu;
        // 0x34e8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E8A4u;
        goto label_34e8a4;
    }
    ctx->pc = 0x34E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E89Cu;
        // 0x34e8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E8A4u;
label_34e8a4:
    // 0x34e8a4: 0x0  nop
    ctx->pc = 0x34e8a4u;
    // NOP
label_34e8a8:
    // 0x34e8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34e8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34e8ac:
    // 0x34e8ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34e8b0:
    // 0x34e8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e8b4:
    // 0x34e8b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34e8b8:
    // 0x34e8b8: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x34e8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34e8bc:
    // 0x34e8bc: 0xc0d37f0  jal         func_34DFC0
label_34e8c0:
    if (ctx->pc == 0x34E8C0u) {
        ctx->pc = 0x34E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8BCu;
        // 0x34e8c0: 0x8ca4001c  lw          $a0, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E8C4u;
        goto label_34e8c4;
    }
    ctx->pc = 0x34E8BCu;
    SET_GPR_U32(ctx, 31, 0x34E8C4u);
    ctx->pc = 0x34E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E8BCu;
    // 0x34e8c0: 0x8ca4001c  lw          $a0, 0x1C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DFC0u, 0x34E8BCu, 0x34E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E8C4u;
label_34e8c4:
    // 0x34e8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e8c8:
    // 0x34e8c8: 0x3e00008  jr          $ra
label_34e8cc:
    if (ctx->pc == 0x34E8CCu) {
        ctx->pc = 0x34E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8C8u;
        // 0x34e8cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E8D0u;
        goto label_34e8d0;
    }
    ctx->pc = 0x34E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8C8u;
        // 0x34e8cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E8D0u;
label_34e8d0:
    // 0x34e8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34e8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34e8d4:
    // 0x34e8d4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34e8d8:
    // 0x34e8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e8dc:
    // 0x34e8dc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34e8e0:
    // 0x34e8e0: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34e8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34e8e4:
    // 0x34e8e4: 0xc0d37f2  jal         func_34DFC8
label_34e8e8:
    if (ctx->pc == 0x34E8E8u) {
        ctx->pc = 0x34E8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8E4u;
        // 0x34e8e8: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E8ECu;
        goto label_34e8ec;
    }
    ctx->pc = 0x34E8E4u;
    SET_GPR_U32(ctx, 31, 0x34E8ECu);
    ctx->pc = 0x34E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E8E4u;
    // 0x34e8e8: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DFC8u, 0x34E8E4u, 0x34E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E8ECu;
label_34e8ec:
    // 0x34e8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e8f0:
    // 0x34e8f0: 0x3e00008  jr          $ra
label_34e8f4:
    if (ctx->pc == 0x34E8F4u) {
        ctx->pc = 0x34E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8F0u;
        // 0x34e8f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E8F8u;
        goto label_34e8f8;
    }
    ctx->pc = 0x34E8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E8F0u;
        // 0x34e8f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E8F8u;
label_34e8f8:
    // 0x34e8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34e8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34e8fc:
    // 0x34e8fc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34e900:
    // 0x34e900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e904:
    // 0x34e904: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34e908:
    // 0x34e908: 0x8c670038  lw          $a3, 0x38($v1)
    ctx->pc = 0x34e908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34e90c:
    // 0x34e90c: 0xc0d388e  jal         func_34E238
label_34e910:
    if (ctx->pc == 0x34E910u) {
        ctx->pc = 0x34E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E90Cu;
        // 0x34e910: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E914u;
        goto label_34e914;
    }
    ctx->pc = 0x34E90Cu;
    SET_GPR_U32(ctx, 31, 0x34E914u);
    ctx->pc = 0x34E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E90Cu;
    // 0x34e910: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E238u, 0x34E90Cu, 0x34E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E914u;
label_34e914:
    // 0x34e914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e918:
    // 0x34e918: 0x3e00008  jr          $ra
label_34e91c:
    if (ctx->pc == 0x34E91Cu) {
        ctx->pc = 0x34E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E918u;
        // 0x34e91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E920u;
        goto label_34e920;
    }
    ctx->pc = 0x34E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E918u;
        // 0x34e91c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E920u;
label_34e920:
    // 0x34e920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34e920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34e924:
    // 0x34e924: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34e924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34e928:
    // 0x34e928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e92c:
    // 0x34e92c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34e930:
    // 0x34e930: 0x8c670038  lw          $a3, 0x38($v1)
    ctx->pc = 0x34e930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34e934:
    // 0x34e934: 0xc0d34a8  jal         func_34D2A0
label_34e938:
    if (ctx->pc == 0x34E938u) {
        ctx->pc = 0x34E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E934u;
        // 0x34e938: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E93Cu;
        goto label_34e93c;
    }
    ctx->pc = 0x34E934u;
    SET_GPR_U32(ctx, 31, 0x34E93Cu);
    ctx->pc = 0x34E938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E934u;
    // 0x34e938: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D2A0u, 0x34E934u, 0x34E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E93Cu;
label_34e93c:
    // 0x34e93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e940:
    // 0x34e940: 0x3e00008  jr          $ra
label_34e944:
    if (ctx->pc == 0x34E944u) {
        ctx->pc = 0x34E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E940u;
        // 0x34e944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E948u;
        goto label_fallthrough_0x34e940;
    }
    ctx->pc = 0x34E940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E940u;
        // 0x34e944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34e940:
    ctx->pc = 0x34E948u;
}
