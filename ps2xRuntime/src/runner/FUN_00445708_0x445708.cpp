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

// Function: FUN_00445708
// Address: 0x445708 - 0x4459d0
void FUN_00445708_0x445708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445708_0x445708");
#endif

    switch (ctx->pc) {
        case 0x445708u: goto label_445708;
        case 0x44570cu: goto label_44570c;
        case 0x445710u: goto label_445710;
        case 0x445714u: goto label_445714;
        case 0x445718u: goto label_445718;
        case 0x44571cu: goto label_44571c;
        case 0x445720u: goto label_445720;
        case 0x445724u: goto label_445724;
        case 0x445728u: goto label_445728;
        case 0x44572cu: goto label_44572c;
        case 0x445730u: goto label_445730;
        case 0x445734u: goto label_445734;
        case 0x445738u: goto label_445738;
        case 0x44573cu: goto label_44573c;
        case 0x445740u: goto label_445740;
        case 0x445744u: goto label_445744;
        case 0x445748u: goto label_445748;
        case 0x44574cu: goto label_44574c;
        case 0x445750u: goto label_445750;
        case 0x445754u: goto label_445754;
        case 0x445758u: goto label_445758;
        case 0x44575cu: goto label_44575c;
        case 0x445760u: goto label_445760;
        case 0x445764u: goto label_445764;
        case 0x445768u: goto label_445768;
        case 0x44576cu: goto label_44576c;
        case 0x445770u: goto label_445770;
        case 0x445774u: goto label_445774;
        case 0x445778u: goto label_445778;
        case 0x44577cu: goto label_44577c;
        case 0x445780u: goto label_445780;
        case 0x445784u: goto label_445784;
        case 0x445788u: goto label_445788;
        case 0x44578cu: goto label_44578c;
        case 0x445790u: goto label_445790;
        case 0x445794u: goto label_445794;
        case 0x445798u: goto label_445798;
        case 0x44579cu: goto label_44579c;
        case 0x4457a0u: goto label_4457a0;
        case 0x4457a4u: goto label_4457a4;
        case 0x4457a8u: goto label_4457a8;
        case 0x4457acu: goto label_4457ac;
        case 0x4457b0u: goto label_4457b0;
        case 0x4457b4u: goto label_4457b4;
        case 0x4457b8u: goto label_4457b8;
        case 0x4457bcu: goto label_4457bc;
        case 0x4457c0u: goto label_4457c0;
        case 0x4457c4u: goto label_4457c4;
        case 0x4457c8u: goto label_4457c8;
        case 0x4457ccu: goto label_4457cc;
        case 0x4457d0u: goto label_4457d0;
        case 0x4457d4u: goto label_4457d4;
        case 0x4457d8u: goto label_4457d8;
        case 0x4457dcu: goto label_4457dc;
        case 0x4457e0u: goto label_4457e0;
        case 0x4457e4u: goto label_4457e4;
        case 0x4457e8u: goto label_4457e8;
        case 0x4457ecu: goto label_4457ec;
        case 0x4457f0u: goto label_4457f0;
        case 0x4457f4u: goto label_4457f4;
        case 0x4457f8u: goto label_4457f8;
        case 0x4457fcu: goto label_4457fc;
        case 0x445800u: goto label_445800;
        case 0x445804u: goto label_445804;
        case 0x445808u: goto label_445808;
        case 0x44580cu: goto label_44580c;
        case 0x445810u: goto label_445810;
        case 0x445814u: goto label_445814;
        case 0x445818u: goto label_445818;
        case 0x44581cu: goto label_44581c;
        case 0x445820u: goto label_445820;
        case 0x445824u: goto label_445824;
        case 0x445828u: goto label_445828;
        case 0x44582cu: goto label_44582c;
        case 0x445830u: goto label_445830;
        case 0x445834u: goto label_445834;
        case 0x445838u: goto label_445838;
        case 0x44583cu: goto label_44583c;
        case 0x445840u: goto label_445840;
        case 0x445844u: goto label_445844;
        case 0x445848u: goto label_445848;
        case 0x44584cu: goto label_44584c;
        case 0x445850u: goto label_445850;
        case 0x445854u: goto label_445854;
        case 0x445858u: goto label_445858;
        case 0x44585cu: goto label_44585c;
        case 0x445860u: goto label_445860;
        case 0x445864u: goto label_445864;
        case 0x445868u: goto label_445868;
        case 0x44586cu: goto label_44586c;
        case 0x445870u: goto label_445870;
        case 0x445874u: goto label_445874;
        case 0x445878u: goto label_445878;
        case 0x44587cu: goto label_44587c;
        case 0x445880u: goto label_445880;
        case 0x445884u: goto label_445884;
        case 0x445888u: goto label_445888;
        case 0x44588cu: goto label_44588c;
        case 0x445890u: goto label_445890;
        case 0x445894u: goto label_445894;
        case 0x445898u: goto label_445898;
        case 0x44589cu: goto label_44589c;
        case 0x4458a0u: goto label_4458a0;
        case 0x4458a4u: goto label_4458a4;
        case 0x4458a8u: goto label_4458a8;
        case 0x4458acu: goto label_4458ac;
        case 0x4458b0u: goto label_4458b0;
        case 0x4458b4u: goto label_4458b4;
        case 0x4458b8u: goto label_4458b8;
        case 0x4458bcu: goto label_4458bc;
        case 0x4458c0u: goto label_4458c0;
        case 0x4458c4u: goto label_4458c4;
        case 0x4458c8u: goto label_4458c8;
        case 0x4458ccu: goto label_4458cc;
        case 0x4458d0u: goto label_4458d0;
        case 0x4458d4u: goto label_4458d4;
        case 0x4458d8u: goto label_4458d8;
        case 0x4458dcu: goto label_4458dc;
        case 0x4458e0u: goto label_4458e0;
        case 0x4458e4u: goto label_4458e4;
        case 0x4458e8u: goto label_4458e8;
        case 0x4458ecu: goto label_4458ec;
        case 0x4458f0u: goto label_4458f0;
        case 0x4458f4u: goto label_4458f4;
        case 0x4458f8u: goto label_4458f8;
        case 0x4458fcu: goto label_4458fc;
        case 0x445900u: goto label_445900;
        case 0x445904u: goto label_445904;
        case 0x445908u: goto label_445908;
        case 0x44590cu: goto label_44590c;
        case 0x445910u: goto label_445910;
        case 0x445914u: goto label_445914;
        case 0x445918u: goto label_445918;
        case 0x44591cu: goto label_44591c;
        case 0x445920u: goto label_445920;
        case 0x445924u: goto label_445924;
        case 0x445928u: goto label_445928;
        case 0x44592cu: goto label_44592c;
        case 0x445930u: goto label_445930;
        case 0x445934u: goto label_445934;
        case 0x445938u: goto label_445938;
        case 0x44593cu: goto label_44593c;
        case 0x445940u: goto label_445940;
        case 0x445944u: goto label_445944;
        case 0x445948u: goto label_445948;
        case 0x44594cu: goto label_44594c;
        case 0x445950u: goto label_445950;
        case 0x445954u: goto label_445954;
        case 0x445958u: goto label_445958;
        case 0x44595cu: goto label_44595c;
        case 0x445960u: goto label_445960;
        case 0x445964u: goto label_445964;
        case 0x445968u: goto label_445968;
        case 0x44596cu: goto label_44596c;
        case 0x445970u: goto label_445970;
        case 0x445974u: goto label_445974;
        case 0x445978u: goto label_445978;
        case 0x44597cu: goto label_44597c;
        case 0x445980u: goto label_445980;
        case 0x445984u: goto label_445984;
        case 0x445988u: goto label_445988;
        case 0x44598cu: goto label_44598c;
        case 0x445990u: goto label_445990;
        case 0x445994u: goto label_445994;
        case 0x445998u: goto label_445998;
        case 0x44599cu: goto label_44599c;
        case 0x4459a0u: goto label_4459a0;
        case 0x4459a4u: goto label_4459a4;
        case 0x4459a8u: goto label_4459a8;
        case 0x4459acu: goto label_4459ac;
        case 0x4459b0u: goto label_4459b0;
        case 0x4459b4u: goto label_4459b4;
        case 0x4459b8u: goto label_4459b8;
        case 0x4459bcu: goto label_4459bc;
        case 0x4459c0u: goto label_4459c0;
        case 0x4459c4u: goto label_4459c4;
        case 0x4459c8u: goto label_4459c8;
        case 0x4459ccu: goto label_4459cc;
        default: break;
    }

    ctx->pc = 0x445708u;

