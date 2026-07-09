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

// Function: FUN_0071a3c0
// Address: 0x71a3c0 - 0x71a720
void FUN_0071a3c0_0x71a3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071a3c0_0x71a3c0");
#endif

    switch (ctx->pc) {
        case 0x71a3c0u: goto label_71a3c0;
        case 0x71a3c4u: goto label_71a3c4;
        case 0x71a3c8u: goto label_71a3c8;
        case 0x71a3ccu: goto label_71a3cc;
        case 0x71a3d0u: goto label_71a3d0;
        case 0x71a3d4u: goto label_71a3d4;
        case 0x71a3d8u: goto label_71a3d8;
        case 0x71a3dcu: goto label_71a3dc;
        case 0x71a3e0u: goto label_71a3e0;
        case 0x71a3e4u: goto label_71a3e4;
        case 0x71a3e8u: goto label_71a3e8;
        case 0x71a3ecu: goto label_71a3ec;
        case 0x71a3f0u: goto label_71a3f0;
        case 0x71a3f4u: goto label_71a3f4;
        case 0x71a3f8u: goto label_71a3f8;
        case 0x71a3fcu: goto label_71a3fc;
        case 0x71a400u: goto label_71a400;
        case 0x71a404u: goto label_71a404;
        case 0x71a408u: goto label_71a408;
        case 0x71a40cu: goto label_71a40c;
        case 0x71a410u: goto label_71a410;
        case 0x71a414u: goto label_71a414;
        case 0x71a418u: goto label_71a418;
        case 0x71a41cu: goto label_71a41c;
        case 0x71a420u: goto label_71a420;
        case 0x71a424u: goto label_71a424;
        case 0x71a428u: goto label_71a428;
        case 0x71a42cu: goto label_71a42c;
        case 0x71a430u: goto label_71a430;
        case 0x71a434u: goto label_71a434;
        case 0x71a438u: goto label_71a438;
        case 0x71a43cu: goto label_71a43c;
        case 0x71a440u: goto label_71a440;
        case 0x71a444u: goto label_71a444;
        case 0x71a448u: goto label_71a448;
        case 0x71a44cu: goto label_71a44c;
        case 0x71a450u: goto label_71a450;
        case 0x71a454u: goto label_71a454;
        case 0x71a458u: goto label_71a458;
        case 0x71a45cu: goto label_71a45c;
        case 0x71a460u: goto label_71a460;
        case 0x71a464u: goto label_71a464;
        case 0x71a468u: goto label_71a468;
        case 0x71a46cu: goto label_71a46c;
        case 0x71a470u: goto label_71a470;
        case 0x71a474u: goto label_71a474;
        case 0x71a478u: goto label_71a478;
        case 0x71a47cu: goto label_71a47c;
        case 0x71a480u: goto label_71a480;
        case 0x71a484u: goto label_71a484;
        case 0x71a488u: goto label_71a488;
        case 0x71a48cu: goto label_71a48c;
        case 0x71a490u: goto label_71a490;
        case 0x71a494u: goto label_71a494;
        case 0x71a498u: goto label_71a498;
        case 0x71a49cu: goto label_71a49c;
        case 0x71a4a0u: goto label_71a4a0;
        case 0x71a4a4u: goto label_71a4a4;
        case 0x71a4a8u: goto label_71a4a8;
        case 0x71a4acu: goto label_71a4ac;
        case 0x71a4b0u: goto label_71a4b0;
        case 0x71a4b4u: goto label_71a4b4;
        case 0x71a4b8u: goto label_71a4b8;
        case 0x71a4bcu: goto label_71a4bc;
        case 0x71a4c0u: goto label_71a4c0;
        case 0x71a4c4u: goto label_71a4c4;
        case 0x71a4c8u: goto label_71a4c8;
        case 0x71a4ccu: goto label_71a4cc;
        case 0x71a4d0u: goto label_71a4d0;
        case 0x71a4d4u: goto label_71a4d4;
        case 0x71a4d8u: goto label_71a4d8;
        case 0x71a4dcu: goto label_71a4dc;
        case 0x71a4e0u: goto label_71a4e0;
        case 0x71a4e4u: goto label_71a4e4;
        case 0x71a4e8u: goto label_71a4e8;
        case 0x71a4ecu: goto label_71a4ec;
        case 0x71a4f0u: goto label_71a4f0;
        case 0x71a4f4u: goto label_71a4f4;
        case 0x71a4f8u: goto label_71a4f8;
        case 0x71a4fcu: goto label_71a4fc;
        case 0x71a500u: goto label_71a500;
        case 0x71a504u: goto label_71a504;
        case 0x71a508u: goto label_71a508;
        case 0x71a50cu: goto label_71a50c;
        case 0x71a510u: goto label_71a510;
        case 0x71a514u: goto label_71a514;
        case 0x71a518u: goto label_71a518;
        case 0x71a51cu: goto label_71a51c;
        case 0x71a520u: goto label_71a520;
        case 0x71a524u: goto label_71a524;
        case 0x71a528u: goto label_71a528;
        case 0x71a52cu: goto label_71a52c;
        case 0x71a530u: goto label_71a530;
        case 0x71a534u: goto label_71a534;
        case 0x71a538u: goto label_71a538;
        case 0x71a53cu: goto label_71a53c;
        case 0x71a540u: goto label_71a540;
        case 0x71a544u: goto label_71a544;
        case 0x71a548u: goto label_71a548;
        case 0x71a54cu: goto label_71a54c;
        case 0x71a550u: goto label_71a550;
        case 0x71a554u: goto label_71a554;
        case 0x71a558u: goto label_71a558;
        case 0x71a55cu: goto label_71a55c;
        case 0x71a560u: goto label_71a560;
        case 0x71a564u: goto label_71a564;
        case 0x71a568u: goto label_71a568;
        case 0x71a56cu: goto label_71a56c;
        case 0x71a570u: goto label_71a570;
        case 0x71a574u: goto label_71a574;
        case 0x71a578u: goto label_71a578;
        case 0x71a57cu: goto label_71a57c;
        case 0x71a580u: goto label_71a580;
        case 0x71a584u: goto label_71a584;
        case 0x71a588u: goto label_71a588;
        case 0x71a58cu: goto label_71a58c;
        case 0x71a590u: goto label_71a590;
        case 0x71a594u: goto label_71a594;
        case 0x71a598u: goto label_71a598;
        case 0x71a59cu: goto label_71a59c;
        case 0x71a5a0u: goto label_71a5a0;
        case 0x71a5a4u: goto label_71a5a4;
        case 0x71a5a8u: goto label_71a5a8;
        case 0x71a5acu: goto label_71a5ac;
        case 0x71a5b0u: goto label_71a5b0;
        case 0x71a5b4u: goto label_71a5b4;
        case 0x71a5b8u: goto label_71a5b8;
        case 0x71a5bcu: goto label_71a5bc;
        case 0x71a5c0u: goto label_71a5c0;
        case 0x71a5c4u: goto label_71a5c4;
        case 0x71a5c8u: goto label_71a5c8;
        case 0x71a5ccu: goto label_71a5cc;
        case 0x71a5d0u: goto label_71a5d0;
        case 0x71a5d4u: goto label_71a5d4;
        case 0x71a5d8u: goto label_71a5d8;
        case 0x71a5dcu: goto label_71a5dc;
        case 0x71a5e0u: goto label_71a5e0;
        case 0x71a5e4u: goto label_71a5e4;
        case 0x71a5e8u: goto label_71a5e8;
        case 0x71a5ecu: goto label_71a5ec;
        case 0x71a5f0u: goto label_71a5f0;
        case 0x71a5f4u: goto label_71a5f4;
        case 0x71a5f8u: goto label_71a5f8;
        case 0x71a5fcu: goto label_71a5fc;
        case 0x71a600u: goto label_71a600;
        case 0x71a604u: goto label_71a604;
        case 0x71a608u: goto label_71a608;
        case 0x71a60cu: goto label_71a60c;
        case 0x71a610u: goto label_71a610;
        case 0x71a614u: goto label_71a614;
        case 0x71a618u: goto label_71a618;
        case 0x71a61cu: goto label_71a61c;
        case 0x71a620u: goto label_71a620;
        case 0x71a624u: goto label_71a624;
        case 0x71a628u: goto label_71a628;
        case 0x71a62cu: goto label_71a62c;
        case 0x71a630u: goto label_71a630;
        case 0x71a634u: goto label_71a634;
        case 0x71a638u: goto label_71a638;
        case 0x71a63cu: goto label_71a63c;
        case 0x71a640u: goto label_71a640;
        case 0x71a644u: goto label_71a644;
        case 0x71a648u: goto label_71a648;
        case 0x71a64cu: goto label_71a64c;
        case 0x71a650u: goto label_71a650;
        case 0x71a654u: goto label_71a654;
        case 0x71a658u: goto label_71a658;
        case 0x71a65cu: goto label_71a65c;
        case 0x71a660u: goto label_71a660;
        case 0x71a664u: goto label_71a664;
        case 0x71a668u: goto label_71a668;
        case 0x71a66cu: goto label_71a66c;
        case 0x71a670u: goto label_71a670;
        case 0x71a674u: goto label_71a674;
        case 0x71a678u: goto label_71a678;
        case 0x71a67cu: goto label_71a67c;
        case 0x71a680u: goto label_71a680;
        case 0x71a684u: goto label_71a684;
        case 0x71a688u: goto label_71a688;
        case 0x71a68cu: goto label_71a68c;
        case 0x71a690u: goto label_71a690;
        case 0x71a694u: goto label_71a694;
        case 0x71a698u: goto label_71a698;
        case 0x71a69cu: goto label_71a69c;
        case 0x71a6a0u: goto label_71a6a0;
        case 0x71a6a4u: goto label_71a6a4;
        case 0x71a6a8u: goto label_71a6a8;
        case 0x71a6acu: goto label_71a6ac;
        case 0x71a6b0u: goto label_71a6b0;
        case 0x71a6b4u: goto label_71a6b4;
        case 0x71a6b8u: goto label_71a6b8;
        case 0x71a6bcu: goto label_71a6bc;
        case 0x71a6c0u: goto label_71a6c0;
        case 0x71a6c4u: goto label_71a6c4;
        case 0x71a6c8u: goto label_71a6c8;
        case 0x71a6ccu: goto label_71a6cc;
        case 0x71a6d0u: goto label_71a6d0;
        case 0x71a6d4u: goto label_71a6d4;
        case 0x71a6d8u: goto label_71a6d8;
        case 0x71a6dcu: goto label_71a6dc;
        case 0x71a6e0u: goto label_71a6e0;
        case 0x71a6e4u: goto label_71a6e4;
        case 0x71a6e8u: goto label_71a6e8;
        case 0x71a6ecu: goto label_71a6ec;
        case 0x71a6f0u: goto label_71a6f0;
        case 0x71a6f4u: goto label_71a6f4;
        case 0x71a6f8u: goto label_71a6f8;
        case 0x71a6fcu: goto label_71a6fc;
        case 0x71a700u: goto label_71a700;
        case 0x71a704u: goto label_71a704;
        case 0x71a708u: goto label_71a708;
        case 0x71a70cu: goto label_71a70c;
        case 0x71a710u: goto label_71a710;
        case 0x71a714u: goto label_71a714;
        case 0x71a718u: goto label_71a718;
        case 0x71a71cu: goto label_71a71c;
        default: break;
    }

    ctx->pc = 0x71a3c0u;

