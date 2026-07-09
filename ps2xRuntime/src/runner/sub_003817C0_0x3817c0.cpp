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

// Function: sub_003817C0
// Address: 0x3817c0 - 0x381a98
void sub_003817C0_0x3817c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003817C0_0x3817c0");
#endif

    switch (ctx->pc) {
        case 0x3817c0u: goto label_3817c0;
        case 0x3817c4u: goto label_3817c4;
        case 0x3817c8u: goto label_3817c8;
        case 0x3817ccu: goto label_3817cc;
        case 0x3817d0u: goto label_3817d0;
        case 0x3817d4u: goto label_3817d4;
        case 0x3817d8u: goto label_3817d8;
        case 0x3817dcu: goto label_3817dc;
        case 0x3817e0u: goto label_3817e0;
        case 0x3817e4u: goto label_3817e4;
        case 0x3817e8u: goto label_3817e8;
        case 0x3817ecu: goto label_3817ec;
        case 0x3817f0u: goto label_3817f0;
        case 0x3817f4u: goto label_3817f4;
        case 0x3817f8u: goto label_3817f8;
        case 0x3817fcu: goto label_3817fc;
        case 0x381800u: goto label_381800;
        case 0x381804u: goto label_381804;
        case 0x381808u: goto label_381808;
        case 0x38180cu: goto label_38180c;
        case 0x381810u: goto label_381810;
        case 0x381814u: goto label_381814;
        case 0x381818u: goto label_381818;
        case 0x38181cu: goto label_38181c;
        case 0x381820u: goto label_381820;
        case 0x381824u: goto label_381824;
        case 0x381828u: goto label_381828;
        case 0x38182cu: goto label_38182c;
        case 0x381830u: goto label_381830;
        case 0x381834u: goto label_381834;
        case 0x381838u: goto label_381838;
        case 0x38183cu: goto label_38183c;
        case 0x381840u: goto label_381840;
        case 0x381844u: goto label_381844;
        case 0x381848u: goto label_381848;
        case 0x38184cu: goto label_38184c;
        case 0x381850u: goto label_381850;
        case 0x381854u: goto label_381854;
        case 0x381858u: goto label_381858;
        case 0x38185cu: goto label_38185c;
        case 0x381860u: goto label_381860;
        case 0x381864u: goto label_381864;
        case 0x381868u: goto label_381868;
        case 0x38186cu: goto label_38186c;
        case 0x381870u: goto label_381870;
        case 0x381874u: goto label_381874;
        case 0x381878u: goto label_381878;
        case 0x38187cu: goto label_38187c;
        case 0x381880u: goto label_381880;
        case 0x381884u: goto label_381884;
        case 0x381888u: goto label_381888;
        case 0x38188cu: goto label_38188c;
        case 0x381890u: goto label_381890;
        case 0x381894u: goto label_381894;
        case 0x381898u: goto label_381898;
        case 0x38189cu: goto label_38189c;
        case 0x3818a0u: goto label_3818a0;
        case 0x3818a4u: goto label_3818a4;
        case 0x3818a8u: goto label_3818a8;
        case 0x3818acu: goto label_3818ac;
        case 0x3818b0u: goto label_3818b0;
        case 0x3818b4u: goto label_3818b4;
        case 0x3818b8u: goto label_3818b8;
        case 0x3818bcu: goto label_3818bc;
        case 0x3818c0u: goto label_3818c0;
        case 0x3818c4u: goto label_3818c4;
        case 0x3818c8u: goto label_3818c8;
        case 0x3818ccu: goto label_3818cc;
        case 0x3818d0u: goto label_3818d0;
        case 0x3818d4u: goto label_3818d4;
        case 0x3818d8u: goto label_3818d8;
        case 0x3818dcu: goto label_3818dc;
        case 0x3818e0u: goto label_3818e0;
        case 0x3818e4u: goto label_3818e4;
        case 0x3818e8u: goto label_3818e8;
        case 0x3818ecu: goto label_3818ec;
        case 0x3818f0u: goto label_3818f0;
        case 0x3818f4u: goto label_3818f4;
        case 0x3818f8u: goto label_3818f8;
        case 0x3818fcu: goto label_3818fc;
        case 0x381900u: goto label_381900;
        case 0x381904u: goto label_381904;
        case 0x381908u: goto label_381908;
        case 0x38190cu: goto label_38190c;
        case 0x381910u: goto label_381910;
        case 0x381914u: goto label_381914;
        case 0x381918u: goto label_381918;
        case 0x38191cu: goto label_38191c;
        case 0x381920u: goto label_381920;
        case 0x381924u: goto label_381924;
        case 0x381928u: goto label_381928;
        case 0x38192cu: goto label_38192c;
        case 0x381930u: goto label_381930;
        case 0x381934u: goto label_381934;
        case 0x381938u: goto label_381938;
        case 0x38193cu: goto label_38193c;
        case 0x381940u: goto label_381940;
        case 0x381944u: goto label_381944;
        case 0x381948u: goto label_381948;
        case 0x38194cu: goto label_38194c;
        case 0x381950u: goto label_381950;
        case 0x381954u: goto label_381954;
        case 0x381958u: goto label_381958;
        case 0x38195cu: goto label_38195c;
        case 0x381960u: goto label_381960;
        case 0x381964u: goto label_381964;
        case 0x381968u: goto label_381968;
        case 0x38196cu: goto label_38196c;
        case 0x381970u: goto label_381970;
        case 0x381974u: goto label_381974;
        case 0x381978u: goto label_381978;
        case 0x38197cu: goto label_38197c;
        case 0x381980u: goto label_381980;
        case 0x381984u: goto label_381984;
        case 0x381988u: goto label_381988;
        case 0x38198cu: goto label_38198c;
        case 0x381990u: goto label_381990;
        case 0x381994u: goto label_381994;
        case 0x381998u: goto label_381998;
        case 0x38199cu: goto label_38199c;
        case 0x3819a0u: goto label_3819a0;
        case 0x3819a4u: goto label_3819a4;
        case 0x3819a8u: goto label_3819a8;
        case 0x3819acu: goto label_3819ac;
        case 0x3819b0u: goto label_3819b0;
        case 0x3819b4u: goto label_3819b4;
        case 0x3819b8u: goto label_3819b8;
        case 0x3819bcu: goto label_3819bc;
        case 0x3819c0u: goto label_3819c0;
        case 0x3819c4u: goto label_3819c4;
        case 0x3819c8u: goto label_3819c8;
        case 0x3819ccu: goto label_3819cc;
        case 0x3819d0u: goto label_3819d0;
        case 0x3819d4u: goto label_3819d4;
        case 0x3819d8u: goto label_3819d8;
        case 0x3819dcu: goto label_3819dc;
        case 0x3819e0u: goto label_3819e0;
        case 0x3819e4u: goto label_3819e4;
        case 0x3819e8u: goto label_3819e8;
        case 0x3819ecu: goto label_3819ec;
        case 0x3819f0u: goto label_3819f0;
        case 0x3819f4u: goto label_3819f4;
        case 0x3819f8u: goto label_3819f8;
        case 0x3819fcu: goto label_3819fc;
        case 0x381a00u: goto label_381a00;
        case 0x381a04u: goto label_381a04;
        case 0x381a08u: goto label_381a08;
        case 0x381a0cu: goto label_381a0c;
        case 0x381a10u: goto label_381a10;
        case 0x381a14u: goto label_381a14;
        case 0x381a18u: goto label_381a18;
        case 0x381a1cu: goto label_381a1c;
        case 0x381a20u: goto label_381a20;
        case 0x381a24u: goto label_381a24;
        case 0x381a28u: goto label_381a28;
        case 0x381a2cu: goto label_381a2c;
        case 0x381a30u: goto label_381a30;
        case 0x381a34u: goto label_381a34;
        case 0x381a38u: goto label_381a38;
        case 0x381a3cu: goto label_381a3c;
        case 0x381a40u: goto label_381a40;
        case 0x381a44u: goto label_381a44;
        case 0x381a48u: goto label_381a48;
        case 0x381a4cu: goto label_381a4c;
        case 0x381a50u: goto label_381a50;
        case 0x381a54u: goto label_381a54;
        case 0x381a58u: goto label_381a58;
        case 0x381a5cu: goto label_381a5c;
        case 0x381a60u: goto label_381a60;
        case 0x381a64u: goto label_381a64;
        case 0x381a68u: goto label_381a68;
        case 0x381a6cu: goto label_381a6c;
        case 0x381a70u: goto label_381a70;
        case 0x381a74u: goto label_381a74;
        case 0x381a78u: goto label_381a78;
        case 0x381a7cu: goto label_381a7c;
        case 0x381a80u: goto label_381a80;
        case 0x381a84u: goto label_381a84;
        case 0x381a88u: goto label_381a88;
        case 0x381a8cu: goto label_381a8c;
        case 0x381a90u: goto label_381a90;
        case 0x381a94u: goto label_381a94;
        default: break;
    }

    ctx->pc = 0x3817c0u;

