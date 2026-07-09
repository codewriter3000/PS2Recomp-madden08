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

// Function: FUN_003325b8
// Address: 0x3325b8 - 0x33286c
void FUN_003325b8_0x3325b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003325b8_0x3325b8");
#endif

    switch (ctx->pc) {
        case 0x3325b8u: goto label_3325b8;
        case 0x3325bcu: goto label_3325bc;
        case 0x3325c0u: goto label_3325c0;
        case 0x3325c4u: goto label_3325c4;
        case 0x3325c8u: goto label_3325c8;
        case 0x3325ccu: goto label_3325cc;
        case 0x3325d0u: goto label_3325d0;
        case 0x3325d4u: goto label_3325d4;
        case 0x3325d8u: goto label_3325d8;
        case 0x3325dcu: goto label_3325dc;
        case 0x3325e0u: goto label_3325e0;
        case 0x3325e4u: goto label_3325e4;
        case 0x3325e8u: goto label_3325e8;
        case 0x3325ecu: goto label_3325ec;
        case 0x3325f0u: goto label_3325f0;
        case 0x3325f4u: goto label_3325f4;
        case 0x3325f8u: goto label_3325f8;
        case 0x3325fcu: goto label_3325fc;
        case 0x332600u: goto label_332600;
        case 0x332604u: goto label_332604;
        case 0x332608u: goto label_332608;
        case 0x33260cu: goto label_33260c;
        case 0x332610u: goto label_332610;
        case 0x332614u: goto label_332614;
        case 0x332618u: goto label_332618;
        case 0x33261cu: goto label_33261c;
        case 0x332620u: goto label_332620;
        case 0x332624u: goto label_332624;
        case 0x332628u: goto label_332628;
        case 0x33262cu: goto label_33262c;
        case 0x332630u: goto label_332630;
        case 0x332634u: goto label_332634;
        case 0x332638u: goto label_332638;
        case 0x33263cu: goto label_33263c;
        case 0x332640u: goto label_332640;
        case 0x332644u: goto label_332644;
        case 0x332648u: goto label_332648;
        case 0x33264cu: goto label_33264c;
        case 0x332650u: goto label_332650;
        case 0x332654u: goto label_332654;
        case 0x332658u: goto label_332658;
        case 0x33265cu: goto label_33265c;
        case 0x332660u: goto label_332660;
        case 0x332664u: goto label_332664;
        case 0x332668u: goto label_332668;
        case 0x33266cu: goto label_33266c;
        case 0x332670u: goto label_332670;
        case 0x332674u: goto label_332674;
        case 0x332678u: goto label_332678;
        case 0x33267cu: goto label_33267c;
        case 0x332680u: goto label_332680;
        case 0x332684u: goto label_332684;
        case 0x332688u: goto label_332688;
        case 0x33268cu: goto label_33268c;
        case 0x332690u: goto label_332690;
        case 0x332694u: goto label_332694;
        case 0x332698u: goto label_332698;
        case 0x33269cu: goto label_33269c;
        case 0x3326a0u: goto label_3326a0;
        case 0x3326a4u: goto label_3326a4;
        case 0x3326a8u: goto label_3326a8;
        case 0x3326acu: goto label_3326ac;
        case 0x3326b0u: goto label_3326b0;
        case 0x3326b4u: goto label_3326b4;
        case 0x3326b8u: goto label_3326b8;
        case 0x3326bcu: goto label_3326bc;
        case 0x3326c0u: goto label_3326c0;
        case 0x3326c4u: goto label_3326c4;
        case 0x3326c8u: goto label_3326c8;
        case 0x3326ccu: goto label_3326cc;
        case 0x3326d0u: goto label_3326d0;
        case 0x3326d4u: goto label_3326d4;
        case 0x3326d8u: goto label_3326d8;
        case 0x3326dcu: goto label_3326dc;
        case 0x3326e0u: goto label_3326e0;
        case 0x3326e4u: goto label_3326e4;
        case 0x3326e8u: goto label_3326e8;
        case 0x3326ecu: goto label_3326ec;
        case 0x3326f0u: goto label_3326f0;
        case 0x3326f4u: goto label_3326f4;
        case 0x3326f8u: goto label_3326f8;
        case 0x3326fcu: goto label_3326fc;
        case 0x332700u: goto label_332700;
        case 0x332704u: goto label_332704;
        case 0x332708u: goto label_332708;
        case 0x33270cu: goto label_33270c;
        case 0x332710u: goto label_332710;
        case 0x332714u: goto label_332714;
        case 0x332718u: goto label_332718;
        case 0x33271cu: goto label_33271c;
        case 0x332720u: goto label_332720;
        case 0x332724u: goto label_332724;
        case 0x332728u: goto label_332728;
        case 0x33272cu: goto label_33272c;
        case 0x332730u: goto label_332730;
        case 0x332734u: goto label_332734;
        case 0x332738u: goto label_332738;
        case 0x33273cu: goto label_33273c;
        case 0x332740u: goto label_332740;
        case 0x332744u: goto label_332744;
        case 0x332748u: goto label_332748;
        case 0x33274cu: goto label_33274c;
        case 0x332750u: goto label_332750;
        case 0x332754u: goto label_332754;
        case 0x332758u: goto label_332758;
        case 0x33275cu: goto label_33275c;
        case 0x332760u: goto label_332760;
        case 0x332764u: goto label_332764;
        case 0x332768u: goto label_332768;
        case 0x33276cu: goto label_33276c;
        case 0x332770u: goto label_332770;
        case 0x332774u: goto label_332774;
        case 0x332778u: goto label_332778;
        case 0x33277cu: goto label_33277c;
        case 0x332780u: goto label_332780;
        case 0x332784u: goto label_332784;
        case 0x332788u: goto label_332788;
        case 0x33278cu: goto label_33278c;
        case 0x332790u: goto label_332790;
        case 0x332794u: goto label_332794;
        case 0x332798u: goto label_332798;
        case 0x33279cu: goto label_33279c;
        case 0x3327a0u: goto label_3327a0;
        case 0x3327a4u: goto label_3327a4;
        case 0x3327a8u: goto label_3327a8;
        case 0x3327acu: goto label_3327ac;
        case 0x3327b0u: goto label_3327b0;
        case 0x3327b4u: goto label_3327b4;
        case 0x3327b8u: goto label_3327b8;
        case 0x3327bcu: goto label_3327bc;
        case 0x3327c0u: goto label_3327c0;
        case 0x3327c4u: goto label_3327c4;
        case 0x3327c8u: goto label_3327c8;
        case 0x3327ccu: goto label_3327cc;
        case 0x3327d0u: goto label_3327d0;
        case 0x3327d4u: goto label_3327d4;
        case 0x3327d8u: goto label_3327d8;
        case 0x3327dcu: goto label_3327dc;
        case 0x3327e0u: goto label_3327e0;
        case 0x3327e4u: goto label_3327e4;
        case 0x3327e8u: goto label_3327e8;
        case 0x3327ecu: goto label_3327ec;
        case 0x3327f0u: goto label_3327f0;
        case 0x3327f4u: goto label_3327f4;
        case 0x3327f8u: goto label_3327f8;
        case 0x3327fcu: goto label_3327fc;
        case 0x332800u: goto label_332800;
        case 0x332804u: goto label_332804;
        case 0x332808u: goto label_332808;
        case 0x33280cu: goto label_33280c;
        case 0x332810u: goto label_332810;
        case 0x332814u: goto label_332814;
        case 0x332818u: goto label_332818;
        case 0x33281cu: goto label_33281c;
        case 0x332820u: goto label_332820;
        case 0x332824u: goto label_332824;
        case 0x332828u: goto label_332828;
        case 0x33282cu: goto label_33282c;
        case 0x332830u: goto label_332830;
        case 0x332834u: goto label_332834;
        case 0x332838u: goto label_332838;
        case 0x33283cu: goto label_33283c;
        case 0x332840u: goto label_332840;
        case 0x332844u: goto label_332844;
        case 0x332848u: goto label_332848;
        case 0x33284cu: goto label_33284c;
        case 0x332850u: goto label_332850;
        case 0x332854u: goto label_332854;
        case 0x332858u: goto label_332858;
        case 0x33285cu: goto label_33285c;
        case 0x332860u: goto label_332860;
        case 0x332864u: goto label_332864;
        case 0x332868u: goto label_332868;
        default: break;
    }

    ctx->pc = 0x3325b8u;

