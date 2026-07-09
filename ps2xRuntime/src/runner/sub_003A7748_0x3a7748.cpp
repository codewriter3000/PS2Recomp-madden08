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

// Function: sub_003A7748
// Address: 0x3a7748 - 0x3a7848
void sub_003A7748_0x3a7748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A7748_0x3a7748");
#endif

    switch (ctx->pc) {
        case 0x3a7748u: goto label_3a7748;
        case 0x3a774cu: goto label_3a774c;
        case 0x3a7750u: goto label_3a7750;
        case 0x3a7754u: goto label_3a7754;
        case 0x3a7758u: goto label_3a7758;
        case 0x3a775cu: goto label_3a775c;
        case 0x3a7760u: goto label_3a7760;
        case 0x3a7764u: goto label_3a7764;
        case 0x3a7768u: goto label_3a7768;
        case 0x3a776cu: goto label_3a776c;
        case 0x3a7770u: goto label_3a7770;
        case 0x3a7774u: goto label_3a7774;
        case 0x3a7778u: goto label_3a7778;
        case 0x3a777cu: goto label_3a777c;
        case 0x3a7780u: goto label_3a7780;
        case 0x3a7784u: goto label_3a7784;
        case 0x3a7788u: goto label_3a7788;
        case 0x3a778cu: goto label_3a778c;
        case 0x3a7790u: goto label_3a7790;
        case 0x3a7794u: goto label_3a7794;
        case 0x3a7798u: goto label_3a7798;
        case 0x3a779cu: goto label_3a779c;
        case 0x3a77a0u: goto label_3a77a0;
        case 0x3a77a4u: goto label_3a77a4;
        case 0x3a77a8u: goto label_3a77a8;
        case 0x3a77acu: goto label_3a77ac;
        case 0x3a77b0u: goto label_3a77b0;
        case 0x3a77b4u: goto label_3a77b4;
        case 0x3a77b8u: goto label_3a77b8;
        case 0x3a77bcu: goto label_3a77bc;
        case 0x3a77c0u: goto label_3a77c0;
        case 0x3a77c4u: goto label_3a77c4;
        case 0x3a77c8u: goto label_3a77c8;
        case 0x3a77ccu: goto label_3a77cc;
        case 0x3a77d0u: goto label_3a77d0;
        case 0x3a77d4u: goto label_3a77d4;
        case 0x3a77d8u: goto label_3a77d8;
        case 0x3a77dcu: goto label_3a77dc;
        case 0x3a77e0u: goto label_3a77e0;
        case 0x3a77e4u: goto label_3a77e4;
        case 0x3a77e8u: goto label_3a77e8;
        case 0x3a77ecu: goto label_3a77ec;
        case 0x3a77f0u: goto label_3a77f0;
        case 0x3a77f4u: goto label_3a77f4;
        case 0x3a77f8u: goto label_3a77f8;
        case 0x3a77fcu: goto label_3a77fc;
        case 0x3a7800u: goto label_3a7800;
        case 0x3a7804u: goto label_3a7804;
        case 0x3a7808u: goto label_3a7808;
        case 0x3a780cu: goto label_3a780c;
        case 0x3a7810u: goto label_3a7810;
        case 0x3a7814u: goto label_3a7814;
        case 0x3a7818u: goto label_3a7818;
        case 0x3a781cu: goto label_3a781c;
        case 0x3a7820u: goto label_3a7820;
        case 0x3a7824u: goto label_3a7824;
        case 0x3a7828u: goto label_3a7828;
        case 0x3a782cu: goto label_3a782c;
        case 0x3a7830u: goto label_3a7830;
        case 0x3a7834u: goto label_3a7834;
        case 0x3a7838u: goto label_3a7838;
        case 0x3a783cu: goto label_3a783c;
        case 0x3a7840u: goto label_3a7840;
        case 0x3a7844u: goto label_3a7844;
        default: break;
    }

    ctx->pc = 0x3a7748u;

label_3a7748:
    // 0x3a7748: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a7748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3a774c:
    // 0x3a774c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a774cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3a7750:
    // 0x3a7750: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a7750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3a7754:
    // 0x3a7754: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3a7754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3a7758:
    // 0x3a7758: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a775c:
    // 0x3a775c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x3a775cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3a7760:
    // 0x3a7760: 0xc0e1ca4  jal         func_387290