label_3817c0:
    // 0x3817c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3817c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3817c4:
    // 0x3817c4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3817c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3817c8:
    // 0x3817c8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3817c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3817cc:
    // 0x3817cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3817ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3817d0:
    // 0x3817d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3817d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3817d4:
    // 0x3817d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3817d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3817d8:
    // 0x3817d8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3817d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3817dc:
    // 0x3817dc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3817dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3817e0:
    // 0x3817e0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3817e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_3817e4:
    // 0x3817e4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x3817e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3817e8:
    // 0x3817e8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3817e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_3817ec:
    // 0x3817ec: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x3817ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3817f0:
    // 0x3817f0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3817f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3817f4:
    // 0x3817f4: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x3817f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_3817f8:
    // 0x3817f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3817f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3817fc:
    // 0x3817fc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3817fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_381800:
    // 0x381800: 0x26710014  addiu       $s1, $s3, 0x14
    ctx->pc = 0x381800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_381804:
    // 0x381804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x381804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_381808:
    // 0x381808: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x381808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_38180c:
    // 0x38180c: 0xc115cd0  jal         func_457340
label_381810:
    if (ctx->pc == 0x381810u) {
        ctx->pc = 0x381810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38180Cu;
        // 0x381810: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381814u;
        goto label_381814;
    }
    ctx->pc = 0x38180Cu;
    SET_GPR_U32(ctx, 31, 0x381814u);
    ctx->pc = 0x381810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38180Cu;
    // 0x381810: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x38180Cu, 0x381814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381814u;
