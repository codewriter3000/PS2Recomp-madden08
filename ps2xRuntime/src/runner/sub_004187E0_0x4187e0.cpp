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

// Function: sub_004187E0
// Address: 0x4187e0 - 0x418ad8
void sub_004187E0_0x4187e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004187E0_0x4187e0");
#endif

    switch (ctx->pc) {
        case 0x4187e0u: goto label_4187e0;
        case 0x4187e4u: goto label_4187e4;
        case 0x4187e8u: goto label_4187e8;
        case 0x4187ecu: goto label_4187ec;
        case 0x4187f0u: goto label_4187f0;
        case 0x4187f4u: goto label_4187f4;
        case 0x4187f8u: goto label_4187f8;
        case 0x4187fcu: goto label_4187fc;
        case 0x418800u: goto label_418800;
        case 0x418804u: goto label_418804;
        case 0x418808u: goto label_418808;
        case 0x41880cu: goto label_41880c;
        case 0x418810u: goto label_418810;
        case 0x418814u: goto label_418814;
        case 0x418818u: goto label_418818;
        case 0x41881cu: goto label_41881c;
        case 0x418820u: goto label_418820;
        case 0x418824u: goto label_418824;
        case 0x418828u: goto label_418828;
        case 0x41882cu: goto label_41882c;
        case 0x418830u: goto label_418830;
        case 0x418834u: goto label_418834;
        case 0x418838u: goto label_418838;
        case 0x41883cu: goto label_41883c;
        case 0x418840u: goto label_418840;
        case 0x418844u: goto label_418844;
        case 0x418848u: goto label_418848;
        case 0x41884cu: goto label_41884c;
        case 0x418850u: goto label_418850;
        case 0x418854u: goto label_418854;
        case 0x418858u: goto label_418858;
        case 0x41885cu: goto label_41885c;
        case 0x418860u: goto label_418860;
        case 0x418864u: goto label_418864;
        case 0x418868u: goto label_418868;
        case 0x41886cu: goto label_41886c;
        case 0x418870u: goto label_418870;
        case 0x418874u: goto label_418874;
        case 0x418878u: goto label_418878;
        case 0x41887cu: goto label_41887c;
        case 0x418880u: goto label_418880;
        case 0x418884u: goto label_418884;
        case 0x418888u: goto label_418888;
        case 0x41888cu: goto label_41888c;
        case 0x418890u: goto label_418890;
        case 0x418894u: goto label_418894;
        case 0x418898u: goto label_418898;
        case 0x41889cu: goto label_41889c;
        case 0x4188a0u: goto label_4188a0;
        case 0x4188a4u: goto label_4188a4;
        case 0x4188a8u: goto label_4188a8;
        case 0x4188acu: goto label_4188ac;
        case 0x4188b0u: goto label_4188b0;
        case 0x4188b4u: goto label_4188b4;
        case 0x4188b8u: goto label_4188b8;
        case 0x4188bcu: goto label_4188bc;
        case 0x4188c0u: goto label_4188c0;
        case 0x4188c4u: goto label_4188c4;
        case 0x4188c8u: goto label_4188c8;
        case 0x4188ccu: goto label_4188cc;
        case 0x4188d0u: goto label_4188d0;
        case 0x4188d4u: goto label_4188d4;
        case 0x4188d8u: goto label_4188d8;
        case 0x4188dcu: goto label_4188dc;
        case 0x4188e0u: goto label_4188e0;
        case 0x4188e4u: goto label_4188e4;
        case 0x4188e8u: goto label_4188e8;
        case 0x4188ecu: goto label_4188ec;
        case 0x4188f0u: goto label_4188f0;
        case 0x4188f4u: goto label_4188f4;
        case 0x4188f8u: goto label_4188f8;
        case 0x4188fcu: goto label_4188fc;
        case 0x418900u: goto label_418900;
        case 0x418904u: goto label_418904;
        case 0x418908u: goto label_418908;
        case 0x41890cu: goto label_41890c;
        case 0x418910u: goto label_418910;
        case 0x418914u: goto label_418914;
        case 0x418918u: goto label_418918;
        case 0x41891cu: goto label_41891c;
        case 0x418920u: goto label_418920;
        case 0x418924u: goto label_418924;
        case 0x418928u: goto label_418928;
        case 0x41892cu: goto label_41892c;
        case 0x418930u: goto label_418930;
        case 0x418934u: goto label_418934;
        case 0x418938u: goto label_418938;
        case 0x41893cu: goto label_41893c;
        case 0x418940u: goto label_418940;
        case 0x418944u: goto label_418944;
        case 0x418948u: goto label_418948;
        case 0x41894cu: goto label_41894c;
        case 0x418950u: goto label_418950;
        case 0x418954u: goto label_418954;
        case 0x418958u: goto label_418958;
        case 0x41895cu: goto label_41895c;
        case 0x418960u: goto label_418960;
        case 0x418964u: goto label_418964;
        case 0x418968u: goto label_418968;
        case 0x41896cu: goto label_41896c;
        case 0x418970u: goto label_418970;
        case 0x418974u: goto label_418974;
        case 0x418978u: goto label_418978;
        case 0x41897cu: goto label_41897c;
        case 0x418980u: goto label_418980;
        case 0x418984u: goto label_418984;
        case 0x418988u: goto label_418988;
        case 0x41898cu: goto label_41898c;
        case 0x418990u: goto label_418990;
        case 0x418994u: goto label_418994;
        case 0x418998u: goto label_418998;
        case 0x41899cu: goto label_41899c;
        case 0x4189a0u: goto label_4189a0;
        case 0x4189a4u: goto label_4189a4;
        case 0x4189a8u: goto label_4189a8;
        case 0x4189acu: goto label_4189ac;
        case 0x4189b0u: goto label_4189b0;
        case 0x4189b4u: goto label_4189b4;
        case 0x4189b8u: goto label_4189b8;
        case 0x4189bcu: goto label_4189bc;
        case 0x4189c0u: goto label_4189c0;
        case 0x4189c4u: goto label_4189c4;
        case 0x4189c8u: goto label_4189c8;
        case 0x4189ccu: goto label_4189cc;
        case 0x4189d0u: goto label_4189d0;
        case 0x4189d4u: goto label_4189d4;
        case 0x4189d8u: goto label_4189d8;
        case 0x4189dcu: goto label_4189dc;
        case 0x4189e0u: goto label_4189e0;
        case 0x4189e4u: goto label_4189e4;
        case 0x4189e8u: goto label_4189e8;
        case 0x4189ecu: goto label_4189ec;
        case 0x4189f0u: goto label_4189f0;
        case 0x4189f4u: goto label_4189f4;
        case 0x4189f8u: goto label_4189f8;
        case 0x4189fcu: goto label_4189fc;
        case 0x418a00u: goto label_418a00;
        case 0x418a04u: goto label_418a04;
        case 0x418a08u: goto label_418a08;
        case 0x418a0cu: goto label_418a0c;
        case 0x418a10u: goto label_418a10;
        case 0x418a14u: goto label_418a14;
        case 0x418a18u: goto label_418a18;
        case 0x418a1cu: goto label_418a1c;
        case 0x418a20u: goto label_418a20;
        case 0x418a24u: goto label_418a24;
        case 0x418a28u: goto label_418a28;
        case 0x418a2cu: goto label_418a2c;
        case 0x418a30u: goto label_418a30;
        case 0x418a34u: goto label_418a34;
        case 0x418a38u: goto label_418a38;
        case 0x418a3cu: goto label_418a3c;
        case 0x418a40u: goto label_418a40;
        case 0x418a44u: goto label_418a44;
        case 0x418a48u: goto label_418a48;
        case 0x418a4cu: goto label_418a4c;
        case 0x418a50u: goto label_418a50;
        case 0x418a54u: goto label_418a54;
        case 0x418a58u: goto label_418a58;
        case 0x418a5cu: goto label_418a5c;
        case 0x418a60u: goto label_418a60;
        case 0x418a64u: goto label_418a64;
        case 0x418a68u: goto label_418a68;
        case 0x418a6cu: goto label_418a6c;
        case 0x418a70u: goto label_418a70;
        case 0x418a74u: goto label_418a74;
        case 0x418a78u: goto label_418a78;
        case 0x418a7cu: goto label_418a7c;
        case 0x418a80u: goto label_418a80;
        case 0x418a84u: goto label_418a84;
        case 0x418a88u: goto label_418a88;
        case 0x418a8cu: goto label_418a8c;
        case 0x418a90u: goto label_418a90;
        case 0x418a94u: goto label_418a94;
        case 0x418a98u: goto label_418a98;
        case 0x418a9cu: goto label_418a9c;
        case 0x418aa0u: goto label_418aa0;
        case 0x418aa4u: goto label_418aa4;
        case 0x418aa8u: goto label_418aa8;
        case 0x418aacu: goto label_418aac;
        case 0x418ab0u: goto label_418ab0;
        case 0x418ab4u: goto label_418ab4;
        case 0x418ab8u: goto label_418ab8;
        case 0x418abcu: goto label_418abc;
        case 0x418ac0u: goto label_418ac0;
        case 0x418ac4u: goto label_418ac4;
        case 0x418ac8u: goto label_418ac8;
        case 0x418accu: goto label_418acc;
        case 0x418ad0u: goto label_418ad0;
        case 0x418ad4u: goto label_418ad4;
        default: break;
    }

    ctx->pc = 0x4187e0u;

