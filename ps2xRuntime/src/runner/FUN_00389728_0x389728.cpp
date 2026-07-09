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

// Function: FUN_00389728
// Address: 0x389728 - 0x389870
void FUN_00389728_0x389728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389728_0x389728");
#endif

    switch (ctx->pc) {
        case 0x389728u: goto label_389728;
        case 0x38972cu: goto label_38972c;
        case 0x389730u: goto label_389730;
        case 0x389734u: goto label_389734;
        case 0x389738u: goto label_389738;
        case 0x38973cu: goto label_38973c;
        case 0x389740u: goto label_389740;
        case 0x389744u: goto label_389744;
        case 0x389748u: goto label_389748;
        case 0x38974cu: goto label_38974c;
        case 0x389750u: goto label_389750;
        case 0x389754u: goto label_389754;
        case 0x389758u: goto label_389758;
        case 0x38975cu: goto label_38975c;
        case 0x389760u: goto label_389760;
        case 0x389764u: goto label_389764;
        case 0x389768u: goto label_389768;
        case 0x38976cu: goto label_38976c;
        case 0x389770u: goto label_389770;
        case 0x389774u: goto label_389774;
        case 0x389778u: goto label_389778;
        case 0x38977cu: goto label_38977c;
        case 0x389780u: goto label_389780;
        case 0x389784u: goto label_389784;
        case 0x389788u: goto label_389788;
        case 0x38978cu: goto label_38978c;
        case 0x389790u: goto label_389790;
        case 0x389794u: goto label_389794;
        case 0x389798u: goto label_389798;
        case 0x38979cu: goto label_38979c;
        case 0x3897a0u: goto label_3897a0;
        case 0x3897a4u: goto label_3897a4;
        case 0x3897a8u: goto label_3897a8;
        case 0x3897acu: goto label_3897ac;
        case 0x3897b0u: goto label_3897b0;
        case 0x3897b4u: goto label_3897b4;
        case 0x3897b8u: goto label_3897b8;
        case 0x3897bcu: goto label_3897bc;
        case 0x3897c0u: goto label_3897c0;
        case 0x3897c4u: goto label_3897c4;
        case 0x3897c8u: goto label_3897c8;
        case 0x3897ccu: goto label_3897cc;
        case 0x3897d0u: goto label_3897d0;
        case 0x3897d4u: goto label_3897d4;
        case 0x3897d8u: goto label_3897d8;
        case 0x3897dcu: goto label_3897dc;
        case 0x3897e0u: goto label_3897e0;
        case 0x3897e4u: goto label_3897e4;
        case 0x3897e8u: goto label_3897e8;
        case 0x3897ecu: goto label_3897ec;
        case 0x3897f0u: goto label_3897f0;
        case 0x3897f4u: goto label_3897f4;
        case 0x3897f8u: goto label_3897f8;
        case 0x3897fcu: goto label_3897fc;
        case 0x389800u: goto label_389800;
        case 0x389804u: goto label_389804;
        case 0x389808u: goto label_389808;
        case 0x38980cu: goto label_38980c;
        case 0x389810u: goto label_389810;
        case 0x389814u: goto label_389814;
        case 0x389818u: goto label_389818;
        case 0x38981cu: goto label_38981c;
        case 0x389820u: goto label_389820;
        case 0x389824u: goto label_389824;
        case 0x389828u: goto label_389828;
        case 0x38982cu: goto label_38982c;
        case 0x389830u: goto label_389830;
        case 0x389834u: goto label_389834;
        case 0x389838u: goto label_389838;
        case 0x38983cu: goto label_38983c;
        case 0x389840u: goto label_389840;
        case 0x389844u: goto label_389844;
        case 0x389848u: goto label_389848;
        case 0x38984cu: goto label_38984c;
        case 0x389850u: goto label_389850;
        case 0x389854u: goto label_389854;
        case 0x389858u: goto label_389858;
        case 0x38985cu: goto label_38985c;
        case 0x389860u: goto label_389860;
        case 0x389864u: goto label_389864;
        case 0x389868u: goto label_389868;
        case 0x38986cu: goto label_38986c;
        default: break;
    }

    ctx->pc = 0x389728u;

label_389728:
    // 0x389728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38972c:
    // 0x38972c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38972cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_389730:
    // 0x389730: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389734:
    // 0x389734: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x389734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389738:
    // 0x389738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38973c:
    // 0x38973c: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x38973cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_389740:
    // 0x389740: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389744:
    // 0x389744: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x389744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_389748:
    // 0x389748: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x389748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_38974c:
    // 0x38974c: 0x40f809  jalr        $v0
