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

// Function: FUN_00666718
// Address: 0x666718 - 0x666908
void FUN_00666718_0x666718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666718_0x666718");
#endif

    switch (ctx->pc) {
        case 0x666718u: goto label_666718;
        case 0x66671cu: goto label_66671c;
        case 0x666720u: goto label_666720;
        case 0x666724u: goto label_666724;
        case 0x666728u: goto label_666728;
        case 0x66672cu: goto label_66672c;
        case 0x666730u: goto label_666730;
        case 0x666734u: goto label_666734;
        case 0x666738u: goto label_666738;
        case 0x66673cu: goto label_66673c;
        case 0x666740u: goto label_666740;
        case 0x666744u: goto label_666744;
        case 0x666748u: goto label_666748;
        case 0x66674cu: goto label_66674c;
        case 0x666750u: goto label_666750;
        case 0x666754u: goto label_666754;
        case 0x666758u: goto label_666758;
        case 0x66675cu: goto label_66675c;
        case 0x666760u: goto label_666760;
        case 0x666764u: goto label_666764;
        case 0x666768u: goto label_666768;
        case 0x66676cu: goto label_66676c;
        case 0x666770u: goto label_666770;
        case 0x666774u: goto label_666774;
        case 0x666778u: goto label_666778;
        case 0x66677cu: goto label_66677c;
        case 0x666780u: goto label_666780;
        case 0x666784u: goto label_666784;
        case 0x666788u: goto label_666788;
        case 0x66678cu: goto label_66678c;
        case 0x666790u: goto label_666790;
        case 0x666794u: goto label_666794;
        case 0x666798u: goto label_666798;
        case 0x66679cu: goto label_66679c;
        case 0x6667a0u: goto label_6667a0;
        case 0x6667a4u: goto label_6667a4;
        case 0x6667a8u: goto label_6667a8;
        case 0x6667acu: goto label_6667ac;
        case 0x6667b0u: goto label_6667b0;
        case 0x6667b4u: goto label_6667b4;
        case 0x6667b8u: goto label_6667b8;
        case 0x6667bcu: goto label_6667bc;
        case 0x6667c0u: goto label_6667c0;
        case 0x6667c4u: goto label_6667c4;
        case 0x6667c8u: goto label_6667c8;
        case 0x6667ccu: goto label_6667cc;
        case 0x6667d0u: goto label_6667d0;
        case 0x6667d4u: goto label_6667d4;
        case 0x6667d8u: goto label_6667d8;
        case 0x6667dcu: goto label_6667dc;
        case 0x6667e0u: goto label_6667e0;
        case 0x6667e4u: goto label_6667e4;
        case 0x6667e8u: goto label_6667e8;
        case 0x6667ecu: goto label_6667ec;
        case 0x6667f0u: goto label_6667f0;
        case 0x6667f4u: goto label_6667f4;
        case 0x6667f8u: goto label_6667f8;
        case 0x6667fcu: goto label_6667fc;
        case 0x666800u: goto label_666800;
        case 0x666804u: goto label_666804;
        case 0x666808u: goto label_666808;
        case 0x66680cu: goto label_66680c;
        case 0x666810u: goto label_666810;
        case 0x666814u: goto label_666814;
        case 0x666818u: goto label_666818;
        case 0x66681cu: goto label_66681c;
        case 0x666820u: goto label_666820;
        case 0x666824u: goto label_666824;
        case 0x666828u: goto label_666828;
        case 0x66682cu: goto label_66682c;
        case 0x666830u: goto label_666830;
        case 0x666834u: goto label_666834;
        case 0x666838u: goto label_666838;
        case 0x66683cu: goto label_66683c;
        case 0x666840u: goto label_666840;
        case 0x666844u: goto label_666844;
        case 0x666848u: goto label_666848;
        case 0x66684cu: goto label_66684c;
        case 0x666850u: goto label_666850;
        case 0x666854u: goto label_666854;
        case 0x666858u: goto label_666858;
        case 0x66685cu: goto label_66685c;
        case 0x666860u: goto label_666860;
        case 0x666864u: goto label_666864;
        case 0x666868u: goto label_666868;
        case 0x66686cu: goto label_66686c;
        case 0x666870u: goto label_666870;
        case 0x666874u: goto label_666874;
        case 0x666878u: goto label_666878;
        case 0x66687cu: goto label_66687c;
        case 0x666880u: goto label_666880;
        case 0x666884u: goto label_666884;
        case 0x666888u: goto label_666888;
        case 0x66688cu: goto label_66688c;
        case 0x666890u: goto label_666890;
        case 0x666894u: goto label_666894;
        case 0x666898u: goto label_666898;
        case 0x66689cu: goto label_66689c;
        case 0x6668a0u: goto label_6668a0;
        case 0x6668a4u: goto label_6668a4;
        case 0x6668a8u: goto label_6668a8;
        case 0x6668acu: goto label_6668ac;
        case 0x6668b0u: goto label_6668b0;
        case 0x6668b4u: goto label_6668b4;
        case 0x6668b8u: goto label_6668b8;
        case 0x6668bcu: goto label_6668bc;
        case 0x6668c0u: goto label_6668c0;
        case 0x6668c4u: goto label_6668c4;
        case 0x6668c8u: goto label_6668c8;
        case 0x6668ccu: goto label_6668cc;
        case 0x6668d0u: goto label_6668d0;
        case 0x6668d4u: goto label_6668d4;
        case 0x6668d8u: goto label_6668d8;
        case 0x6668dcu: goto label_6668dc;
        case 0x6668e0u: goto label_6668e0;
        case 0x6668e4u: goto label_6668e4;
        case 0x6668e8u: goto label_6668e8;
        case 0x6668ecu: goto label_6668ec;
        case 0x6668f0u: goto label_6668f0;
        case 0x6668f4u: goto label_6668f4;
        case 0x6668f8u: goto label_6668f8;
        case 0x6668fcu: goto label_6668fc;
        case 0x666900u: goto label_666900;
        case 0x666904u: goto label_666904;
        default: break;
    }

    ctx->pc = 0x666718u;

