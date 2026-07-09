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

// Function: sub_0039B3E0
// Address: 0x39b3e0 - 0x39b8d8
void sub_0039B3E0_0x39b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039B3E0_0x39b3e0");
#endif

    switch (ctx->pc) {
        case 0x39b3e0u: goto label_39b3e0;
        case 0x39b3e4u: goto label_39b3e4;
        case 0x39b3e8u: goto label_39b3e8;
        case 0x39b3ecu: goto label_39b3ec;
        case 0x39b3f0u: goto label_39b3f0;
        case 0x39b3f4u: goto label_39b3f4;
        case 0x39b3f8u: goto label_39b3f8;
        case 0x39b3fcu: goto label_39b3fc;
        case 0x39b400u: goto label_39b400;
        case 0x39b404u: goto label_39b404;
        case 0x39b408u: goto label_39b408;
        case 0x39b40cu: goto label_39b40c;
        case 0x39b410u: goto label_39b410;
        case 0x39b414u: goto label_39b414;
        case 0x39b418u: goto label_39b418;
        case 0x39b41cu: goto label_39b41c;
        case 0x39b420u: goto label_39b420;
        case 0x39b424u: goto label_39b424;
        case 0x39b428u: goto label_39b428;
        case 0x39b42cu: goto label_39b42c;
        case 0x39b430u: goto label_39b430;
        case 0x39b434u: goto label_39b434;
        case 0x39b438u: goto label_39b438;
        case 0x39b43cu: goto label_39b43c;
        case 0x39b440u: goto label_39b440;
        case 0x39b444u: goto label_39b444;
        case 0x39b448u: goto label_39b448;
        case 0x39b44cu: goto label_39b44c;
        case 0x39b450u: goto label_39b450;
        case 0x39b454u: goto label_39b454;
        case 0x39b458u: goto label_39b458;
        case 0x39b45cu: goto label_39b45c;
        case 0x39b460u: goto label_39b460;
        case 0x39b464u: goto label_39b464;
        case 0x39b468u: goto label_39b468;
        case 0x39b46cu: goto label_39b46c;
        case 0x39b470u: goto label_39b470;
        case 0x39b474u: goto label_39b474;
        case 0x39b478u: goto label_39b478;
        case 0x39b47cu: goto label_39b47c;
        case 0x39b480u: goto label_39b480;
        case 0x39b484u: goto label_39b484;
        case 0x39b488u: goto label_39b488;
        case 0x39b48cu: goto label_39b48c;
        case 0x39b490u: goto label_39b490;
        case 0x39b494u: goto label_39b494;
        case 0x39b498u: goto label_39b498;
        case 0x39b49cu: goto label_39b49c;
        case 0x39b4a0u: goto label_39b4a0;
        case 0x39b4a4u: goto label_39b4a4;
        case 0x39b4a8u: goto label_39b4a8;
        case 0x39b4acu: goto label_39b4ac;
        case 0x39b4b0u: goto label_39b4b0;
        case 0x39b4b4u: goto label_39b4b4;
        case 0x39b4b8u: goto label_39b4b8;
        case 0x39b4bcu: goto label_39b4bc;
        case 0x39b4c0u: goto label_39b4c0;
        case 0x39b4c4u: goto label_39b4c4;
        case 0x39b4c8u: goto label_39b4c8;
        case 0x39b4ccu: goto label_39b4cc;
        case 0x39b4d0u: goto label_39b4d0;
        case 0x39b4d4u: goto label_39b4d4;
        case 0x39b4d8u: goto label_39b4d8;
        case 0x39b4dcu: goto label_39b4dc;
        case 0x39b4e0u: goto label_39b4e0;
        case 0x39b4e4u: goto label_39b4e4;
        case 0x39b4e8u: goto label_39b4e8;
        case 0x39b4ecu: goto label_39b4ec;
        case 0x39b4f0u: goto label_39b4f0;
        case 0x39b4f4u: goto label_39b4f4;
        case 0x39b4f8u: goto label_39b4f8;
        case 0x39b4fcu: goto label_39b4fc;
        case 0x39b500u: goto label_39b500;
        case 0x39b504u: goto label_39b504;
        case 0x39b508u: goto label_39b508;
        case 0x39b50cu: goto label_39b50c;
        case 0x39b510u: goto label_39b510;
        case 0x39b514u: goto label_39b514;
        case 0x39b518u: goto label_39b518;
        case 0x39b51cu: goto label_39b51c;
        case 0x39b520u: goto label_39b520;
        case 0x39b524u: goto label_39b524;
        case 0x39b528u: goto label_39b528;
        case 0x39b52cu: goto label_39b52c;
        case 0x39b530u: goto label_39b530;
        case 0x39b534u: goto label_39b534;
        case 0x39b538u: goto label_39b538;
        case 0x39b53cu: goto label_39b53c;
        case 0x39b540u: goto label_39b540;
        case 0x39b544u: goto label_39b544;
        case 0x39b548u: goto label_39b548;
        case 0x39b54cu: goto label_39b54c;
        case 0x39b550u: goto label_39b550;
        case 0x39b554u: goto label_39b554;
        case 0x39b558u: goto label_39b558;
        case 0x39b55cu: goto label_39b55c;
        case 0x39b560u: goto label_39b560;
        case 0x39b564u: goto label_39b564;
        case 0x39b568u: goto label_39b568;
        case 0x39b56cu: goto label_39b56c;
        case 0x39b570u: goto label_39b570;
        case 0x39b574u: goto label_39b574;
        case 0x39b578u: goto label_39b578;
        case 0x39b57cu: goto label_39b57c;
        case 0x39b580u: goto label_39b580;
        case 0x39b584u: goto label_39b584;
        case 0x39b588u: goto label_39b588;
        case 0x39b58cu: goto label_39b58c;
        case 0x39b590u: goto label_39b590;
        case 0x39b594u: goto label_39b594;
        case 0x39b598u: goto label_39b598;
        case 0x39b59cu: goto label_39b59c;
        case 0x39b5a0u: goto label_39b5a0;
        case 0x39b5a4u: goto label_39b5a4;
        case 0x39b5a8u: goto label_39b5a8;
        case 0x39b5acu: goto label_39b5ac;
        case 0x39b5b0u: goto label_39b5b0;
        case 0x39b5b4u: goto label_39b5b4;
        case 0x39b5b8u: goto label_39b5b8;
        case 0x39b5bcu: goto label_39b5bc;
        case 0x39b5c0u: goto label_39b5c0;
        case 0x39b5c4u: goto label_39b5c4;
        case 0x39b5c8u: goto label_39b5c8;
        case 0x39b5ccu: goto label_39b5cc;
        case 0x39b5d0u: goto label_39b5d0;
        case 0x39b5d4u: goto label_39b5d4;
        case 0x39b5d8u: goto label_39b5d8;
        case 0x39b5dcu: goto label_39b5dc;
        case 0x39b5e0u: goto label_39b5e0;
        case 0x39b5e4u: goto label_39b5e4;
        case 0x39b5e8u: goto label_39b5e8;
        case 0x39b5ecu: goto label_39b5ec;
        case 0x39b5f0u: goto label_39b5f0;
        case 0x39b5f4u: goto label_39b5f4;
        case 0x39b5f8u: goto label_39b5f8;
        case 0x39b5fcu: goto label_39b5fc;
        case 0x39b600u: goto label_39b600;
        case 0x39b604u: goto label_39b604;
        case 0x39b608u: goto label_39b608;
        case 0x39b60cu: goto label_39b60c;
        case 0x39b610u: goto label_39b610;
        case 0x39b614u: goto label_39b614;
        case 0x39b618u: goto label_39b618;
        case 0x39b61cu: goto label_39b61c;
        case 0x39b620u: goto label_39b620;
        case 0x39b624u: goto label_39b624;
        case 0x39b628u: goto label_39b628;
        case 0x39b62cu: goto label_39b62c;
        case 0x39b630u: goto label_39b630;
        case 0x39b634u: goto label_39b634;
        case 0x39b638u: goto label_39b638;
        case 0x39b63cu: goto label_39b63c;
        case 0x39b640u: goto label_39b640;
        case 0x39b644u: goto label_39b644;
        case 0x39b648u: goto label_39b648;
        case 0x39b64cu: goto label_39b64c;
        case 0x39b650u: goto label_39b650;
        case 0x39b654u: goto label_39b654;
        case 0x39b658u: goto label_39b658;
        case 0x39b65cu: goto label_39b65c;
        case 0x39b660u: goto label_39b660;
        case 0x39b664u: goto label_39b664;
        case 0x39b668u: goto label_39b668;
        case 0x39b66cu: goto label_39b66c;
        case 0x39b670u: goto label_39b670;
        case 0x39b674u: goto label_39b674;
        case 0x39b678u: goto label_39b678;
        case 0x39b67cu: goto label_39b67c;
        case 0x39b680u: goto label_39b680;
        case 0x39b684u: goto label_39b684;
        case 0x39b688u: goto label_39b688;
        case 0x39b68cu: goto label_39b68c;
        case 0x39b690u: goto label_39b690;
        case 0x39b694u: goto label_39b694;
        case 0x39b698u: goto label_39b698;
        case 0x39b69cu: goto label_39b69c;
        case 0x39b6a0u: goto label_39b6a0;
        case 0x39b6a4u: goto label_39b6a4;
        case 0x39b6a8u: goto label_39b6a8;
        case 0x39b6acu: goto label_39b6ac;
        case 0x39b6b0u: goto label_39b6b0;
        case 0x39b6b4u: goto label_39b6b4;
        case 0x39b6b8u: goto label_39b6b8;
        case 0x39b6bcu: goto label_39b6bc;
        case 0x39b6c0u: goto label_39b6c0;
        case 0x39b6c4u: goto label_39b6c4;
        case 0x39b6c8u: goto label_39b6c8;
        case 0x39b6ccu: goto label_39b6cc;
        case 0x39b6d0u: goto label_39b6d0;
        case 0x39b6d4u: goto label_39b6d4;
        case 0x39b6d8u: goto label_39b6d8;
        case 0x39b6dcu: goto label_39b6dc;
        case 0x39b6e0u: goto label_39b6e0;
        case 0x39b6e4u: goto label_39b6e4;
        case 0x39b6e8u: goto label_39b6e8;
        case 0x39b6ecu: goto label_39b6ec;
        case 0x39b6f0u: goto label_39b6f0;
        case 0x39b6f4u: goto label_39b6f4;
        case 0x39b6f8u: goto label_39b6f8;
        case 0x39b6fcu: goto label_39b6fc;
        case 0x39b700u: goto label_39b700;
        case 0x39b704u: goto label_39b704;
        case 0x39b708u: goto label_39b708;
        case 0x39b70cu: goto label_39b70c;
        case 0x39b710u: goto label_39b710;
        case 0x39b714u: goto label_39b714;
        case 0x39b718u: goto label_39b718;
        case 0x39b71cu: goto label_39b71c;
        case 0x39b720u: goto label_39b720;
        case 0x39b724u: goto label_39b724;
        case 0x39b728u: goto label_39b728;
        case 0x39b72cu: goto label_39b72c;
        case 0x39b730u: goto label_39b730;
        case 0x39b734u: goto label_39b734;
        case 0x39b738u: goto label_39b738;
        case 0x39b73cu: goto label_39b73c;
        case 0x39b740u: goto label_39b740;
        case 0x39b744u: goto label_39b744;
        case 0x39b748u: goto label_39b748;
        case 0x39b74cu: goto label_39b74c;
        case 0x39b750u: goto label_39b750;
        case 0x39b754u: goto label_39b754;
        case 0x39b758u: goto label_39b758;
        case 0x39b75cu: goto label_39b75c;
        case 0x39b760u: goto label_39b760;
        case 0x39b764u: goto label_39b764;
        case 0x39b768u: goto label_39b768;
        case 0x39b76cu: goto label_39b76c;
        case 0x39b770u: goto label_39b770;
        case 0x39b774u: goto label_39b774;
        case 0x39b778u: goto label_39b778;
        case 0x39b77cu: goto label_39b77c;
        case 0x39b780u: goto label_39b780;
        case 0x39b784u: goto label_39b784;
        case 0x39b788u: goto label_39b788;
        case 0x39b78cu: goto label_39b78c;
        case 0x39b790u: goto label_39b790;
        case 0x39b794u: goto label_39b794;
        case 0x39b798u: goto label_39b798;
        case 0x39b79cu: goto label_39b79c;
        case 0x39b7a0u: goto label_39b7a0;
        case 0x39b7a4u: goto label_39b7a4;
        case 0x39b7a8u: goto label_39b7a8;
        case 0x39b7acu: goto label_39b7ac;
        case 0x39b7b0u: goto label_39b7b0;
        case 0x39b7b4u: goto label_39b7b4;
        case 0x39b7b8u: goto label_39b7b8;
        case 0x39b7bcu: goto label_39b7bc;
        case 0x39b7c0u: goto label_39b7c0;
        case 0x39b7c4u: goto label_39b7c4;
        case 0x39b7c8u: goto label_39b7c8;
        case 0x39b7ccu: goto label_39b7cc;
        case 0x39b7d0u: goto label_39b7d0;
        case 0x39b7d4u: goto label_39b7d4;
        case 0x39b7d8u: goto label_39b7d8;
        case 0x39b7dcu: goto label_39b7dc;
        case 0x39b7e0u: goto label_39b7e0;
        case 0x39b7e4u: goto label_39b7e4;
        case 0x39b7e8u: goto label_39b7e8;
        case 0x39b7ecu: goto label_39b7ec;
        case 0x39b7f0u: goto label_39b7f0;
        case 0x39b7f4u: goto label_39b7f4;
        case 0x39b7f8u: goto label_39b7f8;
        case 0x39b7fcu: goto label_39b7fc;
        case 0x39b800u: goto label_39b800;
        case 0x39b804u: goto label_39b804;
        case 0x39b808u: goto label_39b808;
        case 0x39b80cu: goto label_39b80c;
        case 0x39b810u: goto label_39b810;
        case 0x39b814u: goto label_39b814;
        case 0x39b818u: goto label_39b818;
        case 0x39b81cu: goto label_39b81c;
        case 0x39b820u: goto label_39b820;
        case 0x39b824u: goto label_39b824;
        case 0x39b828u: goto label_39b828;
        case 0x39b82cu: goto label_39b82c;
        case 0x39b830u: goto label_39b830;
        case 0x39b834u: goto label_39b834;
        case 0x39b838u: goto label_39b838;
        case 0x39b83cu: goto label_39b83c;
        case 0x39b840u: goto label_39b840;
        case 0x39b844u: goto label_39b844;
        case 0x39b848u: goto label_39b848;
        case 0x39b84cu: goto label_39b84c;
        case 0x39b850u: goto label_39b850;
        case 0x39b854u: goto label_39b854;
        case 0x39b858u: goto label_39b858;
        case 0x39b85cu: goto label_39b85c;
        case 0x39b860u: goto label_39b860;
        case 0x39b864u: goto label_39b864;
        case 0x39b868u: goto label_39b868;
        case 0x39b86cu: goto label_39b86c;
        case 0x39b870u: goto label_39b870;
        case 0x39b874u: goto label_39b874;
        case 0x39b878u: goto label_39b878;
        case 0x39b87cu: goto label_39b87c;
        case 0x39b880u: goto label_39b880;
        case 0x39b884u: goto label_39b884;
        case 0x39b888u: goto label_39b888;
        case 0x39b88cu: goto label_39b88c;
        case 0x39b890u: goto label_39b890;
        case 0x39b894u: goto label_39b894;
        case 0x39b898u: goto label_39b898;
        case 0x39b89cu: goto label_39b89c;
        case 0x39b8a0u: goto label_39b8a0;
        case 0x39b8a4u: goto label_39b8a4;
        case 0x39b8a8u: goto label_39b8a8;
        case 0x39b8acu: goto label_39b8ac;
        case 0x39b8b0u: goto label_39b8b0;
        case 0x39b8b4u: goto label_39b8b4;
        case 0x39b8b8u: goto label_39b8b8;
        case 0x39b8bcu: goto label_39b8bc;
        case 0x39b8c0u: goto label_39b8c0;
        case 0x39b8c4u: goto label_39b8c4;
        case 0x39b8c8u: goto label_39b8c8;
        case 0x39b8ccu: goto label_39b8cc;
        case 0x39b8d0u: goto label_39b8d0;
        case 0x39b8d4u: goto label_39b8d4;
        default: break;
    }

    ctx->pc = 0x39b3e0u;