label_381814:
    // 0x381814: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x381814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_381818:
    // 0x381818: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x381818u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_38181c:
    // 0x38181c: 0x2442ee80  addiu       $v0, $v0, -0x1180
    ctx->pc = 0x38181cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
label_381820:
    // 0x381820: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x381820u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_381824:
    // 0x381824: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x381824u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
label_381828:
    // 0x381828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38182c:
    // 0x38182c: 0xc115cd0  jal         func_457340
label_381830:
    if (ctx->pc == 0x381830u) {
        ctx->pc = 0x381830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38182Cu;
        // 0x381830: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381834u;
        goto label_381834;
    }
    ctx->pc = 0x38182Cu;
    SET_GPR_U32(ctx, 31, 0x381834u);
    ctx->pc = 0x381830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38182Cu;
    // 0x381830: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x38182Cu, 0x381834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381834u;
label_381834:
    // 0x381834: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x381834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_381838:
    // 0x381838: 0x2463ee98  addiu       $v1, $v1, -0x1168
    ctx->pc = 0x381838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962840));
label_38183c:
    // 0x38183c: 0xc117170  jal         func_45C5C0
label_381840:
    if (ctx->pc == 0x381840u) {
        ctx->pc = 0x381840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38183Cu;
        // 0x381840: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381844u;
        goto label_381844;
    }
    ctx->pc = 0x38183Cu;
    SET_GPR_U32(ctx, 31, 0x381844u);
    ctx->pc = 0x381840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38183Cu;
    // 0x381840: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38183Cu, 0x381844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381844u;