label_71a3c0:
    // 0x71a3c0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x71a3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_71a3c4:
    // 0x71a3c4: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x71a3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_71a3c8:
    // 0x71a3c8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x71a3c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_71a3cc:
    // 0x71a3cc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x71a3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_71a3d0:
    // 0x71a3d0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x71a3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_71a3d4:
    // 0x71a3d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a3d8:
    // 0x71a3d8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x71a3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_71a3dc:
    // 0x71a3dc: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x71a3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_71a3e0:
    // 0x71a3e0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x71a3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_71a3e4:
    // 0x71a3e4: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x71a3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_71a3e8:
    // 0x71a3e8: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x71a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_71a3ec:
    // 0x71a3ec: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x71a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_71a3f0:
    // 0x71a3f0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x71a3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_71a3f4:
    // 0x71a3f4: 0xc1cada6  jal         func_72B698
label_71a3f8:
    if (ctx->pc == 0x71A3F8u) {
        ctx->pc = 0x71A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A3F4u;
        // 0x71a3f8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A3FCu;
        goto label_71a3fc;
    }
    ctx->pc = 0x71A3F4u;
    SET_GPR_U32(ctx, 31, 0x71A3FCu);
    ctx->pc = 0x71A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A3F4u;
    // 0x71a3f8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B698u, 0x71A3F4u, 0x71A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A3FCu;