label_445708:
    // 0x445708: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x445708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_44570c:
    // 0x44570c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44570cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445710:
    // 0x445710: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x445710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_445714:
    // 0x445714: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x445714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_445718:
    // 0x445718: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x445718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44571c:
    // 0x44571c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x44571cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_445720:
    // 0x445720: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x445720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_445724:
    // 0x445724: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x445724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_445728:
    // 0x445728: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x445728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_44572c:
    // 0x44572c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x44572cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_445730:
    // 0x445730: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x445730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_445734:
    // 0x445734: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445738:
    // 0x445738: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x445738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_44573c:
    // 0x44573c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44573cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445740:
    // 0x445740: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445744:
    // 0x445744: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445748:
    // 0x445748: 0x40f809  jalr        $v0
label_44574c:
    if (ctx->pc == 0x44574Cu) {
        ctx->pc = 0x44574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445748u;
        // 0x44574c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445750u;
        goto label_445750;
    }
    ctx->pc = 0x445748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445750u);
        ctx->pc = 0x44574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445748u;
        // 0x44574c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445748u, 0x445750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445750u;
label_445750:
    // 0x445750: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445754:
    // 0x445754: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x445754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445758:
    // 0x445758: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x445758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44575c:
    // 0x44575c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44575cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445760:
    // 0x445760: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445764:
    // 0x445764: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445768:
    // 0x445768: 0x40f809  jalr        $v0
