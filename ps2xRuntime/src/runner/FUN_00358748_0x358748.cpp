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

// Function: FUN_00358748
// Address: 0x358748 - 0x3589c4
void FUN_00358748_0x358748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358748_0x358748");
#endif

    switch (ctx->pc) {
        case 0x358748u: goto label_358748;
        case 0x35874cu: goto label_35874c;
        case 0x358750u: goto label_358750;
        case 0x358754u: goto label_358754;
        case 0x358758u: goto label_358758;
        case 0x35875cu: goto label_35875c;
        case 0x358760u: goto label_358760;
        case 0x358764u: goto label_358764;
        case 0x358768u: goto label_358768;
        case 0x35876cu: goto label_35876c;
        case 0x358770u: goto label_358770;
        case 0x358774u: goto label_358774;
        case 0x358778u: goto label_358778;
        case 0x35877cu: goto label_35877c;
        case 0x358780u: goto label_358780;
        case 0x358784u: goto label_358784;
        case 0x358788u: goto label_358788;
        case 0x35878cu: goto label_35878c;
        case 0x358790u: goto label_358790;
        case 0x358794u: goto label_358794;
        case 0x358798u: goto label_358798;
        case 0x35879cu: goto label_35879c;
        case 0x3587a0u: goto label_3587a0;
        case 0x3587a4u: goto label_3587a4;
        case 0x3587a8u: goto label_3587a8;
        case 0x3587acu: goto label_3587ac;
        case 0x3587b0u: goto label_3587b0;
        case 0x3587b4u: goto label_3587b4;
        case 0x3587b8u: goto label_3587b8;
        case 0x3587bcu: goto label_3587bc;
        case 0x3587c0u: goto label_3587c0;
        case 0x3587c4u: goto label_3587c4;
        case 0x3587c8u: goto label_3587c8;
        case 0x3587ccu: goto label_3587cc;
        case 0x3587d0u: goto label_3587d0;
        case 0x3587d4u: goto label_3587d4;
        case 0x3587d8u: goto label_3587d8;
        case 0x3587dcu: goto label_3587dc;
        case 0x3587e0u: goto label_3587e0;
        case 0x3587e4u: goto label_3587e4;
        case 0x3587e8u: goto label_3587e8;
        case 0x3587ecu: goto label_3587ec;
        case 0x3587f0u: goto label_3587f0;
        case 0x3587f4u: goto label_3587f4;
        case 0x3587f8u: goto label_3587f8;
        case 0x3587fcu: goto label_3587fc;
        case 0x358800u: goto label_358800;
        case 0x358804u: goto label_358804;
        case 0x358808u: goto label_358808;
        case 0x35880cu: goto label_35880c;
        case 0x358810u: goto label_358810;
        case 0x358814u: goto label_358814;
        case 0x358818u: goto label_358818;
        case 0x35881cu: goto label_35881c;
        case 0x358820u: goto label_358820;
        case 0x358824u: goto label_358824;
        case 0x358828u: goto label_358828;
        case 0x35882cu: goto label_35882c;
        case 0x358830u: goto label_358830;
        case 0x358834u: goto label_358834;
        case 0x358838u: goto label_358838;
        case 0x35883cu: goto label_35883c;
        case 0x358840u: goto label_358840;
        case 0x358844u: goto label_358844;
        case 0x358848u: goto label_358848;
        case 0x35884cu: goto label_35884c;
        case 0x358850u: goto label_358850;
        case 0x358854u: goto label_358854;
        case 0x358858u: goto label_358858;
        case 0x35885cu: goto label_35885c;
        case 0x358860u: goto label_358860;
        case 0x358864u: goto label_358864;
        case 0x358868u: goto label_358868;
        case 0x35886cu: goto label_35886c;
        case 0x358870u: goto label_358870;
        case 0x358874u: goto label_358874;
        case 0x358878u: goto label_358878;
        case 0x35887cu: goto label_35887c;
        case 0x358880u: goto label_358880;
        case 0x358884u: goto label_358884;
        case 0x358888u: goto label_358888;
        case 0x35888cu: goto label_35888c;
        case 0x358890u: goto label_358890;
        case 0x358894u: goto label_358894;
        case 0x358898u: goto label_358898;
        case 0x35889cu: goto label_35889c;
        case 0x3588a0u: goto label_3588a0;
        case 0x3588a4u: goto label_3588a4;
        case 0x3588a8u: goto label_3588a8;
        case 0x3588acu: goto label_3588ac;
        case 0x3588b0u: goto label_3588b0;
        case 0x3588b4u: goto label_3588b4;
        case 0x3588b8u: goto label_3588b8;
        case 0x3588bcu: goto label_3588bc;
        case 0x3588c0u: goto label_3588c0;
        case 0x3588c4u: goto label_3588c4;
        case 0x3588c8u: goto label_3588c8;
        case 0x3588ccu: goto label_3588cc;
        case 0x3588d0u: goto label_3588d0;
        case 0x3588d4u: goto label_3588d4;
        case 0x3588d8u: goto label_3588d8;
        case 0x3588dcu: goto label_3588dc;
        case 0x3588e0u: goto label_3588e0;
        case 0x3588e4u: goto label_3588e4;
        case 0x3588e8u: goto label_3588e8;
        case 0x3588ecu: goto label_3588ec;
        case 0x3588f0u: goto label_3588f0;
        case 0x3588f4u: goto label_3588f4;
        case 0x3588f8u: goto label_3588f8;
        case 0x3588fcu: goto label_3588fc;
        case 0x358900u: goto label_358900;
        case 0x358904u: goto label_358904;
        case 0x358908u: goto label_358908;
        case 0x35890cu: goto label_35890c;
        case 0x358910u: goto label_358910;
        case 0x358914u: goto label_358914;
        case 0x358918u: goto label_358918;
        case 0x35891cu: goto label_35891c;
        case 0x358920u: goto label_358920;
        case 0x358924u: goto label_358924;
        case 0x358928u: goto label_358928;
        case 0x35892cu: goto label_35892c;
        case 0x358930u: goto label_358930;
        case 0x358934u: goto label_358934;
        case 0x358938u: goto label_358938;
        case 0x35893cu: goto label_35893c;
        case 0x358940u: goto label_358940;
        case 0x358944u: goto label_358944;
        case 0x358948u: goto label_358948;
        case 0x35894cu: goto label_35894c;
        case 0x358950u: goto label_358950;
        case 0x358954u: goto label_358954;
        case 0x358958u: goto label_358958;
        case 0x35895cu: goto label_35895c;
        case 0x358960u: goto label_358960;
        case 0x358964u: goto label_358964;
        case 0x358968u: goto label_358968;
        case 0x35896cu: goto label_35896c;
        case 0x358970u: goto label_358970;
        case 0x358974u: goto label_358974;
        case 0x358978u: goto label_358978;
        case 0x35897cu: goto label_35897c;
        case 0x358980u: goto label_358980;
        case 0x358984u: goto label_358984;
        case 0x358988u: goto label_358988;
        case 0x35898cu: goto label_35898c;
        case 0x358990u: goto label_358990;
        case 0x358994u: goto label_358994;
        case 0x358998u: goto label_358998;
        case 0x35899cu: goto label_35899c;
        case 0x3589a0u: goto label_3589a0;
        case 0x3589a4u: goto label_3589a4;
        case 0x3589a8u: goto label_3589a8;
        case 0x3589acu: goto label_3589ac;
        case 0x3589b0u: goto label_3589b0;
        case 0x3589b4u: goto label_3589b4;
        case 0x3589b8u: goto label_3589b8;
        case 0x3589bcu: goto label_3589bc;
        case 0x3589c0u: goto label_3589c0;
        default: break;
    }

    ctx->pc = 0x358748u;

