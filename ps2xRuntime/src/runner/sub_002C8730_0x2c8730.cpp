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

// Function: sub_002C8730
// Address: 0x2c8730 - 0x2c8858
void sub_002C8730_0x2c8730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8730_0x2c8730");
#endif

    switch (ctx->pc) {
        case 0x2c8730u: goto label_2c8730;
        case 0x2c8734u: goto label_2c8734;
        case 0x2c8738u: goto label_2c8738;
        case 0x2c873cu: goto label_2c873c;
        case 0x2c8740u: goto label_2c8740;
        case 0x2c8744u: goto label_2c8744;
        case 0x2c8748u: goto label_2c8748;
        case 0x2c874cu: goto label_2c874c;
        case 0x2c8750u: goto label_2c8750;
        case 0x2c8754u: goto label_2c8754;
        case 0x2c8758u: goto label_2c8758;
        case 0x2c875cu: goto label_2c875c;
        case 0x2c8760u: goto label_2c8760;
        case 0x2c8764u: goto label_2c8764;
        case 0x2c8768u: goto label_2c8768;
        case 0x2c876cu: goto label_2c876c;
        case 0x2c8770u: goto label_2c8770;
        case 0x2c8774u: goto label_2c8774;
        case 0x2c8778u: goto label_2c8778;
        case 0x2c877cu: goto label_2c877c;
        case 0x2c8780u: goto label_2c8780;
        case 0x2c8784u: goto label_2c8784;
        case 0x2c8788u: goto label_2c8788;
        case 0x2c878cu: goto label_2c878c;
        case 0x2c8790u: goto label_2c8790;
        case 0x2c8794u: goto label_2c8794;
        case 0x2c8798u: goto label_2c8798;
        case 0x2c879cu: goto label_2c879c;
        case 0x2c87a0u: goto label_2c87a0;
        case 0x2c87a4u: goto label_2c87a4;
        case 0x2c87a8u: goto label_2c87a8;
        case 0x2c87acu: goto label_2c87ac;
        case 0x2c87b0u: goto label_2c87b0;
        case 0x2c87b4u: goto label_2c87b4;
        case 0x2c87b8u: goto label_2c87b8;
        case 0x2c87bcu: goto label_2c87bc;
        case 0x2c87c0u: goto label_2c87c0;
        case 0x2c87c4u: goto label_2c87c4;
        case 0x2c87c8u: goto label_2c87c8;
        case 0x2c87ccu: goto label_2c87cc;
        case 0x2c87d0u: goto label_2c87d0;
        case 0x2c87d4u: goto label_2c87d4;
        case 0x2c87d8u: goto label_2c87d8;
        case 0x2c87dcu: goto label_2c87dc;
        case 0x2c87e0u: goto label_2c87e0;
        case 0x2c87e4u: goto label_2c87e4;
        case 0x2c87e8u: goto label_2c87e8;
        case 0x2c87ecu: goto label_2c87ec;
        case 0x2c87f0u: goto label_2c87f0;
        case 0x2c87f4u: goto label_2c87f4;
        case 0x2c87f8u: goto label_2c87f8;
        case 0x2c87fcu: goto label_2c87fc;
        case 0x2c8800u: goto label_2c8800;
        case 0x2c8804u: goto label_2c8804;
        case 0x2c8808u: goto label_2c8808;
        case 0x2c880cu: goto label_2c880c;
        case 0x2c8810u: goto label_2c8810;
        case 0x2c8814u: goto label_2c8814;
        case 0x2c8818u: goto label_2c8818;
        case 0x2c881cu: goto label_2c881c;
        case 0x2c8820u: goto label_2c8820;
        case 0x2c8824u: goto label_2c8824;
        case 0x2c8828u: goto label_2c8828;
        case 0x2c882cu: goto label_2c882c;
        case 0x2c8830u: goto label_2c8830;
        case 0x2c8834u: goto label_2c8834;
        case 0x2c8838u: goto label_2c8838;
        case 0x2c883cu: goto label_2c883c;
        case 0x2c8840u: goto label_2c8840;
        case 0x2c8844u: goto label_2c8844;
        case 0x2c8848u: goto label_2c8848;
        case 0x2c884cu: goto label_2c884c;
        case 0x2c8850u: goto label_2c8850;
        case 0x2c8854u: goto label_2c8854;
        default: break;
    }

    ctx->pc = 0x2c8730u;