label_39b3e0:
    // 0x39b3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b3e4:
    // 0x39b3e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b3e8:
    // 0x39b3e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39b3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39b3ec:
    // 0x39b3ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39b3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39b3f0:
    // 0x39b3f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b3f4:
    // 0x39b3f4: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_39b3f8:
    if (ctx->pc == 0x39B3F8u) {
        ctx->pc = 0x39B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3F4u;
        // 0x39b3f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3FCu;
        goto label_39b3fc;
    }
    ctx->pc = 0x39B3F4u;
    {
        const bool branch_taken_0x39b3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39b3f4) {
            ctx->pc = 0x39B3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B3F4u;
            // 0x39b3f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B42Cu;
            goto label_39b42c;
        }
    }
    ctx->pc = 0x39B3FCu;
label_39b3fc:
    // 0x39b3fc: 0xc0e3d18  jal         func_38F460
label_39b400:
    if (ctx->pc == 0x39B400u) {
        ctx->pc = 0x39B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3FCu;
        // 0x39b400: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B404u;
        goto label_39b404;
    }
    ctx->pc = 0x39B3FCu;
    SET_GPR_U32(ctx, 31, 0x39B404u);
    ctx->pc = 0x39B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B3FCu;
    // 0x39b400: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39B3FCu, 0x39B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B404u;