label_4187e0:
    // 0x4187e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4187e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4187e4:
    // 0x4187e4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4187e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4187e8:
    // 0x4187e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4187e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4187ec:
    // 0x4187ec: 0xc157072  jal         func_55C1C8
label_4187f0:
    if (ctx->pc == 0x4187F0u) {
        ctx->pc = 0x4187F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4187ECu;
        // 0x4187f0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4187F4u;
        goto label_4187f4;
    }
    ctx->pc = 0x4187ECu;
    SET_GPR_U32(ctx, 31, 0x4187F4u);
    ctx->pc = 0x4187F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4187ECu;
    // 0x4187f0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4187ECu, 0x4187F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4187F4u;
label_4187f4:
    // 0x4187f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4187f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4187f8:
    // 0x4187f8: 0x3e00008  jr          $ra
label_4187fc:
    if (ctx->pc == 0x4187FCu) {
        ctx->pc = 0x4187FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4187F8u;
        // 0x4187fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418800u;
        goto label_418800;
    }
    ctx->pc = 0x4187F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4187FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4187F8u;
        // 0x4187fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4187F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418800u;
label_418800:
    // 0x418800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418804:
    // 0x418804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418808:
    // 0x418808: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418808u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_41880c:
    // 0x41880c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41880cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418810:
    // 0x418810: 0xc1623f8  jal         func_588FE0
