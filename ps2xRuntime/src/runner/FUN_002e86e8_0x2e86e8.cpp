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

// Function: FUN_002e86e8
// Address: 0x2e86e8 - 0x2e88cc
void FUN_002e86e8_0x2e86e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e86e8_0x2e86e8");
#endif

    switch (ctx->pc) {
        case 0x2e86e8u: goto label_2e86e8;
        case 0x2e86ecu: goto label_2e86ec;
        case 0x2e86f0u: goto label_2e86f0;
        case 0x2e86f4u: goto label_2e86f4;
        case 0x2e86f8u: goto label_2e86f8;
        case 0x2e86fcu: goto label_2e86fc;
        case 0x2e8700u: goto label_2e8700;
        case 0x2e8704u: goto label_2e8704;
        case 0x2e8708u: goto label_2e8708;
        case 0x2e870cu: goto label_2e870c;
        case 0x2e8710u: goto label_2e8710;
        case 0x2e8714u: goto label_2e8714;
        case 0x2e8718u: goto label_2e8718;
        case 0x2e871cu: goto label_2e871c;
        case 0x2e8720u: goto label_2e8720;
        case 0x2e8724u: goto label_2e8724;
        case 0x2e8728u: goto label_2e8728;
        case 0x2e872cu: goto label_2e872c;
        case 0x2e8730u: goto label_2e8730;
        case 0x2e8734u: goto label_2e8734;
        case 0x2e8738u: goto label_2e8738;
        case 0x2e873cu: goto label_2e873c;
        case 0x2e8740u: goto label_2e8740;
        case 0x2e8744u: goto label_2e8744;
        case 0x2e8748u: goto label_2e8748;
        case 0x2e874cu: goto label_2e874c;
        case 0x2e8750u: goto label_2e8750;
        case 0x2e8754u: goto label_2e8754;
        case 0x2e8758u: goto label_2e8758;
        case 0x2e875cu: goto label_2e875c;
        case 0x2e8760u: goto label_2e8760;
        case 0x2e8764u: goto label_2e8764;
        case 0x2e8768u: goto label_2e8768;
        case 0x2e876cu: goto label_2e876c;
        case 0x2e8770u: goto label_2e8770;
        case 0x2e8774u: goto label_2e8774;
        case 0x2e8778u: goto label_2e8778;
        case 0x2e877cu: goto label_2e877c;
        case 0x2e8780u: goto label_2e8780;
        case 0x2e8784u: goto label_2e8784;
        case 0x2e8788u: goto label_2e8788;
        case 0x2e878cu: goto label_2e878c;
        case 0x2e8790u: goto label_2e8790;
        case 0x2e8794u: goto label_2e8794;
        case 0x2e8798u: goto label_2e8798;
        case 0x2e879cu: goto label_2e879c;
        case 0x2e87a0u: goto label_2e87a0;
        case 0x2e87a4u: goto label_2e87a4;
        case 0x2e87a8u: goto label_2e87a8;
        case 0x2e87acu: goto label_2e87ac;
        case 0x2e87b0u: goto label_2e87b0;
        case 0x2e87b4u: goto label_2e87b4;
        case 0x2e87b8u: goto label_2e87b8;
        case 0x2e87bcu: goto label_2e87bc;
        case 0x2e87c0u: goto label_2e87c0;
        case 0x2e87c4u: goto label_2e87c4;
        case 0x2e87c8u: goto label_2e87c8;
        case 0x2e87ccu: goto label_2e87cc;
        case 0x2e87d0u: goto label_2e87d0;
        case 0x2e87d4u: goto label_2e87d4;
        case 0x2e87d8u: goto label_2e87d8;
        case 0x2e87dcu: goto label_2e87dc;
        case 0x2e87e0u: goto label_2e87e0;
        case 0x2e87e4u: goto label_2e87e4;
        case 0x2e87e8u: goto label_2e87e8;
        case 0x2e87ecu: goto label_2e87ec;
        case 0x2e87f0u: goto label_2e87f0;
        case 0x2e87f4u: goto label_2e87f4;
        case 0x2e87f8u: goto label_2e87f8;
        case 0x2e87fcu: goto label_2e87fc;
        case 0x2e8800u: goto label_2e8800;
        case 0x2e8804u: goto label_2e8804;
        case 0x2e8808u: goto label_2e8808;
        case 0x2e880cu: goto label_2e880c;
        case 0x2e8810u: goto label_2e8810;
        case 0x2e8814u: goto label_2e8814;
        case 0x2e8818u: goto label_2e8818;
        case 0x2e881cu: goto label_2e881c;
        case 0x2e8820u: goto label_2e8820;
        case 0x2e8824u: goto label_2e8824;
        case 0x2e8828u: goto label_2e8828;
        case 0x2e882cu: goto label_2e882c;
        case 0x2e8830u: goto label_2e8830;
        case 0x2e8834u: goto label_2e8834;
        case 0x2e8838u: goto label_2e8838;
        case 0x2e883cu: goto label_2e883c;
        case 0x2e8840u: goto label_2e8840;
        case 0x2e8844u: goto label_2e8844;
        case 0x2e8848u: goto label_2e8848;
        case 0x2e884cu: goto label_2e884c;
        case 0x2e8850u: goto label_2e8850;
        case 0x2e8854u: goto label_2e8854;
        case 0x2e8858u: goto label_2e8858;
        case 0x2e885cu: goto label_2e885c;
        case 0x2e8860u: goto label_2e8860;
        case 0x2e8864u: goto label_2e8864;
        case 0x2e8868u: goto label_2e8868;
        case 0x2e886cu: goto label_2e886c;
        case 0x2e8870u: goto label_2e8870;
        case 0x2e8874u: goto label_2e8874;
        case 0x2e8878u: goto label_2e8878;
        case 0x2e887cu: goto label_2e887c;
        case 0x2e8880u: goto label_2e8880;
        case 0x2e8884u: goto label_2e8884;
        case 0x2e8888u: goto label_2e8888;
        case 0x2e888cu: goto label_2e888c;
        case 0x2e8890u: goto label_2e8890;
        case 0x2e8894u: goto label_2e8894;
        case 0x2e8898u: goto label_2e8898;
        case 0x2e889cu: goto label_2e889c;
        case 0x2e88a0u: goto label_2e88a0;
        case 0x2e88a4u: goto label_2e88a4;
        case 0x2e88a8u: goto label_2e88a8;
        case 0x2e88acu: goto label_2e88ac;
        case 0x2e88b0u: goto label_2e88b0;
        case 0x2e88b4u: goto label_2e88b4;
        case 0x2e88b8u: goto label_2e88b8;
        case 0x2e88bcu: goto label_2e88bc;
        case 0x2e88c0u: goto label_2e88c0;
        case 0x2e88c4u: goto label_2e88c4;
        case 0x2e88c8u: goto label_2e88c8;
        default: break;
    }

    ctx->pc = 0x2e86e8u;