label_44576c:
    if (ctx->pc == 0x44576Cu) {
        ctx->pc = 0x44576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445768u;
        // 0x44576c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445770u;
        goto label_445770;
    }
    ctx->pc = 0x445768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445770u);
        ctx->pc = 0x44576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445768u;
        // 0x44576c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445768u, 0x445770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445770u;
label_445770:
    // 0x445770: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445774:
    // 0x445774: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445778:
    // 0x445778: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x445778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44577c:
    // 0x44577c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44577cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445780:
    // 0x445780: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445784:
    // 0x445784: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445788:
    // 0x445788: 0x40f809  jalr        $v0
label_44578c:
    if (ctx->pc == 0x44578Cu) {
        ctx->pc = 0x44578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445788u;
        // 0x44578c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445790u;
        goto label_445790;
    }
    ctx->pc = 0x445788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445790u);
        ctx->pc = 0x44578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445788u;
        // 0x44578c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445788u, 0x445790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445790u;
label_445790:
    // 0x445790: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445794:
    // 0x445794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x445794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445798:
    // 0x445798: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x445798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44579c:
    // 0x44579c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x44579cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4457a0:
    // 0x4457a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4457a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4457a4:
    // 0x4457a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4457a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4457a8:
    // 0x4457a8: 0x40f809  jalr        $v0
label_4457ac:
    if (ctx->pc == 0x4457ACu) {
        ctx->pc = 0x4457ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457A8u;
        // 0x4457ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4457B0u;
        goto label_4457b0;
    }
    ctx->pc = 0x4457A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4457B0u);
        ctx->pc = 0x4457ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457A8u;
        // 0x4457ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4457A8u, 0x4457B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4457B0u;