label_358748:
    // 0x358748: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x358748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_35874c:
    // 0x35874c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x35874cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_358750:
    // 0x358750: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x358750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_358754:
    // 0x358754: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x358754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358758:
    // 0x358758: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x358758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_35875c:
    // 0x35875c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x35875cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_358760:
    // 0x358760: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x358760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_358764:
    // 0x358764: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x358764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358768:
    // 0x358768: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x358768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_35876c:
    // 0x35876c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x35876cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_358770:
    // 0x358770: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x358770u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_358774:
    // 0x358774: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x358774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_358778:
    // 0x358778: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x358778u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_35877c:
    // 0x35877c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x35877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_358780:
    // 0x358780: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x358780u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_358784:
    // 0x358784: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x358784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_358788:
    // 0x358788: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x358788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_35878c:
    // 0x35878c: 0x8fb700e0  lw          $s7, 0xE0($sp)
    ctx->pc = 0x35878cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_358790:
    // 0x358790: 0x8fb300e8  lw          $s3, 0xE8($sp)
    ctx->pc = 0x358790u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_358794:
    // 0x358794: 0xc117170  jal         func_45C5C0
label_358798:
    if (ctx->pc == 0x358798u) {
        ctx->pc = 0x358798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358794u;
        // 0x358798: 0x8fbe00f8  lw          $fp, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35879Cu;
        goto label_35879c;
    }
    ctx->pc = 0x358794u;
    SET_GPR_U32(ctx, 31, 0x35879Cu);
    ctx->pc = 0x358798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358794u;
    // 0x358798: 0x8fbe00f8  lw          $fp, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358794u, 0x35879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35879Cu;