label_2e86e8:
    // 0x2e86e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e86e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e86ec:
    // 0x2e86ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e86ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e86f0:
    // 0x2e86f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e86f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e86f4:
    // 0x2e86f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e86f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e86f8:
    // 0x2e86f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e86f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e86fc:
    // 0x2e86fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e86fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8700:
    // 0x2e8700: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e8700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e8704:
    // 0x2e8704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e8704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e8708:
    // 0x2e8708: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e870c:
    // 0x2e870c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e870cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8710:
    // 0x2e8710: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e8710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e8714:
    // 0x2e8714: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8718:
    // 0x2e8718: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e871c:
    // 0x2e871c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e871cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e8720:
    // 0x2e8720: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e8724:
    // 0x2e8724: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e8724u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e8728:
    // 0x2e8728: 0xc0b609c  jal         func_2D8270
label_2e872c:
    if (ctx->pc == 0x2E872Cu) {
        ctx->pc = 0x2E872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8728u;
        // 0x2e872c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8730u;
        goto label_2e8730;
    }
    ctx->pc = 0x2E8728u;
    SET_GPR_U32(ctx, 31, 0x2E8730u);
    ctx->pc = 0x2E872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8728u;
    // 0x2e872c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E8728u, 0x2E8730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8730u;
label_2e8730:
    // 0x2e8730: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8734:
    // 0x2e8734: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2e8738:
    if (ctx->pc == 0x2E8738u) {
        ctx->pc = 0x2E873Cu;
        goto label_2e873c;
    }
    ctx->pc = 0x2E8734u;
    {
        const bool branch_taken_0x2e8734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e8734) {
            ctx->pc = 0x2E8760u;
            goto label_2e8760;
        }
    }
    ctx->pc = 0x2E873Cu;
