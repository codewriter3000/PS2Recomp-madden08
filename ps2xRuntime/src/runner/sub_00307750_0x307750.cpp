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

// Function: sub_00307750
// Address: 0x307750 - 0x3078a8
void sub_00307750_0x307750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307750_0x307750");
#endif

    switch (ctx->pc) {
        case 0x307750u: goto label_307750;
        case 0x307754u: goto label_307754;
        case 0x307758u: goto label_307758;
        case 0x30775cu: goto label_30775c;
        case 0x307760u: goto label_307760;
        case 0x307764u: goto label_307764;
        case 0x307768u: goto label_307768;
        case 0x30776cu: goto label_30776c;
        case 0x307770u: goto label_307770;
        case 0x307774u: goto label_307774;
        case 0x307778u: goto label_307778;
        case 0x30777cu: goto label_30777c;
        case 0x307780u: goto label_307780;
        case 0x307784u: goto label_307784;
        case 0x307788u: goto label_307788;
        case 0x30778cu: goto label_30778c;
        case 0x307790u: goto label_307790;
        case 0x307794u: goto label_307794;
        case 0x307798u: goto label_307798;
        case 0x30779cu: goto label_30779c;
        case 0x3077a0u: goto label_3077a0;
        case 0x3077a4u: goto label_3077a4;
        case 0x3077a8u: goto label_3077a8;
        case 0x3077acu: goto label_3077ac;
        case 0x3077b0u: goto label_3077b0;
        case 0x3077b4u: goto label_3077b4;
        case 0x3077b8u: goto label_3077b8;
        case 0x3077bcu: goto label_3077bc;
        case 0x3077c0u: goto label_3077c0;
        case 0x3077c4u: goto label_3077c4;
        case 0x3077c8u: goto label_3077c8;
        case 0x3077ccu: goto label_3077cc;
        case 0x3077d0u: goto label_3077d0;
        case 0x3077d4u: goto label_3077d4;
        case 0x3077d8u: goto label_3077d8;
        case 0x3077dcu: goto label_3077dc;
        case 0x3077e0u: goto label_3077e0;
        case 0x3077e4u: goto label_3077e4;
        case 0x3077e8u: goto label_3077e8;
        case 0x3077ecu: goto label_3077ec;
        case 0x3077f0u: goto label_3077f0;
        case 0x3077f4u: goto label_3077f4;
        case 0x3077f8u: goto label_3077f8;
        case 0x3077fcu: goto label_3077fc;
        case 0x307800u: goto label_307800;
        case 0x307804u: goto label_307804;
        case 0x307808u: goto label_307808;
        case 0x30780cu: goto label_30780c;
        case 0x307810u: goto label_307810;
        case 0x307814u: goto label_307814;
        case 0x307818u: goto label_307818;
        case 0x30781cu: goto label_30781c;
        case 0x307820u: goto label_307820;
        case 0x307824u: goto label_307824;
        case 0x307828u: goto label_307828;
        case 0x30782cu: goto label_30782c;
        case 0x307830u: goto label_307830;
        case 0x307834u: goto label_307834;
        case 0x307838u: goto label_307838;
        case 0x30783cu: goto label_30783c;
        case 0x307840u: goto label_307840;
        case 0x307844u: goto label_307844;
        case 0x307848u: goto label_307848;
        case 0x30784cu: goto label_30784c;
        case 0x307850u: goto label_307850;
        case 0x307854u: goto label_307854;
        case 0x307858u: goto label_307858;
        case 0x30785cu: goto label_30785c;
        case 0x307860u: goto label_307860;
        case 0x307864u: goto label_307864;
        case 0x307868u: goto label_307868;
        case 0x30786cu: goto label_30786c;
        case 0x307870u: goto label_307870;
        case 0x307874u: goto label_307874;
        case 0x307878u: goto label_307878;
        case 0x30787cu: goto label_30787c;
        case 0x307880u: goto label_307880;
        case 0x307884u: goto label_307884;
        case 0x307888u: goto label_307888;
        case 0x30788cu: goto label_30788c;
        case 0x307890u: goto label_307890;
        case 0x307894u: goto label_307894;
        case 0x307898u: goto label_307898;
        case 0x30789cu: goto label_30789c;
        case 0x3078a0u: goto label_3078a0;
        case 0x3078a4u: goto label_3078a4;
        default: break;
    }

    ctx->pc = 0x307750u;