label_3a7764:
    if (ctx->pc == 0x3A7764u) {
        ctx->pc = 0x3A7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7760u;
        // 0x3a7764: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7768u;
        goto label_3a7768;
    }
    ctx->pc = 0x3A7760u;
    SET_GPR_U32(ctx, 31, 0x3A7768u);
    ctx->pc = 0x3A7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7760u;
    // 0x3a7764: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x3A7760u, 0x3A7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7768u;
label_3a7768:
    // 0x3a7768: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a7768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_3a776c:
    // 0x3a776c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a776cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a7770:
    // 0x3a7770: 0xc0e9520  jal         func_3A5480
label_3a7774:
    if (ctx->pc == 0x3A7774u) {
        ctx->pc = 0x3A7774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7770u;
        // 0x3a7774: 0x248411c8  addiu       $a0, $a0, 0x11C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7778u;
        goto label_3a7778;
    }
    ctx->pc = 0x3A7770u;
    SET_GPR_U32(ctx, 31, 0x3A7778u);
    ctx->pc = 0x3A7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7770u;
    // 0x3a7774: 0x248411c8  addiu       $a0, $a0, 0x11C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7770u, 0x3A7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7778u;
label_3a7778:
    // 0x3a7778: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a7778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a777c:
    // 0x3a777c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a777cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a7780:
    // 0x3a7780: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3a7780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3a7784:
    // 0x3a7784: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x3a7784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3a7788:
    // 0x3a7788: 0x40f809  jalr        $v0
label_3a778c:
    if (ctx->pc == 0x3A778Cu) {
        ctx->pc = 0x3A778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7788u;
        // 0x3a778c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7790u;
        goto label_3a7790;
    }
    ctx->pc = 0x3A7788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7790u);
        ctx->pc = 0x3A778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7788u;
        // 0x3a778c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7788u, 0x3A7790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7790u;
label_3a7790:
    // 0x3a7790: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3a7794:
    if (ctx->pc == 0x3A7794u) {
        ctx->pc = 0x3A7798u;
        goto label_3a7798;
    }
    ctx->pc = 0x3A7790u;
    {
        const bool branch_taken_0x3a7790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a7790) {
            ctx->pc = 0x3A77B4u;
            goto label_3a77b4;
        }
    }
    ctx->pc = 0x3A7798u;
label_3a7798:
    // 0x3a7798: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a7798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a779c:
    // 0x3a779c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a779cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a77a0:
    // 0x3a77a0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a77a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a77a4:
    // 0x3a77a4: 0x40f809  jalr        $v0
label_3a77a8:
    if (ctx->pc == 0x3A77A8u) {
        ctx->pc = 0x3A77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77A4u;
        // 0x3a77a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A77ACu;
        goto label_3a77ac;
    }
    ctx->pc = 0x3A77A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A77ACu);
        ctx->pc = 0x3A77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77A4u;
        // 0x3a77a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A77A4u, 0x3A77ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A77ACu;
label_3a77ac:
    // 0x3a77ac: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_3a77b0:
    if (ctx->pc == 0x3A77B0u) {
        ctx->pc = 0x3A77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77ACu;
        // 0x3a77b0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A77B4u;
        goto label_3a77b4;
    }
    ctx->pc = 0x3A77ACu;
    {
        const bool branch_taken_0x3a77ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a77ac) {
            ctx->pc = 0x3A77B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A77ACu;
            // 0x3a77b0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7804u;
            goto label_3a7804;
        }
    }
    ctx->pc = 0x3A77B4u;
label_3a77b4:
    // 0x3a77b4: 0xc115ad6  jal         func_456B58
label_3a77b8:
    if (ctx->pc == 0x3A77B8u) {
        ctx->pc = 0x3A77BCu;
        goto label_3a77bc;
    }
    ctx->pc = 0x3A77B4u;
    SET_GPR_U32(ctx, 31, 0x3A77BCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A77B4u, 0x3A77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A77BCu;
label_3a77bc:
    // 0x3a77bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a77bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a77c0:
    // 0x3a77c0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3a77c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3a77c4:
    // 0x3a77c4: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x3a77c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3a77c8:
    // 0x3a77c8: 0xa0f809  jalr        $a1
label_3a77cc:
    if (ctx->pc == 0x3A77CCu) {
        ctx->pc = 0x3A77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77C8u;
        // 0x3a77cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A77D0u;
        goto label_3a77d0;
    }
    ctx->pc = 0x3A77C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A77D0u);
        ctx->pc = 0x3A77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77C8u;
        // 0x3a77cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A77C8u, 0x3A77D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A77D0u;
