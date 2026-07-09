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

// Function: FUN_00385728
// Address: 0x385728 - 0x385884
void FUN_00385728_0x385728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385728_0x385728");
#endif

    switch (ctx->pc) {
        case 0x385728u: goto label_385728;
        case 0x38572cu: goto label_38572c;
        case 0x385730u: goto label_385730;
        case 0x385734u: goto label_385734;
        case 0x385738u: goto label_385738;
        case 0x38573cu: goto label_38573c;
        case 0x385740u: goto label_385740;
        case 0x385744u: goto label_385744;
        case 0x385748u: goto label_385748;
        case 0x38574cu: goto label_38574c;
        case 0x385750u: goto label_385750;
        case 0x385754u: goto label_385754;
        case 0x385758u: goto label_385758;
        case 0x38575cu: goto label_38575c;
        case 0x385760u: goto label_385760;
        case 0x385764u: goto label_385764;
        case 0x385768u: goto label_385768;
        case 0x38576cu: goto label_38576c;
        case 0x385770u: goto label_385770;
        case 0x385774u: goto label_385774;
        case 0x385778u: goto label_385778;
        case 0x38577cu: goto label_38577c;
        case 0x385780u: goto label_385780;
        case 0x385784u: goto label_385784;
        case 0x385788u: goto label_385788;
        case 0x38578cu: goto label_38578c;
        case 0x385790u: goto label_385790;
        case 0x385794u: goto label_385794;
        case 0x385798u: goto label_385798;
        case 0x38579cu: goto label_38579c;
        case 0x3857a0u: goto label_3857a0;
        case 0x3857a4u: goto label_3857a4;
        case 0x3857a8u: goto label_3857a8;
        case 0x3857acu: goto label_3857ac;
        case 0x3857b0u: goto label_3857b0;
        case 0x3857b4u: goto label_3857b4;
        case 0x3857b8u: goto label_3857b8;
        case 0x3857bcu: goto label_3857bc;
        case 0x3857c0u: goto label_3857c0;
        case 0x3857c4u: goto label_3857c4;
        case 0x3857c8u: goto label_3857c8;
        case 0x3857ccu: goto label_3857cc;
        case 0x3857d0u: goto label_3857d0;
        case 0x3857d4u: goto label_3857d4;
        case 0x3857d8u: goto label_3857d8;
        case 0x3857dcu: goto label_3857dc;
        case 0x3857e0u: goto label_3857e0;
        case 0x3857e4u: goto label_3857e4;
        case 0x3857e8u: goto label_3857e8;
        case 0x3857ecu: goto label_3857ec;
        case 0x3857f0u: goto label_3857f0;
        case 0x3857f4u: goto label_3857f4;
        case 0x3857f8u: goto label_3857f8;
        case 0x3857fcu: goto label_3857fc;
        case 0x385800u: goto label_385800;
        case 0x385804u: goto label_385804;
        case 0x385808u: goto label_385808;
        case 0x38580cu: goto label_38580c;
        case 0x385810u: goto label_385810;
        case 0x385814u: goto label_385814;
        case 0x385818u: goto label_385818;
        case 0x38581cu: goto label_38581c;
        case 0x385820u: goto label_385820;
        case 0x385824u: goto label_385824;
        case 0x385828u: goto label_385828;
        case 0x38582cu: goto label_38582c;
        case 0x385830u: goto label_385830;
        case 0x385834u: goto label_385834;
        case 0x385838u: goto label_385838;
        case 0x38583cu: goto label_38583c;
        case 0x385840u: goto label_385840;
        case 0x385844u: goto label_385844;
        case 0x385848u: goto label_385848;
        case 0x38584cu: goto label_38584c;
        case 0x385850u: goto label_385850;
        case 0x385854u: goto label_385854;
        case 0x385858u: goto label_385858;
        case 0x38585cu: goto label_38585c;
        case 0x385860u: goto label_385860;
        case 0x385864u: goto label_385864;
        case 0x385868u: goto label_385868;
        case 0x38586cu: goto label_38586c;
        case 0x385870u: goto label_385870;
        case 0x385874u: goto label_385874;
        case 0x385878u: goto label_385878;
        case 0x38587cu: goto label_38587c;
        case 0x385880u: goto label_385880;
        default: break;
    }

    ctx->pc = 0x385728u;

label_385728:
    // 0x385728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38572c:
    // 0x38572c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385730:
    // 0x385730: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385734:
    // 0x385734: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x385734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_385738:
    // 0x385738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38573c:
    // 0x38573c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38573cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385740:
    // 0x385740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_385744:
    // 0x385744: 0xc115d5a  jal         func_457568