label_3325b8:
    // 0x3325b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3325b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3325bc:
    // 0x3325bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3325bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3325c0:
    // 0x3325c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3325c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3325c4:
    // 0x3325c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3325c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3325c8:
    // 0x3325c8: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x3325c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_3325cc:
    // 0x3325cc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x3325ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_3325d0:
    // 0x3325d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3325d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3325d4:
    // 0x3325d4: 0xc0cae78  jal         func_32B9E0
label_3325d8:
    if (ctx->pc == 0x3325D8u) {
        ctx->pc = 0x3325DCu;
        goto label_3325dc;
    }
    ctx->pc = 0x3325D4u;
    SET_GPR_U32(ctx, 31, 0x3325DCu);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3325D4u, 0x3325DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325DCu;
label_3325dc:
    // 0x3325dc: 0xc0cae78  jal         func_32B9E0
label_3325e0:
    if (ctx->pc == 0x3325E0u) {
        ctx->pc = 0x3325E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325DCu;
        // 0x3325e0: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325E4u;
        goto label_3325e4;
    }
    ctx->pc = 0x3325DCu;
    SET_GPR_U32(ctx, 31, 0x3325E4u);
    ctx->pc = 0x3325E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325DCu;
    // 0x3325e0: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3325DCu, 0x3325E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325E4u;