label_2e873c:
    // 0x2e873c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e873cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8740:
    // 0x2e8740: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e8744:
    // 0x2e8744: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e8748:
    if (ctx->pc == 0x2E8748u) {
        ctx->pc = 0x2E8748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8744u;
        // 0x2e8748: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E874Cu;
        goto label_2e874c;
    }
    ctx->pc = 0x2E8744u;
    {
        const bool branch_taken_0x2e8744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8744u;
        // 0x2e8748: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8744) {
            ctx->pc = 0x2E875Cu;
            goto label_2e875c;
        }
    }
    ctx->pc = 0x2E874Cu;
label_2e874c:
    // 0x2e874c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e874cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8750:
    // 0x2e8750: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e8754:
    // 0x2e8754: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e8758:
    if (ctx->pc == 0x2E8758u) {
        ctx->pc = 0x2E8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8754u;
        // 0x2e8758: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E875Cu;
        goto label_2e875c;
    }
    ctx->pc = 0x2E8754u;
    {
        const bool branch_taken_0x2e8754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8754u;
        // 0x2e8758: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8754) {
            ctx->pc = 0x2E8760u;
            goto label_2e8760;
        }
    }
    ctx->pc = 0x2E875Cu;
label_2e875c:
    // 0x2e875c: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e875cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e8760:
    // 0x2e8760: 0x56400032  bnel        $s2, $zero, . + 4 + (0x32 << 2)
label_2e8764:
    if (ctx->pc == 0x2E8764u) {
        ctx->pc = 0x2E8764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8760u;
        // 0x2e8764: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8768u;
        goto label_2e8768;
    }
    ctx->pc = 0x2E8760u;
    {
        const bool branch_taken_0x2e8760 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8760) {
            ctx->pc = 0x2E8764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8760u;
            // 0x2e8764: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E882Cu;
            goto label_2e882c;
        }
    }
    ctx->pc = 0x2E8768u;
label_2e8768:
    // 0x2e8768: 0xc0c5b7a  jal         func_316DE8
label_2e876c:
    if (ctx->pc == 0x2E876Cu) {
        ctx->pc = 0x2E876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8768u;
        // 0x2e876c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8770u;
        goto label_2e8770;
    }
    ctx->pc = 0x2E8768u;
    SET_GPR_U32(ctx, 31, 0x2E8770u);
    ctx->pc = 0x2E876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8768u;
    // 0x2e876c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8768u, 0x2E8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8770u;
label_2e8770:
    // 0x2e8770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8774:
    // 0x2e8774: 0xc0c5b7a  jal         func_316DE8
label_2e8778:
    if (ctx->pc == 0x2E8778u) {
        ctx->pc = 0x2E8778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8774u;
        // 0x2e8778: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E877Cu;
        goto label_2e877c;
    }
    ctx->pc = 0x2E8774u;
    SET_GPR_U32(ctx, 31, 0x2E877Cu);
    ctx->pc = 0x2E8778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8774u;
    // 0x2e8778: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8774u, 0x2E877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E877Cu;
label_2e877c:
    // 0x2e877c: 0x2029807  srav        $s3, $v0, $s0
    ctx->pc = 0x2e877cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
label_2e8780:
    // 0x2e8780: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e8780u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e8784:
    // 0x2e8784: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e8784u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e8788:
    // 0x2e8788: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e878c:
    if (ctx->pc == 0x2E878Cu) {
        ctx->pc = 0x2E878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8788u;
        // 0x2e878c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8790u;
        goto label_2e8790;
    }
    ctx->pc = 0x2E8788u;
    {
        const bool branch_taken_0x2e8788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8788u;
        // 0x2e878c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8788) {
            ctx->pc = 0x2E87F4u;
            goto label_2e87f4;
        }
    }
    ctx->pc = 0x2E8790u;