label_389750:
    if (ctx->pc == 0x389750u) {
        ctx->pc = 0x389750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38974Cu;
        // 0x389750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389754u;
        goto label_389754;
    }
    ctx->pc = 0x38974Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389754u);
        ctx->pc = 0x389750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38974Cu;
        // 0x389750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38974Cu, 0x389754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389754u;
label_389754:
    // 0x389754: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_389758:
    if (ctx->pc == 0x389758u) {
        ctx->pc = 0x38975Cu;
        goto label_38975c;
    }
    ctx->pc = 0x389754u;
    {
        const bool branch_taken_0x389754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x389754) {
            ctx->pc = 0x3897D4u;
            goto label_3897d4;
        }
    }
    ctx->pc = 0x38975Cu;
label_38975c:
    // 0x38975c: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x38975cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_389760:
    // 0x389760: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389764:
    // 0x389764: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x389764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_389768:
    // 0x389768: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x389768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38976c:
    // 0x38976c: 0x40f809  jalr        $v0
label_389770:
    if (ctx->pc == 0x389770u) {
        ctx->pc = 0x389770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38976Cu;
        // 0x389770: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389774u;
        goto label_389774;
    }
    ctx->pc = 0x38976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389774u);
        ctx->pc = 0x389770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38976Cu;
        // 0x389770: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38976Cu, 0x389774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389774u;
label_389774:
    // 0x389774: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389778:
    // 0x389778: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x389778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_38977c:
    // 0x38977c: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x38977cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_389780:
    // 0x389780: 0xa0f809  jalr        $a1
label_389784:
    if (ctx->pc == 0x389784u) {
        ctx->pc = 0x389784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389780u;
        // 0x389784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389788u;
        goto label_389788;
    }
    ctx->pc = 0x389780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389788u);
        ctx->pc = 0x389784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389780u;
        // 0x389784: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389780u, 0x389788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389788u;
label_389788:
    // 0x389788: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x389788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38978c:
    // 0x38978c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_389790:
    if (ctx->pc == 0x389790u) {
        ctx->pc = 0x389790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38978Cu;
        // 0x389790: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389794u;
        goto label_389794;
    }
    ctx->pc = 0x38978Cu;
    {
        const bool branch_taken_0x38978c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x389790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38978Cu;
        // 0x389790: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38978c) {
            ctx->pc = 0x3897A8u;
            goto label_3897a8;
        }
    }
    ctx->pc = 0x389794u;
label_389794:
    // 0x389794: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389798:
    // 0x389798: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x389798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38979c:
    // 0x38979c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38979cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3897a0:
    // 0x3897a0: 0x60f809  jalr        $v1
label_3897a4:
    if (ctx->pc == 0x3897A4u) {
        ctx->pc = 0x3897A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897A0u;
        // 0x3897a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3897A8u;
        goto label_3897a8;
    }
    ctx->pc = 0x3897A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3897A8u);
        ctx->pc = 0x3897A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897A0u;
        // 0x3897a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3897A0u, 0x3897A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3897A8u;
label_3897a8:
    // 0x3897a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3897a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3897ac:
    // 0x3897ac: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x3897acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3897b0:
    // 0x3897b0: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3897b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3897b4:
    // 0x3897b4: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3897b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3897b8:
    // 0x3897b8: 0x40f809  jalr        $v0
label_3897bc:
    if (ctx->pc == 0x3897BCu) {
        ctx->pc = 0x3897BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897B8u;
        // 0x3897bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3897C0u;
        goto label_3897c0;
    }
    ctx->pc = 0x3897B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3897C0u);
        ctx->pc = 0x3897BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897B8u;
        // 0x3897bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3897B8u, 0x3897C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3897C0u;
label_3897c0:
    // 0x3897c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3897c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3897c4:
    // 0x3897c4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x3897c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3897c8:
    // 0x3897c8: 0xc115d5a  jal         func_457568
label_3897cc:
    if (ctx->pc == 0x3897CCu) {
        ctx->pc = 0x3897CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897C8u;
        // 0x3897cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3897D0u;
        goto label_3897d0;
    }
    ctx->pc = 0x3897C8u;
    SET_GPR_U32(ctx, 31, 0x3897D0u);
    ctx->pc = 0x3897CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3897C8u;
    // 0x3897cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3897C8u, 0x3897D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3897D0u;
label_3897d0:
    // 0x3897d0: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x3897d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_3897d4:
    // 0x3897d4: 0xc0e26b6  jal         func_389AD8
label_3897d8:
    if (ctx->pc == 0x3897D8u) {
        ctx->pc = 0x3897D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897D4u;
        // 0x3897d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3897DCu;
        goto label_3897dc;
    }
    ctx->pc = 0x3897D4u;
    SET_GPR_U32(ctx, 31, 0x3897DCu);
    ctx->pc = 0x3897D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3897D4u;
    // 0x3897d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x3897D4u, 0x3897DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3897DCu;