label_39b404:
    // 0x39b404: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x39b404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b408:
    // 0x39b408: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39b40c:
    if (ctx->pc == 0x39B40Cu) {
        ctx->pc = 0x39B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B408u;
        // 0x39b40c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B410u;
        goto label_39b410;
    }
    ctx->pc = 0x39B408u;
    {
        const bool branch_taken_0x39b408 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B408u;
        // 0x39b40c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b408) {
            ctx->pc = 0x39B424u;
            goto label_39b424;
        }
    }
    ctx->pc = 0x39B410u;
label_39b410:
    // 0x39b410: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39b410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39b414:
    // 0x39b414: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39b414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39b418:
    // 0x39b418: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39b418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39b41c:
    // 0x39b41c: 0x60f809  jalr        $v1
label_39b420:
    if (ctx->pc == 0x39B420u) {
        ctx->pc = 0x39B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B41Cu;
        // 0x39b420: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B424u;
        goto label_39b424;
    }
    ctx->pc = 0x39B41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39B424u);
        ctx->pc = 0x39B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B41Cu;
        // 0x39b420: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B41Cu, 0x39B424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B424u;
label_39b424:
    // 0x39b424: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x39b424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_39b428:
    // 0x39b428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b42c:
    // 0x39b42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b430:
    // 0x39b430: 0x3e00008  jr          $ra
label_39b434:
    if (ctx->pc == 0x39B434u) {
        ctx->pc = 0x39B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B430u;
        // 0x39b434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B438u;
        goto label_39b438;
    }
    ctx->pc = 0x39B430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B430u;
        // 0x39b434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B438u;
label_39b438:
    // 0x39b438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b43c:
    // 0x39b43c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39b43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39b440:
    // 0x39b440: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39b440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39b444:
    // 0x39b444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39b444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39b448:
    // 0x39b448: 0xaf8238c8  sw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14536), GPR_U32(ctx, 2));
label_39b44c:
    // 0x39b44c: 0xc0e9538  jal         func_3A54E0
label_39b450:
    if (ctx->pc == 0x39B450u) {
        ctx->pc = 0x39B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B44Cu;
        // 0x39b450: 0x24a52f80  addiu       $a1, $a1, 0x2F80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B454u;
        goto label_39b454;
    }
    ctx->pc = 0x39B44Cu;
    SET_GPR_U32(ctx, 31, 0x39B454u);
    ctx->pc = 0x39B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B44Cu;
    // 0x39b450: 0x24a52f80  addiu       $a1, $a1, 0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39B44Cu, 0x39B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B454u;
label_39b454:
    // 0x39b454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b458:
    // 0x39b458: 0x3e00008  jr          $ra
label_39b45c:
    if (ctx->pc == 0x39B45Cu) {
        ctx->pc = 0x39B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B458u;
        // 0x39b45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B460u;
        goto label_39b460;
    }
    ctx->pc = 0x39B458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B458u;
        // 0x39b45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B460u;
label_39b460:
    // 0x39b460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b464:
    // 0x39b464: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b468:
    // 0x39b468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39b46c:
    if (ctx->pc == 0x39B46Cu) {
        ctx->pc = 0x39B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B468u;
        // 0x39b46c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B470u;
        goto label_39b470;
    }
    ctx->pc = 0x39B468u;
    {
        const bool branch_taken_0x39b468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B468u;
        // 0x39b46c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b468) {
            ctx->pc = 0x39B484u;
            goto label_39b484;
        }
    }
    ctx->pc = 0x39B470u;
label_39b470:
    // 0x39b470: 0x8f8538c8  lw          $a1, 0x38C8($gp)
    ctx->pc = 0x39b470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b474:
    // 0x39b474: 0xc0e9a48  jal         func_3A6920
label_39b478:
    if (ctx->pc == 0x39B478u) {
        ctx->pc = 0x39B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B474u;
        // 0x39b478: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B47Cu;
        goto label_39b47c;
    }
    ctx->pc = 0x39B474u;
    SET_GPR_U32(ctx, 31, 0x39B47Cu);
    ctx->pc = 0x39B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B474u;
    // 0x39b478: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6920u, 0x39B474u, 0x39B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B47Cu;
label_39b47c:
    // 0x39b47c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b480:
    if (ctx->pc == 0x39B480u) {
        ctx->pc = 0x39B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B47Cu;
        // 0x39b480: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B484u;
        goto label_39b484;
    }
    ctx->pc = 0x39B47Cu;
    {
        const bool branch_taken_0x39b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B47Cu;
        // 0x39b480: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b47c) {
            ctx->pc = 0x39B48Cu;
            goto label_39b48c;
        }
    }
    ctx->pc = 0x39B484u;
label_39b484:
    // 0x39b484: 0xc0e94f0  jal         func_3A53C0
label_39b488:
    if (ctx->pc == 0x39B488u) {
        ctx->pc = 0x39B48Cu;
        goto label_39b48c;
    }
    ctx->pc = 0x39B484u;
    SET_GPR_U32(ctx, 31, 0x39B48Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B484u, 0x39B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B48Cu;
label_39b48c:
    // 0x39b48c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39b490:
    // 0x39b490: 0x3e00008  jr          $ra
label_39b494:
    if (ctx->pc == 0x39B494u) {
        ctx->pc = 0x39B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B490u;
        // 0x39b494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B498u;
        goto label_39b498;
    }
    ctx->pc = 0x39B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B490u;
        // 0x39b494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B498u;
label_39b498:
    // 0x39b498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b49c:
    // 0x39b49c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b4a0:
    // 0x39b4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b4a4:
    // 0x39b4a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39b4a8:
    if (ctx->pc == 0x39B4A8u) {
        ctx->pc = 0x39B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4A4u;
        // 0x39b4a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B4ACu;
        goto label_39b4ac;
    }
    ctx->pc = 0x39B4A4u;
    {
        const bool branch_taken_0x39b4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4A4u;
        // 0x39b4a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b4a4) {
            ctx->pc = 0x39B4E4u;
            goto label_39b4e4;
        }
    }
    ctx->pc = 0x39B4ACu;
label_39b4ac:
    // 0x39b4ac: 0xc117170  jal         func_45C5C0
label_39b4b0:
    if (ctx->pc == 0x39B4B0u) {
        ctx->pc = 0x39B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4ACu;
        // 0x39b4b0: 0x8f9038c8  lw          $s0, 0x38C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B4B4u;
        goto label_39b4b4;
    }
    ctx->pc = 0x39B4ACu;
    SET_GPR_U32(ctx, 31, 0x39B4B4u);
    ctx->pc = 0x39B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4ACu;
    // 0x39b4b0: 0x8f9038c8  lw          $s0, 0x38C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39B4ACu, 0x39B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4B4u;
label_39b4b4:
    // 0x39b4b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39b4b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b4b8:
    // 0x39b4b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39b4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b4bc:
    // 0x39b4bc: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x39b4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_39b4c0:
    // 0x39b4c0: 0xc115ce6  jal         func_457398
label_39b4c4:
    if (ctx->pc == 0x39B4C4u) {
        ctx->pc = 0x39B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4C0u;
        // 0x39b4c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B4C8u;
        goto label_39b4c8;
    }
    ctx->pc = 0x39B4C0u;
    SET_GPR_U32(ctx, 31, 0x39B4C8u);
    ctx->pc = 0x39B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4C0u;
    // 0x39b4c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39B4C0u, 0x39B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4C8u;
label_39b4c8:
    // 0x39b4c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b4cc:
    // 0x39b4cc: 0xc0e31ac  jal         func_38C6B0
label_39b4d0:
    if (ctx->pc == 0x39B4D0u) {
        ctx->pc = 0x39B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4CCu;
        // 0x39b4d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B4D4u;
        goto label_39b4d4;
    }
    ctx->pc = 0x39B4CCu;
    SET_GPR_U32(ctx, 31, 0x39B4D4u);
    ctx->pc = 0x39B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4CCu;
    // 0x39b4d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C6B0u, 0x39B4CCu, 0x39B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4D4u;