label_2e8790:
    // 0x2e8790: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e8790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8794:
    // 0x2e8794: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e8794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e8798:
    // 0x2e8798: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e8798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e879c:
    // 0x2e879c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e879cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e87a0:
    // 0x2e87a0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e87a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e87a4:
    // 0x2e87a4: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e87a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e87a8:
    // 0x2e87a8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e87a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e87ac:
    // 0x2e87ac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e87acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e87b0:
    // 0x2e87b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e87b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e87b4:
    // 0x2e87b4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e87b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e87b8:
    // 0x2e87b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e87bc:
    if (ctx->pc == 0x2E87BCu) {
        ctx->pc = 0x2E87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87B8u;
        // 0x2e87bc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E87C0u;
        goto label_2e87c0;
    }
    ctx->pc = 0x2E87B8u;
    {
        const bool branch_taken_0x2e87b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e87b8) {
            ctx->pc = 0x2E87BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E87B8u;
            // 0x2e87bc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E87D4u;
            goto label_2e87d4;
        }
    }
    ctx->pc = 0x2E87C0u;
label_2e87c0:
    // 0x2e87c0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e87c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e87c4:
    // 0x2e87c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e87c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e87c8:
    // 0x2e87c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e87c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e87cc:
    // 0x2e87cc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e87d0:
    if (ctx->pc == 0x2E87D0u) {
        ctx->pc = 0x2E87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87CCu;
        // 0x2e87d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E87D4u;
        goto label_2e87d4;
    }
    ctx->pc = 0x2E87CCu;
    {
        const bool branch_taken_0x2e87cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87CCu;
        // 0x2e87d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e87cc) {
            ctx->pc = 0x2E87E8u;
            goto label_2e87e8;
        }
    }
    ctx->pc = 0x2E87D4u;
label_2e87d4:
    // 0x2e87d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e87d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e87d8:
    // 0x2e87d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e87d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e87dc:
    // 0x2e87dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e87dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e87e0:
    // 0x2e87e0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e87e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e87e4:
    // 0x2e87e4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e87e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e87e8:
    // 0x2e87e8: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e87e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e87ec:
    // 0x2e87ec: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e87f0:
    if (ctx->pc == 0x2E87F0u) {
        ctx->pc = 0x2E87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87ECu;
        // 0x2e87f0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E87F4u;
        goto label_2e87f4;
    }
    ctx->pc = 0x2E87ECu;
    {
        const bool branch_taken_0x2e87ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87ECu;
        // 0x2e87f0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e87ec) {
            ctx->pc = 0x2E8828u;
            goto label_2e8828;
        }
    }
    ctx->pc = 0x2E87F4u;
label_2e87f4:
    // 0x2e87f4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e87f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e87f8:
    // 0x2e87f8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e87f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e87fc:
    // 0x2e87fc: 0x40f809  jalr        $v0
label_2e8800:
    if (ctx->pc == 0x2E8800u) {
        ctx->pc = 0x2E8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87FCu;
        // 0x2e8800: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8804u;
        goto label_2e8804;
    }
    ctx->pc = 0x2E87FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E8804u);
        ctx->pc = 0x2E8800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87FCu;
        // 0x2e8800: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E87FCu, 0x2E8804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8804u;
label_2e8804:
    // 0x2e8804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8808:
    // 0x2e8808: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e8808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e880c:
    // 0x2e880c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8810:
    // 0x2e8810: 0xc0ca318  jal         func_328C60
label_2e8814:
    if (ctx->pc == 0x2E8814u) {
        ctx->pc = 0x2E8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8810u;
        // 0x2e8814: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8818u;
        goto label_2e8818;
    }
    ctx->pc = 0x2E8810u;
    SET_GPR_U32(ctx, 31, 0x2E8818u);
    ctx->pc = 0x2E8814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8810u;
    // 0x2e8814: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8810u, 0x2E8818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8818u;