label_35879c:
    // 0x35879c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35879cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587a0:
    // 0x3587a0: 0x24053000  addiu       $a1, $zero, 0x3000
    ctx->pc = 0x3587a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
label_3587a4:
    // 0x3587a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3587a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3587a8:
    // 0x3587a8: 0xc11600c  jal         func_458030
label_3587ac:
    if (ctx->pc == 0x3587ACu) {
        ctx->pc = 0x3587ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587A8u;
        // 0x3587ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587B0u;
        goto label_3587b0;
    }
    ctx->pc = 0x3587A8u;
    SET_GPR_U32(ctx, 31, 0x3587B0u);
    ctx->pc = 0x3587ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587A8u;
    // 0x3587ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3587A8u, 0x3587B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587B0u;
label_3587b0:
    // 0x3587b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3587b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3587b4:
    // 0x3587b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587b8:
    // 0x3587b8: 0x24a5fe48  addiu       $a1, $a1, -0x1B8
    ctx->pc = 0x3587b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966856));
label_3587bc:
    // 0x3587bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3587bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3587c0:
    // 0x3587c0: 0xc1161a0  jal         func_458680
label_3587c4:
    if (ctx->pc == 0x3587C4u) {
        ctx->pc = 0x3587C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587C0u;
        // 0x3587c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587C8u;
        goto label_3587c8;
    }
    ctx->pc = 0x3587C0u;
    SET_GPR_U32(ctx, 31, 0x3587C8u);
    ctx->pc = 0x3587C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587C0u;
    // 0x3587c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3587C0u, 0x3587C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587C8u;
label_3587c8:
    // 0x3587c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3587c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3587cc:
    // 0x3587cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587d0:
    // 0x3587d0: 0x24a5fd88  addiu       $a1, $a1, -0x278
    ctx->pc = 0x3587d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
label_3587d4:
    // 0x3587d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3587d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3587d8:
    // 0x3587d8: 0xc1161a0  jal         func_458680
label_3587dc:
    if (ctx->pc == 0x3587DCu) {
        ctx->pc = 0x3587DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587D8u;
        // 0x3587dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587E0u;
        goto label_3587e0;
    }
    ctx->pc = 0x3587D8u;
    SET_GPR_U32(ctx, 31, 0x3587E0u);
    ctx->pc = 0x3587DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587D8u;
    // 0x3587dc: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3587D8u, 0x3587E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587E0u;
label_3587e0:
    // 0x3587e0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3587e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3587e4:
    // 0x3587e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3587e8:
    // 0x3587e8: 0x24a5e808  addiu       $a1, $a1, -0x17F8
    ctx->pc = 0x3587e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961160));
label_3587ec:
    // 0x3587ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3587ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3587f0:
    // 0x3587f0: 0xc1161a0  jal         func_458680
label_3587f4:
    if (ctx->pc == 0x3587F4u) {
        ctx->pc = 0x3587F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3587F0u;
        // 0x3587f4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3587F8u;
        goto label_3587f8;
    }
    ctx->pc = 0x3587F0u;
    SET_GPR_U32(ctx, 31, 0x3587F8u);
    ctx->pc = 0x3587F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3587F0u;
    // 0x3587f4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3587F0u, 0x3587F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3587F8u;
label_3587f8:
    // 0x3587f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3587f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3587fc:
    // 0x3587fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3587fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358800:
    // 0x358800: 0x24a5fe50  addiu       $a1, $a1, -0x1B0
    ctx->pc = 0x358800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966864));
label_358804:
    // 0x358804: 0x3c060009  lui         $a2, 0x9
    ctx->pc = 0x358804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)9 << 16));