label_307750:
    // 0x307750: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x307750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_307754:
    // 0x307754: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x307754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_307758:
    // 0x307758: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x307758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_30775c:
    // 0x30775c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x30775cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_307760:
    // 0x307760: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x307760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_307764:
    // 0x307764: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x307764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_307768:
    // 0x307768: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x307768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30776c:
    // 0x30776c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x30776cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_307770:
    // 0x307770: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x307770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_307774:
    // 0x307774: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x307774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_307778:
    // 0x307778: 0xc0c1d14  jal         func_307450
label_30777c:
    if (ctx->pc == 0x30777Cu) {
        ctx->pc = 0x30777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307778u;
        // 0x30777c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307780u;
        goto label_307780;
    }
    ctx->pc = 0x307778u;
    SET_GPR_U32(ctx, 31, 0x307780u);
    ctx->pc = 0x30777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307778u;
    // 0x30777c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307450u, 0x307778u, 0x307780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307780u;
label_307780:
    // 0x307780: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x307780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307784:
    // 0x307784: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_307788:
    if (ctx->pc == 0x307788u) {
        ctx->pc = 0x307788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307784u;
        // 0x307788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30778Cu;
        goto label_30778c;
    }
    ctx->pc = 0x307784u;
    {
        const bool branch_taken_0x307784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307784u;
        // 0x307788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307784) {
            ctx->pc = 0x3077C0u;
            goto label_3077c0;
        }
    }
    ctx->pc = 0x30778Cu;
label_30778c:
    // 0x30778c: 0xc0c26ea  jal         func_309BA8
label_307790:
    if (ctx->pc == 0x307790u) {
        ctx->pc = 0x307790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30778Cu;
        // 0x307790: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307794u;
        goto label_307794;
    }
    ctx->pc = 0x30778Cu;
    SET_GPR_U32(ctx, 31, 0x307794u);
    ctx->pc = 0x307790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30778Cu;
    // 0x307790: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x30778Cu, 0x307794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307794u;
label_307794:
    // 0x307794: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x307794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307798:
    // 0x307798: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
label_30779c:
    if (ctx->pc == 0x30779Cu) {
        ctx->pc = 0x30779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307798u;
        // 0x30779c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077A0u;
        goto label_3077a0;
    }
    ctx->pc = 0x307798u;
    {
        const bool branch_taken_0x307798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307798u;
        // 0x30779c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307798) {
            ctx->pc = 0x307884u;
            goto label_307884;
        }
    }
    ctx->pc = 0x3077A0u;
label_3077a0:
    // 0x3077a0: 0xc0c26ee  jal         func_309BB8
label_3077a4:
    if (ctx->pc == 0x3077A4u) {
        ctx->pc = 0x3077A8u;
        goto label_3077a8;
    }
    ctx->pc = 0x3077A0u;
    SET_GPR_U32(ctx, 31, 0x3077A8u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x3077A0u, 0x3077A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3077A8u;
label_3077a8:
    // 0x3077a8: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
label_3077ac:
    if (ctx->pc == 0x3077ACu) {
        ctx->pc = 0x3077ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077A8u;
        // 0x3077ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077B0u;
        goto label_3077b0;
    }
    ctx->pc = 0x3077A8u;
    {
        const bool branch_taken_0x3077a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3077ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077A8u;
        // 0x3077ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077a8) {
            ctx->pc = 0x307884u;
            goto label_307884;
        }
    }
    ctx->pc = 0x3077B0u;
label_3077b0:
    // 0x3077b0: 0xc0c26f2  jal         func_309BC8
label_3077b4:
    if (ctx->pc == 0x3077B4u) {
        ctx->pc = 0x3077B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077B0u;
        // 0x3077b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077B8u;
        goto label_3077b8;
    }
    ctx->pc = 0x3077B0u;
    SET_GPR_U32(ctx, 31, 0x3077B8u);
    ctx->pc = 0x3077B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3077B0u;
    // 0x3077b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x3077B0u, 0x3077B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3077B8u;
label_3077b8:
    // 0x3077b8: 0x10000032  b           . + 4 + (0x32 << 2)
label_3077bc:
    if (ctx->pc == 0x3077BCu) {
        ctx->pc = 0x3077BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077B8u;
        // 0x3077bc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077C0u;
        goto label_3077c0;
    }
    ctx->pc = 0x3077B8u;
    {
        const bool branch_taken_0x3077b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3077BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077B8u;
        // 0x3077bc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077b8) {
            ctx->pc = 0x307884u;
            goto label_307884;
        }
    }
    ctx->pc = 0x3077C0u;