label_3897dc:
    // 0x3897dc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3897e0:
    if (ctx->pc == 0x3897E0u) {
        ctx->pc = 0x3897E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897DCu;
        // 0x3897e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3897E4u;
        goto label_3897e4;
    }
    ctx->pc = 0x3897DCu;
    {
        const bool branch_taken_0x3897dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3897E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897DCu;
        // 0x3897e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3897dc) {
            ctx->pc = 0x389860u;
            goto label_389860;
        }
    }
    ctx->pc = 0x3897E4u;
label_3897e4:
    // 0x3897e4: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x3897e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3897e8:
    // 0x3897e8: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3897ec:
    if (ctx->pc == 0x3897ECu) {
        ctx->pc = 0x3897ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897E8u;
        // 0x3897ec: 0x8e250074  lw          $a1, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3897F0u;
        goto label_3897f0;
    }
    ctx->pc = 0x3897E8u;
    {
        const bool branch_taken_0x3897e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3897e8) {
            ctx->pc = 0x3897ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3897E8u;
            // 0x3897ec: 0x8e250074  lw          $a1, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389808u;
            goto label_389808;
        }
    }
    ctx->pc = 0x3897F0u;
label_3897f0:
    // 0x3897f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3897f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3897f4:
    // 0x3897f4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3897f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3897f8:
    // 0x3897f8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3897f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3897fc:
    // 0x3897fc: 0x60f809  jalr        $v1
label_389800:
    if (ctx->pc == 0x389800u) {
        ctx->pc = 0x389800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897FCu;
        // 0x389800: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389804u;
        goto label_389804;
    }
    ctx->pc = 0x3897FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389804u);
        ctx->pc = 0x389800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3897FCu;
        // 0x389800: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3897FCu, 0x389804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389804u;
label_389804:
    // 0x389804: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x389804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_389808:
    // 0x389808: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38980c:
    // 0x38980c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x38980cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_389810:
    // 0x389810: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x389810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_389814:
    // 0x389814: 0x40f809  jalr        $v0
label_389818:
    if (ctx->pc == 0x389818u) {
        ctx->pc = 0x389818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389814u;
        // 0x389818: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38981Cu;
        goto label_38981c;
    }
    ctx->pc = 0x389814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38981Cu);
        ctx->pc = 0x389818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389814u;
        // 0x389818: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389814u, 0x38981Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38981Cu;
label_38981c:
    // 0x38981c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38981cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389820:
    // 0x389820: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x389820u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_389824:
    // 0x389824: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x389824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_389828:
    // 0x389828: 0xa0f809  jalr        $a1
label_38982c:
    if (ctx->pc == 0x38982Cu) {
        ctx->pc = 0x38982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389828u;
        // 0x38982c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389830u;
        goto label_389830;
    }
    ctx->pc = 0x389828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389830u);
        ctx->pc = 0x38982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389828u;
        // 0x38982c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389828u, 0x389830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389830u;
label_389830:
    // 0x389830: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389834:
    // 0x389834: 0x26250028  addiu       $a1, $s1, 0x28
    ctx->pc = 0x389834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_389838:
    // 0x389838: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x389838u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38983c:
    // 0x38983c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x38983cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_389840:
    // 0x389840: 0xc0f809  jalr        $a2
label_389844:
    if (ctx->pc == 0x389844u) {
        ctx->pc = 0x389844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389840u;
        // 0x389844: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389848u;
        goto label_389848;
    }
    ctx->pc = 0x389840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x389848u);
        ctx->pc = 0x389844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389840u;
        // 0x389844: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389840u, 0x389848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389848u;
label_389848:
    // 0x389848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x389848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38984c:
    // 0x38984c: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38984cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_389850:
    // 0x389850: 0xc115d5a  jal         func_457568
label_389854:
    if (ctx->pc == 0x389854u) {
        ctx->pc = 0x389854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389850u;
        // 0x389854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389858u;
        goto label_389858;
    }
    ctx->pc = 0x389850u;
    SET_GPR_U32(ctx, 31, 0x389858u);
    ctx->pc = 0x389854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389850u;
    // 0x389854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x389850u, 0x389858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389858u;
label_389858:
    // 0x389858: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x389858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_38985c:
    // 0x38985c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38985cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389860:
    // 0x389860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x389860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389864:
    // 0x389864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389868:
    // 0x389868: 0x3e00008  jr          $ra
label_38986c:
    if (ctx->pc == 0x38986Cu) {
        ctx->pc = 0x38986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389868u;
        // 0x38986c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389870u;
        goto label_fallthrough_0x389868;
    }
    ctx->pc = 0x389868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389868u;
        // 0x38986c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389868:
    ctx->pc = 0x389870u;
}