label_381844:
    // 0x381844: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x381844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381848:
    // 0x381848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x381848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38184c:
    // 0x38184c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x38184cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_381850:
    // 0x381850: 0xc116ece  jal         func_45BB38
label_381854:
    if (ctx->pc == 0x381854u) {
        ctx->pc = 0x381854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381850u;
        // 0x381854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381858u;
        goto label_381858;
    }
    ctx->pc = 0x381850u;
    SET_GPR_U32(ctx, 31, 0x381858u);
    ctx->pc = 0x381854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381850u;
    // 0x381854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x381850u, 0x381858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381858u;
label_381858:
    // 0x381858: 0xc117170  jal         func_45C5C0
label_38185c:
    if (ctx->pc == 0x38185Cu) {
        ctx->pc = 0x381860u;
        goto label_381860;
    }
    ctx->pc = 0x381858u;
    SET_GPR_U32(ctx, 31, 0x381860u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381858u, 0x381860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381860u;
label_381860:
    // 0x381860: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x381860u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381864:
    // 0x381864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x381864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_381868:
    // 0x381868: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x381868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_38186c:
    // 0x38186c: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x38186cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381870:
    // 0x381870: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381874:
    // 0x381874: 0xc1eb99e  jal         func_7AE678
label_381878:
    if (ctx->pc == 0x381878u) {
        ctx->pc = 0x381878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381874u;
        // 0x381878: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38187Cu;
        goto label_38187c;
    }
    ctx->pc = 0x381874u;
    SET_GPR_U32(ctx, 31, 0x38187Cu);
    ctx->pc = 0x381878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381874u;
    // 0x381878: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381874u, 0x38187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38187Cu;
label_38187c:
    // 0x38187c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38187cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381880:
    // 0x381880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381884:
    // 0x381884: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x381884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_381888:
    // 0x381888: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38188c:
    // 0x38188c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38188cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381890:
    // 0x381890: 0x60f809  jalr        $v1
label_381894:
    if (ctx->pc == 0x381894u) {
        ctx->pc = 0x381894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381890u;
        // 0x381894: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381898u;
        goto label_381898;
    }
    ctx->pc = 0x381890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381898u);
        ctx->pc = 0x381894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381890u;
        // 0x381894: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381890u, 0x381898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381898u;
label_381898:
    // 0x381898: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x381898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38189c:
    // 0x38189c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38189cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3818a0:
    // 0x3818a0: 0xc1eb8d2  jal         func_7AE348
label_3818a4:
    if (ctx->pc == 0x3818A4u) {
        ctx->pc = 0x3818A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818A0u;
        // 0x3818a4: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3818A8u;
        goto label_3818a8;
    }
    ctx->pc = 0x3818A0u;
    SET_GPR_U32(ctx, 31, 0x3818A8u);
    ctx->pc = 0x3818A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3818A0u;
    // 0x3818a4: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3818A0u, 0x3818A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3818A8u;
label_3818a8:
    // 0x3818a8: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_3818ac:
    if (ctx->pc == 0x3818ACu) {
        ctx->pc = 0x3818ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818A8u;
        // 0x3818ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3818B0u;
        goto label_3818b0;
    }
    ctx->pc = 0x3818A8u;
    {
        const bool branch_taken_0x3818a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3818ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818A8u;
        // 0x3818ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3818a8) {
            ctx->pc = 0x3818F0u;
            goto label_3818f0;
        }
    }
    ctx->pc = 0x3818B0u;