label_39b4d4:
    // 0x39b4d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39b4d8:
    // 0x39b4d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b4dc:
    // 0x39b4dc: 0xc0e3d10  jal         func_38F440
label_39b4e0:
    if (ctx->pc == 0x39B4E0u) {
        ctx->pc = 0x39B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4DCu;
        // 0x39b4e0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B4E4u;
        goto label_39b4e4;
    }
    ctx->pc = 0x39B4DCu;
    SET_GPR_U32(ctx, 31, 0x39B4E4u);
    ctx->pc = 0x39B4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4DCu;
    // 0x39b4e0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39B4DCu, 0x39B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4E4u;
label_39b4e4:
    // 0x39b4e4: 0xc0e94f0  jal         func_3A53C0
label_39b4e8:
    if (ctx->pc == 0x39B4E8u) {
        ctx->pc = 0x39B4ECu;
        goto label_39b4ec;
    }
    ctx->pc = 0x39B4E4u;
    SET_GPR_U32(ctx, 31, 0x39B4ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B4E4u, 0x39B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4ECu;
label_39b4ec:
    // 0x39b4ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b4f0:
    // 0x39b4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b4f4:
    // 0x39b4f4: 0x3e00008  jr          $ra
label_39b4f8:
    if (ctx->pc == 0x39B4F8u) {
        ctx->pc = 0x39B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4F4u;
        // 0x39b4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B4FCu;
        goto label_39b4fc;
    }
    ctx->pc = 0x39B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4F4u;
        // 0x39b4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B4FCu;
label_39b4fc:
    // 0x39b4fc: 0x0  nop
    ctx->pc = 0x39b4fcu;
    // NOP
label_39b500:
    // 0x39b500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b504:
    // 0x39b504: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b508:
    // 0x39b508: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39b50c:
    if (ctx->pc == 0x39B50Cu) {
        ctx->pc = 0x39B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B508u;
        // 0x39b50c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B510u;
        goto label_39b510;
    }
    ctx->pc = 0x39B508u;
    {
        const bool branch_taken_0x39b508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B508u;
        // 0x39b50c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b508) {
            ctx->pc = 0x39B518u;
            goto label_39b518;
        }
    }
    ctx->pc = 0x39B510u;
label_39b510:
    // 0x39b510: 0xc0e6cf8  jal         func_39B3E0
label_39b514:
    if (ctx->pc == 0x39B514u) {
        ctx->pc = 0x39B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B510u;
        // 0x39b514: 0x8f8438c8  lw          $a0, 0x38C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B518u;
        goto label_39b518;
    }
    ctx->pc = 0x39B510u;
    SET_GPR_U32(ctx, 31, 0x39B518u);
    ctx->pc = 0x39B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B510u;
    // 0x39b514: 0x8f8438c8  lw          $a0, 0x38C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39B3E0u;
    goto label_39b3e0;
    ctx->pc = 0x39B518u;
label_39b518:
    // 0x39b518: 0xc0e94f0  jal         func_3A53C0
label_39b51c:
    if (ctx->pc == 0x39B51Cu) {
        ctx->pc = 0x39B520u;
        goto label_39b520;
    }
    ctx->pc = 0x39B518u;
    SET_GPR_U32(ctx, 31, 0x39B520u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B518u, 0x39B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B520u;
label_39b520:
    // 0x39b520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b524:
    // 0x39b524: 0x3e00008  jr          $ra
label_39b528:
    if (ctx->pc == 0x39B528u) {
        ctx->pc = 0x39B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B524u;
        // 0x39b528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B52Cu;
        goto label_39b52c;
    }
    ctx->pc = 0x39B524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B524u;
        // 0x39b528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B52Cu;
label_39b52c:
    // 0x39b52c: 0x0  nop
    ctx->pc = 0x39b52cu;
    // NOP
label_39b530:
    // 0x39b530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b534:
    // 0x39b534: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b538:
    // 0x39b538: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b53c:
    if (ctx->pc == 0x39B53Cu) {
        ctx->pc = 0x39B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B538u;
        // 0x39b53c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B540u;
        goto label_39b540;
    }
    ctx->pc = 0x39B538u;
    {
        const bool branch_taken_0x39b538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B538u;
        // 0x39b53c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b538) {
            ctx->pc = 0x39B54Cu;
            goto label_39b54c;
        }
    }
    ctx->pc = 0x39B540u;
label_39b540:
    // 0x39b540: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b544:
    // 0x39b544: 0xc0e32c4  jal         func_38CB10
label_39b548:
    if (ctx->pc == 0x39B548u) {
        ctx->pc = 0x39B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B544u;
        // 0x39b548: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B54Cu;
        goto label_39b54c;
    }
    ctx->pc = 0x39B544u;
    SET_GPR_U32(ctx, 31, 0x39B54Cu);
    ctx->pc = 0x39B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B544u;
    // 0x39b548: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CB10u, 0x39B544u, 0x39B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B54Cu;
label_39b54c:
    // 0x39b54c: 0xc0e94f0  jal         func_3A53C0
label_39b550:
    if (ctx->pc == 0x39B550u) {
        ctx->pc = 0x39B554u;
        goto label_39b554;
    }
    ctx->pc = 0x39B54Cu;
    SET_GPR_U32(ctx, 31, 0x39B554u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B54Cu, 0x39B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B554u;
label_39b554:
    // 0x39b554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b558:
    // 0x39b558: 0x3e00008  jr          $ra
label_39b55c:
    if (ctx->pc == 0x39B55Cu) {
        ctx->pc = 0x39B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B558u;
        // 0x39b55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B560u;
        goto label_39b560;
    }
    ctx->pc = 0x39B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B558u;
        // 0x39b55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B560u;
label_39b560:
    // 0x39b560: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_39b564:
    // 0x39b564: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b568:
    // 0x39b568: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_39b56c:
    // 0x39b56c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39b570:
    if (ctx->pc == 0x39B570u) {
        ctx->pc = 0x39B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B56Cu;
        // 0x39b570: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B574u;
        goto label_39b574;
    }
    ctx->pc = 0x39B56Cu;
    {
        const bool branch_taken_0x39b56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B56Cu;
        // 0x39b570: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b56c) {
            ctx->pc = 0x39B5B0u;
            goto label_39b5b0;
        }
    }
    ctx->pc = 0x39B574u;
label_39b574:
    // 0x39b574: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39b574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39b578:
    // 0x39b578: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b578u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b57c:
    // 0x39b57c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b580:
    // 0x39b580: 0xc1eb53a  jal         func_7AD4E8
label_39b584:
    if (ctx->pc == 0x39B584u) {
        ctx->pc = 0x39B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B580u;
        // 0x39b584: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B588u;
        goto label_39b588;
    }
    ctx->pc = 0x39B580u;
    SET_GPR_U32(ctx, 31, 0x39B588u);
    ctx->pc = 0x39B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B580u;
    // 0x39b584: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39B580u, 0x39B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B588u;
label_39b588:
    // 0x39b588: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b58c:
    // 0x39b58c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x39b58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39b590:
    // 0x39b590: 0xc0e32de  jal         func_38CB78
label_39b594:
    if (ctx->pc == 0x39B594u) {
        ctx->pc = 0x39B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B590u;
        // 0x39b594: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B598u;
        goto label_39b598;
    }
    ctx->pc = 0x39B590u;
    SET_GPR_U32(ctx, 31, 0x39B598u);
    ctx->pc = 0x39B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B590u;
    // 0x39b594: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CB78u, 0x39B590u, 0x39B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B598u;
label_39b598:
    // 0x39b598: 0xc0e9520  jal         func_3A5480
label_39b59c:
    if (ctx->pc == 0x39B59Cu) {
        ctx->pc = 0x39B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B598u;
        // 0x39b59c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5A0u;
        goto label_39b5a0;
    }
    ctx->pc = 0x39B598u;
    SET_GPR_U32(ctx, 31, 0x39B5A0u);
    ctx->pc = 0x39B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B598u;
    // 0x39b59c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B598u, 0x39B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5A0u;
label_39b5a0:
    // 0x39b5a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b5a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b5a4:
    // 0x39b5a4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39b5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_39b5a8:
    // 0x39b5a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b5ac:
    if (ctx->pc == 0x39B5ACu) {
        ctx->pc = 0x39B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5A8u;
        // 0x39b5ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5B0u;
        goto label_39b5b0;
    }
    ctx->pc = 0x39B5A8u;
    {
        const bool branch_taken_0x39b5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5A8u;
        // 0x39b5ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5a8) {
            ctx->pc = 0x39B5B8u;
            goto label_39b5b8;
        }
    }
    ctx->pc = 0x39B5B0u;