label_418814:
    if (ctx->pc == 0x418814u) {
        ctx->pc = 0x418814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418810u;
        // 0x418814: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418818u;
        goto label_418818;
    }
    ctx->pc = 0x418810u;
    SET_GPR_U32(ctx, 31, 0x418818u);
    ctx->pc = 0x418814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418810u;
    // 0x418814: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x418810u, 0x418818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418818u;
label_418818:
    // 0x418818: 0xc162a88  jal         func_58AA20
label_41881c:
    if (ctx->pc == 0x41881Cu) {
        ctx->pc = 0x41881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418818u;
        // 0x41881c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418820u;
        goto label_418820;
    }
    ctx->pc = 0x418818u;
    SET_GPR_U32(ctx, 31, 0x418820u);
    ctx->pc = 0x41881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418818u;
    // 0x41881c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x418818u, 0x418820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418820u;
label_418820:
    // 0x418820: 0xc1513fc  jal         func_544FF0
label_418824:
    if (ctx->pc == 0x418824u) {
        ctx->pc = 0x418828u;
        goto label_418828;
    }
    ctx->pc = 0x418820u;
    SET_GPR_U32(ctx, 31, 0x418828u);
    ctx->pc = 0x544FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544FF0u, 0x418820u, 0x418828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418828u;
label_418828:
    // 0x418828: 0xc152826  jal         func_54A098
label_41882c:
    if (ctx->pc == 0x41882Cu) {
        ctx->pc = 0x418830u;
        goto label_418830;
    }
    ctx->pc = 0x418828u;
    SET_GPR_U32(ctx, 31, 0x418830u);
    ctx->pc = 0x54A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A098u, 0x418828u, 0x418830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418830u;
label_418830:
    // 0x418830: 0xc170ddc  jal         func_5C3770
label_418834:
    if (ctx->pc == 0x418834u) {
        ctx->pc = 0x418838u;
        goto label_418838;
    }
    ctx->pc = 0x418830u;
    SET_GPR_U32(ctx, 31, 0x418838u);
    ctx->pc = 0x5C3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3770u, 0x418830u, 0x418838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418838u;
label_418838:
    // 0x418838: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x418838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_41883c:
    // 0x41883c: 0xc15da80  jal         func_576A00
label_418840:
    if (ctx->pc == 0x418840u) {
        ctx->pc = 0x418840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41883Cu;
        // 0x418840: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418844u;
        goto label_418844;
    }
    ctx->pc = 0x41883Cu;
    SET_GPR_U32(ctx, 31, 0x418844u);
    ctx->pc = 0x418840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41883Cu;
    // 0x418840: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x41883Cu, 0x418844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418844u;
label_418844:
    // 0x418844: 0xc15d0ea  jal         func_5743A8
label_418848:
    if (ctx->pc == 0x418848u) {
        ctx->pc = 0x418848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418844u;
        // 0x418848: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41884Cu;
        goto label_41884c;
    }
    ctx->pc = 0x418844u;
    SET_GPR_U32(ctx, 31, 0x41884Cu);
    ctx->pc = 0x418848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418844u;
    // 0x418848: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5743A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5743A8u, 0x418844u, 0x41884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41884Cu;
label_41884c:
    // 0x41884c: 0xc1d400e  jal         func_750038
label_418850:
    if (ctx->pc == 0x418850u) {
        ctx->pc = 0x418850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41884Cu;
        // 0x418850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418854u;
        goto label_418854;
    }
    ctx->pc = 0x41884Cu;
    SET_GPR_U32(ctx, 31, 0x418854u);
    ctx->pc = 0x418850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41884Cu;
    // 0x418850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x41884Cu, 0x418854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418854u;
label_418854:
    // 0x418854: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x418854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_418858:
    // 0x418858: 0xc11ad40  jal         func_46B500
label_41885c:
    if (ctx->pc == 0x41885Cu) {
        ctx->pc = 0x41885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418858u;
        // 0x41885c: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418860u;
        goto label_418860;
    }
    ctx->pc = 0x418858u;
    SET_GPR_U32(ctx, 31, 0x418860u);
    ctx->pc = 0x41885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418858u;
    // 0x41885c: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x418858u, 0x418860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418860u;
label_418860:
    // 0x418860: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x418860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
label_418864:
    // 0x418864: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x418864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_418868:
    // 0x418868: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x418868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_41886c:
    // 0x41886c: 0x24c621a8  addiu       $a2, $a2, 0x21A8
    ctx->pc = 0x41886cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8616));
label_418870:
    // 0x418870: 0xc1ec7ec  jal         func_7B1FB0
label_418874:
    if (ctx->pc == 0x418874u) {
        ctx->pc = 0x418874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418870u;
        // 0x418874: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418878u;
        goto label_418878;
    }
    ctx->pc = 0x418870u;
    SET_GPR_U32(ctx, 31, 0x418878u);
    ctx->pc = 0x418874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418870u;
    // 0x418874: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x418870u, 0x418878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418878u;