label_3818b0:
    // 0x3818b0: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x3818b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3818b4:
    // 0x3818b4: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x3818b4u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3818b8:
    // 0x3818b8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3818b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3818bc:
    // 0x3818bc: 0xc1eb99e  jal         func_7AE678
label_3818c0:
    if (ctx->pc == 0x3818C0u) {
        ctx->pc = 0x3818C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818BCu;
        // 0x3818c0: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3818C4u;
        goto label_3818c4;
    }
    ctx->pc = 0x3818BCu;
    SET_GPR_U32(ctx, 31, 0x3818C4u);
    ctx->pc = 0x3818C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3818BCu;
    // 0x3818c0: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3818BCu, 0x3818C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3818C4u;
label_3818c4:
    // 0x3818c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3818c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3818c8:
    // 0x3818c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3818c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3818cc:
    // 0x3818cc: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x3818ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3818d0:
    // 0x3818d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3818d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3818d4:
    // 0x3818d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3818d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3818d8:
    // 0x3818d8: 0x60f809  jalr        $v1
label_3818dc:
    if (ctx->pc == 0x3818DCu) {
        ctx->pc = 0x3818DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818D8u;
        // 0x3818dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3818E0u;
        goto label_3818e0;
    }
    ctx->pc = 0x3818D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3818E0u);
        ctx->pc = 0x3818DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818D8u;
        // 0x3818dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3818D8u, 0x3818E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3818E0u;
label_3818e0:
    // 0x3818e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3818e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3818e4:
    // 0x3818e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3818e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3818e8:
    // 0x3818e8: 0xc1eb8d2  jal         func_7AE348
label_3818ec:
    if (ctx->pc == 0x3818ECu) {
        ctx->pc = 0x3818ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818E8u;
        // 0x3818ec: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3818F0u;
        goto label_3818f0;
    }
    ctx->pc = 0x3818E8u;
    SET_GPR_U32(ctx, 31, 0x3818F0u);
    ctx->pc = 0x3818ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3818E8u;
    // 0x3818ec: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3818E8u, 0x3818F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3818F0u;
label_3818f0:
    // 0x3818f0: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
label_3818f4:
    if (ctx->pc == 0x3818F4u) {
        ctx->pc = 0x3818F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818F0u;
        // 0x3818f4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3818F8u;
        goto label_3818f8;
    }
    ctx->pc = 0x3818F0u;
    {
        const bool branch_taken_0x3818f0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3818F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3818F0u;
        // 0x3818f4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3818f0) {
            ctx->pc = 0x381938u;
            goto label_381938;
        }
    }
    ctx->pc = 0x3818F8u;
label_3818f8:
    // 0x3818f8: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x3818f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3818fc:
    // 0x3818fc: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x3818fcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381900:
    // 0x381900: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381904:
    // 0x381904: 0xc1eb99e  jal         func_7AE678
label_381908:
    if (ctx->pc == 0x381908u) {
        ctx->pc = 0x381908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381904u;
        // 0x381908: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38190Cu;
        goto label_38190c;
    }
    ctx->pc = 0x381904u;
    SET_GPR_U32(ctx, 31, 0x38190Cu);
    ctx->pc = 0x381908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381904u;
    // 0x381908: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381904u, 0x38190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38190Cu;
label_38190c:
    // 0x38190c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38190cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381910:
    // 0x381910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381914:
    // 0x381914: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x381914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_381918:
    // 0x381918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38191c:
    // 0x38191c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38191cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381920:
    // 0x381920: 0x60f809  jalr        $v1
label_381924:
    if (ctx->pc == 0x381924u) {
        ctx->pc = 0x381924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381920u;
        // 0x381924: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381928u;
        goto label_381928;
    }
    ctx->pc = 0x381920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381928u);
        ctx->pc = 0x381924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381920u;
        // 0x381924: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381920u, 0x381928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381928u;