label_4457b0:
    // 0x4457b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4457b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4457b4:
    // 0x4457b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4457b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4457b8:
    // 0x4457b8: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x4457b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_4457bc:
    // 0x4457bc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4457bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4457c0:
    // 0x4457c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4457c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4457c4:
    // 0x4457c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4457c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4457c8:
    // 0x4457c8: 0x40f809  jalr        $v0
label_4457cc:
    if (ctx->pc == 0x4457CCu) {
        ctx->pc = 0x4457CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457C8u;
        // 0x4457cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4457D0u;
        goto label_4457d0;
    }
    ctx->pc = 0x4457C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4457D0u);
        ctx->pc = 0x4457CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457C8u;
        // 0x4457cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4457C8u, 0x4457D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4457D0u;
label_4457d0:
    // 0x4457d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4457d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4457d4:
    // 0x4457d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4457d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4457d8:
    // 0x4457d8: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x4457d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_4457dc:
    // 0x4457dc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4457dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4457e0:
    // 0x4457e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4457e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4457e4:
    // 0x4457e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4457e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4457e8:
    // 0x4457e8: 0x40f809  jalr        $v0
label_4457ec:
    if (ctx->pc == 0x4457ECu) {
        ctx->pc = 0x4457ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457E8u;
        // 0x4457ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4457F0u;
        goto label_4457f0;
    }
    ctx->pc = 0x4457E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4457F0u);
        ctx->pc = 0x4457ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4457E8u;
        // 0x4457ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4457E8u, 0x4457F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4457F0u;
label_4457f0:
    // 0x4457f0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4457f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4457f4:
    // 0x4457f4: 0x21827  nor         $v1, $zero, $v0
    ctx->pc = 0x4457f4u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_4457f8:
    // 0x4457f8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x4457f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_4457fc:
    // 0x4457fc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x4457fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_445800:
    // 0x445800: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x445800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_445804:
    // 0x445804: 0x122027  nor         $a0, $zero, $s2
    ctx->pc = 0x445804u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
label_445808:
    // 0x445808: 0x112827  nor         $a1, $zero, $s1
    ctx->pc = 0x445808u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
label_44580c:
    // 0x44580c: 0x143027  nor         $a2, $zero, $s4
    ctx->pc = 0x44580cu;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
label_445810:
    // 0x445810: 0x153827  nor         $a3, $zero, $s5
    ctx->pc = 0x445810u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
label_445814:
    // 0x445814: 0x43b00b  movn        $s6, $v0, $v1
    ctx->pc = 0x445814u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
label_445818:
    // 0x445818: 0x104900a  movz        $s2, $t0, $a0
    ctx->pc = 0x445818u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 8));
label_44581c:
    // 0x44581c: 0x105880a  movz        $s1, $t0, $a1
    ctx->pc = 0x44581cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 8));
label_445820:
    // 0x445820: 0x126a00a  movz        $s4, $t1, $a2
    ctx->pc = 0x445820u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 9));
label_445824:
    // 0x445824: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x445824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_445828:
    // 0x445828: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