label_3077c0:
    // 0x3077c0: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x3077c0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_3077c4:
    // 0x3077c4: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x3077c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_3077c8:
    // 0x3077c8: 0x40f809  jalr        $v0
label_3077cc:
    if (ctx->pc == 0x3077CCu) {
        ctx->pc = 0x3077CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077C8u;
        // 0x3077cc: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077D0u;
        goto label_3077d0;
    }
    ctx->pc = 0x3077C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3077D0u);
        ctx->pc = 0x3077CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077C8u;
        // 0x3077cc: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3077C8u, 0x3077D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3077D0u;
label_3077d0:
    // 0x3077d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3077d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3077d4:
    // 0x3077d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3077d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3077d8:
    // 0x3077d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3077d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3077dc:
    // 0x3077dc: 0xc0c9d3a  jal         func_3274E8
label_3077e0:
    if (ctx->pc == 0x3077E0u) {
        ctx->pc = 0x3077E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077DCu;
        // 0x3077e0: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077E4u;
        goto label_3077e4;
    }
    ctx->pc = 0x3077DCu;
    SET_GPR_U32(ctx, 31, 0x3077E4u);
    ctx->pc = 0x3077E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3077DCu;
    // 0x3077e0: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274E8u, 0x3077DCu, 0x3077E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3077E4u;
label_3077e4:
    // 0x3077e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3077e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3077e8:
    // 0x3077e8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3077e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3077ec:
    // 0x3077ec: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3077ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3077f0:
    // 0x3077f0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3077f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3077f4:
    // 0x3077f4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3077f8:
    if (ctx->pc == 0x3077F8u) {
        ctx->pc = 0x3077F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077F4u;
        // 0x3077f8: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3077FCu;
        goto label_3077fc;
    }
    ctx->pc = 0x3077F4u;
    {
        const bool branch_taken_0x3077f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3077F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077F4u;
        // 0x3077f8: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077f4) {
            ctx->pc = 0x307804u;
            goto label_307804;
        }
    }
    ctx->pc = 0x3077FCu;
label_3077fc:
    // 0x3077fc: 0xc0c26ea  jal         func_309BA8
label_307800:
    if (ctx->pc == 0x307800u) {
        ctx->pc = 0x307800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077FCu;
        // 0x307800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307804u;
        goto label_307804;
    }
    ctx->pc = 0x3077FCu;
    SET_GPR_U32(ctx, 31, 0x307804u);
    ctx->pc = 0x307800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3077FCu;
    // 0x307800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3077FCu, 0x307804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307804u;
label_307804:
    // 0x307804: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x307804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_307808:
    // 0x307808: 0x40f809  jalr        $v0
label_30780c:
    if (ctx->pc == 0x30780Cu) {
        ctx->pc = 0x30780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307808u;
        // 0x30780c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307810u;
        goto label_307810;
    }
    ctx->pc = 0x307808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x307810u);
        ctx->pc = 0x30780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307808u;
        // 0x30780c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307808u, 0x307810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307810u;
label_307810:
    // 0x307810: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x307810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_307814:
    // 0x307814: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x307814u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_307818:
    // 0x307818: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x307818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_30781c:
    // 0x30781c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x30781cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_307820:
    // 0x307820: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x307820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_307824:
    // 0x307824: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_307828:
    // 0x307828: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_30782c:
    if (ctx->pc == 0x30782Cu) {
        ctx->pc = 0x30782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307828u;
        // 0x30782c: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307830u;
        goto label_307830;
    }
    ctx->pc = 0x307828u;
    {
        const bool branch_taken_0x307828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307828u;
        // 0x30782c: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307828) {
            ctx->pc = 0x307838u;
            goto label_307838;
        }
    }
    ctx->pc = 0x307830u;
label_307830:
    // 0x307830: 0xc0c26ea  jal         func_309BA8
label_307834:
    if (ctx->pc == 0x307834u) {
        ctx->pc = 0x307838u;
        goto label_307838;
    }
    ctx->pc = 0x307830u;
    SET_GPR_U32(ctx, 31, 0x307838u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307830u, 0x307838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307838u;
label_307838:
    // 0x307838: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x307838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30783c:
    // 0x30783c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_307840:
    if (ctx->pc == 0x307840u) {
        ctx->pc = 0x307840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30783Cu;
        // 0x307840: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307844u;
        goto label_307844;
    }
    ctx->pc = 0x30783Cu;
    {
        const bool branch_taken_0x30783c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30783c) {
            ctx->pc = 0x307840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30783Cu;
            // 0x307840: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307860u;
            goto label_307860;
        }
    }
    ctx->pc = 0x307844u;