label_3325e4:
    // 0x3325e4: 0xc0cae78  jal         func_32B9E0
label_3325e8:
    if (ctx->pc == 0x3325E8u) {
        ctx->pc = 0x3325E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325E4u;
        // 0x3325e8: 0xc4550008  lwc1        $f21, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325ECu;
        goto label_3325ec;
    }
    ctx->pc = 0x3325E4u;
    SET_GPR_U32(ctx, 31, 0x3325ECu);
    ctx->pc = 0x3325E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325E4u;
    // 0x3325e8: 0xc4550008  lwc1        $f21, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3325E4u, 0x3325ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325ECu;
label_3325ec:
    // 0x3325ec: 0xc1f032c  jal         func_7C0CB0
label_3325f0:
    if (ctx->pc == 0x3325F0u) {
        ctx->pc = 0x3325F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325ECu;
        // 0x3325f0: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325F4u;
        goto label_3325f4;
    }
    ctx->pc = 0x3325ECu;
    SET_GPR_U32(ctx, 31, 0x3325F4u);
    ctx->pc = 0x3325F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325ECu;
    // 0x3325f0: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x3325ECu, 0x3325F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325F4u;
label_3325f4:
    // 0x3325f4: 0xc1f0332  jal         func_7C0CC8
label_3325f8:
    if (ctx->pc == 0x3325F8u) {
        ctx->pc = 0x3325F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3325F4u;
        // 0x3325f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3325FCu;
        goto label_3325fc;
    }
    ctx->pc = 0x3325F4u;
    SET_GPR_U32(ctx, 31, 0x3325FCu);
    ctx->pc = 0x3325F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3325F4u;
    // 0x3325f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x3325F4u, 0x3325FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3325FCu;
label_3325fc:
    // 0x3325fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3325fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_332600:
    // 0x332600: 0xc1f07f6  jal         func_7C1FD8
label_332604:
    if (ctx->pc == 0x332604u) {
        ctx->pc = 0x332604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332600u;
        // 0x332604: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332608u;
        goto label_332608;
    }
    ctx->pc = 0x332600u;
    SET_GPR_U32(ctx, 31, 0x332608u);
    ctx->pc = 0x332604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332600u;
    // 0x332604: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x332600u, 0x332608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332608u;
label_332608:
    // 0x332608: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x332608u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33260c:
    // 0x33260c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33260cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_332610:
    // 0x332610: 0xc1f06a8  jal         func_7C1AA0