label_71a3fc:
    // 0x71a3fc: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x71a3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_71a400:
    // 0x71a400: 0xc1782b0  jal         func_5E0AC0
label_71a404:
    if (ctx->pc == 0x71A404u) {
        ctx->pc = 0x71A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A400u;
        // 0x71a404: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A408u;
        goto label_71a408;
    }
    ctx->pc = 0x71A400u;
    SET_GPR_U32(ctx, 31, 0x71A408u);
    ctx->pc = 0x71A404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A400u;
    // 0x71a404: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71A400u, 0x71A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A408u;
label_71a408:
    // 0x71a408: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71a408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a40c:
    // 0x71a40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71a40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71a410:
    // 0x71a410: 0xc1ca930  jal         func_72A4C0
label_71a414:
    if (ctx->pc == 0x71A414u) {
        ctx->pc = 0x71A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A410u;
        // 0x71a414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A418u;
        goto label_71a418;
    }
    ctx->pc = 0x71A410u;
    SET_GPR_U32(ctx, 31, 0x71A418u);
    ctx->pc = 0x71A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A410u;
    // 0x71a414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71A410u, 0x71A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A418u;
label_71a418:
    // 0x71a418: 0xc1cabe0  jal         func_72AF80
label_71a41c:
    if (ctx->pc == 0x71A41Cu) {
        ctx->pc = 0x71A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A418u;
        // 0x71a41c: 0x27a40054  addiu       $a0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A420u;
        goto label_71a420;
    }
    ctx->pc = 0x71A418u;
    SET_GPR_U32(ctx, 31, 0x71A420u);
    ctx->pc = 0x71A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A418u;
    // 0x71a41c: 0x27a40054  addiu       $a0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x71A418u, 0x71A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A420u;
label_71a420:
    // 0x71a420: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71a420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71a424:
    // 0x71a424: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_71a428:
    // 0x71a428: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71a42c:
    if (ctx->pc == 0x71A42Cu) {
        ctx->pc = 0x71A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A428u;
        // 0x71a42c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A430u;
        goto label_71a430;
    }
    ctx->pc = 0x71A428u;
    {
        const bool branch_taken_0x71a428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A428u;
        // 0x71a42c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a428) {
            ctx->pc = 0x71A440u;
            goto label_71a440;
        }
    }
    ctx->pc = 0x71A430u;
label_71a430:
    // 0x71a430: 0xc1040b4  jal         func_4102D0
label_71a434:
    if (ctx->pc == 0x71A434u) {
        ctx->pc = 0x71A438u;
        goto label_71a438;
    }
    ctx->pc = 0x71A430u;
    SET_GPR_U32(ctx, 31, 0x71A438u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71A430u, 0x71A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A438u;
label_71a438:
    // 0x71a438: 0x10000002  b           . + 4 + (0x2 << 2)
label_71a43c:
    if (ctx->pc == 0x71A43Cu) {
        ctx->pc = 0x71A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A438u;
        // 0x71a43c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A440u;
        goto label_71a440;
    }
    ctx->pc = 0x71A438u;
    {
        const bool branch_taken_0x71a438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A438u;
        // 0x71a43c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a438) {
            ctx->pc = 0x71A444u;
            goto label_71a444;
        }
    }
    ctx->pc = 0x71A440u;
label_71a440:
    // 0x71a440: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71a440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71a444:
    // 0x71a444: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
label_71a448:
    if (ctx->pc == 0x71A448u) {
        ctx->pc = 0x71A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A444u;
        // 0x71a448: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A44Cu;
        goto label_71a44c;
    }
    ctx->pc = 0x71A444u;
    {
        const bool branch_taken_0x71a444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A444u;
        // 0x71a448: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a444) {
            ctx->pc = 0x71A6F4u;
            goto label_71a6f4;
        }
    }
    ctx->pc = 0x71A44Cu;
label_71a44c:
    // 0x71a44c: 0xc1c6888  jal         func_71A220
label_71a450:
    if (ctx->pc == 0x71A450u) {
        ctx->pc = 0x71A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A44Cu;
        // 0x71a450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A454u;
        goto label_71a454;
    }
    ctx->pc = 0x71A44Cu;
    SET_GPR_U32(ctx, 31, 0x71A454u);
    ctx->pc = 0x71A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A44Cu;
    // 0x71a450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A220u, 0x71A44Cu, 0x71A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A454u;
label_71a454:
    // 0x71a454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x71a454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71a458:
    // 0x71a458: 0xc1c6768  jal         func_719DA0
label_71a45c:
    if (ctx->pc == 0x71A45Cu) {
        ctx->pc = 0x71A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A458u;
        // 0x71a45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A460u;
        goto label_71a460;
    }
    ctx->pc = 0x71A458u;
    SET_GPR_U32(ctx, 31, 0x71A460u);
    ctx->pc = 0x71A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A458u;
    // 0x71a45c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719DA0u, 0x71A458u, 0x71A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A460u;
label_71a460:
    // 0x71a460: 0xc1caace  jal         func_72AB38