label_358808:
    // 0x358808: 0xc1161a0  jal         func_458680
label_35880c:
    if (ctx->pc == 0x35880Cu) {
        ctx->pc = 0x35880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358808u;
        // 0x35880c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358810u;
        goto label_358810;
    }
    ctx->pc = 0x358808u;
    SET_GPR_U32(ctx, 31, 0x358810u);
    ctx->pc = 0x35880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358808u;
    // 0x35880c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358808u, 0x358810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358810u;
label_358810:
    // 0x358810: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_358814:
    if (ctx->pc == 0x358814u) {
        ctx->pc = 0x358814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358810u;
        // 0x358814: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358818u;
        goto label_358818;
    }
    ctx->pc = 0x358810u;
    {
        const bool branch_taken_0x358810 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x358814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358810u;
        // 0x358814: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358810) {
            ctx->pc = 0x358828u;
            goto label_358828;
        }
    }
    ctx->pc = 0x358818u;
label_358818:
    // 0x358818: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x358818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35881c:
    // 0x35881c: 0x24a5fe00  addiu       $a1, $a1, -0x200
    ctx->pc = 0x35881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
label_358820:
    // 0x358820: 0xc116110  jal         func_458440
label_358824:
    if (ctx->pc == 0x358824u) {
        ctx->pc = 0x358824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358820u;
        // 0x358824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358828u;
        goto label_358828;
    }
    ctx->pc = 0x358820u;
    SET_GPR_U32(ctx, 31, 0x358828u);
    ctx->pc = 0x358824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358820u;
    // 0x358824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358820u, 0x358828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358828u;
label_358828:
    // 0x358828: 0x12e0000c  beqz        $s7, . + 4 + (0xC << 2)
label_35882c:
    if (ctx->pc == 0x35882Cu) {
        ctx->pc = 0x35882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358828u;
        // 0x35882c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358830u;
        goto label_358830;
    }
    ctx->pc = 0x358828u;
    {
        const bool branch_taken_0x358828 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x35882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358828u;
        // 0x35882c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358828) {
            ctx->pc = 0x35885Cu;
            goto label_35885c;
        }
    }
    ctx->pc = 0x358830u;
label_358830:
    // 0x358830: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x358830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_358834:
    // 0x358834: 0x24a5e818  addiu       $a1, $a1, -0x17E8
    ctx->pc = 0x358834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961176));
label_358838:
    // 0x358838: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35883c:
    // 0x35883c: 0xc1161a0  jal         func_458680
label_358840:
    if (ctx->pc == 0x358840u) {
        ctx->pc = 0x358840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35883Cu;
        // 0x358840: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358844u;
        goto label_358844;
    }
    ctx->pc = 0x35883Cu;
    SET_GPR_U32(ctx, 31, 0x358844u);
    ctx->pc = 0x358840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35883Cu;
    // 0x358840: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x35883Cu, 0x358844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358844u;
label_358844:
    // 0x358844: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_358848:
    // 0x358848: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x358848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_35884c:
    // 0x35884c: 0x24a5e828  addiu       $a1, $a1, -0x17D8
    ctx->pc = 0x35884cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961192));
label_358850:
    // 0x358850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358854:
    // 0x358854: 0xc1161a0  jal         func_458680
label_358858:
    if (ctx->pc == 0x358858u) {
        ctx->pc = 0x358858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358854u;
        // 0x358858: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35885Cu;
        goto label_35885c;
    }
    ctx->pc = 0x358854u;
    SET_GPR_U32(ctx, 31, 0x35885Cu);
    ctx->pc = 0x358858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358854u;
    // 0x358858: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358854u, 0x35885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35885Cu;
label_35885c:
    // 0x35885c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_358860:
    if (ctx->pc == 0x358860u) {
        ctx->pc = 0x358860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35885Cu;
        // 0x358860: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358864u;
        goto label_358864;
    }
    ctx->pc = 0x35885Cu;
    {
        const bool branch_taken_0x35885c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x358860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35885Cu;
        // 0x358860: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35885c) {
            ctx->pc = 0x358878u;
            goto label_358878;
        }
    }
    ctx->pc = 0x358864u;
label_358864:
    // 0x358864: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x358864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_358868:
    // 0x358868: 0x24a5fe58  addiu       $a1, $a1, -0x1A8
    ctx->pc = 0x358868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966872));