label_666718:
    // 0x666718: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x666718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_66671c:
    // 0x66671c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x66671cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_666720:
    // 0x666720: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x666720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_666724:
    // 0x666724: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x666724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_666728:
    // 0x666728: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x666728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_66672c:
    // 0x66672c: 0x3c120093  lui         $s2, 0x93
    ctx->pc = 0x66672cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
label_666730:
    // 0x666730: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x666730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_666734:
    // 0x666734: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x666734u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_666738:
    // 0x666738: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x666738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_66673c:
    // 0x66673c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x66673cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_666740:
    // 0x666740: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x666740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_666744:
    // 0x666744: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x666744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_666748:
    // 0x666748: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x666748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_66674c:
    // 0x66674c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x66674cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_666750:
    // 0x666750: 0x16600011  bnez        $s3, . + 4 + (0x11 << 2)
label_666754:
    if (ctx->pc == 0x666754u) {
        ctx->pc = 0x666754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666750u;
        // 0x666754: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666758u;
        goto label_666758;
    }
    ctx->pc = 0x666750u;
    {
        const bool branch_taken_0x666750 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x666754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666750u;
        // 0x666754: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666750) {
            ctx->pc = 0x666798u;
            goto label_666798;
        }
    }
    ctx->pc = 0x666758u;
label_666758:
    // 0x666758: 0x26502d88  addiu       $s0, $s2, 0x2D88
    ctx->pc = 0x666758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
label_66675c:
    // 0x66675c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x66675cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_666760:
    // 0x666760: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x666760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_666764:
    // 0x666764: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x666764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_666768:
    // 0x666768: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x666768u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_66676c:
    // 0x66676c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x66676cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_666770:
    // 0x666770: 0xae140014  sw          $s4, 0x14($s0)
    ctx->pc = 0x666770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