label_381928:
    // 0x381928: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x381928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_38192c:
    // 0x38192c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381930:
    // 0x381930: 0xc1eb8d2  jal         func_7AE348
label_381934:
    if (ctx->pc == 0x381934u) {
        ctx->pc = 0x381934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381930u;
        // 0x381934: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381938u;
        goto label_381938;
    }
    ctx->pc = 0x381930u;
    SET_GPR_U32(ctx, 31, 0x381938u);
    ctx->pc = 0x381934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381930u;
    // 0x381934: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x381930u, 0x381938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381938u;
label_381938:
    // 0x381938: 0x12e00016  beqz        $s7, . + 4 + (0x16 << 2)
label_38193c:
    if (ctx->pc == 0x38193Cu) {
        ctx->pc = 0x38193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381938u;
        // 0x38193c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381940u;
        goto label_381940;
    }
    ctx->pc = 0x381938u;
    {
        const bool branch_taken_0x381938 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x38193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381938u;
        // 0x38193c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381938) {
            ctx->pc = 0x381994u;
            goto label_381994;
        }
    }
    ctx->pc = 0x381940u;
label_381940:
    // 0x381940: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x381940u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_381944:
    // 0x381944: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x381944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_381948:
    // 0x381948: 0xc117170  jal         func_45C5C0
label_38194c:
    if (ctx->pc == 0x38194Cu) {
        ctx->pc = 0x38194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381948u;
        // 0x38194c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381950u;
        goto label_381950;
    }
    ctx->pc = 0x381948u;
    SET_GPR_U32(ctx, 31, 0x381950u);
    ctx->pc = 0x38194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381948u;
    // 0x38194c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381948u, 0x381950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381950u;
label_381950:
    // 0x381950: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x381950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381954:
    // 0x381954: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x381954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_381958:
    // 0x381958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38195c:
    // 0x38195c: 0xc115ce6  jal         func_457398
label_381960:
    if (ctx->pc == 0x381960u) {
        ctx->pc = 0x381960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38195Cu;
        // 0x381960: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381964u;
        goto label_381964;
    }
    ctx->pc = 0x38195Cu;
    SET_GPR_U32(ctx, 31, 0x381964u);
    ctx->pc = 0x381960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38195Cu;
    // 0x381960: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x38195Cu, 0x381964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381964u;
label_381964:
    // 0x381964: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x381964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381968:
    // 0x381968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38196c:
    // 0x38196c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x38196cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381970:
    // 0x381970: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x381970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_381974:
    // 0x381974: 0xc0e0590  jal         func_381640
label_381978:
    if (ctx->pc == 0x381978u) {
        ctx->pc = 0x381978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381974u;
        // 0x381978: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38197Cu;
        goto label_38197c;
    }
    ctx->pc = 0x381974u;
    SET_GPR_U32(ctx, 31, 0x38197Cu);
    ctx->pc = 0x381978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381974u;
    // 0x381978: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381640u, 0x381974u, 0x38197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38197Cu;
label_38197c:
    // 0x38197c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38197cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381980:
    // 0x381980: 0xc116f22  jal         func_45BC88
label_381984:
    if (ctx->pc == 0x381984u) {
        ctx->pc = 0x381984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381980u;
        // 0x381984: 0x2664001c  addiu       $a0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381988u;
        goto label_381988;
    }
    ctx->pc = 0x381980u;
    SET_GPR_U32(ctx, 31, 0x381988u);
    ctx->pc = 0x381984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381980u;
    // 0x381984: 0x2664001c  addiu       $a0, $s3, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x381980u, 0x381988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381988u;
label_381988:
    // 0x381988: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x381988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_38198c:
    // 0x38198c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_381990:
    if (ctx->pc == 0x381990u) {
        ctx->pc = 0x381994u;
        goto label_381994;
    }
    ctx->pc = 0x38198Cu;
    {
        const bool branch_taken_0x38198c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38198c) {
            ctx->pc = 0x381948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_381948;
        }
    }
    ctx->pc = 0x381994u;