label_71a464:
    if (ctx->pc == 0x71A464u) {
        ctx->pc = 0x71A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A460u;
        // 0x71a464: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A468u;
        goto label_71a468;
    }
    ctx->pc = 0x71A460u;
    SET_GPR_U32(ctx, 31, 0x71A468u);
    ctx->pc = 0x71A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A460u;
    // 0x71a464: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71A460u, 0x71A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A468u;
label_71a468:
    // 0x71a468: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x71a468u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a46c:
    // 0x71a46c: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x71a46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
label_71a470:
    // 0x71a470: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_71a474:
    if (ctx->pc == 0x71A474u) {
        ctx->pc = 0x71A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A470u;
        // 0x71a474: 0x27a40058  addiu       $a0, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A478u;
        goto label_71a478;
    }
    ctx->pc = 0x71A470u;
    {
        const bool branch_taken_0x71a470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A470u;
        // 0x71a474: 0x27a40058  addiu       $a0, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a470) {
            ctx->pc = 0x71A48Cu;
            goto label_71a48c;
        }
    }
    ctx->pc = 0x71A478u;
label_71a478:
    // 0x71a478: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_71a47c:
    if (ctx->pc == 0x71A47Cu) {
        ctx->pc = 0x71A480u;
        goto label_71a480;
    }
    ctx->pc = 0x71A478u;
    {
        const bool branch_taken_0x71a478 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x71a478) {
            ctx->pc = 0x71A48Cu;
            goto label_71a48c;
        }
    }
    ctx->pc = 0x71A480u;
label_71a480:
    // 0x71a480: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x71a480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_71a484:
    // 0x71a484: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x71a484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
label_71a488:
    // 0x71a488: 0x2a2a824  and         $s5, $s5, $v0
    ctx->pc = 0x71a488u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
label_71a48c:
    // 0x71a48c: 0xc178416  jal         func_5E1058
label_71a490:
    if (ctx->pc == 0x71A490u) {
        ctx->pc = 0x71A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A48Cu;
        // 0x71a490: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A494u;
        goto label_71a494;
    }
    ctx->pc = 0x71A48Cu;
    SET_GPR_U32(ctx, 31, 0x71A494u);
    ctx->pc = 0x71A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A48Cu;
    // 0x71a490: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71A48Cu, 0x71A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A494u;
label_71a494:
    // 0x71a494: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x71a494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_71a498:
    // 0x71a498: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x71a498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_71a49c:
    // 0x71a49c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x71a49cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_71a4a0:
    // 0x71a4a0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_71a4a4:
    if (ctx->pc == 0x71A4A4u) {
        ctx->pc = 0x71A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4A0u;
        // 0x71a4a4: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4A8u;
        goto label_71a4a8;
    }
    ctx->pc = 0x71A4A0u;
    {
        const bool branch_taken_0x71a4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4A0u;
        // 0x71a4a4: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a4a0) {
            ctx->pc = 0x71A508u;
            goto label_71a508;
        }
    }
    ctx->pc = 0x71A4A8u;
label_71a4a8:
    // 0x71a4a8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x71a4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_71a4ac:
    // 0x71a4ac: 0xc1cb0aa  jal         func_72C2A8
label_71a4b0:
    if (ctx->pc == 0x71A4B0u) {
        ctx->pc = 0x71A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4ACu;
        // 0x71a4b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4B4u;
        goto label_71a4b4;
    }
    ctx->pc = 0x71A4ACu;
    SET_GPR_U32(ctx, 31, 0x71A4B4u);
    ctx->pc = 0x71A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A4ACu;
    // 0x71a4b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A4ACu, 0x71A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A4B4u;
label_71a4b4:
    // 0x71a4b4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x71a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_71a4b8:
    // 0x71a4b8: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x71a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71a4bc:
    // 0x71a4bc: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x71a4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
label_71a4c0:
    // 0x71a4c0: 0xc1cb0aa  jal         func_72C2A8
label_71a4c4:
    if (ctx->pc == 0x71A4C4u) {
        ctx->pc = 0x71A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4C0u;
        // 0x71a4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4C8u;
        goto label_71a4c8;
    }
    ctx->pc = 0x71A4C0u;
    SET_GPR_U32(ctx, 31, 0x71A4C8u);
    ctx->pc = 0x71A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A4C0u;
    // 0x71a4c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A4C0u, 0x71A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A4C8u;
label_71a4c8:
    // 0x71a4c8: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x71a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_71a4cc:
    // 0x71a4cc: 0xc1c8b24  jal         func_722C90
label_71a4d0:
    if (ctx->pc == 0x71A4D0u) {
        ctx->pc = 0x71A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4CCu;
        // 0x71a4d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4D4u;
        goto label_71a4d4;
    }
    ctx->pc = 0x71A4CCu;
    SET_GPR_U32(ctx, 31, 0x71A4D4u);
    ctx->pc = 0x71A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A4CCu;
    // 0x71a4d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A4CCu, 0x71A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A4D4u;
label_71a4d4:
    // 0x71a4d4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x71a4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_71a4d8:
    // 0x71a4d8: 0xc1c8b24  jal         func_722C90
label_71a4dc:
    if (ctx->pc == 0x71A4DCu) {
        ctx->pc = 0x71A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4D8u;
        // 0x71a4dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4E0u;
        goto label_71a4e0;
    }
    ctx->pc = 0x71A4D8u;
    SET_GPR_U32(ctx, 31, 0x71A4E0u);
    ctx->pc = 0x71A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A4D8u;
    // 0x71a4dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A4D8u, 0x71A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A4E0u;
label_71a4e0:
    // 0x71a4e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a4e4:
    // 0x71a4e4: 0xc1c8b2c  jal         func_722CB0
label_71a4e8:
    if (ctx->pc == 0x71A4E8u) {
        ctx->pc = 0x71A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4E4u;
        // 0x71a4e8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4ECu;
        goto label_71a4ec;
    }
    ctx->pc = 0x71A4E4u;
    SET_GPR_U32(ctx, 31, 0x71A4ECu);
    ctx->pc = 0x71A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A4E4u;
    // 0x71a4e8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x71A4E4u, 0x71A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A4ECu;