label_44582c:
    if (ctx->pc == 0x44582Cu) {
        ctx->pc = 0x44582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445828u;
        // 0x44582c: 0x147a80a  movz        $s5, $t2, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445830u;
        goto label_445830;
    }
    ctx->pc = 0x445828u;
    {
        const bool branch_taken_0x445828 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x44582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445828u;
        // 0x44582c: 0x147a80a  movz        $s5, $t2, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445828) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445830u;
label_445830:
    // 0x445830: 0x16480009  bne         $s2, $t0, . + 4 + (0x9 << 2)
label_445834:
    if (ctx->pc == 0x445834u) {
        ctx->pc = 0x445834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445830u;
        // 0x445834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445838u;
        goto label_445838;
    }
    ctx->pc = 0x445830u;
    {
        const bool branch_taken_0x445830 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        ctx->pc = 0x445834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445830u;
        // 0x445834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445830) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445838u;
label_445838:
    // 0x445838: 0x16320007  bne         $s1, $s2, . + 4 + (0x7 << 2)
label_44583c:
    if (ctx->pc == 0x44583Cu) {
        ctx->pc = 0x445840u;
        goto label_445840;
    }
    ctx->pc = 0x445838u;
    {
        const bool branch_taken_0x445838 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x445838) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445840u;
label_445840:
    // 0x445840: 0x16890005  bne         $s4, $t1, . + 4 + (0x5 << 2)
label_445844:
    if (ctx->pc == 0x445844u) {
        ctx->pc = 0x445848u;
        goto label_445848;
    }
    ctx->pc = 0x445840u;
    {
        const bool branch_taken_0x445840 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 9));
        if (branch_taken_0x445840) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445848u;
label_445848:
    // 0x445848: 0x16aa0003  bne         $s5, $t2, . + 4 + (0x3 << 2)
label_44584c:
    if (ctx->pc == 0x44584Cu) {
        ctx->pc = 0x44584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445848u;
        // 0x44584c: 0x3ac20001  xori        $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x445850u;
        goto label_445850;
    }
    ctx->pc = 0x445848u;
    {
        const bool branch_taken_0x445848 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 10));
        ctx->pc = 0x44584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445848u;
        // 0x44584c: 0x3ac20001  xori        $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x445848) {
            ctx->pc = 0x445858u;
            goto label_445858;
        }
    }
    ctx->pc = 0x445850u;
label_445850:
    // 0x445850: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x445850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445854:
    // 0x445854: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x445854u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_445858:
    // 0x445858: 0xc194906  jal         func_652418
label_44585c:
    if (ctx->pc == 0x44585Cu) {
        ctx->pc = 0x445860u;
        goto label_445860;
    }
    ctx->pc = 0x445858u;
    SET_GPR_U32(ctx, 31, 0x445860u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x445858u, 0x445860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445860u;
label_445860:
    // 0x445860: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_445864:
    if (ctx->pc == 0x445864u) {
        ctx->pc = 0x445864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445860u;
        // 0x445864: 0x2662fffc  addiu       $v0, $s3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445868u;
        goto label_445868;
    }
    ctx->pc = 0x445860u;
    {
        const bool branch_taken_0x445860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445860u;
        // 0x445864: 0x2662fffc  addiu       $v0, $s3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445860) {
            ctx->pc = 0x445888u;
            goto label_445888;
        }
    }
    ctx->pc = 0x445868u;
label_445868:
    // 0x445868: 0xc1141a0  jal         func_450680
label_44586c:
    if (ctx->pc == 0x44586Cu) {
        ctx->pc = 0x44586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445868u;
        // 0x44586c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445870u;
        goto label_445870;
    }
    ctx->pc = 0x445868u;
    SET_GPR_U32(ctx, 31, 0x445870u);
    ctx->pc = 0x44586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445868u;
    // 0x44586c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450680u, 0x445868u, 0x445870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445870u;
label_445870:
    // 0x445870: 0x8fb50000  lw          $s5, 0x0($sp)
    ctx->pc = 0x445870u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_445874:
    // 0x445874: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x445874u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_445878:
    // 0x445878: 0x8fb20008  lw          $s2, 0x8($sp)
    ctx->pc = 0x445878u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44587c:
    // 0x44587c: 0x8fb1000c  lw          $s1, 0xC($sp)
    ctx->pc = 0x44587cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_445880:
    // 0x445880: 0x8fb60010  lw          $s6, 0x10($sp)
    ctx->pc = 0x445880u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_445884:
    // 0x445884: 0x2662fffc  addiu       $v0, $s3, -0x4
    ctx->pc = 0x445884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