label_418878:
    // 0x418878: 0x8f850aec  lw          $a1, 0xAEC($gp)
    ctx->pc = 0x418878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2796)));
label_41887c:
    // 0x41887c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_418880:
    if (ctx->pc == 0x418880u) {
        ctx->pc = 0x418880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41887Cu;
        // 0x418880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418884u;
        goto label_418884;
    }
    ctx->pc = 0x41887Cu;
    {
        const bool branch_taken_0x41887c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41887Cu;
        // 0x418880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41887c) {
            ctx->pc = 0x4188A8u;
            goto label_4188a8;
        }
    }
    ctx->pc = 0x418884u;
label_418884:
    // 0x418884: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x418884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418888:
    // 0x418888: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x418888u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
label_41888c:
    // 0x41888c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41888cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_418890:
    // 0x418890: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x418890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_418894:
    // 0x418894: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x418894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_418898:
    // 0x418898: 0x40f809  jalr        $v0
label_41889c:
    if (ctx->pc == 0x41889Cu) {
        ctx->pc = 0x41889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418898u;
        // 0x41889c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188A0u;
        goto label_4188a0;
    }
    ctx->pc = 0x418898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4188A0u);
        ctx->pc = 0x41889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418898u;
        // 0x41889c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418898u, 0x4188A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4188A0u;
label_4188a0:
    // 0x4188a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_4188a4:
    if (ctx->pc == 0x4188A4u) {
        ctx->pc = 0x4188A8u;
        goto label_4188a8;
    }
    ctx->pc = 0x4188A0u;
    {
        const bool branch_taken_0x4188a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4188a0) {
            ctx->pc = 0x4188BCu;
            goto label_4188bc;
        }
    }
    ctx->pc = 0x4188A8u;
label_4188a8:
    // 0x4188a8: 0x8f820ae0  lw          $v0, 0xAE0($gp)
    ctx->pc = 0x4188a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2784)));
label_4188ac:
    // 0x4188ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4188b0:
    if (ctx->pc == 0x4188B0u) {
        ctx->pc = 0x4188B4u;
        goto label_4188b4;
    }
    ctx->pc = 0x4188ACu;
    {
        const bool branch_taken_0x4188ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4188ac) {
            ctx->pc = 0x4188BCu;
            goto label_4188bc;
        }
    }
    ctx->pc = 0x4188B4u;
label_4188b4:
    // 0x4188b4: 0x40f809  jalr        $v0
label_4188b8:
    if (ctx->pc == 0x4188B8u) {
        ctx->pc = 0x4188B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188B4u;
        // 0x4188b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188BCu;
        goto label_4188bc;
    }
    ctx->pc = 0x4188B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4188BCu);
        ctx->pc = 0x4188B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188B4u;
        // 0x4188b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4188B4u, 0x4188BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4188BCu;
label_4188bc:
    // 0x4188bc: 0xc1755ee  jal         func_5D57B8
label_4188c0:
    if (ctx->pc == 0x4188C0u) {
        ctx->pc = 0x4188C4u;
        goto label_4188c4;
    }
    ctx->pc = 0x4188BCu;
    SET_GPR_U32(ctx, 31, 0x4188C4u);
    ctx->pc = 0x5D57B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D57B8u, 0x4188BCu, 0x4188C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4188C4u;
label_4188c4:
    // 0x4188c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4188c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4188c8:
    // 0x4188c8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4188c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4188cc:
    // 0x4188cc: 0x3e00008  jr          $ra
label_4188d0:
    if (ctx->pc == 0x4188D0u) {
        ctx->pc = 0x4188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188CCu;
        // 0x4188d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188D4u;
        goto label_4188d4;
    }
    ctx->pc = 0x4188CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188CCu;
        // 0x4188d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4188CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4188D4u;
label_4188d4:
    // 0x4188d4: 0x0  nop
    ctx->pc = 0x4188d4u;
    // NOP
label_4188d8:
    // 0x4188d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4188d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4188dc:
    // 0x4188dc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4188dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4188e0:
    // 0x4188e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4188e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4188e4:
    // 0x4188e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4188e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4188e8:
    // 0x4188e8: 0xc154890  jal         func_552240
label_4188ec:
    if (ctx->pc == 0x4188ECu) {
        ctx->pc = 0x4188ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188E8u;
        // 0x4188ec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188F0u;
        goto label_4188f0;
    }
    ctx->pc = 0x4188E8u;
    SET_GPR_U32(ctx, 31, 0x4188F0u);
    ctx->pc = 0x4188ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4188E8u;
    // 0x4188ec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4188E8u, 0x4188F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4188F0u;
label_4188f0:
    // 0x4188f0: 0xc1d400e  jal         func_750038
label_4188f4:
    if (ctx->pc == 0x4188F4u) {
        ctx->pc = 0x4188F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188F0u;
        // 0x4188f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188F8u;
        goto label_4188f8;
    }
    ctx->pc = 0x4188F0u;
    SET_GPR_U32(ctx, 31, 0x4188F8u);
    ctx->pc = 0x4188F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4188F0u;
    // 0x4188f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x4188F0u, 0x4188F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4188F8u;
label_4188f8:
    // 0x4188f8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4188f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_4188fc:
    // 0x4188fc: 0xc11ad58  jal         func_46B560