label_666774:
    // 0x666774: 0xae150018  sw          $s5, 0x18($s0)
    ctx->pc = 0x666774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 21));
label_666778:
    // 0x666778: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x666778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_66677c:
    // 0x66677c: 0xc1f1f88  jal         func_7C7E20
label_666780:
    if (ctx->pc == 0x666780u) {
        ctx->pc = 0x666780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66677Cu;
        // 0x666780: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666784u;
        goto label_666784;
    }
    ctx->pc = 0x66677Cu;
    SET_GPR_U32(ctx, 31, 0x666784u);
    ctx->pc = 0x666780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66677Cu;
    // 0x666780: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x66677Cu, 0x666784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666784u;
label_666784:
    // 0x666784: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x666784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_666788:
    // 0x666788: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x666788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_66678c:
    // 0x66678c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66678cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_666790:
    // 0x666790: 0xc1f1f88  jal         func_7C7E20
label_666794:
    if (ctx->pc == 0x666794u) {
        ctx->pc = 0x666794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666790u;
        // 0x666794: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666798u;
        goto label_666798;
    }
    ctx->pc = 0x666790u;
    SET_GPR_U32(ctx, 31, 0x666798u);
    ctx->pc = 0x666794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666790u;
    // 0x666794: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x666790u, 0x666798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666798u;
label_666798:
    // 0x666798: 0x26502d88  addiu       $s0, $s2, 0x2D88
    ctx->pc = 0x666798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
label_66679c:
    // 0x66679c: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x66679cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
label_6667a0:
    // 0x6667a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x6667a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_6667a4:
    // 0x6667a4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x6667a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_6667a8:
    // 0x6667a8: 0xc194906  jal         func_652418
label_6667ac:
    if (ctx->pc == 0x6667ACu) {
        ctx->pc = 0x6667ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667A8u;
        // 0x6667ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6667B0u;
        goto label_6667b0;
    }
    ctx->pc = 0x6667A8u;
    SET_GPR_U32(ctx, 31, 0x6667B0u);
    ctx->pc = 0x6667ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6667A8u;
    // 0x6667ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6667A8u, 0x6667B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6667B0u;
label_6667b0:
    // 0x6667b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_6667b4:
    if (ctx->pc == 0x6667B4u) {
        ctx->pc = 0x6667B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667B0u;
        // 0x6667b4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6667B8u;
        goto label_6667b8;
    }
    ctx->pc = 0x6667B0u;
    {
        const bool branch_taken_0x6667b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6667B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667B0u;
        // 0x6667b4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6667b0) {
            ctx->pc = 0x6667C0u;
            goto label_6667c0;
        }
    }
    ctx->pc = 0x6667B8u;
label_6667b8:
    // 0x6667b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_6667bc:
    if (ctx->pc == 0x6667BCu) {
        ctx->pc = 0x6667BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667B8u;
        // 0x6667bc: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6667C0u;
        goto label_6667c0;
    }
    ctx->pc = 0x6667B8u;
    {
        const bool branch_taken_0x6667b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6667BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667B8u;
        // 0x6667bc: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6667b8) {
            ctx->pc = 0x6667DCu;
            goto label_6667dc;
        }
    }
    ctx->pc = 0x6667C0u;
label_6667c0:
    // 0x6667c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6667c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6667c4:
    // 0x6667c4: 0x24a51060  addiu       $a1, $a1, 0x1060
    ctx->pc = 0x6667c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
label_6667c8:
    // 0x6667c8: 0xc1ff91c  jal         func_7FE470