label_39b5b0:
    // 0x39b5b0: 0xc0e94f0  jal         func_3A53C0
label_39b5b4:
    if (ctx->pc == 0x39B5B4u) {
        ctx->pc = 0x39B5B8u;
        goto label_39b5b8;
    }
    ctx->pc = 0x39B5B0u;
    SET_GPR_U32(ctx, 31, 0x39B5B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B5B0u, 0x39B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5B8u;
label_39b5b8:
    // 0x39b5b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39b5b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39b5bc:
    // 0x39b5bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39b5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_39b5c0:
    // 0x39b5c0: 0x3e00008  jr          $ra
label_39b5c4:
    if (ctx->pc == 0x39B5C4u) {
        ctx->pc = 0x39B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5C0u;
        // 0x39b5c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5C8u;
        goto label_39b5c8;
    }
    ctx->pc = 0x39B5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5C0u;
        // 0x39b5c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B5C8u;
label_39b5c8:
    // 0x39b5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b5cc:
    // 0x39b5cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b5d0:
    // 0x39b5d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39b5d4:
    if (ctx->pc == 0x39B5D4u) {
        ctx->pc = 0x39B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5D0u;
        // 0x39b5d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5D8u;
        goto label_39b5d8;
    }
    ctx->pc = 0x39B5D0u;
    {
        const bool branch_taken_0x39b5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5D0u;
        // 0x39b5d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5d0) {
            ctx->pc = 0x39B5F4u;
            goto label_39b5f4;
        }
    }
    ctx->pc = 0x39B5D8u;
label_39b5d8:
    // 0x39b5d8: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b5dc:
    // 0x39b5dc: 0xc0e3362  jal         func_38CD88
label_39b5e0:
    if (ctx->pc == 0x39B5E0u) {
        ctx->pc = 0x39B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5DCu;
        // 0x39b5e0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5E4u;
        goto label_39b5e4;
    }
    ctx->pc = 0x39B5DCu;
    SET_GPR_U32(ctx, 31, 0x39B5E4u);
    ctx->pc = 0x39B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B5DCu;
    // 0x39b5e0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CD88u, 0x39B5DCu, 0x39B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5E4u;
label_39b5e4:
    // 0x39b5e4: 0xc0e9506  jal         func_3A5418
label_39b5e8:
    if (ctx->pc == 0x39B5E8u) {
        ctx->pc = 0x39B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5E4u;
        // 0x39b5e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5ECu;
        goto label_39b5ec;
    }
    ctx->pc = 0x39B5E4u;
    SET_GPR_U32(ctx, 31, 0x39B5ECu);
    ctx->pc = 0x39B5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B5E4u;
    // 0x39b5e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39B5E4u, 0x39B5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5ECu;
label_39b5ec:
    // 0x39b5ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_39b5f0:
    if (ctx->pc == 0x39B5F0u) {
        ctx->pc = 0x39B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5ECu;
        // 0x39b5f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B5F4u;
        goto label_39b5f4;
    }
    ctx->pc = 0x39B5ECu;
    {
        const bool branch_taken_0x39b5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5ECu;
        // 0x39b5f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5ec) {
            ctx->pc = 0x39B600u;
            goto label_39b600;
        }
    }
    ctx->pc = 0x39B5F4u;
label_39b5f4:
    // 0x39b5f4: 0xc0e94f0  jal         func_3A53C0
label_39b5f8:
    if (ctx->pc == 0x39B5F8u) {
        ctx->pc = 0x39B5FCu;
        goto label_39b5fc;
    }
    ctx->pc = 0x39B5F4u;
    SET_GPR_U32(ctx, 31, 0x39B5FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B5F4u, 0x39B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B5FCu;
label_39b5fc:
    // 0x39b5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b600:
    // 0x39b600: 0x3e00008  jr          $ra
label_39b604:
    if (ctx->pc == 0x39B604u) {
        ctx->pc = 0x39B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B600u;
        // 0x39b604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B608u;
        goto label_39b608;
    }
    ctx->pc = 0x39B600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B600u;
        // 0x39b604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B608u;
label_39b608:
    // 0x39b608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b60c:
    // 0x39b60c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b610:
    // 0x39b610: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39b614:
    if (ctx->pc == 0x39B614u) {
        ctx->pc = 0x39B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B610u;
        // 0x39b614: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B618u;
        goto label_39b618;
    }
    ctx->pc = 0x39B610u;
    {
        const bool branch_taken_0x39b610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B610u;
        // 0x39b614: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b610) {
            ctx->pc = 0x39B630u;
            goto label_39b630;
        }
    }
    ctx->pc = 0x39B618u;
label_39b618:
    // 0x39b618: 0xc0e94b8  jal         func_3A52E0
label_39b61c:
    if (ctx->pc == 0x39B61Cu) {
        ctx->pc = 0x39B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B618u;
        // 0x39b61c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B620u;
        goto label_39b620;
    }
    ctx->pc = 0x39B618u;
    SET_GPR_U32(ctx, 31, 0x39B620u);
    ctx->pc = 0x39B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B618u;
    // 0x39b61c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39B618u, 0x39B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B620u;
label_39b620:
    // 0x39b620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39b620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b624:
    // 0x39b624: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b628:
    // 0x39b628: 0xc0e333a  jal         func_38CCE8
label_39b62c:
    if (ctx->pc == 0x39B62Cu) {
        ctx->pc = 0x39B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B628u;
        // 0x39b62c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B630u;
        goto label_39b630;
    }
    ctx->pc = 0x39B628u;
    SET_GPR_U32(ctx, 31, 0x39B630u);
    ctx->pc = 0x39B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B628u;
    // 0x39b62c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CCE8u, 0x39B628u, 0x39B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B630u;
label_39b630:
    // 0x39b630: 0xc0e94f0  jal         func_3A53C0
label_39b634:
    if (ctx->pc == 0x39B634u) {
        ctx->pc = 0x39B638u;
        goto label_39b638;
    }
    ctx->pc = 0x39B630u;
    SET_GPR_U32(ctx, 31, 0x39B638u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B630u, 0x39B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B638u;
label_39b638:
    // 0x39b638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b63c:
    // 0x39b63c: 0x3e00008  jr          $ra
label_39b640:
    if (ctx->pc == 0x39B640u) {
        ctx->pc = 0x39B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B63Cu;
        // 0x39b640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B644u;
        goto label_39b644;
    }
    ctx->pc = 0x39B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B63Cu;
        // 0x39b640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B644u;
label_39b644:
    // 0x39b644: 0x0  nop
    ctx->pc = 0x39b644u;
    // NOP
label_39b648:
    // 0x39b648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b64c:
    // 0x39b64c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b650:
    // 0x39b650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39b654:
    if (ctx->pc == 0x39B654u) {
        ctx->pc = 0x39B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B650u;
        // 0x39b654: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B658u;
        goto label_39b658;
    }
    ctx->pc = 0x39B650u;
    {
        const bool branch_taken_0x39b650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B650u;
        // 0x39b654: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b650) {
            ctx->pc = 0x39B670u;
            goto label_39b670;
        }
    }
    ctx->pc = 0x39B658u;
label_39b658:
    // 0x39b658: 0xc0e94d2  jal         func_3A5348
label_39b65c:
    if (ctx->pc == 0x39B65Cu) {
        ctx->pc = 0x39B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B658u;
        // 0x39b65c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B660u;
        goto label_39b660;
    }
    ctx->pc = 0x39B658u;
    SET_GPR_U32(ctx, 31, 0x39B660u);
    ctx->pc = 0x39B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B658u;
    // 0x39b65c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39B658u, 0x39B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B660u;
label_39b660:
    // 0x39b660: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39b660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b664:
    // 0x39b664: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b668:
    // 0x39b668: 0xc0e330e  jal         func_38CC38
label_39b66c:
    if (ctx->pc == 0x39B66Cu) {
        ctx->pc = 0x39B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B668u;
        // 0x39b66c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B670u;
        goto label_39b670;
    }
    ctx->pc = 0x39B668u;
    SET_GPR_U32(ctx, 31, 0x39B670u);
    ctx->pc = 0x39B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B668u;
    // 0x39b66c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CC38u, 0x39B668u, 0x39B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B670u;
label_39b670:
    // 0x39b670: 0xc0e94f0  jal         func_3A53C0