label_418900:
    if (ctx->pc == 0x418900u) {
        ctx->pc = 0x418900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188FCu;
        // 0x418900: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418904u;
        goto label_418904;
    }
    ctx->pc = 0x4188FCu;
    SET_GPR_U32(ctx, 31, 0x418904u);
    ctx->pc = 0x418900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4188FCu;
    // 0x418900: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x4188FCu, 0x418904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418904u;
label_418904:
    // 0x418904: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x418904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_418908:
    // 0x418908: 0xc11ad9e  jal         func_46B678
label_41890c:
    if (ctx->pc == 0x41890Cu) {
        ctx->pc = 0x41890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418908u;
        // 0x41890c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418910u;
        goto label_418910;
    }
    ctx->pc = 0x418908u;
    SET_GPR_U32(ctx, 31, 0x418910u);
    ctx->pc = 0x41890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418908u;
    // 0x41890c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x418908u, 0x418910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418910u;
label_418910:
    // 0x418910: 0xc1623f8  jal         func_588FE0
label_418914:
    if (ctx->pc == 0x418914u) {
        ctx->pc = 0x418914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418910u;
        // 0x418914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418918u;
        goto label_418918;
    }
    ctx->pc = 0x418910u;
    SET_GPR_U32(ctx, 31, 0x418918u);
    ctx->pc = 0x418914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418910u;
    // 0x418914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x418910u, 0x418918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418918u;
label_418918:
    // 0x418918: 0xc162a88  jal         func_58AA20
label_41891c:
    if (ctx->pc == 0x41891Cu) {
        ctx->pc = 0x41891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418918u;
        // 0x41891c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418920u;
        goto label_418920;
    }
    ctx->pc = 0x418918u;
    SET_GPR_U32(ctx, 31, 0x418920u);
    ctx->pc = 0x41891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418918u;
    // 0x41891c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x418918u, 0x418920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418920u;
label_418920:
    // 0x418920: 0x8f900aec  lw          $s0, 0xAEC($gp)
    ctx->pc = 0x418920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2796)));
label_418924:
    // 0x418924: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_418928:
    if (ctx->pc == 0x418928u) {
        ctx->pc = 0x418928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418924u;
        // 0x418928: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41892Cu;
        goto label_41892c;
    }
    ctx->pc = 0x418924u;
    {
        const bool branch_taken_0x418924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x418928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418924u;
        // 0x418928: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418924) {
            ctx->pc = 0x418948u;
            goto label_418948;
        }
    }
    ctx->pc = 0x41892Cu;
label_41892c:
    // 0x41892c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x41892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_418930:
    // 0x418930: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x418930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_418934:
    // 0x418934: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x418934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_418938:
    // 0x418938: 0x60f809  jalr        $v1
label_41893c:
    if (ctx->pc == 0x41893Cu) {
        ctx->pc = 0x41893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418938u;
        // 0x41893c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418940u;
        goto label_418940;
    }
    ctx->pc = 0x418938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418940u);
        ctx->pc = 0x41893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418938u;
        // 0x41893c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418938u, 0x418940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418940u;
label_418940:
    // 0x418940: 0x10000006  b           . + 4 + (0x6 << 2)
label_418944:
    if (ctx->pc == 0x418944u) {
        ctx->pc = 0x418944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418940u;
        // 0x418944: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418948u;
        goto label_418948;
    }
    ctx->pc = 0x418940u;
    {
        const bool branch_taken_0x418940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418940u;
        // 0x418944: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418940) {
            ctx->pc = 0x41895Cu;
            goto label_41895c;
        }
    }
    ctx->pc = 0x418948u;
label_418948:
    // 0x418948: 0x8f820ae4  lw          $v0, 0xAE4($gp)
    ctx->pc = 0x418948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2788)));
label_41894c:
    // 0x41894c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418950:
    if (ctx->pc == 0x418950u) {
        ctx->pc = 0x418950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41894Cu;
        // 0x418950: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418954u;
        goto label_418954;
    }
    ctx->pc = 0x41894Cu;
    {
        const bool branch_taken_0x41894c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41894Cu;
        // 0x418950: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41894c) {
            ctx->pc = 0x418960u;
            goto label_418960;
        }
    }
    ctx->pc = 0x418954u;
label_418954:
    // 0x418954: 0x40f809  jalr        $v0
label_418958:
    if (ctx->pc == 0x418958u) {
        ctx->pc = 0x418958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418954u;
        // 0x418958: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41895Cu;
        goto label_41895c;
    }
    ctx->pc = 0x418954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x41895Cu);
        ctx->pc = 0x418958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418954u;
        // 0x418958: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418954u, 0x41895Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x41895Cu;
label_41895c:
    // 0x41895c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41895cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_418960:
    // 0x418960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418964:
    // 0x418964: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x418964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418968:
    // 0x418968: 0x3e00008  jr          $ra
label_41896c:
    if (ctx->pc == 0x41896Cu) {
        ctx->pc = 0x41896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418968u;
        // 0x41896c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418970u;
        goto label_418970;
    }
    ctx->pc = 0x418968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418968u;
        // 0x41896c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418970u;
label_418970:
    // 0x418970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418974:
    // 0x418974: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418974u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418978:
    // 0x418978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_41897c:
    // 0x41897c: 0xc105bf6  jal         func_416FD8