label_71a4ec:
    // 0x71a4ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x71a4ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a4f0:
    // 0x71a4f0: 0xc1c8b2c  jal         func_722CB0
label_71a4f4:
    if (ctx->pc == 0x71A4F4u) {
        ctx->pc = 0x71A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A4F0u;
        // 0x71a4f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A4F8u;
        goto label_71a4f8;
    }
    ctx->pc = 0x71A4F0u;
    SET_GPR_U32(ctx, 31, 0x71A4F8u);
    ctx->pc = 0x71A4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A4F0u;
    // 0x71a4f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x71A4F0u, 0x71A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A4F8u;
label_71a4f8:
    // 0x71a4f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71a4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a4fc:
    // 0x71a4fc: 0x8fb10058  lw          $s1, 0x58($sp)
    ctx->pc = 0x71a4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_71a500:
    // 0x71a500: 0x10000017  b           . + 4 + (0x17 << 2)
label_71a504:
    if (ctx->pc == 0x71A504u) {
        ctx->pc = 0x71A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A500u;
        // 0x71a504: 0x8fb0005c  lw          $s0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A508u;
        goto label_71a508;
    }
    ctx->pc = 0x71A500u;
    {
        const bool branch_taken_0x71a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A500u;
        // 0x71a504: 0x8fb0005c  lw          $s0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a500) {
            ctx->pc = 0x71A560u;
            goto label_71a560;
        }
    }
    ctx->pc = 0x71A508u;
label_71a508:
    // 0x71a508: 0xc1cb0aa  jal         func_72C2A8
label_71a50c:
    if (ctx->pc == 0x71A50Cu) {
        ctx->pc = 0x71A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A508u;
        // 0x71a50c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A510u;
        goto label_71a510;
    }
    ctx->pc = 0x71A508u;
    SET_GPR_U32(ctx, 31, 0x71A510u);
    ctx->pc = 0x71A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A508u;
    // 0x71a50c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A508u, 0x71A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A510u;
label_71a510:
    // 0x71a510: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x71a510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_71a514:
    // 0x71a514: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x71a514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_71a518:
    // 0x71a518: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x71a518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
label_71a51c:
    // 0x71a51c: 0xc1cb0aa  jal         func_72C2A8
label_71a520:
    if (ctx->pc == 0x71A520u) {
        ctx->pc = 0x71A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A51Cu;
        // 0x71a520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A524u;
        goto label_71a524;
    }
    ctx->pc = 0x71A51Cu;
    SET_GPR_U32(ctx, 31, 0x71A524u);
    ctx->pc = 0x71A520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A51Cu;
    // 0x71a520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C2A8u, 0x71A51Cu, 0x71A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A524u;
label_71a524:
    // 0x71a524: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x71a524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_71a528:
    // 0x71a528: 0xc1c8b24  jal         func_722C90
label_71a52c:
    if (ctx->pc == 0x71A52Cu) {
        ctx->pc = 0x71A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A528u;
        // 0x71a52c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A530u;
        goto label_71a530;
    }
    ctx->pc = 0x71A528u;
    SET_GPR_U32(ctx, 31, 0x71A530u);
    ctx->pc = 0x71A52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A528u;
    // 0x71a52c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A528u, 0x71A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A530u;
label_71a530:
    // 0x71a530: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x71a530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_71a534:
    // 0x71a534: 0xc1c8b24  jal         func_722C90
label_71a538:
    if (ctx->pc == 0x71A538u) {
        ctx->pc = 0x71A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A534u;
        // 0x71a538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A53Cu;
        goto label_71a53c;
    }
    ctx->pc = 0x71A534u;
    SET_GPR_U32(ctx, 31, 0x71A53Cu);
    ctx->pc = 0x71A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A534u;
    // 0x71a538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A534u, 0x71A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A53Cu;
label_71a53c:
    // 0x71a53c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71a53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71a540:
    // 0x71a540: 0xc1c8b2c  jal         func_722CB0
label_71a544:
    if (ctx->pc == 0x71A544u) {
        ctx->pc = 0x71A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A540u;
        // 0x71a544: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A548u;
        goto label_71a548;
    }
    ctx->pc = 0x71A540u;
    SET_GPR_U32(ctx, 31, 0x71A548u);
    ctx->pc = 0x71A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A540u;
    // 0x71a544: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x71A540u, 0x71A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A548u;
label_71a548:
    // 0x71a548: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x71a548u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a54c:
    // 0x71a54c: 0xc1c8b2c  jal         func_722CB0
label_71a550:
    if (ctx->pc == 0x71A550u) {
        ctx->pc = 0x71A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A54Cu;
        // 0x71a550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A554u;
        goto label_71a554;
    }
    ctx->pc = 0x71A54Cu;
    SET_GPR_U32(ctx, 31, 0x71A554u);
    ctx->pc = 0x71A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A54Cu;
    // 0x71a550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x71A54Cu, 0x71A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A554u;
label_71a554:
    // 0x71a554: 0x8fb1005c  lw          $s1, 0x5C($sp)
    ctx->pc = 0x71a554u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_71a558:
    // 0x71a558: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71a558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a55c:
    // 0x71a55c: 0x8fb00058  lw          $s0, 0x58($sp)
    ctx->pc = 0x71a55cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_71a560:
    // 0x71a560: 0xc1782b0  jal         func_5E0AC0
label_71a564:
    if (ctx->pc == 0x71A564u) {
        ctx->pc = 0x71A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A560u;
        // 0x71a564: 0x2674ffd2  addiu       $s4, $s3, -0x2E (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967250));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A568u;
        goto label_71a568;
    }
    ctx->pc = 0x71A560u;
    SET_GPR_U32(ctx, 31, 0x71A568u);
    ctx->pc = 0x71A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A560u;
    // 0x71a564: 0x2674ffd2  addiu       $s4, $s3, -0x2E (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71A560u, 0x71A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A568u;
label_71a568:
    // 0x71a568: 0xc1c8b24  jal         func_722C90