label_332614:
    if (ctx->pc == 0x332614u) {
        ctx->pc = 0x332614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332610u;
        // 0x332614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332618u;
        goto label_332618;
    }
    ctx->pc = 0x332610u;
    SET_GPR_U32(ctx, 31, 0x332618u);
    ctx->pc = 0x332614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332610u;
    // 0x332614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x332610u, 0x332618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332618u;
label_332618:
    // 0x332618: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_33261c:
    // 0x33261c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x33261cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_332620:
    // 0x332620: 0xc1f0674  jal         func_7C19D0
label_332624:
    if (ctx->pc == 0x332624u) {
        ctx->pc = 0x332624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332620u;
        // 0x332624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332628u;
        goto label_332628;
    }
    ctx->pc = 0x332620u;
    SET_GPR_U32(ctx, 31, 0x332628u);
    ctx->pc = 0x332624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332620u;
    // 0x332624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x332620u, 0x332628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332628u;
label_332628:
    // 0x332628: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x332628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33262c:
    // 0x33262c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x33262cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_332630:
    // 0x332630: 0xc1f0636  jal         func_7C18D8
label_332634:
    if (ctx->pc == 0x332634u) {
        ctx->pc = 0x332634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332630u;
        // 0x332634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332638u;
        goto label_332638;
    }
    ctx->pc = 0x332630u;
    SET_GPR_U32(ctx, 31, 0x332638u);
    ctx->pc = 0x332634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332630u;
    // 0x332634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x332630u, 0x332638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332638u;
label_332638:
    // 0x332638: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_33263c:
    // 0x33263c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x33263cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_332640:
    // 0x332640: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x332640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_332644:
    // 0x332644: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x332644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_332648:
    // 0x332648: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x332648u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_33264c:
    // 0x33264c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x33264cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_332650:
    // 0x332650: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x332650u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_332654:
    // 0x332654: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x332654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_332658:
    // 0x332658: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x332658u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
label_33265c:
    // 0x33265c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x33265cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_332660:
    // 0x332660: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x332660u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_332664:
    // 0x332664: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_332668:
    // 0x332668: 0xfe000000  sd          $zero, 0x0($s0)
    ctx->pc = 0x332668u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
label_33266c:
    // 0x33266c: 0xc1f009c  jal         func_7C0270
label_332670:
    if (ctx->pc == 0x332670u) {
        ctx->pc = 0x332670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33266Cu;
        // 0x332670: 0xfe030008  sd          $v1, 0x8($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332674u;
        goto label_332674;
    }
    ctx->pc = 0x33266Cu;
    SET_GPR_U32(ctx, 31, 0x332674u);
    ctx->pc = 0x332670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33266Cu;
    // 0x332670: 0xfe030008  sd          $v1, 0x8($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x33266Cu, 0x332674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332674u;
label_332674:
    // 0x332674: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_332678:
    // 0x332678: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x332678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_33267c:
    // 0x33267c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x33267cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_332680:
    // 0x332680: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x332680u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_332684:
    // 0x332684: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x332684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_332688:
    // 0x332688: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x332688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_33268c:
    // 0x33268c: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x33268cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_332690:
    // 0x332690: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x332690u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_332694:
    // 0x332694: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x332694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
label_332698:
    // 0x332698: 0x34842001  ori         $a0, $a0, 0x2001
    ctx->pc = 0x332698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8193);
label_33269c:
    // 0x33269c: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x33269cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_3326a0:
    // 0x3326a0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x3326a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_3326a4:
    // 0x3326a4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326a8:
    // 0x3326a8: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x3326a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_3326ac:
    // 0x3326ac: 0xfe040000  sd          $a0, 0x0($s0)
    ctx->pc = 0x3326acu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 4));