label_445888:
    // 0x445888: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x445888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_44588c:
    // 0x44588c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_445890:
    if (ctx->pc == 0x445890u) {
        ctx->pc = 0x445890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44588Cu;
        // 0x445890: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445894u;
        goto label_445894;
    }
    ctx->pc = 0x44588Cu;
    {
        const bool branch_taken_0x44588c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44588c) {
            ctx->pc = 0x445890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44588Cu;
            // 0x445890: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4458E8u;
            goto label_4458e8;
        }
    }
    ctx->pc = 0x445894u;
label_445894:
    // 0x445894: 0xc115ad6  jal         func_456B58
label_445898:
    if (ctx->pc == 0x445898u) {
        ctx->pc = 0x44589Cu;
        goto label_44589c;
    }
    ctx->pc = 0x445894u;
    SET_GPR_U32(ctx, 31, 0x44589Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x445894u, 0x44589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44589Cu;
label_44589c:
    // 0x44589c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44589cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4458a0:
    // 0x4458a0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4458a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4458a4:
    // 0x4458a4: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4458a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4458a8:
    // 0x4458a8: 0xa0f809  jalr        $a1
label_4458ac:
    if (ctx->pc == 0x4458ACu) {
        ctx->pc = 0x4458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458A8u;
        // 0x4458ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4458B0u;
        goto label_4458b0;
    }
    ctx->pc = 0x4458A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4458B0u);
        ctx->pc = 0x4458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458A8u;
        // 0x4458ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458A8u, 0x4458B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4458B0u;
label_4458b0:
    // 0x4458b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4458b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4458b4:
    // 0x4458b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4458b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4458b8:
    // 0x4458b8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4458b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4458bc:
    // 0x4458bc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4458bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4458c0:
    // 0x4458c0: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4458c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4458c4:
    // 0x4458c4: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x4458c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_4458c8:
    // 0x4458c8: 0xe0f809  jalr        $a3
label_4458cc:
    if (ctx->pc == 0x4458CCu) {
        ctx->pc = 0x4458CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458C8u;
        // 0x4458cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4458D0u;
        goto label_4458d0;
    }
    ctx->pc = 0x4458C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4458D0u);
        ctx->pc = 0x4458CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458C8u;
        // 0x4458cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458C8u, 0x4458D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4458D0u;
label_4458d0:
    // 0x4458d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4458d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4458d4:
    // 0x4458d4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4458d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4458d8:
    // 0x4458d8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x4458d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4458dc:
    // 0x4458dc: 0xa0f809  jalr        $a1
label_4458e0:
    if (ctx->pc == 0x4458E0u) {
        ctx->pc = 0x4458E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458DCu;
        // 0x4458e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4458E4u;
        goto label_4458e4;
    }
    ctx->pc = 0x4458DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4458E4u);
        ctx->pc = 0x4458E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458DCu;
        // 0x4458e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458DCu, 0x4458E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4458E4u;
label_4458e4:
    // 0x4458e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4458e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4458e8:
    // 0x4458e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4458e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4458ec:
    // 0x4458ec: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x4458ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_4458f0:
    // 0x4458f0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4458f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4458f4:
    // 0x4458f4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4458f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4458f8:
    // 0x4458f8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x4458f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4458fc:
    // 0x4458fc: 0x40f809  jalr        $v0
label_445900:
    if (ctx->pc == 0x445900u) {
        ctx->pc = 0x445900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458FCu;
        // 0x445900: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445904u;
        goto label_445904;
    }
    ctx->pc = 0x4458FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445904u);
        ctx->pc = 0x445900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4458FCu;
        // 0x445900: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4458FCu, 0x445904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445904u;
label_445904:
    // 0x445904: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445908:
    // 0x445908: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x445908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44590c:
    // 0x44590c: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x44590cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445910:
    // 0x445910: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445914:
    // 0x445914: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445918:
    // 0x445918: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44591c:
    // 0x44591c: 0x40f809  jalr        $v0