label_381994:
    // 0x381994: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x381994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381998:
    // 0x381998: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x381998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_38199c:
    // 0x38199c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x38199cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3819a0:
    // 0x3819a0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3819a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3819a4:
    // 0x3819a4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3819a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3819a8:
    // 0x3819a8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3819a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3819ac:
    // 0x3819ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3819acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3819b0:
    // 0x3819b0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3819b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3819b4:
    // 0x3819b4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3819b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3819b8:
    // 0x3819b8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3819b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3819bc:
    // 0x3819bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3819bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3819c0:
    // 0x3819c0: 0x3e00008  jr          $ra
label_3819c4:
    if (ctx->pc == 0x3819C4u) {
        ctx->pc = 0x3819C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3819C0u;
        // 0x3819c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3819C8u;
        goto label_3819c8;
    }
    ctx->pc = 0x3819C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3819C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3819C0u;
        // 0x3819c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3819C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3819C8u;
label_3819c8:
    // 0x3819c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3819c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3819cc:
    // 0x3819cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3819ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3819d0:
    // 0x3819d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3819d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3819d4:
    // 0x3819d4: 0x2442ee80  addiu       $v0, $v0, -0x1180
    ctx->pc = 0x3819d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
label_3819d8:
    // 0x3819d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3819d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3819dc:
    // 0x3819dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3819dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3819e0:
    // 0x3819e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3819e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3819e4:
    // 0x3819e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3819e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3819e8:
    // 0x3819e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3819e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3819ec:
    // 0x3819ec: 0xc117170  jal         func_45C5C0
label_3819f0:
    if (ctx->pc == 0x3819F0u) {
        ctx->pc = 0x3819F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3819ECu;
        // 0x3819f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3819F4u;
        goto label_3819f4;
    }
    ctx->pc = 0x3819ECu;
    SET_GPR_U32(ctx, 31, 0x3819F4u);
    ctx->pc = 0x3819F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3819ECu;
    // 0x3819f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3819ECu, 0x3819F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3819F4u;
label_3819f4:
    // 0x3819f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3819f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3819f8:
    // 0x3819f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3819f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3819fc:
    // 0x3819fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3819fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381a00:
    // 0x381a00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381a04:
    // 0x381a04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381a08:
    // 0x381a08: 0x60f809  jalr        $v1
label_381a0c:
    if (ctx->pc == 0x381A0Cu) {
        ctx->pc = 0x381A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A08u;
        // 0x381a0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A10u;
        goto label_381a10;
    }
    ctx->pc = 0x381A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381A10u);
        ctx->pc = 0x381A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A08u;
        // 0x381a0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A08u, 0x381A10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381A10u;
label_381a10:
    // 0x381a10: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x381a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_381a14:
    // 0x381a14: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381a18:
    if (ctx->pc == 0x381A18u) {
        ctx->pc = 0x381A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A14u;
        // 0x381a18: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A1Cu;
        goto label_381a1c;
    }
    ctx->pc = 0x381A14u;
    {
        const bool branch_taken_0x381a14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381a14) {
            ctx->pc = 0x381A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381A14u;
            // 0x381a18: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381A34u;
            goto label_381a34;
        }
    }
    ctx->pc = 0x381A1Cu;
label_381a1c:
    // 0x381a1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x381a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381a20:
    // 0x381a20: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381a24:
    // 0x381a24: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381a28:
    // 0x381a28: 0x60f809  jalr        $v1
label_381a2c:
    if (ctx->pc == 0x381A2Cu) {
        ctx->pc = 0x381A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A28u;
        // 0x381a2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A30u;
        goto label_381a30;
    }
    ctx->pc = 0x381A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381A30u);
        ctx->pc = 0x381A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A28u;
        // 0x381a2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A28u, 0x381A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381A30u;