label_71a56c:
    if (ctx->pc == 0x71A56Cu) {
        ctx->pc = 0x71A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A568u;
        // 0x71a56c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A570u;
        goto label_71a570;
    }
    ctx->pc = 0x71A568u;
    SET_GPR_U32(ctx, 31, 0x71A570u);
    ctx->pc = 0x71A56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A568u;
    // 0x71a56c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A568u, 0x71A570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A570u;
label_71a570:
    // 0x71a570: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x71a570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_71a574:
    // 0x71a574: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x71a574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a578:
    // 0x71a578: 0x2303826  xor         $a3, $s1, $s0
    ctx->pc = 0x71a578u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 16));
label_71a57c:
    // 0x71a57c: 0x0  nop
    ctx->pc = 0x71a57cu;
    // NOP
label_71a580:
    // 0x71a580: 0x28c20065  slti        $v0, $a2, 0x65
    ctx->pc = 0x71a580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)101) ? 1 : 0);
label_71a584:
    // 0x71a584: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_71a588:
    if (ctx->pc == 0x71A588u) {
        ctx->pc = 0x71A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A584u;
        // 0x71a588: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A58Cu;
        goto label_71a58c;
    }
    ctx->pc = 0x71A584u;
    {
        const bool branch_taken_0x71a584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A584u;
        // 0x71a588: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a584) {
            ctx->pc = 0x71A5BCu;
            goto label_71a5bc;
        }
    }
    ctx->pc = 0x71A58Cu;
label_71a58c:
    // 0x71a58c: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x71a58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_71a590:
    // 0x71a590: 0x24450588  addiu       $a1, $v0, 0x588
    ctx->pc = 0x71a590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1416));
label_71a594:
    // 0x71a594: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x71a594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_71a598:
    // 0x71a598: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x71a598u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_71a59c:
    // 0x71a59c: 0x5451fff8  bnel        $v0, $s1, . + 4 + (-0x8 << 2)
label_71a5a0:
    if (ctx->pc == 0x71A5A0u) {
        ctx->pc = 0x71A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A59Cu;
        // 0x71a5a0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5A4u;
        goto label_71a5a4;
    }
    ctx->pc = 0x71A59Cu;
    {
        const bool branch_taken_0x71a59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x71a59c) {
            ctx->pc = 0x71A5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71A59Cu;
            // 0x71a5a0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71a580;
        }
    }
    ctx->pc = 0x71A5A4u;
label_71a5a4:
    // 0x71a5a4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x71a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_71a5a8:
    // 0x71a5a8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x71a5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_71a5ac:
    // 0x71a5ac: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x71a5acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_71a5b0:
    // 0x71a5b0: 0x5470fff3  bnel        $v1, $s0, . + 4 + (-0xD << 2)
label_71a5b4:
    if (ctx->pc == 0x71A5B4u) {
        ctx->pc = 0x71A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5B0u;
        // 0x71a5b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5B8u;
        goto label_71a5b8;
    }
    ctx->pc = 0x71A5B0u;
    {
        const bool branch_taken_0x71a5b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x71a5b0) {
            ctx->pc = 0x71A5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71A5B0u;
            // 0x71a5b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71a580;
        }
    }
    ctx->pc = 0x71A5B8u;
label_71a5b8:
    // 0x71a5b8: 0x24d70001  addiu       $s7, $a2, 0x1
    ctx->pc = 0x71a5b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_71a5bc:
    // 0x71a5bc: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x71a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_71a5c0:
    // 0x71a5c0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x71a5c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71a5c4:
    // 0x71a5c4: 0x47b80a  movz        $s7, $v0, $a3
    ctx->pc = 0x71a5c4u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
label_71a5c8:
    // 0x71a5c8: 0xc1c3d60  jal         func_70F580
label_71a5cc:
    if (ctx->pc == 0x71A5CCu) {
        ctx->pc = 0x71A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5C8u;
        // 0x71a5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5D0u;
        goto label_71a5d0;
    }
    ctx->pc = 0x71A5C8u;
    SET_GPR_U32(ctx, 31, 0x71A5D0u);
    ctx->pc = 0x71A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A5C8u;
    // 0x71a5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71A5C8u, 0x71A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A5D0u;
label_71a5d0:
    // 0x71a5d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_71a5d4:
    if (ctx->pc == 0x71A5D4u) {
        ctx->pc = 0x71A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5D0u;
        // 0x71a5d4: 0x2e820002  sltiu       $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5D8u;
        goto label_71a5d8;
    }
    ctx->pc = 0x71A5D0u;
    {
        const bool branch_taken_0x71a5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5D0u;
        // 0x71a5d4: 0x2e820002  sltiu       $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a5d0) {
            ctx->pc = 0x71A5ECu;
            goto label_71a5ec;
        }
    }
    ctx->pc = 0x71A5D8u;
label_71a5d8:
    // 0x71a5d8: 0xc1c3d60  jal         func_70F580
label_71a5dc:
    if (ctx->pc == 0x71A5DCu) {
        ctx->pc = 0x71A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5D8u;
        // 0x71a5dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5E0u;
        goto label_71a5e0;
    }
    ctx->pc = 0x71A5D8u;
    SET_GPR_U32(ctx, 31, 0x71A5E0u);
    ctx->pc = 0x71A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A5D8u;
    // 0x71a5dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71A5D8u, 0x71A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A5E0u;
label_71a5e0:
    // 0x71a5e0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71a5e4:
    if (ctx->pc == 0x71A5E4u) {
        ctx->pc = 0x71A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5E0u;
        // 0x71a5e4: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5E8u;
        goto label_71a5e8;
    }
    ctx->pc = 0x71A5E0u;
    {
        const bool branch_taken_0x71a5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71a5e0) {
            ctx->pc = 0x71A5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71A5E0u;
            // 0x71a5e4: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A5E8u;
            goto label_71a5e8;
        }
    }
    ctx->pc = 0x71A5E8u;