label_35886c:
    // 0x35886c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35886cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358870:
    // 0x358870: 0xc1161a0  jal         func_458680
label_358874:
    if (ctx->pc == 0x358874u) {
        ctx->pc = 0x358874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358870u;
        // 0x358874: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358878u;
        goto label_358878;
    }
    ctx->pc = 0x358870u;
    SET_GPR_U32(ctx, 31, 0x358878u);
    ctx->pc = 0x358874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358870u;
    // 0x358874: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358870u, 0x358878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358878u;
label_358878:
    // 0x358878: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
label_35887c:
    if (ctx->pc == 0x35887Cu) {
        ctx->pc = 0x35887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358878u;
        // 0x35887c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358880u;
        goto label_358880;
    }
    ctx->pc = 0x358878u;
    {
        const bool branch_taken_0x358878 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x35887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358878u;
        // 0x35887c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358878) {
            ctx->pc = 0x358894u;
            goto label_358894;
        }
    }
    ctx->pc = 0x358880u;
label_358880:
    // 0x358880: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x358880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_358884:
    // 0x358884: 0x24a5fe60  addiu       $a1, $a1, -0x1A0
    ctx->pc = 0x358884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966880));
label_358888:
    // 0x358888: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35888c:
    // 0x35888c: 0xc1161a0  jal         func_458680
label_358890:
    if (ctx->pc == 0x358890u) {
        ctx->pc = 0x358890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35888Cu;
        // 0x358890: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358894u;
        goto label_358894;
    }
    ctx->pc = 0x35888Cu;
    SET_GPR_U32(ctx, 31, 0x358894u);
    ctx->pc = 0x358890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35888Cu;
    // 0x358890: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x35888Cu, 0x358894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358894u;
label_358894:
    // 0x358894: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_358898:
    if (ctx->pc == 0x358898u) {
        ctx->pc = 0x358898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358894u;
        // 0x358898: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35889Cu;
        goto label_35889c;
    }
    ctx->pc = 0x358894u;
    {
        const bool branch_taken_0x358894 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x358898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358894u;
        // 0x358898: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358894) {
            ctx->pc = 0x3588C8u;
            goto label_3588c8;
        }
    }
    ctx->pc = 0x35889Cu;
label_35889c:
    // 0x35889c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35889cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3588a0:
    // 0x3588a0: 0x2610fe68  addiu       $s0, $s0, -0x198
    ctx->pc = 0x3588a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966888));
label_3588a4:
    // 0x3588a4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3588a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3588a8:
    // 0x3588a8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3588a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3588ac:
    // 0x3588ac: 0x40f809  jalr        $v0
label_3588b0:
    if (ctx->pc == 0x3588B0u) {
        ctx->pc = 0x3588B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588ACu;
        // 0x3588b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588B4u;
        goto label_3588b4;
    }
    ctx->pc = 0x3588ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3588B4u);
        ctx->pc = 0x3588B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588ACu;
        // 0x3588b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3588ACu, 0x3588B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3588B4u;
label_3588b4:
    // 0x3588b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3588b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3588b8:
    // 0x3588b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3588b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3588bc:
    // 0x3588bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3588bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3588c0:
    // 0x3588c0: 0xc1161a0  jal         func_458680
label_3588c4:
    if (ctx->pc == 0x3588C4u) {
        ctx->pc = 0x3588C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588C0u;
        // 0x3588c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588C8u;
        goto label_3588c8;
    }
    ctx->pc = 0x3588C0u;
    SET_GPR_U32(ctx, 31, 0x3588C8u);
    ctx->pc = 0x3588C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588C0u;
    // 0x3588c4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3588C0u, 0x3588C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588C8u;
label_3588c8:
    // 0x3588c8: 0x13c00015  beqz        $fp, . + 4 + (0x15 << 2)
label_3588cc:
    if (ctx->pc == 0x3588CCu) {
        ctx->pc = 0x3588D0u;
        goto label_3588d0;
    }
    ctx->pc = 0x3588C8u;
    {
        const bool branch_taken_0x3588c8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x3588c8) {
            ctx->pc = 0x358920u;
            goto label_358920;
        }
    }
    ctx->pc = 0x3588D0u;
label_3588d0:
    // 0x3588d0: 0xc117170  jal         func_45C5C0