label_385748:
    if (ctx->pc == 0x385748u) {
        ctx->pc = 0x385748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385744u;
        // 0x385748: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38574Cu;
        goto label_38574c;
    }
    ctx->pc = 0x385744u;
    SET_GPR_U32(ctx, 31, 0x38574Cu);
    ctx->pc = 0x385748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385744u;
    // 0x385748: 0x8e240054  lw          $a0, 0x54($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385744u, 0x38574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38574Cu;
label_38574c:
    // 0x38574c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x38574cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_385750:
    // 0x385750: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
label_385754:
    if (ctx->pc == 0x385754u) {
        ctx->pc = 0x385754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385750u;
        // 0x385754: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385758u;
        goto label_385758;
    }
    ctx->pc = 0x385750u;
    {
        const bool branch_taken_0x385750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x385754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385750u;
        // 0x385754: 0xae200054  sw          $zero, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385750) {
            ctx->pc = 0x385760u;
            goto label_385760;
        }
    }
    ctx->pc = 0x385758u;
label_385758:
    // 0x385758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x385758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38575c:
    // 0x38575c: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x38575cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_385760:
    // 0x385760: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x385760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_385764:
    // 0x385764: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
label_385768:
    if (ctx->pc == 0x385768u) {
        ctx->pc = 0x385768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385764u;
        // 0x385768: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x38576Cu;
        goto label_38576c;
    }
    ctx->pc = 0x385764u;
    {
        const bool branch_taken_0x385764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x385768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385764u;
        // 0x385768: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x385764) {
            ctx->pc = 0x38582Cu;
            goto label_38582c;
        }
    }
    ctx->pc = 0x38576Cu;
label_38576c:
    // 0x38576c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_385770:
    if (ctx->pc == 0x385770u) {
        ctx->pc = 0x385770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38576Cu;
        // 0x385770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385774u;
        goto label_385774;
    }
    ctx->pc = 0x38576Cu;
    {
        const bool branch_taken_0x38576c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38576Cu;
        // 0x385770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38576c) {
            ctx->pc = 0x385784u;
            goto label_385784;
        }
    }
    ctx->pc = 0x385774u;
label_385774:
    // 0x385774: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
label_385778:
    if (ctx->pc == 0x385778u) {
        ctx->pc = 0x385778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385774u;
        // 0x385778: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38577Cu;
        goto label_38577c;
    }
    ctx->pc = 0x385774u;
    {
        const bool branch_taken_0x385774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x385778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385774u;
        // 0x385778: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385774) {
            ctx->pc = 0x38581Cu;
            goto label_38581c;
        }
    }
    ctx->pc = 0x38577Cu;
label_38577c:
    // 0x38577c: 0x10000037  b           . + 4 + (0x37 << 2)
label_385780:
    if (ctx->pc == 0x385780u) {
        ctx->pc = 0x385780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38577Cu;
        // 0x385780: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385784u;
        goto label_385784;
    }
    ctx->pc = 0x38577Cu;
    {
        const bool branch_taken_0x38577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38577Cu;
        // 0x385780: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38577c) {
            ctx->pc = 0x38585Cu;
            goto label_38585c;
        }
    }
    ctx->pc = 0x385784u;
label_385784:
    // 0x385784: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x385784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_385788:
    // 0x385788: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
label_38578c:
    if (ctx->pc == 0x38578Cu) {
        ctx->pc = 0x38578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385788u;
        // 0x38578c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385790u;
        goto label_385790;
    }
    ctx->pc = 0x385788u;
    {
        const bool branch_taken_0x385788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385788u;
        // 0x38578c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385788) {
            ctx->pc = 0x385840u;
            goto label_385840;
        }
    }
    ctx->pc = 0x385790u;
label_385790:
    // 0x385790: 0x16030032  bne         $s0, $v1, . + 4 + (0x32 << 2)
label_385794:
    if (ctx->pc == 0x385794u) {
        ctx->pc = 0x385794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385790u;
        // 0x385794: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385798u;
        goto label_385798;
    }
    ctx->pc = 0x385790u;
    {
        const bool branch_taken_0x385790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x385794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385790u;
        // 0x385794: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385790) {
            ctx->pc = 0x38585Cu;
            goto label_38585c;
        }
    }
    ctx->pc = 0x385798u;
label_385798:
    // 0x385798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x385798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38579c:
    // 0x38579c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3857a0:
    // 0x3857a0: 0xc0e1312  jal         func_384C48
label_3857a4:
    if (ctx->pc == 0x3857A4u) {
        ctx->pc = 0x3857A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857A0u;
        // 0x3857a4: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857A8u;
        goto label_3857a8;
    }
    ctx->pc = 0x3857A0u;
    SET_GPR_U32(ctx, 31, 0x3857A8u);
    ctx->pc = 0x3857A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857A0u;
    // 0x3857a4: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x3857A0u, 0x3857A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857A8u;