label_71a5e8:
    // 0x71a5e8: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x71a5e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_71a5ec:
    // 0x71a5ec: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_71a5f0:
    if (ctx->pc == 0x71A5F0u) {
        ctx->pc = 0x71A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5ECu;
        // 0x71a5f0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A5F4u;
        goto label_71a5f4;
    }
    ctx->pc = 0x71A5ECu;
    {
        const bool branch_taken_0x71a5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71a5ec) {
            ctx->pc = 0x71A5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71A5ECu;
            // 0x71a5f0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A60Cu;
            goto label_71a60c;
        }
    }
    ctx->pc = 0x71A5F4u;
label_71a5f4:
    // 0x71a5f4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x71a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_71a5f8:
    // 0x71a5f8: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_71a5fc:
    if (ctx->pc == 0x71A5FCu) {
        ctx->pc = 0x71A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5F8u;
        // 0x71a5fc: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A600u;
        goto label_71a600;
    }
    ctx->pc = 0x71A5F8u;
    {
        const bool branch_taken_0x71a5f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x71A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A5F8u;
        // 0x71a5fc: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a5f8) {
            ctx->pc = 0x71A608u;
            goto label_71a608;
        }
    }
    ctx->pc = 0x71A600u;
label_71a600:
    // 0x71a600: 0x16420002  bne         $s2, $v0, . + 4 + (0x2 << 2)
label_71a604:
    if (ctx->pc == 0x71A604u) {
        ctx->pc = 0x71A608u;
        goto label_71a608;
    }
    ctx->pc = 0x71A600u;
    {
        const bool branch_taken_0x71a600 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x71a600) {
            ctx->pc = 0x71A60Cu;
            goto label_71a60c;
        }
    }
    ctx->pc = 0x71A608u;
label_71a608:
    // 0x71a608: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x71a608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71a60c:
    // 0x71a60c: 0xc1bd160  jal         func_6F4580
label_71a610:
    if (ctx->pc == 0x71A610u) {
        ctx->pc = 0x71A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A60Cu;
        // 0x71a610: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A614u;
        goto label_71a614;
    }
    ctx->pc = 0x71A60Cu;
    SET_GPR_U32(ctx, 31, 0x71A614u);
    ctx->pc = 0x71A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A60Cu;
    // 0x71a610: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x71A60Cu, 0x71A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A614u;
label_71a614:
    // 0x71a614: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_71a618:
    if (ctx->pc == 0x71A618u) {
        ctx->pc = 0x71A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A614u;
        // 0x71a618: 0x32c20040  andi        $v0, $s6, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A61Cu;
        goto label_71a61c;
    }
    ctx->pc = 0x71A614u;
    {
        const bool branch_taken_0x71a614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A614u;
        // 0x71a618: 0x32c20040  andi        $v0, $s6, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a614) {
            ctx->pc = 0x71A628u;
            goto label_71a628;
        }
    }
    ctx->pc = 0x71A61Cu;
label_71a61c:
    // 0x71a61c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x71a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_71a620:
    // 0x71a620: 0x12c20031  beq         $s6, $v0, . + 4 + (0x31 << 2)
label_71a624:
    if (ctx->pc == 0x71A624u) {
        ctx->pc = 0x71A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A620u;
        // 0x71a624: 0x32c20040  andi        $v0, $s6, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A628u;
        goto label_71a628;
    }
    ctx->pc = 0x71A620u;
    {
        const bool branch_taken_0x71a620 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x71A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A620u;
        // 0x71a624: 0x32c20040  andi        $v0, $s6, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a620) {
            ctx->pc = 0x71A6E8u;
            goto label_71a6e8;
        }
    }
    ctx->pc = 0x71A628u;
label_71a628:
    // 0x71a628: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71a62c:
    if (ctx->pc == 0x71A62Cu) {
        ctx->pc = 0x71A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A628u;
        // 0x71a62c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A630u;
        goto label_71a630;
    }
    ctx->pc = 0x71A628u;
    {
        const bool branch_taken_0x71a628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71a628) {
            ctx->pc = 0x71A62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71A628u;
            // 0x71a62c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A630u;
            goto label_71a630;
        }
    }
    ctx->pc = 0x71A630u;
label_71a630:
    // 0x71a630: 0xc178176  jal         func_5E05D8
label_71a634:
    if (ctx->pc == 0x71A634u) {
        ctx->pc = 0x71A638u;
        goto label_71a638;
    }
    ctx->pc = 0x71A630u;
    SET_GPR_U32(ctx, 31, 0x71A638u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71A630u, 0x71A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A638u;
label_71a638:
    // 0x71a638: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_71a63c:
    if (ctx->pc == 0x71A63Cu) {
        ctx->pc = 0x71A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A638u;
        // 0x71a63c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A640u;
        goto label_71a640;
    }
    ctx->pc = 0x71A638u;
    {
        const bool branch_taken_0x71a638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71a638) {
            ctx->pc = 0x71A63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71A638u;
            // 0x71a63c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A640u;
            goto label_71a640;
        }
    }
    ctx->pc = 0x71A640u;
label_71a640:
    // 0x71a640: 0xc175730  jal         func_5D5CC0
label_71a644:
    if (ctx->pc == 0x71A644u) {
        ctx->pc = 0x71A648u;
        goto label_71a648;
    }
    ctx->pc = 0x71A640u;
    SET_GPR_U32(ctx, 31, 0x71A648u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71A640u, 0x71A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A648u;
label_71a648:
    // 0x71a648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71a648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a64c:
    // 0x71a64c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x71a64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_71a650:
    // 0x71a650: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_71a654:
    if (ctx->pc == 0x71A654u) {
        ctx->pc = 0x71A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A650u;
        // 0x71a654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A658u;
        goto label_71a658;
    }
    ctx->pc = 0x71A650u;
    {
        const bool branch_taken_0x71a650 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x71A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A650u;
        // 0x71a654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a650) {
            ctx->pc = 0x71A668u;
            goto label_71a668;
        }
    }
    ctx->pc = 0x71A658u;
label_71a658:
    // 0x71a658: 0xc175738  jal         func_5D5CE0