label_39b674:
    if (ctx->pc == 0x39B674u) {
        ctx->pc = 0x39B678u;
        goto label_39b678;
    }
    ctx->pc = 0x39B670u;
    SET_GPR_U32(ctx, 31, 0x39B678u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B670u, 0x39B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B678u;
label_39b678:
    // 0x39b678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b67c:
    // 0x39b67c: 0x3e00008  jr          $ra
label_39b680:
    if (ctx->pc == 0x39B680u) {
        ctx->pc = 0x39B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B67Cu;
        // 0x39b680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B684u;
        goto label_39b684;
    }
    ctx->pc = 0x39B67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B67Cu;
        // 0x39b680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B684u;
label_39b684:
    // 0x39b684: 0x0  nop
    ctx->pc = 0x39b684u;
    // NOP
label_39b688:
    // 0x39b688: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b68c:
    // 0x39b68c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b690:
    // 0x39b690: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_39b694:
    if (ctx->pc == 0x39B694u) {
        ctx->pc = 0x39B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B690u;
        // 0x39b694: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B698u;
        goto label_39b698;
    }
    ctx->pc = 0x39B690u;
    {
        const bool branch_taken_0x39b690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B690u;
        // 0x39b694: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b690) {
            ctx->pc = 0x39B6BCu;
            goto label_39b6bc;
        }
    }
    ctx->pc = 0x39B698u;
label_39b698:
    // 0x39b698: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b69c:
    // 0x39b69c: 0xc0e32c2  jal         func_38CB08
label_39b6a0:
    if (ctx->pc == 0x39B6A0u) {
        ctx->pc = 0x39B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B69Cu;
        // 0x39b6a0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6A4u;
        goto label_39b6a4;
    }
    ctx->pc = 0x39B69Cu;
    SET_GPR_U32(ctx, 31, 0x39B6A4u);
    ctx->pc = 0x39B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B69Cu;
    // 0x39b6a0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CB08u, 0x39B69Cu, 0x39B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6A4u;
label_39b6a4:
    // 0x39b6a4: 0xc0e9520  jal         func_3A5480
label_39b6a8:
    if (ctx->pc == 0x39B6A8u) {
        ctx->pc = 0x39B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6A4u;
        // 0x39b6a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6ACu;
        goto label_39b6ac;
    }
    ctx->pc = 0x39B6A4u;
    SET_GPR_U32(ctx, 31, 0x39B6ACu);
    ctx->pc = 0x39B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B6A4u;
    // 0x39b6a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B6A4u, 0x39B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6ACu;
label_39b6ac:
    // 0x39b6ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b6acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b6b0:
    // 0x39b6b0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39b6b4:
    // 0x39b6b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b6b8:
    if (ctx->pc == 0x39B6B8u) {
        ctx->pc = 0x39B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6B4u;
        // 0x39b6b8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6BCu;
        goto label_39b6bc;
    }
    ctx->pc = 0x39B6B4u;
    {
        const bool branch_taken_0x39b6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6B4u;
        // 0x39b6b8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6b4) {
            ctx->pc = 0x39B6C4u;
            goto label_39b6c4;
        }
    }
    ctx->pc = 0x39B6BCu;
label_39b6bc:
    // 0x39b6bc: 0xc0e94f0  jal         func_3A53C0
label_39b6c0:
    if (ctx->pc == 0x39B6C0u) {
        ctx->pc = 0x39B6C4u;
        goto label_39b6c4;
    }
    ctx->pc = 0x39B6BCu;
    SET_GPR_U32(ctx, 31, 0x39B6C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B6BCu, 0x39B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6C4u;
label_39b6c4:
    // 0x39b6c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39b6c8:
    // 0x39b6c8: 0x3e00008  jr          $ra
label_39b6cc:
    if (ctx->pc == 0x39B6CCu) {
        ctx->pc = 0x39B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6C8u;
        // 0x39b6cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6D0u;
        goto label_39b6d0;
    }
    ctx->pc = 0x39B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6C8u;
        // 0x39b6cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B6D0u;
label_39b6d0:
    // 0x39b6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b6d4:
    // 0x39b6d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b6d8:
    // 0x39b6d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39b6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39b6dc:
    // 0x39b6dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39b6e0:
    if (ctx->pc == 0x39B6E0u) {
        ctx->pc = 0x39B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6DCu;
        // 0x39b6e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6E4u;
        goto label_39b6e4;
    }
    ctx->pc = 0x39B6DCu;
    {
        const bool branch_taken_0x39b6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6DCu;
        // 0x39b6e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6dc) {
            ctx->pc = 0x39B6F4u;
            goto label_39b6f4;
        }
    }
    ctx->pc = 0x39B6E4u;
label_39b6e4:
    // 0x39b6e4: 0xc0e94f0  jal         func_3A53C0
label_39b6e8:
    if (ctx->pc == 0x39B6E8u) {
        ctx->pc = 0x39B6ECu;
        goto label_39b6ec;
    }
    ctx->pc = 0x39B6E4u;
    SET_GPR_U32(ctx, 31, 0x39B6ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B6E4u, 0x39B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6ECu;
label_39b6ec:
    // 0x39b6ec: 0x10000018  b           . + 4 + (0x18 << 2)
label_39b6f0:
    if (ctx->pc == 0x39B6F0u) {
        ctx->pc = 0x39B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6ECu;
        // 0x39b6f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B6F4u;
        goto label_39b6f4;
    }
    ctx->pc = 0x39B6ECu;
    {
        const bool branch_taken_0x39b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6ECu;
        // 0x39b6f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6ec) {
            ctx->pc = 0x39B750u;
            goto label_39b750;
        }
    }
    ctx->pc = 0x39B6F4u;
label_39b6f4:
    // 0x39b6f4: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b6f8:
    // 0x39b6f8: 0xc0e3364  jal         func_38CD90
label_39b6fc:
    if (ctx->pc == 0x39B6FCu) {
        ctx->pc = 0x39B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6F8u;
        // 0x39b6fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B700u;
        goto label_39b700;
    }
    ctx->pc = 0x39B6F8u;
    SET_GPR_U32(ctx, 31, 0x39B700u);
    ctx->pc = 0x39B6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B6F8u;
    // 0x39b6fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CD90u, 0x39B6F8u, 0x39B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B700u;
label_39b700:
    // 0x39b700: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_39b704:
    if (ctx->pc == 0x39B704u) {
        ctx->pc = 0x39B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B700u;
        // 0x39b704: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B708u;
        goto label_39b708;
    }
    ctx->pc = 0x39B700u;
    {
        const bool branch_taken_0x39b700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x39b700) {
            ctx->pc = 0x39B704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B700u;
            // 0x39b704: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B738u;
            goto label_39b738;
        }
    }
    ctx->pc = 0x39B708u;
label_39b708:
    // 0x39b708: 0xc0e3362  jal         func_38CD88
label_39b70c:
    if (ctx->pc == 0x39B70Cu) {
        ctx->pc = 0x39B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B708u;
        // 0x39b70c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B710u;
        goto label_39b710;
    }
    ctx->pc = 0x39B708u;
    SET_GPR_U32(ctx, 31, 0x39B710u);
    ctx->pc = 0x39B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B708u;
    // 0x39b70c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CD88u, 0x39B708u, 0x39B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B710u;
label_39b710:
    // 0x39b710: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b714:
    // 0x39b714: 0xc0e332a  jal         func_38CCA8
label_39b718:
    if (ctx->pc == 0x39B718u) {
        ctx->pc = 0x39B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B714u;
        // 0x39b718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B71Cu;
        goto label_39b71c;
    }
    ctx->pc = 0x39B714u;
    SET_GPR_U32(ctx, 31, 0x39B71Cu);
    ctx->pc = 0x39B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B714u;
    // 0x39b718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CCA8u, 0x39B714u, 0x39B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B71Cu;
label_39b71c:
    // 0x39b71c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b720:
    // 0x39b720: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39b720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39b724:
    // 0x39b724: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39b724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39b728:
    // 0x39b728: 0xa0f809  jalr        $a1
label_39b72c:
    if (ctx->pc == 0x39B72Cu) {
        ctx->pc = 0x39B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B728u;
        // 0x39b72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B730u;
        goto label_39b730;
    }
    ctx->pc = 0x39B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B730u);
        ctx->pc = 0x39B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B728u;
        // 0x39b72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B728u, 0x39B730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B730u;
label_39b730:
    // 0x39b730: 0x10000002  b           . + 4 + (0x2 << 2)
label_39b734:
    if (ctx->pc == 0x39B734u) {
        ctx->pc = 0x39B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B730u;
        // 0x39b734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B738u;
        goto label_39b738;
    }
    ctx->pc = 0x39B730u;
    {
        const bool branch_taken_0x39b730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B730u;
        // 0x39b734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b730) {
            ctx->pc = 0x39B73Cu;
            goto label_39b73c;
        }
    }
    ctx->pc = 0x39B738u;