label_3a77d0:
    // 0x3a77d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3a77d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a77d4:
    // 0x3a77d4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3a77d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a77d8:
    // 0x3a77d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3a77d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3a77dc:
    // 0x3a77dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a77dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a77e0:
    // 0x3a77e0: 0x84e40030  lh          $a0, 0x30($a3)
    ctx->pc = 0x3a77e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 48)));
label_3a77e4:
    // 0x3a77e4: 0x8ce30034  lw          $v1, 0x34($a3)
    ctx->pc = 0x3a77e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
label_3a77e8:
    // 0x3a77e8: 0x60f809  jalr        $v1
label_3a77ec:
    if (ctx->pc == 0x3A77ECu) {
        ctx->pc = 0x3A77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77E8u;
        // 0x3a77ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A77F0u;
        goto label_3a77f0;
    }
    ctx->pc = 0x3A77E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A77F0u);
        ctx->pc = 0x3A77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77E8u;
        // 0x3a77ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A77E8u, 0x3A77F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A77F0u;
label_3a77f0:
    // 0x3a77f0: 0xc0e9520  jal         func_3A5480
label_3a77f4:
    if (ctx->pc == 0x3A77F4u) {
        ctx->pc = 0x3A77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77F0u;
        // 0x3a77f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A77F8u;
        goto label_3a77f8;
    }
    ctx->pc = 0x3A77F0u;
    SET_GPR_U32(ctx, 31, 0x3A77F8u);
    ctx->pc = 0x3A77F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A77F0u;
    // 0x3a77f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A77F0u, 0x3A77F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A77F8u;
label_3a77f8:
    // 0x3a77f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a77f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a77fc:
    // 0x3a77fc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3a7800:
    if (ctx->pc == 0x3A7800u) {
        ctx->pc = 0x3A7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77FCu;
        // 0x3a7800: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7804u;
        goto label_3a7804;
    }
    ctx->pc = 0x3A77FCu;
    {
        const bool branch_taken_0x3a77fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77FCu;
        // 0x3a7800: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a77fc) {
            ctx->pc = 0x3A7824u;
            goto label_3a7824;
        }
    }
    ctx->pc = 0x3A7804u;
label_3a7804:
    // 0x3a7804: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a7804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a7808:
    // 0x3a7808: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3a7808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a780c:
    // 0x3a780c: 0x40f809  jalr        $v0
label_3a7810:
    if (ctx->pc == 0x3A7810u) {
        ctx->pc = 0x3A7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A780Cu;
        // 0x3a7810: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7814u;
        goto label_3a7814;
    }
    ctx->pc = 0x3A780Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A7814u);
        ctx->pc = 0x3A7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A780Cu;
        // 0x3a7810: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A780Cu, 0x3A7814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7814u;
label_3a7814:
    // 0x3a7814: 0xc0e9520  jal         func_3A5480
label_3a7818:
    if (ctx->pc == 0x3A7818u) {
        ctx->pc = 0x3A7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7814u;
        // 0x3a7818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A781Cu;
        goto label_3a781c;
    }
    ctx->pc = 0x3A7814u;
    SET_GPR_U32(ctx, 31, 0x3A781Cu);
    ctx->pc = 0x3A7818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7814u;
    // 0x3a7818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A7814u, 0x3A781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A781Cu;
label_3a781c:
    // 0x3a781c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a781cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a7820:
    // 0x3a7820: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3a7820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3a7824:
    // 0x3a7824: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3a7824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a7828:
    // 0x3a7828: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3a7828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a782c:
    // 0x3a782c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a782cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a7830:
    // 0x3a7830: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x3a7830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_3a7834:
    // 0x3a7834: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a7834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a7838:
    // 0x3a7838: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3a7838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3a783c:
    // 0x3a783c: 0x3e00008  jr          $ra
label_3a7840:
    if (ctx->pc == 0x3A7840u) {
        ctx->pc = 0x3A7840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A783Cu;
        // 0x3a7840: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7844u;
        goto label_3a7844;
    }
    ctx->pc = 0x3A783Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A783Cu;
        // 0x3a7840: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A783Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7844u;
label_3a7844:
    // 0x3a7844: 0x0  nop
    ctx->pc = 0x3a7844u;
    // NOP
}