label_2c8730:
    // 0x2c8730: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2c8730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_2c8734:
    // 0x2c8734: 0xaf800720  sw          $zero, 0x720($gp)
    ctx->pc = 0x2c8734u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1824), GPR_U32(ctx, 0));
label_2c8738:
    // 0x2c8738: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2c8738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_2c873c:
    // 0x2c873c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2c873cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2c8740:
    // 0x2c8740: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2c8740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_2c8744:
    // 0x2c8744: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x2c8744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_2c8748:
    // 0x2c8748: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2c8748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_2c874c:
    // 0x2c874c: 0x3c110071  lui         $s1, 0x71
    ctx->pc = 0x2c874cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)113 << 16));
label_2c8750:
    // 0x2c8750: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x2c8750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_2c8754:
    // 0x2c8754: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x2c8754u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
label_2c8758:
    // 0x2c8758: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x2c8758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_2c875c:
    // 0x2c875c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x2c875cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8760:
    // 0x2c8760: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2c8760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_2c8764:
    // 0x2c8764: 0xc1c2510  jal         func_709440
label_2c8768:
    if (ctx->pc == 0x2C8768u) {
        ctx->pc = 0x2C8768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8764u;
        // 0x2c8768: 0x26120ff8  addiu       $s2, $s0, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C876Cu;
        goto label_2c876c;
    }
    ctx->pc = 0x2C8764u;
    SET_GPR_U32(ctx, 31, 0x2C876Cu);
    ctx->pc = 0x2C8768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8764u;
    // 0x2c8768: 0x26120ff8  addiu       $s2, $s0, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C8764u, 0x2C876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C876Cu;
label_2c876c:
    // 0x2c876c: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x2c876cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c8770:
    // 0x2c8770: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2c8770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2c8774:
    // 0x2c8774: 0xa3a0000c  sb          $zero, 0xC($sp)
    ctx->pc = 0x2c8774u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 0));
label_2c8778:
    // 0x2c8778: 0xc1c1fb2  jal         func_707EC8
label_2c877c:
    if (ctx->pc == 0x2C877Cu) {
        ctx->pc = 0x2C877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8778u;
        // 0x2c877c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8780u;
        goto label_2c8780;
    }
    ctx->pc = 0x2C8778u;
    SET_GPR_U32(ctx, 31, 0x2C8780u);
    ctx->pc = 0x2C877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8778u;
    // 0x2c877c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x2C8778u, 0x2C8780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8780u;
label_2c8780:
    // 0x2c8780: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c8780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2c8784:
    // 0x2c8784: 0x24041b88  addiu       $a0, $zero, 0x1B88
    ctx->pc = 0x2c8784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7048));
label_2c8788:
    // 0x2c8788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c8788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c878c:
    // 0x2c878c: 0xc1f1cc4  jal         func_7C7310
label_2c8790:
    if (ctx->pc == 0x2C8790u) {
        ctx->pc = 0x2C8790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C878Cu;
        // 0x2c8790: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8794u;
        goto label_2c8794;
    }
    ctx->pc = 0x2C878Cu;
    SET_GPR_U32(ctx, 31, 0x2C8794u);
    ctx->pc = 0x2C8790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C878Cu;
    // 0x2c8790: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C878Cu, 0x2C8794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8794u;
label_2c8794:
    // 0x2c8794: 0xc1ba5a0  jal         func_6E9680
label_2c8798:
    if (ctx->pc == 0x2C8798u) {
        ctx->pc = 0x2C8798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8794u;
        // 0x2c8798: 0xaf820724  sw          $v0, 0x724($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1828), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C879Cu;
        goto label_2c879c;
    }
    ctx->pc = 0x2C8794u;
    SET_GPR_U32(ctx, 31, 0x2C879Cu);
    ctx->pc = 0x2C8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8794u;
    // 0x2c8798: 0xaf820724  sw          $v0, 0x724($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1828), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x2C8794u, 0x2C879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C879Cu;