label_3326b0:
    // 0x3326b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3326b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3326b4:
    // 0x3326b4: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x3326b4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_3326b8:
    // 0x3326b8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326bc:
    // 0x3326bc: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x3326bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_3326c0:
    // 0x3326c0: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x3326c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_3326c4:
    // 0x3326c4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326c8:
    // 0x3326c8: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x3326c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_3326cc:
    // 0x3326cc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x3326ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_3326d0:
    // 0x3326d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3326d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3326d4:
    // 0x3326d4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3326d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_3326d8:
    // 0x3326d8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x3326d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_3326dc:
    // 0x3326dc: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x3326dcu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_3326e0:
    // 0x3326e0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3326e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3326e4:
    // 0x3326e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x3326e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_3326e8:
    // 0x3326e8: 0x3402c009  ori         $v0, $zero, 0xC009
    ctx->pc = 0x3326e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
label_3326ec:
    // 0x3326ec: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x3326ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_3326f0:
    // 0x3326f0: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x3326f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_3326f4:
    // 0x3326f4: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x3326f4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_3326f8:
    // 0x3326f8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3326f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3326fc:
    // 0x3326fc: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x3326fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_332700:
    // 0x332700: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x332700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_332704:
    // 0x332704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x332704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332708:
    // 0x332708: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x332708u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33270c:
    // 0x33270c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x33270cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332710:
    // 0x332710: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332714:
    // 0x332714: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x332714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_332718:
    // 0x332718: 0xdbbc0000  lqc2        $vf28, 0x0($sp)
    ctx->pc = 0x332718u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33271c:
    // 0x33271c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33271cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332720:
    // 0x332720: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x332720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_332724:
    // 0x332724: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x332724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332728:
    // 0x332728: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33272c:
    // 0x33272c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x33272cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332730:
    // 0x332730: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332730u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332734:
    // 0x332734: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332734u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332738:
    // 0x332738: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332738u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33273c:
    // 0x33273c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33273cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332740:
    // 0x332740: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332740u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332744:
    // 0x332744: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332744u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332748:
    // 0x332748: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332748u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_33274c:
    // 0x33274c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x33274cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332750:
    // 0x332750: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x332750u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_332754:
    // 0x332754: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x332754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_332758:
    // 0x332758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x332758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_33275c:
    // 0x33275c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x33275cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332760:
    // 0x332760: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x332760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332764:
    // 0x332764: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332764u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332768:
    // 0x332768: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332768u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33276c:
    // 0x33276c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33276cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_332770:
    // 0x332770: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x332770u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_332774:
    // 0x332774: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x332774u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_332778:
    // 0x332778: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x332778u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_33277c:
    // 0x33277c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33277cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_332780:
    // 0x332780: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x332780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_332784:
    // 0x332784: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x332784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_332788:
    // 0x332788: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x332788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_33278c:
    // 0x33278c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x33278cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_332790:
    // 0x332790: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x332790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_332794:
    // 0x332794: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x332794u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_332798:
    // 0x332798: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x332798u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_33279c:
    // 0x33279c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x33279cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3327a0:
    // 0x3327a0: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3327a0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3327a4:
    // 0x3327a4: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3327a4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3327a8:
    // 0x3327a8: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3327a8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3327ac:
    // 0x3327ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x3327acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_3327b0:
    // 0x3327b0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x3327b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_3327b4:
    // 0x3327b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3327b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_3327b8:
    // 0x3327b8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x3327b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_3327bc:
    // 0x3327bc: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x3327bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_3327c0:
    // 0x3327c0: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x3327c0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3327c4:
    // 0x3327c4: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x3327c4u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_3327c8:
    // 0x3327c8: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x3327c8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_3327cc:
    // 0x3327cc: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x3327ccu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_3327d0:
    // 0x3327d0: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x3327d0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_3327d4:
    // 0x3327d4: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x3327d4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_3327d8:
    // 0x3327d8: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x3327d8u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_3327dc:
    // 0x3327dc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3327dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3327e0:
    // 0x3327e0: 0x8c62f3c8  lw          $v0, -0xC38($v1)
    ctx->pc = 0x3327e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294964168)));
label_3327e4:
    // 0x3327e4: 0x40f809  jalr        $v0
label_3327e8:
    if (ctx->pc == 0x3327E8u) {
        ctx->pc = 0x3327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327E4u;
        // 0x3327e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3327ECu;
        goto label_3327ec;
    }
    ctx->pc = 0x3327E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3327ECu);
        ctx->pc = 0x3327E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327E4u;
        // 0x3327e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3327E4u, 0x3327ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3327ECu;