label_2e8818:
    // 0x2e8818: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e881c:
    // 0x2e881c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e881cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8820:
    // 0x2e8820: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e8820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e8824:
    // 0x2e8824: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e8824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8828:
    // 0x2e8828: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e882c:
    // 0x2e882c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e882cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8830:
    // 0x2e8830: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2e8834:
    if (ctx->pc == 0x2E8834u) {
        ctx->pc = 0x2E8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8830u;
        // 0x2e8834: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8838u;
        goto label_2e8838;
    }
    ctx->pc = 0x2E8830u;
    {
        const bool branch_taken_0x2e8830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8830u;
        // 0x2e8834: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8830) {
            ctx->pc = 0x2E88B0u;
            goto label_2e88b0;
        }
    }
    ctx->pc = 0x2E8838u;
label_2e8838:
    // 0x2e8838: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e8838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e883c:
    // 0x2e883c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e883cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8840:
    // 0x2e8840: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e8844:
    // 0x2e8844: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e8844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8848:
    // 0x2e8848: 0x60f809  jalr        $v1
label_2e884c:
    if (ctx->pc == 0x2E884Cu) {
        ctx->pc = 0x2E884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8848u;
        // 0x2e884c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8850u;
        goto label_2e8850;
    }
    ctx->pc = 0x2E8848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8850u);
        ctx->pc = 0x2E884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8848u;
        // 0x2e884c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8848u, 0x2E8850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8850u;
label_2e8850:
    // 0x2e8850: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8854:
    // 0x2e8854: 0x0  nop
    ctx->pc = 0x2e8854u;
    // NOP
label_2e8858:
    // 0x2e8858: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e8858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e885c:
    // 0x2e885c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e885cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e8860:
    // 0x2e8860: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8864:
    // 0x2e8864: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e8864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e8868:
    // 0x2e8868: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e886c:
    // 0x2e886c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e886cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e8870:
    // 0x2e8870: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e8870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e8874:
    // 0x2e8874: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e8874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e8878:
    // 0x2e8878: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e8878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e887c:
    // 0x2e887c: 0xa0f809  jalr        $a1
label_2e8880:
    if (ctx->pc == 0x2E8880u) {
        ctx->pc = 0x2E8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E887Cu;
        // 0x2e8880: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8884u;
        goto label_2e8884;
    }
    ctx->pc = 0x2E887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E8884u);
        ctx->pc = 0x2E8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E887Cu;
        // 0x2e8880: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E887Cu, 0x2E8884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8884u;
label_2e8884:
    // 0x2e8884: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e8884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e8888:
    // 0x2e8888: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e888c:
    if (ctx->pc == 0x2E888Cu) {
        ctx->pc = 0x2E888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8888u;
        // 0x2e888c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8890u;
        goto label_2e8890;
    }
    ctx->pc = 0x2E8888u;
    {
        const bool branch_taken_0x2e8888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8888u;
        // 0x2e888c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8888) {
            ctx->pc = 0x2E8858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e8858;
        }
    }
    ctx->pc = 0x2E8890u;
label_2e8890:
    // 0x2e8890: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e8890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8894:
    // 0x2e8894: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e8894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e8898:
    // 0x2e8898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e889c:
    // 0x2e889c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e88a0:
    // 0x2e88a0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e88a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e88a4:
    // 0x2e88a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e88a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e88a8:
    // 0x2e88a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e88a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e88ac:
    // 0x2e88ac: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e88acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e88b0:
    // 0x2e88b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e88b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e88b4:
    // 0x2e88b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e88b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e88b8:
    // 0x2e88b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e88b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e88bc:
    // 0x2e88bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e88bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e88c0:
    // 0x2e88c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e88c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e88c4:
    // 0x2e88c4: 0x3e00008  jr          $ra
label_2e88c8:
    if (ctx->pc == 0x2E88C8u) {
        ctx->pc = 0x2E88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E88C4u;
        // 0x2e88c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E88CCu;
        goto label_fallthrough_0x2e88c4;
    }
    ctx->pc = 0x2E88C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E88C4u;
        // 0x2e88c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E88C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e88c4:
    ctx->pc = 0x2E88CCu;
}