label_2c879c:
    // 0x2c879c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c879cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c87a0:
    // 0x2c87a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c87a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c87a4:
    // 0x2c87a4: 0x262697c8  addiu       $a2, $s1, -0x6838
    ctx->pc = 0x2c87a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940616));
label_2c87a8:
    // 0x2c87a8: 0xc1fd1fc  jal         func_7F47F0
label_2c87ac:
    if (ctx->pc == 0x2C87ACu) {
        ctx->pc = 0x2C87ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87A8u;
        // 0x2c87ac: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C87B0u;
        goto label_2c87b0;
    }
    ctx->pc = 0x2C87A8u;
    SET_GPR_U32(ctx, 31, 0x2C87B0u);
    ctx->pc = 0x2C87ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C87A8u;
    // 0x2c87ac: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x2C87A8u, 0x2C87B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C87B0u;
label_2c87b0:
    // 0x2c87b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2c87b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2c87b4:
    // 0x2c87b4: 0x8e020ff8  lw          $v0, 0xFF8($s0)
    ctx->pc = 0x2c87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4088)));
label_2c87b8:
    // 0x2c87b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c87b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c87bc:
    // 0x2c87bc: 0x24051b88  addiu       $a1, $zero, 0x1B88
    ctx->pc = 0x2c87bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7048));
label_2c87c0:
    // 0x2c87c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c87c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2c87c4:
    // 0x2c87c4: 0x40f809  jalr        $v0
label_2c87c8:
    if (ctx->pc == 0x2C87C8u) {
        ctx->pc = 0x2C87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87C4u;
        // 0x2c87c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C87CCu;
        goto label_2c87cc;
    }
    ctx->pc = 0x2C87C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C87CCu);
        ctx->pc = 0x2C87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87C4u;
        // 0x2c87c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C87C4u, 0x2C87CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C87CCu;
label_2c87cc:
    // 0x2c87cc: 0x8f830720  lw          $v1, 0x720($gp)
    ctx->pc = 0x2c87ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1824)));
label_2c87d0:
    // 0x2c87d0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
label_2c87d4:
    if (ctx->pc == 0x2C87D4u) {
        ctx->pc = 0x2C87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87D0u;
        // 0x2c87d4: 0x26630ff8  addiu       $v1, $s3, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C87D8u;
        goto label_2c87d8;
    }
    ctx->pc = 0x2C87D0u;
    {
        const bool branch_taken_0x2c87d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87D0u;
        // 0x2c87d4: 0x26630ff8  addiu       $v1, $s3, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c87d0) {
            ctx->pc = 0x2C8814u;
            goto label_2c8814;
        }
    }
    ctx->pc = 0x2C87D8u;
label_2c87d8:
    // 0x2c87d8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2c87d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2c87dc:
    // 0x2c87dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c87dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c87e0:
    // 0x2c87e0: 0x8f850724  lw          $a1, 0x724($gp)
    ctx->pc = 0x2c87e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1828)));
label_2c87e4:
    // 0x2c87e4: 0x24061b88  addiu       $a2, $zero, 0x1B88
    ctx->pc = 0x2c87e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7048));
label_2c87e8:
    // 0x2c87e8: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x2c87e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
label_2c87ec:
    // 0x2c87ec: 0x40f809  jalr        $v0
label_2c87f0:
    if (ctx->pc == 0x2C87F0u) {
        ctx->pc = 0x2C87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87ECu;
        // 0x2c87f0: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C87F4u;
        goto label_2c87f4;
    }
    ctx->pc = 0x2C87ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C87F4u);
        ctx->pc = 0x2C87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87ECu;
        // 0x2c87f0: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C87ECu, 0x2C87F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C87F4u;
label_2c87f4:
    // 0x2c87f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2c87f8:
    if (ctx->pc == 0x2C87F8u) {
        ctx->pc = 0x2C87F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87F4u;
        // 0x2c87f8: 0xaf820720  sw          $v0, 0x720($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C87FCu;
        goto label_2c87fc;
    }
    ctx->pc = 0x2C87F4u;
    {
        const bool branch_taken_0x2c87f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C87F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C87F4u;
        // 0x2c87f8: 0xaf820720  sw          $v0, 0x720($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c87f4) {
            ctx->pc = 0x2C8810u;
            goto label_2c8810;
        }
    }
    ctx->pc = 0x2C87FCu;