label_3857a8:
    // 0x3857a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3857a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3857ac:
    // 0x3857ac: 0xc0e16a0  jal         func_385A80
label_3857b0:
    if (ctx->pc == 0x3857B0u) {
        ctx->pc = 0x3857B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857ACu;
        // 0x3857b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857B4u;
        goto label_3857b4;
    }
    ctx->pc = 0x3857ACu;
    SET_GPR_U32(ctx, 31, 0x3857B4u);
    ctx->pc = 0x3857B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857ACu;
    // 0x3857b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x3857ACu, 0x3857B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857B4u;
label_3857b4:
    // 0x3857b4: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_3857b8:
    if (ctx->pc == 0x3857B8u) {
        ctx->pc = 0x3857B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857B4u;
        // 0x3857b8: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857BCu;
        goto label_3857bc;
    }
    ctx->pc = 0x3857B4u;
    {
        const bool branch_taken_0x3857b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3857B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857B4u;
        // 0x3857b8: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3857b4) {
            ctx->pc = 0x3857ECu;
            goto label_3857ec;
        }
    }
    ctx->pc = 0x3857BCu;
label_3857bc:
    // 0x3857bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3857bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3857c0:
    // 0x3857c0: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x3857c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3857c4:
    // 0x3857c4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3857c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3857c8:
    // 0x3857c8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3857c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3857cc:
    // 0x3857cc: 0x40f809  jalr        $v0
label_3857d0:
    if (ctx->pc == 0x3857D0u) {
        ctx->pc = 0x3857D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857CCu;
        // 0x3857d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857D4u;
        goto label_3857d4;
    }
    ctx->pc = 0x3857CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3857D4u);
        ctx->pc = 0x3857D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857CCu;
        // 0x3857d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3857CCu, 0x3857D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3857D4u;
label_3857d4:
    // 0x3857d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3857d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3857d8:
    // 0x3857d8: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x3857d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3857dc:
    // 0x3857dc: 0xc115d5a  jal         func_457568
label_3857e0:
    if (ctx->pc == 0x3857E0u) {
        ctx->pc = 0x3857E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857DCu;
        // 0x3857e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857E4u;
        goto label_3857e4;
    }
    ctx->pc = 0x3857DCu;
    SET_GPR_U32(ctx, 31, 0x3857E4u);
    ctx->pc = 0x3857E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857DCu;
    // 0x3857e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3857DCu, 0x3857E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857E4u;
label_3857e4:
    // 0x3857e4: 0x10000022  b           . + 4 + (0x22 << 2)
label_3857e8:
    if (ctx->pc == 0x3857E8u) {
        ctx->pc = 0x3857E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857E4u;
        // 0x3857e8: 0xae300048  sw          $s0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857ECu;
        goto label_3857ec;
    }
    ctx->pc = 0x3857E4u;
    {
        const bool branch_taken_0x3857e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3857E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857E4u;
        // 0x3857e8: 0xae300048  sw          $s0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3857e4) {
            ctx->pc = 0x385870u;
            goto label_385870;
        }
    }
    ctx->pc = 0x3857ECu;
label_3857ec:
    // 0x3857ec: 0xc0e16a0  jal         func_385A80
label_3857f0:
    if (ctx->pc == 0x3857F0u) {
        ctx->pc = 0x3857F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857ECu;
        // 0x3857f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857F4u;
        goto label_3857f4;
    }
    ctx->pc = 0x3857ECu;
    SET_GPR_U32(ctx, 31, 0x3857F4u);
    ctx->pc = 0x3857F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3857ECu;
    // 0x3857f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x3857ECu, 0x3857F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3857F4u;
label_3857f4:
    // 0x3857f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3857f8:
    if (ctx->pc == 0x3857F8u) {
        ctx->pc = 0x3857F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857F4u;
        // 0x3857f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3857FCu;
        goto label_3857fc;
    }
    ctx->pc = 0x3857F4u;
    {
        const bool branch_taken_0x3857f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3857F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3857F4u;
        // 0x3857f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3857f4) {
            ctx->pc = 0x38580Cu;
            goto label_38580c;
        }
    }
    ctx->pc = 0x3857FCu;
label_3857fc:
    // 0x3857fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3857fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385800:
    // 0x385800: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385800u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385804:
    // 0x385804: 0x10000011  b           . + 4 + (0x11 << 2)