label_39b738:
    // 0x39b738: 0x24841028  addiu       $a0, $a0, 0x1028
    ctx->pc = 0x39b738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4136));
label_39b73c:
    // 0x39b73c: 0xc0e9520  jal         func_3A5480
label_39b740:
    if (ctx->pc == 0x39B740u) {
        ctx->pc = 0x39B744u;
        goto label_39b744;
    }
    ctx->pc = 0x39B73Cu;
    SET_GPR_U32(ctx, 31, 0x39B744u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B73Cu, 0x39B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B744u;
label_39b744:
    // 0x39b744: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39b744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39b748:
    // 0x39b748: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x39b748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_39b74c:
    // 0x39b74c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39b74cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39b750:
    // 0x39b750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39b754:
    // 0x39b754: 0x3e00008  jr          $ra
label_39b758:
    if (ctx->pc == 0x39B758u) {
        ctx->pc = 0x39B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B754u;
        // 0x39b758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B75Cu;
        goto label_39b75c;
    }
    ctx->pc = 0x39B754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B754u;
        // 0x39b758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B75Cu;
label_39b75c:
    // 0x39b75c: 0x0  nop
    ctx->pc = 0x39b75cu;
    // NOP
label_39b760:
    // 0x39b760: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_39b764:
    // 0x39b764: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b768:
    // 0x39b768: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_39b76c:
    // 0x39b76c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39b770:
    if (ctx->pc == 0x39B770u) {
        ctx->pc = 0x39B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B76Cu;
        // 0x39b770: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B774u;
        goto label_39b774;
    }
    ctx->pc = 0x39B76Cu;
    {
        const bool branch_taken_0x39b76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B76Cu;
        // 0x39b770: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b76c) {
            ctx->pc = 0x39B7B0u;
            goto label_39b7b0;
        }
    }
    ctx->pc = 0x39B774u;
label_39b774:
    // 0x39b774: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39b774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39b778:
    // 0x39b778: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b778u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b77c:
    // 0x39b77c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39b780:
    // 0x39b780: 0xc1eb53a  jal         func_7AD4E8
label_39b784:
    if (ctx->pc == 0x39B784u) {
        ctx->pc = 0x39B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B780u;
        // 0x39b784: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B788u;
        goto label_39b788;
    }
    ctx->pc = 0x39B780u;
    SET_GPR_U32(ctx, 31, 0x39B788u);
    ctx->pc = 0x39B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B780u;
    // 0x39b784: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39B780u, 0x39B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B788u;
label_39b788:
    // 0x39b788: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b78c:
    // 0x39b78c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x39b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39b790:
    // 0x39b790: 0xc0e32f4  jal         func_38CBD0
label_39b794:
    if (ctx->pc == 0x39B794u) {
        ctx->pc = 0x39B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B790u;
        // 0x39b794: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B798u;
        goto label_39b798;
    }
    ctx->pc = 0x39B790u;
    SET_GPR_U32(ctx, 31, 0x39B798u);
    ctx->pc = 0x39B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B790u;
    // 0x39b794: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CBD0u, 0x39B790u, 0x39B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B798u;
label_39b798:
    // 0x39b798: 0xc0e9520  jal         func_3A5480
label_39b79c:
    if (ctx->pc == 0x39B79Cu) {
        ctx->pc = 0x39B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B798u;
        // 0x39b79c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B7A0u;
        goto label_39b7a0;
    }
    ctx->pc = 0x39B798u;
    SET_GPR_U32(ctx, 31, 0x39B7A0u);
    ctx->pc = 0x39B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B798u;
    // 0x39b79c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B798u, 0x39B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B7A0u;
label_39b7a0:
    // 0x39b7a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b7a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b7a4:
    // 0x39b7a4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39b7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_39b7a8:
    // 0x39b7a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b7ac:
    if (ctx->pc == 0x39B7ACu) {
        ctx->pc = 0x39B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7A8u;
        // 0x39b7ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B7B0u;
        goto label_39b7b0;
    }
    ctx->pc = 0x39B7A8u;
    {
        const bool branch_taken_0x39b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7A8u;
        // 0x39b7ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b7a8) {
            ctx->pc = 0x39B7B8u;
            goto label_39b7b8;
        }
    }
    ctx->pc = 0x39B7B0u;
label_39b7b0:
    // 0x39b7b0: 0xc0e94f0  jal         func_3A53C0
label_39b7b4:
    if (ctx->pc == 0x39B7B4u) {
        ctx->pc = 0x39B7B8u;
        goto label_39b7b8;
    }
    ctx->pc = 0x39B7B0u;
    SET_GPR_U32(ctx, 31, 0x39B7B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B7B0u, 0x39B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B7B8u;
label_39b7b8:
    // 0x39b7b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39b7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_39b7bc:
    // 0x39b7bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39b7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_39b7c0:
    // 0x39b7c0: 0x3e00008  jr          $ra
label_39b7c4:
    if (ctx->pc == 0x39B7C4u) {
        ctx->pc = 0x39B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7C0u;
        // 0x39b7c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B7C8u;
        goto label_39b7c8;
    }
    ctx->pc = 0x39B7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7C0u;
        // 0x39b7c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B7C8u;
label_39b7c8:
    // 0x39b7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b7cc:
    // 0x39b7cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b7d0:
    // 0x39b7d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39b7d4:
    if (ctx->pc == 0x39B7D4u) {
        ctx->pc = 0x39B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7D0u;
        // 0x39b7d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B7D8u;
        goto label_39b7d8;
    }
    ctx->pc = 0x39B7D0u;
    {
        const bool branch_taken_0x39b7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7D0u;
        // 0x39b7d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b7d0) {
            ctx->pc = 0x39B7E4u;
            goto label_39b7e4;
        }
    }
    ctx->pc = 0x39B7D8u;
label_39b7d8:
    // 0x39b7d8: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b7dc:
    // 0x39b7dc: 0xc0e33b0  jal         func_38CEC0
label_39b7e0:
    if (ctx->pc == 0x39B7E0u) {
        ctx->pc = 0x39B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7DCu;
        // 0x39b7e0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B7E4u;
        goto label_39b7e4;
    }
    ctx->pc = 0x39B7DCu;
    SET_GPR_U32(ctx, 31, 0x39B7E4u);
    ctx->pc = 0x39B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B7DCu;
    // 0x39b7e0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CEC0u, 0x39B7DCu, 0x39B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B7E4u;
label_39b7e4:
    // 0x39b7e4: 0xc0e94f0  jal         func_3A53C0
label_39b7e8:
    if (ctx->pc == 0x39B7E8u) {
        ctx->pc = 0x39B7ECu;
        goto label_39b7ec;
    }
    ctx->pc = 0x39B7E4u;
    SET_GPR_U32(ctx, 31, 0x39B7ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B7E4u, 0x39B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B7ECu;
label_39b7ec:
    // 0x39b7ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b7f0:
    // 0x39b7f0: 0x3e00008  jr          $ra
label_39b7f4:
    if (ctx->pc == 0x39B7F4u) {
        ctx->pc = 0x39B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7F0u;
        // 0x39b7f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B7F8u;
        goto label_39b7f8;
    }
    ctx->pc = 0x39B7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7F0u;
        // 0x39b7f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B7F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B7F8u;
label_39b7f8:
    // 0x39b7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b7fc:
    // 0x39b7fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b800:
    // 0x39b800: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_39b804:
    if (ctx->pc == 0x39B804u) {
        ctx->pc = 0x39B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B800u;
        // 0x39b804: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B808u;
        goto label_39b808;
    }
    ctx->pc = 0x39B800u;
    {
        const bool branch_taken_0x39b800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B800u;
        // 0x39b804: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b800) {
            ctx->pc = 0x39B828u;
            goto label_39b828;
        }
    }
    ctx->pc = 0x39B808u;
label_39b808:
    // 0x39b808: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b80c:
    // 0x39b80c: 0xc0e33c0  jal         func_38CF00
label_39b810:
    if (ctx->pc == 0x39B810u) {
        ctx->pc = 0x39B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B80Cu;
        // 0x39b810: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B814u;
        goto label_39b814;
    }
    ctx->pc = 0x39B80Cu;
    SET_GPR_U32(ctx, 31, 0x39B814u);
    ctx->pc = 0x39B810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B80Cu;
    // 0x39b810: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CF00u, 0x39B80Cu, 0x39B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B814u;
label_39b814:
    // 0x39b814: 0xc0e9520  jal         func_3A5480