label_445920:
    if (ctx->pc == 0x445920u) {
        ctx->pc = 0x445920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44591Cu;
        // 0x445920: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445924u;
        goto label_445924;
    }
    ctx->pc = 0x44591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445924u);
        ctx->pc = 0x445920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44591Cu;
        // 0x445920: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44591Cu, 0x445924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445924u;
label_445924:
    // 0x445924: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445928:
    // 0x445928: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x445928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44592c:
    // 0x44592c: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x44592cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_445930:
    // 0x445930: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445934:
    // 0x445934: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445938:
    // 0x445938: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44593c:
    // 0x44593c: 0x40f809  jalr        $v0
label_445940:
    if (ctx->pc == 0x445940u) {
        ctx->pc = 0x445940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44593Cu;
        // 0x445940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445944u;
        goto label_445944;
    }
    ctx->pc = 0x44593Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445944u);
        ctx->pc = 0x445940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44593Cu;
        // 0x445940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44593Cu, 0x445944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445944u;
label_445944:
    // 0x445944: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445948:
    // 0x445948: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x445948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_44594c:
    // 0x44594c: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x44594cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_445950:
    // 0x445950: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445954:
    // 0x445954: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445958:
    // 0x445958: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44595c:
    // 0x44595c: 0x40f809  jalr        $v0
label_445960:
    if (ctx->pc == 0x445960u) {
        ctx->pc = 0x445960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44595Cu;
        // 0x445960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445964u;
        goto label_445964;
    }
    ctx->pc = 0x44595Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445964u);
        ctx->pc = 0x445960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44595Cu;
        // 0x445960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44595Cu, 0x445964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445964u;
label_445964:
    // 0x445964: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445968:
    // 0x445968: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x445968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_44596c:
    // 0x44596c: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x44596cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_445970:
    // 0x445970: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445974:
    // 0x445974: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445978:
    // 0x445978: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44597c:
    // 0x44597c: 0x40f809  jalr        $v0
label_445980:
    if (ctx->pc == 0x445980u) {
        ctx->pc = 0x445980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44597Cu;
        // 0x445980: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445984u;
        goto label_445984;
    }
    ctx->pc = 0x44597Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445984u);
        ctx->pc = 0x445980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44597Cu;
        // 0x445980: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44597Cu, 0x445984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445984u;
label_445984:
    // 0x445984: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445988:
    // 0x445988: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x445988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44598c:
    // 0x44598c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44598cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445990:
    // 0x445990: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x445990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_445994:
    // 0x445994: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x445994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445998:
    // 0x445998: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44599c:
    // 0x44599c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44599cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4459a0:
    // 0x4459a0: 0x40f809  jalr        $v0
label_4459a4:
    if (ctx->pc == 0x4459A4u) {
        ctx->pc = 0x4459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459A0u;
        // 0x4459a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4459A8u;
        goto label_4459a8;
    }
    ctx->pc = 0x4459A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4459A8u);
        ctx->pc = 0x4459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459A0u;
        // 0x4459a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4459A0u, 0x4459A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4459A8u;
label_4459a8:
    // 0x4459a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4459a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4459ac:
    // 0x4459ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4459acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4459b0:
    // 0x4459b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4459b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4459b4:
    // 0x4459b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4459b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4459b8:
    // 0x4459b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4459b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4459bc:
    // 0x4459bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4459bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4459c0:
    // 0x4459c0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4459c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4459c4:
    // 0x4459c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4459c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_4459c8:
    // 0x4459c8: 0x3e00008  jr          $ra
label_4459cc:
    if (ctx->pc == 0x4459CCu) {
        ctx->pc = 0x4459CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459C8u;
        // 0x4459cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4459D0u;
        goto label_fallthrough_0x4459c8;
    }
    ctx->pc = 0x4459C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4459CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459C8u;
        // 0x4459cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4459C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4459c8:
    ctx->pc = 0x4459D0u;
}