label_418980:
    if (ctx->pc == 0x418980u) {
        ctx->pc = 0x418980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41897Cu;
        // 0x418980: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418984u;
        goto label_418984;
    }
    ctx->pc = 0x41897Cu;
    SET_GPR_U32(ctx, 31, 0x418984u);
    ctx->pc = 0x418980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41897Cu;
    // 0x418980: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x41897Cu, 0x418984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418984u;
label_418984:
    // 0x418984: 0xc1059c6  jal         func_416718
label_418988:
    if (ctx->pc == 0x418988u) {
        ctx->pc = 0x41898Cu;
        goto label_41898c;
    }
    ctx->pc = 0x418984u;
    SET_GPR_U32(ctx, 31, 0x41898Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x418984u, 0x41898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41898Cu;
label_41898c:
    // 0x41898c: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x41898cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
label_418990:
    // 0x418990: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_418994:
    if (ctx->pc == 0x418994u) {
        ctx->pc = 0x418998u;
        goto label_418998;
    }
    ctx->pc = 0x418990u;
    {
        const bool branch_taken_0x418990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418990) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x418998u;
label_418998:
    // 0x418998: 0xc10522a  jal         func_4148A8
label_41899c:
    if (ctx->pc == 0x41899Cu) {
        ctx->pc = 0x4189A0u;
        goto label_4189a0;
    }
    ctx->pc = 0x418998u;
    SET_GPR_U32(ctx, 31, 0x4189A0u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x418998u, 0x4189A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189A0u;
label_4189a0:
    // 0x4189a0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4189a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_4189a4:
    // 0x4189a4: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
label_4189a8:
    if (ctx->pc == 0x4189A8u) {
        ctx->pc = 0x4189ACu;
        goto label_4189ac;
    }
    ctx->pc = 0x4189A4u;
    {
        const bool branch_taken_0x4189a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189a4) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189ACu;
label_4189ac:
    // 0x4189ac: 0xc10522a  jal         func_4148A8
label_4189b0:
    if (ctx->pc == 0x4189B0u) {
        ctx->pc = 0x4189B4u;
        goto label_4189b4;
    }
    ctx->pc = 0x4189ACu;
    SET_GPR_U32(ctx, 31, 0x4189B4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4189ACu, 0x4189B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189B4u;
label_4189b4:
    // 0x4189b4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x4189b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_4189b8:
    // 0x4189b8: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
label_4189bc:
    if (ctx->pc == 0x4189BCu) {
        ctx->pc = 0x4189C0u;
        goto label_4189c0;
    }
    ctx->pc = 0x4189B8u;
    {
        const bool branch_taken_0x4189b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189b8) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189C0u;
label_4189c0:
    // 0x4189c0: 0xc10522a  jal         func_4148A8
label_4189c4:
    if (ctx->pc == 0x4189C4u) {
        ctx->pc = 0x4189C8u;
        goto label_4189c8;
    }
    ctx->pc = 0x4189C0u;
    SET_GPR_U32(ctx, 31, 0x4189C8u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4189C0u, 0x4189C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189C8u;
label_4189c8:
    // 0x4189c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4189c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4189cc:
    // 0x4189cc: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
label_4189d0:
    if (ctx->pc == 0x4189D0u) {
        ctx->pc = 0x4189D4u;
        goto label_4189d4;
    }
    ctx->pc = 0x4189CCu;
    {
        const bool branch_taken_0x4189cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189cc) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189D4u;
label_4189d4:
    // 0x4189d4: 0xc179d00  jal         func_5E7400
label_4189d8:
    if (ctx->pc == 0x4189D8u) {
        ctx->pc = 0x4189DCu;
        goto label_4189dc;
    }
    ctx->pc = 0x4189D4u;
    SET_GPR_U32(ctx, 31, 0x4189DCu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4189D4u, 0x4189DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189DCu;
label_4189dc:
    // 0x4189dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4189dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4189e0:
    // 0x4189e0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_4189e4:
    if (ctx->pc == 0x4189E4u) {
        ctx->pc = 0x4189E8u;
        goto label_4189e8;
    }
    ctx->pc = 0x4189E0u;
    {
        const bool branch_taken_0x4189e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4189e0) {
            ctx->pc = 0x4189F8u;
            goto label_4189f8;
        }
    }
    ctx->pc = 0x4189E8u;
label_4189e8:
    // 0x4189e8: 0xc179cb8  jal         func_5E72E0
label_4189ec:
    if (ctx->pc == 0x4189ECu) {
        ctx->pc = 0x4189F0u;
        goto label_4189f0;
    }
    ctx->pc = 0x4189E8u;
    SET_GPR_U32(ctx, 31, 0x4189F0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x4189E8u, 0x4189F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4189F0u;
label_4189f0:
    // 0x4189f0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_4189f4:
    if (ctx->pc == 0x4189F4u) {
        ctx->pc = 0x4189F8u;
        goto label_4189f8;
    }
    ctx->pc = 0x4189F0u;
    {
        const bool branch_taken_0x4189f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4189f0) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x4189F8u;
label_4189f8:
    // 0x4189f8: 0xc1050ec  jal         func_4143B0
label_4189fc:
    if (ctx->pc == 0x4189FCu) {
        ctx->pc = 0x418A00u;
        goto label_418a00;
    }
    ctx->pc = 0x4189F8u;
    SET_GPR_U32(ctx, 31, 0x418A00u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4189F8u, 0x418A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A00u;
label_418a00:
    // 0x418a00: 0xc151454  jal         func_545150
label_418a04:
    if (ctx->pc == 0x418A04u) {
        ctx->pc = 0x418A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A00u;
        // 0x418a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A08u;
        goto label_418a08;
    }
    ctx->pc = 0x418A00u;
    SET_GPR_U32(ctx, 31, 0x418A08u);
    ctx->pc = 0x418A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A00u;
    // 0x418a04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x418A00u, 0x418A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A08u;
label_418a08:
    // 0x418a08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x418a08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_418a0c:
    // 0x418a0c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_418a10:
    if (ctx->pc == 0x418A10u) {
        ctx->pc = 0x418A14u;
        goto label_418a14;
    }
    ctx->pc = 0x418A0Cu;
    {
        const bool branch_taken_0x418a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x418a0c) {
            ctx->pc = 0x418A20u;
            goto label_418a20;
        }
    }
    ctx->pc = 0x418A14u;
label_418a14:
    // 0x418a14: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x418a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_418a18:
    // 0x418a18: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x418a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_418a1c:
    // 0x418a1c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x418a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_418a20:
    // 0x418a20: 0xc1877da  jal         func_61DF68
label_418a24:
    if (ctx->pc == 0x418A24u) {
        ctx->pc = 0x418A28u;
        goto label_418a28;
    }
    ctx->pc = 0x418A20u;
    SET_GPR_U32(ctx, 31, 0x418A28u);
    ctx->pc = 0x61DF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DF68u, 0x418A20u, 0x418A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A28u;
label_418a28:
    // 0x418a28: 0xc1e0fae  jal         func_783EB8
label_418a2c:
    if (ctx->pc == 0x418A2Cu) {
        ctx->pc = 0x418A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A28u;
        // 0x418a2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A30u;
        goto label_418a30;
    }
    ctx->pc = 0x418A28u;
    SET_GPR_U32(ctx, 31, 0x418A30u);
    ctx->pc = 0x418A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A28u;
    // 0x418a2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x418A28u, 0x418A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A30u;
label_418a30:
    // 0x418a30: 0xc18a810  jal         func_62A040
label_418a34:
    if (ctx->pc == 0x418A34u) {
        ctx->pc = 0x418A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A30u;
        // 0x418a34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A38u;
        goto label_418a38;
    }
    ctx->pc = 0x418A30u;
    SET_GPR_U32(ctx, 31, 0x418A38u);
    ctx->pc = 0x418A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A30u;
    // 0x418a34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A040u, 0x418A30u, 0x418A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A38u;
label_418a38:
    // 0x418a38: 0xc1892d0  jal         func_624B40
label_418a3c:
    if (ctx->pc == 0x418A3Cu) {
        ctx->pc = 0x418A40u;
        goto label_418a40;
    }
    ctx->pc = 0x418A38u;
    SET_GPR_U32(ctx, 31, 0x418A40u);
    ctx->pc = 0x624B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624B40u, 0x418A38u, 0x418A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A40u;
label_418a40:
    // 0x418a40: 0xc189460  jal         func_625180
label_418a44:
    if (ctx->pc == 0x418A44u) {
        ctx->pc = 0x418A48u;
        goto label_418a48;
    }
    ctx->pc = 0x418A40u;
    SET_GPR_U32(ctx, 31, 0x418A48u);
    ctx->pc = 0x625180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625180u, 0x418A40u, 0x418A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A48u;
label_418a48:
    // 0x418a48: 0xc18355a  jal         func_60D568
label_418a4c:
    if (ctx->pc == 0x418A4Cu) {
        ctx->pc = 0x418A50u;
        goto label_418a50;
    }
    ctx->pc = 0x418A48u;
    SET_GPR_U32(ctx, 31, 0x418A50u);
    ctx->pc = 0x60D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D568u, 0x418A48u, 0x418A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A50u;
label_418a50:
    // 0x418a50: 0xc147480  jal         func_51D200
label_418a54:
    if (ctx->pc == 0x418A54u) {
        ctx->pc = 0x418A58u;
        goto label_418a58;
    }
    ctx->pc = 0x418A50u;
    SET_GPR_U32(ctx, 31, 0x418A58u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x418A50u, 0x418A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A58u;
label_418a58:
    // 0x418a58: 0xc173b74  jal         func_5CEDD0
label_418a5c:
    if (ctx->pc == 0x418A5Cu) {
        ctx->pc = 0x418A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A58u;
        // 0x418a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A60u;
        goto label_418a60;
    }
    ctx->pc = 0x418A58u;
    SET_GPR_U32(ctx, 31, 0x418A60u);
    ctx->pc = 0x418A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A58u;
    // 0x418a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEDD0u, 0x418A58u, 0x418A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A60u;
label_418a60:
    // 0x418a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418a64:
    // 0x418a64: 0xc14fdb6  jal         func_53F6D8
label_418a68:
    if (ctx->pc == 0x418A68u) {
        ctx->pc = 0x418A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A64u;
        // 0x418a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A6Cu;
        goto label_418a6c;
    }
    ctx->pc = 0x418A64u;
    SET_GPR_U32(ctx, 31, 0x418A6Cu);
    ctx->pc = 0x418A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A64u;
    // 0x418a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x418A64u, 0x418A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A6Cu;
label_418a6c:
    // 0x418a6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x418a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_418a70:
    // 0x418a70: 0xc14fdb6  jal         func_53F6D8
label_418a74:
    if (ctx->pc == 0x418A74u) {
        ctx->pc = 0x418A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A70u;
        // 0x418a74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A78u;
        goto label_418a78;
    }
    ctx->pc = 0x418A70u;
    SET_GPR_U32(ctx, 31, 0x418A78u);
    ctx->pc = 0x418A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A70u;
    // 0x418a74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x418A70u, 0x418A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A78u;
label_418a78:
    // 0x418a78: 0xc10f4e0  jal         func_43D380
label_418a7c:
    if (ctx->pc == 0x418A7Cu) {
        ctx->pc = 0x418A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A78u;
        // 0x418a7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A80u;
        goto label_418a80;
    }
    ctx->pc = 0x418A78u;
    SET_GPR_U32(ctx, 31, 0x418A80u);
    ctx->pc = 0x418A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A78u;
    // 0x418a7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D380u, 0x418A78u, 0x418A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A80u;
label_418a80:
    // 0x418a80: 0xc162cc6  jal         func_58B318
label_418a84:
    if (ctx->pc == 0x418A84u) {
        ctx->pc = 0x418A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A80u;
        // 0x418a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A88u;
        goto label_418a88;
    }
    ctx->pc = 0x418A80u;
    SET_GPR_U32(ctx, 31, 0x418A88u);
    ctx->pc = 0x418A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418A80u;
    // 0x418a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418A80u, 0x418A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418A88u;
label_418a88:
    // 0x418a88: 0x8f850aec  lw          $a1, 0xAEC($gp)
    ctx->pc = 0x418a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2796)));
label_418a8c:
    // 0x418a8c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_418a90:
    if (ctx->pc == 0x418A90u) {
        ctx->pc = 0x418A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A8Cu;
        // 0x418a90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418A94u;
        goto label_418a94;
    }
    ctx->pc = 0x418A8Cu;
    {
        const bool branch_taken_0x418a8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418A8Cu;
        // 0x418a90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418a8c) {
            ctx->pc = 0x418AB0u;
            goto label_418ab0;
        }
    }
    ctx->pc = 0x418A94u;
label_418a94:
    // 0x418a94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418a98:
    // 0x418a98: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x418a98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418a9c:
    // 0x418a9c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_418aa0:
    // 0x418aa0: 0x60f809  jalr        $v1
label_418aa4:
    if (ctx->pc == 0x418AA4u) {
        ctx->pc = 0x418AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA0u;
        // 0x418aa4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AA8u;
        goto label_418aa8;
    }
    ctx->pc = 0x418AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418AA8u);
        ctx->pc = 0x418AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA0u;
        // 0x418aa4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418AA0u, 0x418AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418AA8u;
label_418aa8:
    // 0x418aa8: 0x10000007  b           . + 4 + (0x7 << 2)
label_418aac:
    if (ctx->pc == 0x418AACu) {
        ctx->pc = 0x418AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA8u;
        // 0x418aac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AB0u;
        goto label_418ab0;
    }
    ctx->pc = 0x418AA8u;
    {
        const bool branch_taken_0x418aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AA8u;
        // 0x418aac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418aa8) {
            ctx->pc = 0x418AC8u;
            goto label_418ac8;
        }
    }
    ctx->pc = 0x418AB0u;