label_39b818:
    if (ctx->pc == 0x39B818u) {
        ctx->pc = 0x39B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B814u;
        // 0x39b818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B81Cu;
        goto label_39b81c;
    }
    ctx->pc = 0x39B814u;
    SET_GPR_U32(ctx, 31, 0x39B81Cu);
    ctx->pc = 0x39B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B814u;
    // 0x39b818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B814u, 0x39B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B81Cu;
label_39b81c:
    // 0x39b81c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b81cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b820:
    // 0x39b820: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b824:
    if (ctx->pc == 0x39B824u) {
        ctx->pc = 0x39B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B820u;
        // 0x39b824: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B828u;
        goto label_39b828;
    }
    ctx->pc = 0x39B820u;
    {
        const bool branch_taken_0x39b820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B820u;
        // 0x39b824: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b820) {
            ctx->pc = 0x39B830u;
            goto label_39b830;
        }
    }
    ctx->pc = 0x39B828u;
label_39b828:
    // 0x39b828: 0xc0e94f0  jal         func_3A53C0
label_39b82c:
    if (ctx->pc == 0x39B82Cu) {
        ctx->pc = 0x39B830u;
        goto label_39b830;
    }
    ctx->pc = 0x39B828u;
    SET_GPR_U32(ctx, 31, 0x39B830u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B828u, 0x39B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B830u;
label_39b830:
    // 0x39b830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39b834:
    // 0x39b834: 0x3e00008  jr          $ra
label_39b838:
    if (ctx->pc == 0x39B838u) {
        ctx->pc = 0x39B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B834u;
        // 0x39b838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B83Cu;
        goto label_39b83c;
    }
    ctx->pc = 0x39B834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B834u;
        // 0x39b838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B83Cu;
label_39b83c:
    // 0x39b83c: 0x0  nop
    ctx->pc = 0x39b83cu;
    // NOP
label_39b840:
    // 0x39b840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39b844:
    // 0x39b844: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b848:
    // 0x39b848: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39b84c:
    // 0x39b84c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39b850:
    if (ctx->pc == 0x39B850u) {
        ctx->pc = 0x39B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B84Cu;
        // 0x39b850: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B854u;
        goto label_39b854;
    }
    ctx->pc = 0x39B84Cu;
    {
        const bool branch_taken_0x39b84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B84Cu;
        // 0x39b850: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b84c) {
            ctx->pc = 0x39B880u;
            goto label_39b880;
        }
    }
    ctx->pc = 0x39B854u;
label_39b854:
    // 0x39b854: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
label_39b858:
    // 0x39b858: 0xc0e94b8  jal         func_3A52E0
label_39b85c:
    if (ctx->pc == 0x39B85Cu) {
        ctx->pc = 0x39B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B858u;
        // 0x39b85c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B860u;
        goto label_39b860;
    }
    ctx->pc = 0x39B858u;
    SET_GPR_U32(ctx, 31, 0x39B860u);
    ctx->pc = 0x39B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B858u;
    // 0x39b85c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39B858u, 0x39B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B860u;
label_39b860:
    // 0x39b860: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39b864:
    // 0x39b864: 0xc0e33d0  jal         func_38CF40
label_39b868:
    if (ctx->pc == 0x39B868u) {
        ctx->pc = 0x39B868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B864u;
        // 0x39b868: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B86Cu;
        goto label_39b86c;
    }
    ctx->pc = 0x39B864u;
    SET_GPR_U32(ctx, 31, 0x39B86Cu);
    ctx->pc = 0x39B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B864u;
    // 0x39b868: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CF40u, 0x39B864u, 0x39B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B86Cu;
label_39b86c:
    // 0x39b86c: 0xc0e9520  jal         func_3A5480
label_39b870:
    if (ctx->pc == 0x39B870u) {
        ctx->pc = 0x39B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B86Cu;
        // 0x39b870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B874u;
        goto label_39b874;
    }
    ctx->pc = 0x39B86Cu;
    SET_GPR_U32(ctx, 31, 0x39B874u);
    ctx->pc = 0x39B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B86Cu;
    // 0x39b870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B86Cu, 0x39B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B874u;
label_39b874:
    // 0x39b874: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b874u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39b878:
    // 0x39b878: 0x10000003  b           . + 4 + (0x3 << 2)
label_39b87c:
    if (ctx->pc == 0x39B87Cu) {
        ctx->pc = 0x39B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B878u;
        // 0x39b87c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B880u;
        goto label_39b880;
    }
    ctx->pc = 0x39B878u;
    {
        const bool branch_taken_0x39b878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B878u;
        // 0x39b87c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b878) {
            ctx->pc = 0x39B888u;
            goto label_39b888;
        }
    }
    ctx->pc = 0x39B880u;
label_39b880:
    // 0x39b880: 0xc0e94f0  jal         func_3A53C0
label_39b884:
    if (ctx->pc == 0x39B884u) {
        ctx->pc = 0x39B888u;
        goto label_39b888;
    }
    ctx->pc = 0x39B880u;
    SET_GPR_U32(ctx, 31, 0x39B888u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B880u, 0x39B888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B888u;
label_39b888:
    // 0x39b888: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39b888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39b88c:
    // 0x39b88c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39b890:
    // 0x39b890: 0x3e00008  jr          $ra
label_39b894:
    if (ctx->pc == 0x39B894u) {
        ctx->pc = 0x39B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B890u;
        // 0x39b894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B898u;
        goto label_39b898;
    }
    ctx->pc = 0x39B890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B890u;
        // 0x39b894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B898u;
label_39b898:
    // 0x39b898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b89c:
    // 0x39b89c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b8a0:
    // 0x39b8a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39b8a4:
    if (ctx->pc == 0x39B8A4u) {
        ctx->pc = 0x39B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8A0u;
        // 0x39b8a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B8A8u;
        goto label_39b8a8;
    }
    ctx->pc = 0x39B8A0u;
    {
        const bool branch_taken_0x39b8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8A0u;
        // 0x39b8a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b8a0) {
            ctx->pc = 0x39B8C0u;
            goto label_39b8c0;
        }
    }
    ctx->pc = 0x39B8A8u;
label_39b8a8:
    // 0x39b8a8: 0xc0e33ec  jal         func_38CFB0
label_39b8ac:
    if (ctx->pc == 0x39B8ACu) {
        ctx->pc = 0x39B8B0u;
        goto label_39b8b0;
    }
    ctx->pc = 0x39B8A8u;
    SET_GPR_U32(ctx, 31, 0x39B8B0u);
    ctx->pc = 0x38CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFB0u, 0x39B8A8u, 0x39B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8B0u;
label_39b8b0:
    // 0x39b8b0: 0xc0e9516  jal         func_3A5458
label_39b8b4:
    if (ctx->pc == 0x39B8B4u) {
        ctx->pc = 0x39B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8B0u;
        // 0x39b8b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B8B8u;
        goto label_39b8b8;
    }
    ctx->pc = 0x39B8B0u;
    SET_GPR_U32(ctx, 31, 0x39B8B8u);
    ctx->pc = 0x39B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B8B0u;
    // 0x39b8b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39B8B0u, 0x39B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8B8u;
label_39b8b8:
    // 0x39b8b8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39b8bc:
    if (ctx->pc == 0x39B8BCu) {
        ctx->pc = 0x39B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8B8u;
        // 0x39b8bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B8C0u;
        goto label_39b8c0;
    }
    ctx->pc = 0x39B8B8u;
    {
        const bool branch_taken_0x39b8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8B8u;
        // 0x39b8bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b8b8) {
            ctx->pc = 0x39B8CCu;
            goto label_39b8cc;
        }
    }
    ctx->pc = 0x39B8C0u;
label_39b8c0:
    // 0x39b8c0: 0xc0e94f0  jal         func_3A53C0
label_39b8c4:
    if (ctx->pc == 0x39B8C4u) {
        ctx->pc = 0x39B8C8u;
        goto label_39b8c8;
    }
    ctx->pc = 0x39B8C0u;
    SET_GPR_U32(ctx, 31, 0x39B8C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B8C0u, 0x39B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B8C8u;
label_39b8c8:
    // 0x39b8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b8cc:
    // 0x39b8cc: 0x3e00008  jr          $ra
label_39b8d0:
    if (ctx->pc == 0x39B8D0u) {
        ctx->pc = 0x39B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8CCu;
        // 0x39b8d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B8D4u;
        goto label_39b8d4;
    }
    ctx->pc = 0x39B8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B8CCu;
        // 0x39b8d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B8D4u;
label_39b8d4:
    // 0x39b8d4: 0x0  nop
    ctx->pc = 0x39b8d4u;
    // NOP
}