label_2c87fc:
    // 0x2c87fc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2c87fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2c8800:
    // 0x2c8800: 0x40f809  jalr        $v0
label_2c8804:
    if (ctx->pc == 0x2C8804u) {
        ctx->pc = 0x2C8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8800u;
        // 0x2c8804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8808u;
        goto label_2c8808;
    }
    ctx->pc = 0x2C8800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8808u);
        ctx->pc = 0x2C8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8800u;
        // 0x2c8804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8800u, 0x2C8808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8808u;
label_2c8808:
    // 0x2c8808: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c880c:
    if (ctx->pc == 0x2C880Cu) {
        ctx->pc = 0x2C880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8808u;
        // 0x2c880c: 0xaf820720  sw          $v0, 0x720($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8810u;
        goto label_2c8810;
    }
    ctx->pc = 0x2C8808u;
    {
        const bool branch_taken_0x2c8808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8808u;
        // 0x2c880c: 0xaf820720  sw          $v0, 0x720($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8808) {
            ctx->pc = 0x2C8820u;
            goto label_2c8820;
        }
    }
    ctx->pc = 0x2C8810u;
label_2c8810:
    // 0x2c8810: 0x26630ff8  addiu       $v1, $s3, 0xFF8
    ctx->pc = 0x2c8810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4088));
label_2c8814:
    // 0x2c8814: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c8814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2c8818:
    // 0x2c8818: 0x40f809  jalr        $v0
label_2c881c:
    if (ctx->pc == 0x2C881Cu) {
        ctx->pc = 0x2C881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8818u;
        // 0x2c881c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8820u;
        goto label_2c8820;
    }
    ctx->pc = 0x2C8818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8820u);
        ctx->pc = 0x2C881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8818u;
        // 0x2c881c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8818u, 0x2C8820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8820u;
label_2c8820:
    // 0x2c8820: 0xc1ba5a0  jal         func_6E9680
label_2c8824:
    if (ctx->pc == 0x2C8824u) {
        ctx->pc = 0x2C8828u;
        goto label_2c8828;
    }
    ctx->pc = 0x2C8820u;
    SET_GPR_U32(ctx, 31, 0x2C8828u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x2C8820u, 0x2C8828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8828u;
label_2c8828:
    // 0x2c8828: 0x268597c8  addiu       $a1, $s4, -0x6838
    ctx->pc = 0x2c8828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940616));
label_2c882c:
    // 0x2c882c: 0xc1fd222  jal         func_7F4888
label_2c8830:
    if (ctx->pc == 0x2C8830u) {
        ctx->pc = 0x2C8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C882Cu;
        // 0x2c8830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8834u;
        goto label_2c8834;
    }
    ctx->pc = 0x2C882Cu;
    SET_GPR_U32(ctx, 31, 0x2C8834u);
    ctx->pc = 0x2C8830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C882Cu;
    // 0x2c8830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x2C882Cu, 0x2C8834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8834u;
label_2c8834:
    // 0x2c8834: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2c8834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2c8838:
    // 0x2c8838: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2c8838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2c883c:
    // 0x2c883c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2c883cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2c8840:
    // 0x2c8840: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2c8840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2c8844:
    // 0x2c8844: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2c8844u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2c8848:
    // 0x2c8848: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2c8848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2c884c:
    // 0x2c884c: 0x3e00008  jr          $ra
label_2c8850:
    if (ctx->pc == 0x2C8850u) {
        ctx->pc = 0x2C8850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C884Cu;
        // 0x2c8850: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8854u;
        goto label_2c8854;
    }
    ctx->pc = 0x2C884Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C884Cu;
        // 0x2c8850: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C884Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8854u;
label_2c8854:
    // 0x2c8854: 0x0  nop
    ctx->pc = 0x2c8854u;
    // NOP
}