label_418ab0:
    // 0x418ab0: 0x8f820ae8  lw          $v0, 0xAE8($gp)
    ctx->pc = 0x418ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2792)));
label_418ab4:
    // 0x418ab4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418ab8:
    if (ctx->pc == 0x418AB8u) {
        ctx->pc = 0x418AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AB4u;
        // 0x418ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418ABCu;
        goto label_418abc;
    }
    ctx->pc = 0x418AB4u;
    {
        const bool branch_taken_0x418ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418AB4u;
        // 0x418ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418ab4) {
            ctx->pc = 0x418AC8u;
            goto label_418ac8;
        }
    }
    ctx->pc = 0x418ABCu;
label_418abc:
    // 0x418abc: 0x40f809  jalr        $v0
label_418ac0:
    if (ctx->pc == 0x418AC0u) {
        ctx->pc = 0x418AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ABCu;
        // 0x418ac0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AC4u;
        goto label_418ac4;
    }
    ctx->pc = 0x418ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418AC4u);
        ctx->pc = 0x418AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ABCu;
        // 0x418ac0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418ABCu, 0x418AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418AC4u;
label_418ac4:
    // 0x418ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418ac8:
    // 0x418ac8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x418ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418acc:
    // 0x418acc: 0x3e00008  jr          $ra
label_418ad0:
    if (ctx->pc == 0x418AD0u) {
        ctx->pc = 0x418AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ACCu;
        // 0x418ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418AD4u;
        goto label_418ad4;
    }
    ctx->pc = 0x418ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418ACCu;
        // 0x418ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418AD4u;
label_418ad4:
    // 0x418ad4: 0x0  nop
    ctx->pc = 0x418ad4u;
    // NOP
}