label_71a65c:
    if (ctx->pc == 0x71A65Cu) {
        ctx->pc = 0x71A660u;
        goto label_71a660;
    }
    ctx->pc = 0x71A658u;
    SET_GPR_U32(ctx, 31, 0x71A660u);
    ctx->pc = 0x5D5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CE0u, 0x71A658u, 0x71A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A660u;
label_71a660:
    // 0x71a660: 0x10500023  beq         $v0, $s0, . + 4 + (0x23 << 2)
label_71a664:
    if (ctx->pc == 0x71A664u) {
        ctx->pc = 0x71A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A660u;
        // 0x71a664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A668u;
        goto label_71a668;
    }
    ctx->pc = 0x71A660u;
    {
        const bool branch_taken_0x71a660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x71A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A660u;
        // 0x71a664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a660) {
            ctx->pc = 0x71A6F0u;
            goto label_71a6f0;
        }
    }
    ctx->pc = 0x71A668u;
label_71a668:
    // 0x71a668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71a668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71a66c:
    // 0x71a66c: 0xc1e84ae  jal         func_7A12B8
label_71a670:
    if (ctx->pc == 0x71A670u) {
        ctx->pc = 0x71A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A66Cu;
        // 0x71a670: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A674u;
        goto label_71a674;
    }
    ctx->pc = 0x71A66Cu;
    SET_GPR_U32(ctx, 31, 0x71A674u);
    ctx->pc = 0x71A670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A66Cu;
    // 0x71a670: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71A66Cu, 0x71A674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A674u;
label_71a674:
    // 0x71a674: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x71a674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_71a678:
    // 0x71a678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71a678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71a67c:
    // 0x71a67c: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x71a67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_71a680:
    // 0x71a680: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x71a680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_71a684:
    // 0x71a684: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x71a684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_71a688:
    // 0x71a688: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x71a688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_71a68c:
    // 0x71a68c: 0x8fad0060  lw          $t5, 0x60($sp)
    ctx->pc = 0x71a68cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_71a690:
    // 0x71a690: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x71a690u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_71a694:
    // 0x71a694: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x71a694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_71a698:
    // 0x71a698: 0x8fac0054  lw          $t4, 0x54($sp)
    ctx->pc = 0x71a698u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_71a69c:
    // 0x71a69c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x71a69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_71a6a0:
    // 0x71a6a0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x71a6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_71a6a4:
    // 0x71a6a4: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x71a6a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_71a6a8:
    // 0x71a6a8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x71a6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_71a6ac:
    // 0x71a6ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x71a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_71a6b0:
    // 0x71a6b0: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x71a6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_71a6b4:
    // 0x71a6b4: 0x8faa006c  lw          $t2, 0x6C($sp)
    ctx->pc = 0x71a6b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_71a6b8:
    // 0x71a6b8: 0x8fab0070  lw          $t3, 0x70($sp)
    ctx->pc = 0x71a6b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_71a6bc:
    // 0x71a6bc: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x71a6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_71a6c0:
    // 0x71a6c0: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x71a6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_71a6c4:
    // 0x71a6c4: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x71a6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
label_71a6c8:
    // 0x71a6c8: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x71a6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
label_71a6cc:
    // 0x71a6cc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x71a6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_71a6d0:
    // 0x71a6d0: 0xafb70038  sw          $s7, 0x38($sp)
    ctx->pc = 0x71a6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 23));
label_71a6d4:
    // 0x71a6d4: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x71a6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_71a6d8:
    // 0x71a6d8: 0x40f809  jalr        $v0
label_71a6dc:
    if (ctx->pc == 0x71A6DCu) {
        ctx->pc = 0x71A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A6D8u;
        // 0x71a6dc: 0xafac0048  sw          $t4, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A6E0u;
        goto label_71a6e0;
    }
    ctx->pc = 0x71A6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x71A6E0u);
        ctx->pc = 0x71A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A6D8u;
        // 0x71a6dc: 0xafac0048  sw          $t4, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A6D8u, 0x71A6E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71A6E0u;
label_71a6e0:
    // 0x71a6e0: 0x10000004  b           . + 4 + (0x4 << 2)
label_71a6e4:
    if (ctx->pc == 0x71A6E4u) {
        ctx->pc = 0x71A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A6E0u;
        // 0x71a6e4: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A6E8u;
        goto label_71a6e8;
    }
    ctx->pc = 0x71A6E0u;
    {
        const bool branch_taken_0x71a6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A6E0u;
        // 0x71a6e4: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a6e0) {
            ctx->pc = 0x71A6F4u;
            goto label_71a6f4;
        }
    }
    ctx->pc = 0x71A6E8u;
label_71a6e8:
    // 0x71a6e8: 0xc1c6a54  jal         func_71A950
label_71a6ec:
    if (ctx->pc == 0x71A6ECu) {
        ctx->pc = 0x71A6F0u;
        goto label_71a6f0;
    }
    ctx->pc = 0x71A6E8u;
    SET_GPR_U32(ctx, 31, 0x71A6F0u);
    ctx->pc = 0x71A950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A950u, 0x71A6E8u, 0x71A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A6F0u;
label_71a6f0:
    // 0x71a6f0: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x71a6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_71a6f4:
    // 0x71a6f4: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x71a6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_71a6f8:
    // 0x71a6f8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x71a6f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_71a6fc:
    // 0x71a6fc: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x71a6fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_71a700:
    // 0x71a700: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x71a700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_71a704:
    // 0x71a704: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x71a704u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_71a708:
    // 0x71a708: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x71a708u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_71a70c:
    // 0x71a70c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x71a70cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_71a710:
    // 0x71a710: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x71a710u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_71a714:
    // 0x71a714: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x71a714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_71a718:
    // 0x71a718: 0x3e00008  jr          $ra
label_71a71c:
    if (ctx->pc == 0x71A71Cu) {
        ctx->pc = 0x71A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A718u;
        // 0x71a71c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71A720u;
        goto label_fallthrough_0x71a718;
    }
    ctx->pc = 0x71A718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A718u;
        // 0x71a71c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71a718:
    ctx->pc = 0x71A720u;
}