label_6667cc:
    if (ctx->pc == 0x6667CCu) {
        ctx->pc = 0x6667CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667C8u;
        // 0x6667cc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6667D0u;
        goto label_6667d0;
    }
    ctx->pc = 0x6667C8u;
    SET_GPR_U32(ctx, 31, 0x6667D0u);
    ctx->pc = 0x6667CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6667C8u;
    // 0x6667cc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6667C8u, 0x6667D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6667D0u;
label_6667d0:
    // 0x6667d0: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x6667d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_6667d4:
    // 0x6667d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6667d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6667d8:
    // 0x6667d8: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x6667d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_6667dc:
    // 0x6667dc: 0x26502d88  addiu       $s0, $s2, 0x2D88
    ctx->pc = 0x6667dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
label_6667e0:
    // 0x6667e0: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_6667e4:
    if (ctx->pc == 0x6667E4u) {
        ctx->pc = 0x6667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667E0u;
        // 0x6667e4: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6667E8u;
        goto label_6667e8;
    }
    ctx->pc = 0x6667E0u;
    {
        const bool branch_taken_0x6667e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667E0u;
        // 0x6667e4: 0xa2000002  sb          $zero, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6667e0) {
            ctx->pc = 0x666834u;
            goto label_666834;
        }
    }
    ctx->pc = 0x6667E8u;
label_6667e8:
    // 0x6667e8: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x6667e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
label_6667ec:
    // 0x6667ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6667ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6667f0:
    // 0x6667f0: 0xc1fe7b6  jal         func_7F9ED8
label_6667f4:
    if (ctx->pc == 0x6667F4u) {
        ctx->pc = 0x6667F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667F0u;
        // 0x6667f4: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6667F8u;
        goto label_6667f8;
    }
    ctx->pc = 0x6667F0u;
    SET_GPR_U32(ctx, 31, 0x6667F8u);
    ctx->pc = 0x6667F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6667F0u;
    // 0x6667f4: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6667F0u, 0x6667F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6667F8u;
label_6667f8:
    // 0x6667f8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_6667fc:
    if (ctx->pc == 0x6667FCu) {
        ctx->pc = 0x6667FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667F8u;
        // 0x6667fc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666800u;
        goto label_666800;
    }
    ctx->pc = 0x6667F8u;
    {
        const bool branch_taken_0x6667f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6667FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6667F8u;
        // 0x6667fc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6667f8) {
            ctx->pc = 0x666834u;
            goto label_666834;
        }
    }
    ctx->pc = 0x666800u;
label_666800:
    // 0x666800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_666804:
    // 0x666804: 0x24a51ae0  addiu       $a1, $a1, 0x1AE0
    ctx->pc = 0x666804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6880));
label_666808:
    // 0x666808: 0xc1ff91c  jal         func_7FE470
label_66680c:
    if (ctx->pc == 0x66680Cu) {
        ctx->pc = 0x66680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666808u;
        // 0x66680c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x666810u;
        goto label_666810;
    }
    ctx->pc = 0x666808u;
    SET_GPR_U32(ctx, 31, 0x666810u);
    ctx->pc = 0x66680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666808u;
    // 0x66680c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666808u, 0x666810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666810u;
label_666810:
    // 0x666810: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_666814:
    // 0x666814: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_666818:
    if (ctx->pc == 0x666818u) {
        ctx->pc = 0x666818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666814u;
        // 0x666818: 0x3a220017  xori        $v0, $s1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66681Cu;
        goto label_66681c;
    }
    ctx->pc = 0x666814u;
    {
        const bool branch_taken_0x666814 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666814u;
        // 0x666818: 0x3a220017  xori        $v0, $s1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x666814) {
            ctx->pc = 0x666830u;
            goto label_666830;
        }
    }
    ctx->pc = 0x66681Cu;
label_66681c:
    // 0x66681c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x66681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_666820:
    // 0x666820: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x666820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
label_666824:
    // 0x666824: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x666824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_666828:
    // 0x666828: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x666828u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
label_66682c:
    // 0x66682c: 0x3a220017  xori        $v0, $s1, 0x17
    ctx->pc = 0x66682cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)23);