label_385808:
    if (ctx->pc == 0x385808u) {
        ctx->pc = 0x385808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385804u;
        // 0x385808: 0x24a50610  addiu       $a1, $a1, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38580Cu;
        goto label_38580c;
    }
    ctx->pc = 0x385804u;
    {
        const bool branch_taken_0x385804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385804u;
        // 0x385808: 0x24a50610  addiu       $a1, $a1, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385804) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x38580Cu;
label_38580c:
    // 0x38580c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38580cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385810:
    // 0x385810: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385814:
    // 0x385814: 0x1000000d  b           . + 4 + (0xD << 2)
label_385818:
    if (ctx->pc == 0x385818u) {
        ctx->pc = 0x385818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385814u;
        // 0x385818: 0x24a50590  addiu       $a1, $a1, 0x590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38581Cu;
        goto label_38581c;
    }
    ctx->pc = 0x385814u;
    {
        const bool branch_taken_0x385814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385814u;
        // 0x385818: 0x24a50590  addiu       $a1, $a1, 0x590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385814) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x38581Cu;
label_38581c:
    // 0x38581c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38581cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385820:
    // 0x385820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385824:
    // 0x385824: 0x10000009  b           . + 4 + (0x9 << 2)
label_385828:
    if (ctx->pc == 0x385828u) {
        ctx->pc = 0x385828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385824u;
        // 0x385828: 0x24a50620  addiu       $a1, $a1, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38582Cu;
        goto label_38582c;
    }
    ctx->pc = 0x385824u;
    {
        const bool branch_taken_0x385824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385824u;
        // 0x385828: 0x24a50620  addiu       $a1, $a1, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385824) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x38582Cu;
label_38582c:
    // 0x38582c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38582cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385830:
    // 0x385830: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385830u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385834:
    // 0x385834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385838:
    // 0x385838: 0x10000004  b           . + 4 + (0x4 << 2)
label_38583c:
    if (ctx->pc == 0x38583Cu) {
        ctx->pc = 0x38583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385838u;
        // 0x38583c: 0x24a50580  addiu       $a1, $a1, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385840u;
        goto label_385840;
    }
    ctx->pc = 0x385838u;
    {
        const bool branch_taken_0x385838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385838u;
        // 0x38583c: 0x24a50580  addiu       $a1, $a1, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385838) {
            ctx->pc = 0x38584Cu;
            goto label_38584c;
        }
    }
    ctx->pc = 0x385840u;
label_385840:
    // 0x385840: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385840u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385844:
    // 0x385844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385848:
    // 0x385848: 0x24a50630  addiu       $a1, $a1, 0x630
    ctx->pc = 0x385848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1584));
label_38584c:
    // 0x38584c: 0xc0e3cea  jal         func_38F3A8
label_385850:
    if (ctx->pc == 0x385850u) {
        ctx->pc = 0x385850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38584Cu;
        // 0x385850: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385854u;
        goto label_385854;
    }
    ctx->pc = 0x38584Cu;
    SET_GPR_U32(ctx, 31, 0x385854u);
    ctx->pc = 0x385850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38584Cu;
    // 0x385850: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38584Cu, 0x385854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385854u;
label_385854:
    // 0x385854: 0x10000007  b           . + 4 + (0x7 << 2)
label_385858:
    if (ctx->pc == 0x385858u) {
        ctx->pc = 0x385858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385854u;
        // 0x385858: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38585Cu;
        goto label_38585c;
    }
    ctx->pc = 0x385854u;
    {
        const bool branch_taken_0x385854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385854u;
        // 0x385858: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385854) {
            ctx->pc = 0x385874u;
            goto label_385874;
        }
    }
    ctx->pc = 0x38585Cu;
label_38585c:
    // 0x38585c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38585cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385860:
    // 0x385860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385864:
    // 0x385864: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x385864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
label_385868:
    // 0x385868: 0xc0e3cea  jal         func_38F3A8
label_38586c:
    if (ctx->pc == 0x38586Cu) {
        ctx->pc = 0x38586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385868u;
        // 0x38586c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385870u;
        goto label_385870;
    }
    ctx->pc = 0x385868u;
    SET_GPR_U32(ctx, 31, 0x385870u);
    ctx->pc = 0x38586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385868u;
    // 0x38586c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385868u, 0x385870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385870u;
label_385870:
    // 0x385870: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x385870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385874:
    // 0x385874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385878:
    // 0x385878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38587c:
    // 0x38587c: 0x3e00008  jr          $ra
label_385880:
    if (ctx->pc == 0x385880u) {
        ctx->pc = 0x385880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38587Cu;
        // 0x385880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385884u;
        goto label_fallthrough_0x38587c;
    }
    ctx->pc = 0x38587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38587Cu;
        // 0x385880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38587c:
    ctx->pc = 0x385884u;
}