label_3588d4:
    if (ctx->pc == 0x3588D4u) {
        ctx->pc = 0x3588D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588D0u;
        // 0x3588d4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588D8u;
        goto label_3588d8;
    }
    ctx->pc = 0x3588D0u;
    SET_GPR_U32(ctx, 31, 0x3588D8u);
    ctx->pc = 0x3588D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588D0u;
    // 0x3588d4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3588D0u, 0x3588D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588D8u;
label_3588d8:
    // 0x3588d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3588d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3588dc:
    // 0x3588dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3588dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3588e0:
    // 0x3588e0: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3588e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_3588e4:
    // 0x3588e4: 0xc11600c  jal         func_458030
label_3588e8:
    if (ctx->pc == 0x3588E8u) {
        ctx->pc = 0x3588E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588E4u;
        // 0x3588e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588ECu;
        goto label_3588ec;
    }
    ctx->pc = 0x3588E4u;
    SET_GPR_U32(ctx, 31, 0x3588ECu);
    ctx->pc = 0x3588E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588E4u;
    // 0x3588e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3588E4u, 0x3588ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588ECu;
label_3588ec:
    // 0x3588ec: 0xc116272  jal         func_4589C8
label_3588f0:
    if (ctx->pc == 0x3588F0u) {
        ctx->pc = 0x3588F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588ECu;
        // 0x3588f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3588F4u;
        goto label_3588f4;
    }
    ctx->pc = 0x3588ECu;
    SET_GPR_U32(ctx, 31, 0x3588F4u);
    ctx->pc = 0x3588F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588ECu;
    // 0x3588f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4589C8u, 0x3588ECu, 0x3588F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3588F4u;
label_3588f4:
    // 0x3588f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3588f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3588f8:
    // 0x3588f8: 0xc116332  jal         func_458CC8
label_3588fc:
    if (ctx->pc == 0x3588FCu) {
        ctx->pc = 0x3588FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3588F8u;
        // 0x3588fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358900u;
        goto label_358900;
    }
    ctx->pc = 0x3588F8u;
    SET_GPR_U32(ctx, 31, 0x358900u);
    ctx->pc = 0x3588FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3588F8u;
    // 0x3588fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x3588F8u, 0x358900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358900u;
label_358900:
    // 0x358900: 0xc0d2ef0  jal         func_34BBC0
label_358904:
    if (ctx->pc == 0x358904u) {
        ctx->pc = 0x358904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358900u;
        // 0x358904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358908u;
        goto label_358908;
    }
    ctx->pc = 0x358900u;
    SET_GPR_U32(ctx, 31, 0x358908u);
    ctx->pc = 0x358904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358900u;
    // 0x358904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x358900u, 0x358908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358908u;
label_358908:
    // 0x358908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35890c:
    // 0x35890c: 0xc116332  jal         func_458CC8
label_358910:
    if (ctx->pc == 0x358910u) {
        ctx->pc = 0x358910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35890Cu;
        // 0x358910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358914u;
        goto label_358914;
    }
    ctx->pc = 0x35890Cu;
    SET_GPR_U32(ctx, 31, 0x358914u);
    ctx->pc = 0x358910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35890Cu;
    // 0x358910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x35890Cu, 0x358914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358914u;
label_358914:
    // 0x358914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358918:
    // 0x358918: 0xc11608c  jal         func_458230
label_35891c:
    if (ctx->pc == 0x35891Cu) {
        ctx->pc = 0x35891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358918u;
        // 0x35891c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358920u;
        goto label_358920;
    }
    ctx->pc = 0x358918u;
    SET_GPR_U32(ctx, 31, 0x358920u);
    ctx->pc = 0x35891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358918u;
    // 0x35891c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358918u, 0x358920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358920u;
label_358920:
    // 0x358920: 0xc117a02  jal         func_45E808