label_666830:
    // 0x666830: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x666830u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_666834:
    // 0x666834: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
label_666838:
    if (ctx->pc == 0x666838u) {
        ctx->pc = 0x666838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666834u;
        // 0x666838: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66683Cu;
        goto label_66683c;
    }
    ctx->pc = 0x666834u;
    {
        const bool branch_taken_0x666834 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666834u;
        // 0x666838: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666834) {
            ctx->pc = 0x66686Cu;
            goto label_66686c;
        }
    }
    ctx->pc = 0x66683Cu;
label_66683c:
    // 0x66683c: 0x26502d88  addiu       $s0, $s2, 0x2D88
    ctx->pc = 0x66683cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
label_666840:
    // 0x666840: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_666844:
    // 0x666844: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x666844u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_666848:
    // 0x666848: 0x24a51028  addiu       $a1, $a1, 0x1028
    ctx->pc = 0x666848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4136));
label_66684c:
    // 0x66684c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66684cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_666850:
    // 0x666850: 0xc1ff91c  jal         func_7FE470
label_666854:
    if (ctx->pc == 0x666854u) {
        ctx->pc = 0x666854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666850u;
        // 0x666854: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666858u;
        goto label_666858;
    }
    ctx->pc = 0x666850u;
    SET_GPR_U32(ctx, 31, 0x666858u);
    ctx->pc = 0x666854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666850u;
    // 0x666854: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666850u, 0x666858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666858u;
label_666858:
    // 0x666858: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66685c:
    // 0x66685c: 0x56200018  bnel        $s1, $zero, . + 4 + (0x18 << 2)
label_666860:
    if (ctx->pc == 0x666860u) {
        ctx->pc = 0x666860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66685Cu;
        // 0x666860: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666864u;
        goto label_666864;
    }
    ctx->pc = 0x66685Cu;
    {
        const bool branch_taken_0x66685c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x66685c) {
            ctx->pc = 0x666860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66685Cu;
            // 0x666860: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6668C0u;
            goto label_6668c0;
        }
    }
    ctx->pc = 0x666864u;
label_666864:
    // 0x666864: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x666864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_666868:
    // 0x666868: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x666868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_66686c:
    // 0x66686c: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
label_666870:
    if (ctx->pc == 0x666870u) {
        ctx->pc = 0x666870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66686Cu;
        // 0x666870: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666874u;
        goto label_666874;
    }
    ctx->pc = 0x66686Cu;
    {
        const bool branch_taken_0x66686c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66686Cu;
        // 0x666870: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66686c) {
            ctx->pc = 0x6668C0u;
            goto label_6668c0;
        }
    }
    ctx->pc = 0x666874u;
label_666874:
    // 0x666874: 0x26502d88  addiu       $s0, $s2, 0x2D88
    ctx->pc = 0x666874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
label_666878:
    // 0x666878: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66687c:
    // 0x66687c: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x66687cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_666880:
    // 0x666880: 0x24a51028  addiu       $a1, $a1, 0x1028
    ctx->pc = 0x666880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4136));
label_666884:
    // 0x666884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_666888:
    // 0x666888: 0xc1ff91c  jal         func_7FE470
label_66688c:
    if (ctx->pc == 0x66688Cu) {
        ctx->pc = 0x66688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666888u;
        // 0x66688c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666890u;
        goto label_666890;
    }
    ctx->pc = 0x666888u;
    SET_GPR_U32(ctx, 31, 0x666890u);
    ctx->pc = 0x66688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666888u;
    // 0x66688c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666888u, 0x666890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666890u;
label_666890:
    // 0x666890: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_666894:
    // 0x666894: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_666898:
    if (ctx->pc == 0x666898u) {
        ctx->pc = 0x666898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666894u;
        // 0x666898: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66689Cu;
        goto label_66689c;
    }
    ctx->pc = 0x666894u;
    {
        const bool branch_taken_0x666894 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666894u;
        // 0x666898: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666894) {
            ctx->pc = 0x6668C0u;
            goto label_6668c0;
        }
    }
    ctx->pc = 0x66689Cu;