label_3327ec:
    // 0x3327ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3327ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3327f0:
    // 0x3327f0: 0x48421000  cfc2.ni     $v0, $vi2
    ctx->pc = 0x3327f0u;
    SET_GPR_U32(ctx, 2, ctx->vu0_vpu_stat);
label_3327f4:
    // 0x3327f4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3327f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_3327f8:
    // 0x3327f8: 0xc1f06ce  jal         func_7C1B38
label_3327fc:
    if (ctx->pc == 0x3327FCu) {
        ctx->pc = 0x3327FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3327F8u;
        // 0x3327fc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332800u;
        goto label_332800;
    }
    ctx->pc = 0x3327F8u;
    SET_GPR_U32(ctx, 31, 0x332800u);
    ctx->pc = 0x3327FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3327F8u;
    // 0x3327fc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x3327F8u, 0x332800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332800u;
label_332800:
    // 0x332800: 0xc1f07f6  jal         func_7C1FD8
label_332804:
    if (ctx->pc == 0x332804u) {
        ctx->pc = 0x332804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332800u;
        // 0x332804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332808u;
        goto label_332808;
    }
    ctx->pc = 0x332800u;
    SET_GPR_U32(ctx, 31, 0x332808u);
    ctx->pc = 0x332804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332800u;
    // 0x332804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x332800u, 0x332808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332808u;
label_332808:
    // 0x332808: 0x2121823  subu        $v1, $s0, $s2
    ctx->pc = 0x332808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_33280c:
    // 0x33280c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x33280cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_332810:
    // 0x332810: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x332810u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
label_332814:
    // 0x332814: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x332814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_332818:
    // 0x332818: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x332818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_33281c:
    // 0x33281c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x33281cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332820:
    // 0x332820: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x332820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_332824:
    // 0x332824: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x332824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_332828:
    // 0x332828: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33282c:
    if (ctx->pc == 0x33282Cu) {
        ctx->pc = 0x33282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332828u;
        // 0x33282c: 0xfe420000  sd          $v0, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332830u;
        goto label_332830;
    }
    ctx->pc = 0x332828u;
    {
        const bool branch_taken_0x332828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332828u;
        // 0x33282c: 0xfe420000  sd          $v0, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332828) {
            ctx->pc = 0x332840u;
            goto label_332840;
        }
    }
    ctx->pc = 0x332830u;
label_332830:
    // 0x332830: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x332830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_332834:
    // 0x332834: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x332834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_332838:
    // 0x332838: 0x10000002  b           . + 4 + (0x2 << 2)
label_33283c:
    if (ctx->pc == 0x33283Cu) {
        ctx->pc = 0x33283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332838u;
        // 0x33283c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332840u;
        goto label_332840;
    }
    ctx->pc = 0x332838u;
    {
        const bool branch_taken_0x332838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332838u;
        // 0x33283c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332838) {
            ctx->pc = 0x332844u;
            goto label_332844;
        }
    }
    ctx->pc = 0x332840u;
label_332840:
    // 0x332840: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x332840u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_332844:
    // 0x332844: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x332844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_332848:
    // 0x332848: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x332848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33284c:
    // 0x33284c: 0xac50f3b0  sw          $s0, -0xC50($v0)
    ctx->pc = 0x33284cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964144), GPR_U32(ctx, 16));
label_332850:
    // 0x332850: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x332850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_332854:
    // 0x332854: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x332854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_332858:
    // 0x332858: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x332858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33285c:
    // 0x33285c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x33285cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_332860:
    // 0x332860: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x332860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_332864:
    // 0x332864: 0x3e00008  jr          $ra
label_332868:
    if (ctx->pc == 0x332868u) {
        ctx->pc = 0x332868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332864u;
        // 0x332868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33286Cu;
        goto label_fallthrough_0x332864;
    }
    ctx->pc = 0x332864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332864u;
        // 0x332868: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x332864:
    ctx->pc = 0x33286Cu;
}