label_381a30:
    // 0x381a30: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x381a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_381a34:
    // 0x381a34: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381a38:
    if (ctx->pc == 0x381A38u) {
        ctx->pc = 0x381A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A34u;
        // 0x381a38: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A3Cu;
        goto label_381a3c;
    }
    ctx->pc = 0x381A34u;
    {
        const bool branch_taken_0x381a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381a34) {
            ctx->pc = 0x381A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381A34u;
            // 0x381a38: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381A54u;
            goto label_381a54;
        }
    }
    ctx->pc = 0x381A3Cu;
label_381a3c:
    // 0x381a3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x381a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381a40:
    // 0x381a40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381a44:
    // 0x381a44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381a48:
    // 0x381a48: 0x60f809  jalr        $v1
label_381a4c:
    if (ctx->pc == 0x381A4Cu) {
        ctx->pc = 0x381A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A48u;
        // 0x381a4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A50u;
        goto label_381a50;
    }
    ctx->pc = 0x381A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381A50u);
        ctx->pc = 0x381A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A48u;
        // 0x381a4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A48u, 0x381A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381A50u;
label_381a50:
    // 0x381a50: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x381a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_381a54:
    // 0x381a54: 0xc0e5ac8  jal         func_396B20
label_381a58:
    if (ctx->pc == 0x381A58u) {
        ctx->pc = 0x381A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A54u;
        // 0x381a58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A5Cu;
        goto label_381a5c;
    }
    ctx->pc = 0x381A54u;
    SET_GPR_U32(ctx, 31, 0x381A5Cu);
    ctx->pc = 0x381A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381A54u;
    // 0x381a58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396B20u, 0x381A54u, 0x381A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381A5Cu;
label_381a5c:
    // 0x381a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x381a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_381a60:
    // 0x381a60: 0xc115cda  jal         func_457368
label_381a64:
    if (ctx->pc == 0x381A64u) {
        ctx->pc = 0x381A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A60u;
        // 0x381a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A68u;
        goto label_381a68;
    }
    ctx->pc = 0x381A60u;
    SET_GPR_U32(ctx, 31, 0x381A68u);
    ctx->pc = 0x381A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381A60u;
    // 0x381a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381A60u, 0x381A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381A68u;
label_381a68:
    // 0x381a68: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x381a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_381a6c:
    // 0x381a6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_381a70:
    if (ctx->pc == 0x381A70u) {
        ctx->pc = 0x381A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A6Cu;
        // 0x381a70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A74u;
        goto label_381a74;
    }
    ctx->pc = 0x381A6Cu;
    {
        const bool branch_taken_0x381a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x381a6c) {
            ctx->pc = 0x381A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381A6Cu;
            // 0x381a70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381A80u;
            goto label_381a80;
        }
    }
    ctx->pc = 0x381A74u;
label_381a74:
    // 0x381a74: 0xc115cfa  jal         func_4573E8
label_381a78:
    if (ctx->pc == 0x381A78u) {
        ctx->pc = 0x381A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A74u;
        // 0x381a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A7Cu;
        goto label_381a7c;
    }
    ctx->pc = 0x381A74u;
    SET_GPR_U32(ctx, 31, 0x381A7Cu);
    ctx->pc = 0x381A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381A74u;
    // 0x381a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381A74u, 0x381A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381A7Cu;
label_381a7c:
    // 0x381a7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x381a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381a80:
    // 0x381a80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x381a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381a84:
    // 0x381a84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x381a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381a88:
    // 0x381a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381a8c:
    // 0x381a8c: 0x3e00008  jr          $ra
label_381a90:
    if (ctx->pc == 0x381A90u) {
        ctx->pc = 0x381A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A8Cu;
        // 0x381a90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A94u;
        goto label_381a94;
    }
    ctx->pc = 0x381A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A8Cu;
        // 0x381a90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381A94u;
label_381a94:
    // 0x381a94: 0x0  nop
    ctx->pc = 0x381a94u;
    // NOP
}