label_66689c:
    // 0x66689c: 0x8f83a2b8  lw          $v1, -0x5D48($gp)
    ctx->pc = 0x66689cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943416)));
label_6668a0:
    // 0x6668a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_6668a4:
    if (ctx->pc == 0x6668A4u) {
        ctx->pc = 0x6668A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6668A0u;
        // 0x6668a4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6668A8u;
        goto label_6668a8;
    }
    ctx->pc = 0x6668A0u;
    {
        const bool branch_taken_0x6668a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6668A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6668A0u;
        // 0x6668a4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6668a0) {
            ctx->pc = 0x6668C0u;
            goto label_6668c0;
        }
    }
    ctx->pc = 0x6668A8u;
label_6668a8:
    // 0x6668a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6668a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6668ac:
    // 0x6668ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6668acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6668b0:
    // 0x6668b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6668b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6668b4:
    // 0x6668b4: 0x60f809  jalr        $v1
label_6668b8:
    if (ctx->pc == 0x6668B8u) {
        ctx->pc = 0x6668B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6668B4u;
        // 0x6668b8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6668BCu;
        goto label_6668bc;
    }
    ctx->pc = 0x6668B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6668BCu);
        ctx->pc = 0x6668B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6668B4u;
        // 0x6668b8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6668B4u, 0x6668BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6668BCu;
label_6668bc:
    // 0x6668bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6668bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6668c0:
    // 0x6668c0: 0xc194906  jal         func_652418
label_6668c4:
    if (ctx->pc == 0x6668C4u) {
        ctx->pc = 0x6668C8u;
        goto label_6668c8;
    }
    ctx->pc = 0x6668C0u;
    SET_GPR_U32(ctx, 31, 0x6668C8u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x6668C0u, 0x6668C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6668C8u;
label_6668c8:
    // 0x6668c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6668cc:
    if (ctx->pc == 0x6668CCu) {
        ctx->pc = 0x6668CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6668C8u;
        // 0x6668cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6668D0u;
        goto label_6668d0;
    }
    ctx->pc = 0x6668C8u;
    {
        const bool branch_taken_0x6668c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6668CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6668C8u;
        // 0x6668cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6668c8) {
            ctx->pc = 0x6668E0u;
            goto label_6668e0;
        }
    }
    ctx->pc = 0x6668D0u;
label_6668d0:
    // 0x6668d0: 0xc19976a  jal         func_665DA8
label_6668d4:
    if (ctx->pc == 0x6668D4u) {
        ctx->pc = 0x6668D8u;
        goto label_6668d8;
    }
    ctx->pc = 0x6668D0u;
    SET_GPR_U32(ctx, 31, 0x6668D8u);
    ctx->pc = 0x665DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665DA8u, 0x6668D0u, 0x6668D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6668D8u;
label_6668d8:
    // 0x6668d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6668d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6668dc:
    // 0x6668dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6668dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6668e0:
    // 0x6668e0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6668e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6668e4:
    // 0x6668e4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6668e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6668e8:
    // 0x6668e8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6668e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6668ec:
    // 0x6668ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6668ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6668f0:
    // 0x6668f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6668f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6668f4:
    // 0x6668f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6668f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6668f8:
    // 0x6668f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6668f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6668fc:
    // 0x6668fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6668fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_666900:
    // 0x666900: 0x3e00008  jr          $ra
label_666904:
    if (ctx->pc == 0x666904u) {
        ctx->pc = 0x666904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666900u;
        // 0x666904: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666908u;
        goto label_fallthrough_0x666900;
    }
    ctx->pc = 0x666900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666900u;
        // 0x666904: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x666900:
    ctx->pc = 0x666908u;
}