label_307844:
    // 0x307844: 0xc0c26ee  jal         func_309BB8
label_307848:
    if (ctx->pc == 0x307848u) {
        ctx->pc = 0x30784Cu;
        goto label_30784c;
    }
    ctx->pc = 0x307844u;
    SET_GPR_U32(ctx, 31, 0x30784Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307844u, 0x30784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30784Cu;
label_30784c:
    // 0x30784c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307850:
    if (ctx->pc == 0x307850u) {
        ctx->pc = 0x307850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30784Cu;
        // 0x307850: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307854u;
        goto label_307854;
    }
    ctx->pc = 0x30784Cu;
    {
        const bool branch_taken_0x30784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30784Cu;
        // 0x307850: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30784c) {
            ctx->pc = 0x307860u;
            goto label_307860;
        }
    }
    ctx->pc = 0x307854u;
label_307854:
    // 0x307854: 0xc0c26f2  jal         func_309BC8
label_307858:
    if (ctx->pc == 0x307858u) {
        ctx->pc = 0x307858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307854u;
        // 0x307858: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30785Cu;
        goto label_30785c;
    }
    ctx->pc = 0x307854u;
    SET_GPR_U32(ctx, 31, 0x30785Cu);
    ctx->pc = 0x307858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307854u;
    // 0x307858: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307854u, 0x30785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30785Cu;
label_30785c:
    // 0x30785c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30785cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_307860:
    // 0x307860: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_307864:
    if (ctx->pc == 0x307864u) {
        ctx->pc = 0x307864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307860u;
        // 0x307864: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307868u;
        goto label_307868;
    }
    ctx->pc = 0x307860u;
    {
        const bool branch_taken_0x307860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307860u;
        // 0x307864: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307860) {
            ctx->pc = 0x307884u;
            goto label_307884;
        }
    }
    ctx->pc = 0x307868u;
label_307868:
    // 0x307868: 0xc0c26ee  jal         func_309BB8
label_30786c:
    if (ctx->pc == 0x30786Cu) {
        ctx->pc = 0x307870u;
        goto label_307870;
    }
    ctx->pc = 0x307868u;
    SET_GPR_U32(ctx, 31, 0x307870u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307868u, 0x307870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307870u;
label_307870:
    // 0x307870: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307874:
    if (ctx->pc == 0x307874u) {
        ctx->pc = 0x307874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307870u;
        // 0x307874: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307878u;
        goto label_307878;
    }
    ctx->pc = 0x307870u;
    {
        const bool branch_taken_0x307870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307870u;
        // 0x307874: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307870) {
            ctx->pc = 0x307884u;
            goto label_307884;
        }
    }
    ctx->pc = 0x307878u;
label_307878:
    // 0x307878: 0xc0c26f2  jal         func_309BC8
label_30787c:
    if (ctx->pc == 0x30787Cu) {
        ctx->pc = 0x30787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307878u;
        // 0x30787c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307880u;
        goto label_307880;
    }
    ctx->pc = 0x307878u;
    SET_GPR_U32(ctx, 31, 0x307880u);
    ctx->pc = 0x30787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307878u;
    // 0x30787c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307878u, 0x307880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307880u;
label_307880:
    // 0x307880: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x307880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_307884:
    // 0x307884: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x307884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_307888:
    // 0x307888: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x307888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30788c:
    // 0x30788c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x30788cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_307890:
    // 0x307890: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x307890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_307894:
    // 0x307894: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x307894u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_307898:
    // 0x307898: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x307898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_30789c:
    // 0x30789c: 0x3e00008  jr          $ra
label_3078a0:
    if (ctx->pc == 0x3078A0u) {
        ctx->pc = 0x3078A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30789Cu;
        // 0x3078a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3078A4u;
        goto label_3078a4;
    }
    ctx->pc = 0x30789Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3078A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30789Cu;
        // 0x3078a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30789Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3078A4u;
label_3078a4:
    // 0x3078a4: 0x0  nop
    ctx->pc = 0x3078a4u;
    // NOP
}