label_358924:
    if (ctx->pc == 0x358924u) {
        ctx->pc = 0x358928u;
        goto label_358928;
    }
    ctx->pc = 0x358920u;
    SET_GPR_U32(ctx, 31, 0x358928u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358920u, 0x358928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358928u;
label_358928:
    // 0x358928: 0xc117170  jal         func_45C5C0
label_35892c:
    if (ctx->pc == 0x35892Cu) {
        ctx->pc = 0x35892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358928u;
        // 0x35892c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358930u;
        goto label_358930;
    }
    ctx->pc = 0x358928u;
    SET_GPR_U32(ctx, 31, 0x358930u);
    ctx->pc = 0x35892Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358928u;
    // 0x35892c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358928u, 0x358930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358930u;
label_358930:
    // 0x358930: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358934:
    // 0x358934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x358934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358938:
    // 0x358938: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35893c:
    // 0x35893c: 0xc115ce6  jal         func_457398
label_358940:
    if (ctx->pc == 0x358940u) {
        ctx->pc = 0x358940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35893Cu;
        // 0x358940: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358944u;
        goto label_358944;
    }
    ctx->pc = 0x35893Cu;
    SET_GPR_U32(ctx, 31, 0x358944u);
    ctx->pc = 0x358940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35893Cu;
    // 0x358940: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35893Cu, 0x358944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358944u;
label_358944:
    // 0x358944: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x358944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_358948:
    // 0x358948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35894c:
    // 0x35894c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x35894cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_358950:
    // 0x358950: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x358950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_358954:
    // 0x358954: 0x40f809  jalr        $v0
label_358958:
    if (ctx->pc == 0x358958u) {
        ctx->pc = 0x358958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358954u;
        // 0x358958: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35895Cu;
        goto label_35895c;
    }
    ctx->pc = 0x358954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35895Cu);
        ctx->pc = 0x358958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358954u;
        // 0x358958: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358954u, 0x35895Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35895Cu;
label_35895c:
    // 0x35895c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x35895cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_358960:
    // 0x358960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358964:
    // 0x358964: 0xc0d52ca  jal         func_354B28
label_358968:
    if (ctx->pc == 0x358968u) {
        ctx->pc = 0x358968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358964u;
        // 0x358968: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35896Cu;
        goto label_35896c;
    }
    ctx->pc = 0x358964u;
    SET_GPR_U32(ctx, 31, 0x35896Cu);
    ctx->pc = 0x358968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358964u;
    // 0x358968: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x354B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x354B28u, 0x358964u, 0x35896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35896Cu;
label_35896c:
    // 0x35896c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35896cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358970:
    // 0x358970: 0xc117a4c  jal         func_45E930
label_358974:
    if (ctx->pc == 0x358974u) {
        ctx->pc = 0x358974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358970u;
        // 0x358974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358978u;
        goto label_358978;
    }
    ctx->pc = 0x358970u;
    SET_GPR_U32(ctx, 31, 0x358978u);
    ctx->pc = 0x358974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358970u;
    // 0x358974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x358970u, 0x358978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358978u;
label_358978:
    // 0x358978: 0xc1197a2  jal         func_465E88
label_35897c:
    if (ctx->pc == 0x35897Cu) {
        ctx->pc = 0x35897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358978u;
        // 0x35897c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358980u;
        goto label_358980;
    }
    ctx->pc = 0x358978u;
    SET_GPR_U32(ctx, 31, 0x358980u);
    ctx->pc = 0x35897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358978u;
    // 0x35897c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x358978u, 0x358980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358980u;
label_358980:
    // 0x358980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x358980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358984:
    // 0x358984: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358988:
    // 0x358988: 0xc11608c  jal         func_458230
label_35898c:
    if (ctx->pc == 0x35898Cu) {
        ctx->pc = 0x35898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358988u;
        // 0x35898c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358990u;
        goto label_358990;
    }
    ctx->pc = 0x358988u;
    SET_GPR_U32(ctx, 31, 0x358990u);
    ctx->pc = 0x35898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358988u;
    // 0x35898c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x358988u, 0x358990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358990u;
label_358990:
    // 0x358990: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x358990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358994:
    // 0x358994: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x358994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_358998:
    // 0x358998: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x358998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_35899c:
    // 0x35899c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x35899cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3589a0:
    // 0x3589a0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3589a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3589a4:
    // 0x3589a4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3589a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3589a8:
    // 0x3589a8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3589a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3589ac:
    // 0x3589ac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3589acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3589b0:
    // 0x3589b0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3589b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3589b4:
    // 0x3589b4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x3589b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3589b8:
    // 0x3589b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3589b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3589bc:
    // 0x3589bc: 0x3e00008  jr          $ra
label_3589c0:
    if (ctx->pc == 0x3589C0u) {
        ctx->pc = 0x3589C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3589BCu;
        // 0x3589c0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3589C4u;
        goto label_fallthrough_0x3589bc;
    }
    ctx->pc = 0x3589BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3589C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3589BCu;
        // 0x3589c0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3589BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3589bc:
    ctx->pc = 0x3589C4u;
}
