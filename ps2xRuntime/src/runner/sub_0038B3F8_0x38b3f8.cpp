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

// Function: sub_0038B3F8
// Address: 0x38b3f8 - 0x38b6c0
void sub_0038B3F8_0x38b3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B3F8_0x38b3f8");
#endif

    switch (ctx->pc) {
        case 0x38b3f8u: goto label_38b3f8;
        case 0x38b3fcu: goto label_38b3fc;
        case 0x38b400u: goto label_38b400;
        case 0x38b404u: goto label_38b404;
        case 0x38b408u: goto label_38b408;
        case 0x38b40cu: goto label_38b40c;
        case 0x38b410u: goto label_38b410;
        case 0x38b414u: goto label_38b414;
        case 0x38b418u: goto label_38b418;
        case 0x38b41cu: goto label_38b41c;
        case 0x38b420u: goto label_38b420;
        case 0x38b424u: goto label_38b424;
        case 0x38b428u: goto label_38b428;
        case 0x38b42cu: goto label_38b42c;
        case 0x38b430u: goto label_38b430;
        case 0x38b434u: goto label_38b434;
        case 0x38b438u: goto label_38b438;
        case 0x38b43cu: goto label_38b43c;
        case 0x38b440u: goto label_38b440;
        case 0x38b444u: goto label_38b444;
        case 0x38b448u: goto label_38b448;
        case 0x38b44cu: goto label_38b44c;
        case 0x38b450u: goto label_38b450;
        case 0x38b454u: goto label_38b454;
        case 0x38b458u: goto label_38b458;
        case 0x38b45cu: goto label_38b45c;
        case 0x38b460u: goto label_38b460;
        case 0x38b464u: goto label_38b464;
        case 0x38b468u: goto label_38b468;
        case 0x38b46cu: goto label_38b46c;
        case 0x38b470u: goto label_38b470;
        case 0x38b474u: goto label_38b474;
        case 0x38b478u: goto label_38b478;
        case 0x38b47cu: goto label_38b47c;
        case 0x38b480u: goto label_38b480;
        case 0x38b484u: goto label_38b484;
        case 0x38b488u: goto label_38b488;
        case 0x38b48cu: goto label_38b48c;
        case 0x38b490u: goto label_38b490;
        case 0x38b494u: goto label_38b494;
        case 0x38b498u: goto label_38b498;
        case 0x38b49cu: goto label_38b49c;
        case 0x38b4a0u: goto label_38b4a0;
        case 0x38b4a4u: goto label_38b4a4;
        case 0x38b4a8u: goto label_38b4a8;
        case 0x38b4acu: goto label_38b4ac;
        case 0x38b4b0u: goto label_38b4b0;
        case 0x38b4b4u: goto label_38b4b4;
        case 0x38b4b8u: goto label_38b4b8;
        case 0x38b4bcu: goto label_38b4bc;
        case 0x38b4c0u: goto label_38b4c0;
        case 0x38b4c4u: goto label_38b4c4;
        case 0x38b4c8u: goto label_38b4c8;
        case 0x38b4ccu: goto label_38b4cc;
        case 0x38b4d0u: goto label_38b4d0;
        case 0x38b4d4u: goto label_38b4d4;
        case 0x38b4d8u: goto label_38b4d8;
        case 0x38b4dcu: goto label_38b4dc;
        case 0x38b4e0u: goto label_38b4e0;
        case 0x38b4e4u: goto label_38b4e4;
        case 0x38b4e8u: goto label_38b4e8;
        case 0x38b4ecu: goto label_38b4ec;
        case 0x38b4f0u: goto label_38b4f0;
        case 0x38b4f4u: goto label_38b4f4;
        case 0x38b4f8u: goto label_38b4f8;
        case 0x38b4fcu: goto label_38b4fc;
        case 0x38b500u: goto label_38b500;
        case 0x38b504u: goto label_38b504;
        case 0x38b508u: goto label_38b508;
        case 0x38b50cu: goto label_38b50c;
        case 0x38b510u: goto label_38b510;
        case 0x38b514u: goto label_38b514;
        case 0x38b518u: goto label_38b518;
        case 0x38b51cu: goto label_38b51c;
        case 0x38b520u: goto label_38b520;
        case 0x38b524u: goto label_38b524;
        case 0x38b528u: goto label_38b528;
        case 0x38b52cu: goto label_38b52c;
        case 0x38b530u: goto label_38b530;
        case 0x38b534u: goto label_38b534;
        case 0x38b538u: goto label_38b538;
        case 0x38b53cu: goto label_38b53c;
        case 0x38b540u: goto label_38b540;
        case 0x38b544u: goto label_38b544;
        case 0x38b548u: goto label_38b548;
        case 0x38b54cu: goto label_38b54c;
        case 0x38b550u: goto label_38b550;
        case 0x38b554u: goto label_38b554;
        case 0x38b558u: goto label_38b558;
        case 0x38b55cu: goto label_38b55c;
        case 0x38b560u: goto label_38b560;
        case 0x38b564u: goto label_38b564;
        case 0x38b568u: goto label_38b568;
        case 0x38b56cu: goto label_38b56c;
        case 0x38b570u: goto label_38b570;
        case 0x38b574u: goto label_38b574;
        case 0x38b578u: goto label_38b578;
        case 0x38b57cu: goto label_38b57c;
        case 0x38b580u: goto label_38b580;
        case 0x38b584u: goto label_38b584;
        case 0x38b588u: goto label_38b588;
        case 0x38b58cu: goto label_38b58c;
        case 0x38b590u: goto label_38b590;
        case 0x38b594u: goto label_38b594;
        case 0x38b598u: goto label_38b598;
        case 0x38b59cu: goto label_38b59c;
        case 0x38b5a0u: goto label_38b5a0;
        case 0x38b5a4u: goto label_38b5a4;
        case 0x38b5a8u: goto label_38b5a8;
        case 0x38b5acu: goto label_38b5ac;
        case 0x38b5b0u: goto label_38b5b0;
        case 0x38b5b4u: goto label_38b5b4;
        case 0x38b5b8u: goto label_38b5b8;
        case 0x38b5bcu: goto label_38b5bc;
        case 0x38b5c0u: goto label_38b5c0;
        case 0x38b5c4u: goto label_38b5c4;
        case 0x38b5c8u: goto label_38b5c8;
        case 0x38b5ccu: goto label_38b5cc;
        case 0x38b5d0u: goto label_38b5d0;
        case 0x38b5d4u: goto label_38b5d4;
        case 0x38b5d8u: goto label_38b5d8;
        case 0x38b5dcu: goto label_38b5dc;
        case 0x38b5e0u: goto label_38b5e0;
        case 0x38b5e4u: goto label_38b5e4;
        case 0x38b5e8u: goto label_38b5e8;
        case 0x38b5ecu: goto label_38b5ec;
        case 0x38b5f0u: goto label_38b5f0;
        case 0x38b5f4u: goto label_38b5f4;
        case 0x38b5f8u: goto label_38b5f8;
        case 0x38b5fcu: goto label_38b5fc;
        case 0x38b600u: goto label_38b600;
        case 0x38b604u: goto label_38b604;
        case 0x38b608u: goto label_38b608;
        case 0x38b60cu: goto label_38b60c;
        case 0x38b610u: goto label_38b610;
        case 0x38b614u: goto label_38b614;
        case 0x38b618u: goto label_38b618;
        case 0x38b61cu: goto label_38b61c;
        case 0x38b620u: goto label_38b620;
        case 0x38b624u: goto label_38b624;
        case 0x38b628u: goto label_38b628;
        case 0x38b62cu: goto label_38b62c;
        case 0x38b630u: goto label_38b630;
        case 0x38b634u: goto label_38b634;
        case 0x38b638u: goto label_38b638;
        case 0x38b63cu: goto label_38b63c;
        case 0x38b640u: goto label_38b640;
        case 0x38b644u: goto label_38b644;
        case 0x38b648u: goto label_38b648;
        case 0x38b64cu: goto label_38b64c;
        case 0x38b650u: goto label_38b650;
        case 0x38b654u: goto label_38b654;
        case 0x38b658u: goto label_38b658;
        case 0x38b65cu: goto label_38b65c;
        case 0x38b660u: goto label_38b660;
        case 0x38b664u: goto label_38b664;
        case 0x38b668u: goto label_38b668;
        case 0x38b66cu: goto label_38b66c;
        case 0x38b670u: goto label_38b670;
        case 0x38b674u: goto label_38b674;
        case 0x38b678u: goto label_38b678;
        case 0x38b67cu: goto label_38b67c;
        case 0x38b680u: goto label_38b680;
        case 0x38b684u: goto label_38b684;
        case 0x38b688u: goto label_38b688;
        case 0x38b68cu: goto label_38b68c;
        case 0x38b690u: goto label_38b690;
        case 0x38b694u: goto label_38b694;
        case 0x38b698u: goto label_38b698;
        case 0x38b69cu: goto label_38b69c;
        case 0x38b6a0u: goto label_38b6a0;
        case 0x38b6a4u: goto label_38b6a4;
        case 0x38b6a8u: goto label_38b6a8;
        case 0x38b6acu: goto label_38b6ac;
        case 0x38b6b0u: goto label_38b6b0;
        case 0x38b6b4u: goto label_38b6b4;
        case 0x38b6b8u: goto label_38b6b8;
        case 0x38b6bcu: goto label_38b6bc;
        default: break;
    }

    ctx->pc = 0x38b3f8u;

label_38b3f8:
    // 0x38b3f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x38b3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38b3fc:
    // 0x38b3fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x38b3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_38b400:
    // 0x38b400: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x38b400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38b404:
    // 0x38b404: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38b404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38b408:
    // 0x38b408: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x38b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_38b40c:
    // 0x38b40c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38b40cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38b410:
    // 0x38b410: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x38b410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_38b414:
    // 0x38b414: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x38b414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_38b418:
    // 0x38b418: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x38b418u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b41c:
    // 0x38b41c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38b41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_38b420:
    // 0x38b420: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x38b420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38b424:
    // 0x38b424: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x38b424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_38b428:
    // 0x38b428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38b428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38b42c:
    // 0x38b42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b430:
    // 0x38b430: 0xc115d5a  jal         func_457568
label_38b434:
    if (ctx->pc == 0x38B434u) {
        ctx->pc = 0x38B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B430u;
        // 0x38b434: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B438u;
        goto label_38b438;
    }
    ctx->pc = 0x38B430u;
    SET_GPR_U32(ctx, 31, 0x38B438u);
    ctx->pc = 0x38B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B430u;
    // 0x38b434: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B430u, 0x38B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B438u;
label_38b438:
    // 0x38b438: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x38b438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_38b43c:
    // 0x38b43c: 0xc0e2c08  jal         func_38B020
label_38b440:
    if (ctx->pc == 0x38B440u) {
        ctx->pc = 0x38B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B43Cu;
        // 0x38b440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B444u;
        goto label_38b444;
    }
    ctx->pc = 0x38B43Cu;
    SET_GPR_U32(ctx, 31, 0x38B444u);
    ctx->pc = 0x38B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B43Cu;
    // 0x38b440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B43Cu, 0x38B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B444u;
label_38b444:
    // 0x38b444: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b448:
    // 0x38b448: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b44c:
    // 0x38b44c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b450:
    // 0x38b450: 0xa0f809  jalr        $a1
label_38b454:
    if (ctx->pc == 0x38B454u) {
        ctx->pc = 0x38B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B450u;
        // 0x38b454: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B458u;
        goto label_38b458;
    }
    ctx->pc = 0x38B450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B458u);
        ctx->pc = 0x38B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B450u;
        // 0x38b454: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B450u, 0x38B458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B458u;
label_38b458:
    // 0x38b458: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38b458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38b45c:
    // 0x38b45c: 0xc116efa  jal         func_45BBE8
label_38b460:
    if (ctx->pc == 0x38B460u) {
        ctx->pc = 0x38B460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B45Cu;
        // 0x38b460: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B464u;
        goto label_38b464;
    }
    ctx->pc = 0x38B45Cu;
    SET_GPR_U32(ctx, 31, 0x38B464u);
    ctx->pc = 0x38B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B45Cu;
    // 0x38b460: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B45Cu, 0x38B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B464u;
label_38b464:
    // 0x38b464: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b468:
    // 0x38b468: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b46c:
    // 0x38b46c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b470:
    // 0x38b470: 0xa0f809  jalr        $a1
label_38b474:
    if (ctx->pc == 0x38B474u) {
        ctx->pc = 0x38B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B470u;
        // 0x38b474: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B478u;
        goto label_38b478;
    }
    ctx->pc = 0x38B470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B478u);
        ctx->pc = 0x38B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B470u;
        // 0x38b474: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B470u, 0x38B478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B478u;
label_38b478:
    // 0x38b478: 0x8c530014  lw          $s3, 0x14($v0)
    ctx->pc = 0x38b478u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38b47c:
    // 0x38b47c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x38b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38b480:
    // 0x38b480: 0x16420033  bne         $s2, $v0, . + 4 + (0x33 << 2)
label_38b484:
    if (ctx->pc == 0x38B484u) {
        ctx->pc = 0x38B488u;
        goto label_38b488;
    }
    ctx->pc = 0x38B480u;
    {
        const bool branch_taken_0x38b480 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x38b480) {
            ctx->pc = 0x38B550u;
            goto label_38b550;
        }
    }
    ctx->pc = 0x38B488u;
label_38b488:
    // 0x38b488: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x38b488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38b48c:
    // 0x38b48c: 0x1a60005d  blez        $s3, . + 4 + (0x5D << 2)
label_38b490:
    if (ctx->pc == 0x38B490u) {
        ctx->pc = 0x38B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B48Cu;
        // 0x38b490: 0x26360018  addiu       $s6, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B494u;
        goto label_38b494;
    }
    ctx->pc = 0x38B48Cu;
    {
        const bool branch_taken_0x38b48c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x38B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B48Cu;
        // 0x38b490: 0x26360018  addiu       $s6, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b48c) {
            ctx->pc = 0x38B604u;
            goto label_38b604;
        }
    }
    ctx->pc = 0x38B494u;
label_38b494:
    // 0x38b494: 0x0  nop
    ctx->pc = 0x38b494u;
    // NOP
label_38b498:
    // 0x38b498: 0xc0e2c08  jal         func_38B020
label_38b49c:
    if (ctx->pc == 0x38B49Cu) {
        ctx->pc = 0x38B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B498u;
        // 0x38b49c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B4A0u;
        goto label_38b4a0;
    }
    ctx->pc = 0x38B498u;
    SET_GPR_U32(ctx, 31, 0x38B4A0u);
    ctx->pc = 0x38B49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B498u;
    // 0x38b49c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B498u, 0x38B4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B4A0u;
label_38b4a0:
    // 0x38b4a0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b4a4:
    // 0x38b4a4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b4a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b4a8:
    // 0x38b4a8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b4ac:
    // 0x38b4ac: 0xa0f809  jalr        $a1
label_38b4b0:
    if (ctx->pc == 0x38B4B0u) {
        ctx->pc = 0x38B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4ACu;
        // 0x38b4b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B4B4u;
        goto label_38b4b4;
    }
    ctx->pc = 0x38B4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B4B4u);
        ctx->pc = 0x38B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4ACu;
        // 0x38b4b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B4ACu, 0x38B4B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B4B4u;
label_38b4b4:
    // 0x38b4b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x38b4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38b4b8:
    // 0x38b4b8: 0xc116efa  jal         func_45BBE8
label_38b4bc:
    if (ctx->pc == 0x38B4BCu) {
        ctx->pc = 0x38B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4B8u;
        // 0x38b4bc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B4C0u;
        goto label_38b4c0;
    }
    ctx->pc = 0x38B4B8u;
    SET_GPR_U32(ctx, 31, 0x38B4C0u);
    ctx->pc = 0x38B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B4B8u;
    // 0x38b4bc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B4B8u, 0x38B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B4C0u;
label_38b4c0:
    // 0x38b4c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b4c4:
    // 0x38b4c4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b4c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b4c8:
    // 0x38b4c8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b4cc:
    // 0x38b4cc: 0xa0f809  jalr        $a1
label_38b4d0:
    if (ctx->pc == 0x38B4D0u) {
        ctx->pc = 0x38B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4CCu;
        // 0x38b4d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B4D4u;
        goto label_38b4d4;
    }
    ctx->pc = 0x38B4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B4D4u);
        ctx->pc = 0x38B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4CCu;
        // 0x38b4d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B4CCu, 0x38B4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B4D4u;
label_38b4d4:
    // 0x38b4d4: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38b4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38b4d8:
    // 0x38b4d8: 0xc116efa  jal         func_45BBE8
label_38b4dc:
    if (ctx->pc == 0x38B4DCu) {
        ctx->pc = 0x38B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4D8u;
        // 0x38b4dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B4E0u;
        goto label_38b4e0;
    }
    ctx->pc = 0x38B4D8u;
    SET_GPR_U32(ctx, 31, 0x38B4E0u);
    ctx->pc = 0x38B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B4D8u;
    // 0x38b4dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B4D8u, 0x38B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B4E0u;
label_38b4e0:
    // 0x38b4e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b4e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b4e4:
    // 0x38b4e4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38b4e8:
    // 0x38b4e8: 0xc115d5a  jal         func_457568
label_38b4ec:
    if (ctx->pc == 0x38B4ECu) {
        ctx->pc = 0x38B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B4E8u;
        // 0x38b4ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B4F0u;
        goto label_38b4f0;
    }
    ctx->pc = 0x38B4E8u;
    SET_GPR_U32(ctx, 31, 0x38B4F0u);
    ctx->pc = 0x38B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B4E8u;
    // 0x38b4ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B4E8u, 0x38B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B4F0u;
label_38b4f0:
    // 0x38b4f0: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x38b4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38b4f4:
    // 0x38b4f4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b4f8:
    // 0x38b4f8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b4f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b4fc:
    // 0x38b4fc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b500:
    // 0x38b500: 0x40f809  jalr        $v0
label_38b504:
    if (ctx->pc == 0x38B504u) {
        ctx->pc = 0x38B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B500u;
        // 0x38b504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B508u;
        goto label_38b508;
    }
    ctx->pc = 0x38B500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B508u);
        ctx->pc = 0x38B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B500u;
        // 0x38b504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B500u, 0x38B508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B508u;
label_38b508:
    // 0x38b508: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x38b508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38b50c:
    // 0x38b50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b510:
    // 0x38b510: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38b510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38b514:
    // 0x38b514: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x38b514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_38b518:
    // 0x38b518: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x38b518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38b51c:
    // 0x38b51c: 0x40f809  jalr        $v0
label_38b520:
    if (ctx->pc == 0x38B520u) {
        ctx->pc = 0x38B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B51Cu;
        // 0x38b520: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B524u;
        goto label_38b524;
    }
    ctx->pc = 0x38B51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B524u);
        ctx->pc = 0x38B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B51Cu;
        // 0x38b520: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B51Cu, 0x38B524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B524u;
label_38b524:
    // 0x38b524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38b524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b528:
    // 0x38b528: 0xc1eb932  jal         func_7AE4C8
label_38b52c:
    if (ctx->pc == 0x38B52Cu) {
        ctx->pc = 0x38B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B528u;
        // 0x38b52c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B530u;
        goto label_38b530;
    }
    ctx->pc = 0x38B528u;
    SET_GPR_U32(ctx, 31, 0x38B530u);
    ctx->pc = 0x38B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B528u;
    // 0x38b52c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x38B528u, 0x38B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B530u;
label_38b530:
    // 0x38b530: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
label_38b534:
    if (ctx->pc == 0x38B534u) {
        ctx->pc = 0x38B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B530u;
        // 0x38b534: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B538u;
        goto label_38b538;
    }
    ctx->pc = 0x38B530u;
    {
        const bool branch_taken_0x38b530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38b530) {
            ctx->pc = 0x38B534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38B530u;
            // 0x38b534: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38B5C8u;
            goto label_38b5c8;
        }
    }
    ctx->pc = 0x38B538u;
label_38b538:
    // 0x38b538: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x38b538u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_38b53c:
    // 0x38b53c: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x38b53cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_38b540:
    // 0x38b540: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
label_38b544:
    if (ctx->pc == 0x38B544u) {
        ctx->pc = 0x38B548u;
        goto label_38b548;
    }
    ctx->pc = 0x38B540u;
    {
        const bool branch_taken_0x38b540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38b540) {
            ctx->pc = 0x38B498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38b498;
        }
    }
    ctx->pc = 0x38B548u;
label_38b548:
    // 0x38b548: 0x1000002e  b           . + 4 + (0x2E << 2)
label_38b54c:
    if (ctx->pc == 0x38B54Cu) {
        ctx->pc = 0x38B550u;
        goto label_38b550;
    }
    ctx->pc = 0x38B548u;
    {
        const bool branch_taken_0x38b548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x38b548) {
            ctx->pc = 0x38B604u;
            goto label_38b604;
        }
    }
    ctx->pc = 0x38B550u;
label_38b550:
    // 0x38b550: 0xc0e2c08  jal         func_38B020
label_38b554:
    if (ctx->pc == 0x38B554u) {
        ctx->pc = 0x38B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B550u;
        // 0x38b554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B558u;
        goto label_38b558;
    }
    ctx->pc = 0x38B550u;
    SET_GPR_U32(ctx, 31, 0x38B558u);
    ctx->pc = 0x38B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B550u;
    // 0x38b554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B550u, 0x38B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B558u;
label_38b558:
    // 0x38b558: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b55c:
    // 0x38b55c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b55cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b560:
    // 0x38b560: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b564:
    // 0x38b564: 0xa0f809  jalr        $a1
label_38b568:
    if (ctx->pc == 0x38B568u) {
        ctx->pc = 0x38B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B564u;
        // 0x38b568: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B56Cu;
        goto label_38b56c;
    }
    ctx->pc = 0x38B564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B56Cu);
        ctx->pc = 0x38B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B564u;
        // 0x38b568: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B564u, 0x38B56Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B56Cu;
label_38b56c:
    // 0x38b56c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x38b56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38b570:
    // 0x38b570: 0xc116efa  jal         func_45BBE8
label_38b574:
    if (ctx->pc == 0x38B574u) {
        ctx->pc = 0x38B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B570u;
        // 0x38b574: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B578u;
        goto label_38b578;
    }
    ctx->pc = 0x38B570u;
    SET_GPR_U32(ctx, 31, 0x38B578u);
    ctx->pc = 0x38B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B570u;
    // 0x38b574: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B570u, 0x38B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B578u;
label_38b578:
    // 0x38b578: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b57c:
    // 0x38b57c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b57cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b580:
    // 0x38b580: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b584:
    // 0x38b584: 0xa0f809  jalr        $a1
label_38b588:
    if (ctx->pc == 0x38B588u) {
        ctx->pc = 0x38B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B584u;
        // 0x38b588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B58Cu;
        goto label_38b58c;
    }
    ctx->pc = 0x38B584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B58Cu);
        ctx->pc = 0x38B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B584u;
        // 0x38b588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B584u, 0x38B58Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B58Cu;
label_38b58c:
    // 0x38b58c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38b58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38b590:
    // 0x38b590: 0xc116efa  jal         func_45BBE8
label_38b594:
    if (ctx->pc == 0x38B594u) {
        ctx->pc = 0x38B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B590u;
        // 0x38b594: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B598u;
        goto label_38b598;
    }
    ctx->pc = 0x38B590u;
    SET_GPR_U32(ctx, 31, 0x38B598u);
    ctx->pc = 0x38B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B590u;
    // 0x38b594: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B590u, 0x38B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B598u;
label_38b598:
    // 0x38b598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b59c:
    // 0x38b59c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38b59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38b5a0:
    // 0x38b5a0: 0xc115d5a  jal         func_457568
label_38b5a4:
    if (ctx->pc == 0x38B5A4u) {
        ctx->pc = 0x38B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B5A0u;
        // 0x38b5a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B5A8u;
        goto label_38b5a8;
    }
    ctx->pc = 0x38B5A0u;
    SET_GPR_U32(ctx, 31, 0x38B5A8u);
    ctx->pc = 0x38B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B5A0u;
    // 0x38b5a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B5A0u, 0x38B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B5A8u;
label_38b5a8:
    // 0x38b5a8: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x38b5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38b5ac:
    // 0x38b5ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x38b5acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38b5b0:
    // 0x38b5b0: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x38b5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38b5b4:
    // 0x38b5b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b5b8:
    // 0x38b5b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38b5b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38b5bc:
    // 0x38b5bc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38b5c0:
    // 0x38b5c0: 0x10000007  b           . + 4 + (0x7 << 2)
label_38b5c4:
    if (ctx->pc == 0x38B5C4u) {
        ctx->pc = 0x38B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B5C0u;
        // 0x38b5c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B5C8u;
        goto label_38b5c8;
    }
    ctx->pc = 0x38B5C0u;
    {
        const bool branch_taken_0x38b5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B5C0u;
        // 0x38b5c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b5c0) {
            ctx->pc = 0x38B5E0u;
            goto label_38b5e0;
        }
    }
    ctx->pc = 0x38B5C8u;
label_38b5c8:
    // 0x38b5c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x38b5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_38b5cc:
    // 0x38b5cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x38b5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38b5d0:
    // 0x38b5d0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x38b5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38b5d4:
    // 0x38b5d4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38b5d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38b5d8:
    // 0x38b5d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38b5dc:
    // 0x38b5dc: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x38b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_38b5e0:
    // 0x38b5e0: 0x40f809  jalr        $v0
label_38b5e4:
    if (ctx->pc == 0x38B5E4u) {
        ctx->pc = 0x38B5E8u;
        goto label_38b5e8;
    }
    ctx->pc = 0x38B5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B5E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B5E0u, 0x38B5E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B5E8u;
label_38b5e8:
    // 0x38b5e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b5ec:
    // 0x38b5ec: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x38b5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_38b5f0:
    // 0x38b5f0: 0xc115d5a  jal         func_457568
label_38b5f4:
    if (ctx->pc == 0x38B5F4u) {
        ctx->pc = 0x38B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B5F0u;
        // 0x38b5f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B5F8u;
        goto label_38b5f8;
    }
    ctx->pc = 0x38B5F0u;
    SET_GPR_U32(ctx, 31, 0x38B5F8u);
    ctx->pc = 0x38B5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B5F0u;
    // 0x38b5f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B5F0u, 0x38B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B5F8u;
label_38b5f8:
    // 0x38b5f8: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x38b5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_38b5fc:
    // 0x38b5fc: 0x10000025  b           . + 4 + (0x25 << 2)
label_38b600:
    if (ctx->pc == 0x38B600u) {
        ctx->pc = 0x38B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B5FCu;
        // 0x38b600: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B604u;
        goto label_38b604;
    }
    ctx->pc = 0x38B5FCu;
    {
        const bool branch_taken_0x38b5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B5FCu;
        // 0x38b600: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b5fc) {
            ctx->pc = 0x38B694u;
            goto label_38b694;
        }
    }
    ctx->pc = 0x38B604u;
label_38b604:
    // 0x38b604: 0xc0e2c08  jal         func_38B020
label_38b608:
    if (ctx->pc == 0x38B608u) {
        ctx->pc = 0x38B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B604u;
        // 0x38b608: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B60Cu;
        goto label_38b60c;
    }
    ctx->pc = 0x38B604u;
    SET_GPR_U32(ctx, 31, 0x38B60Cu);
    ctx->pc = 0x38B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B604u;
    // 0x38b608: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B604u, 0x38B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B60Cu;
label_38b60c:
    // 0x38b60c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b610:
    // 0x38b610: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b614:
    // 0x38b614: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b618:
    // 0x38b618: 0xa0f809  jalr        $a1
label_38b61c:
    if (ctx->pc == 0x38B61Cu) {
        ctx->pc = 0x38B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B618u;
        // 0x38b61c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B620u;
        goto label_38b620;
    }
    ctx->pc = 0x38B618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B620u);
        ctx->pc = 0x38B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B618u;
        // 0x38b61c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B618u, 0x38B620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B620u;
label_38b620:
    // 0x38b620: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x38b620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38b624:
    // 0x38b624: 0xc116efa  jal         func_45BBE8
label_38b628:
    if (ctx->pc == 0x38B628u) {
        ctx->pc = 0x38B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B624u;
        // 0x38b628: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B62Cu;
        goto label_38b62c;
    }
    ctx->pc = 0x38B624u;
    SET_GPR_U32(ctx, 31, 0x38B62Cu);
    ctx->pc = 0x38B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B624u;
    // 0x38b628: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B624u, 0x38B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B62Cu;
label_38b62c:
    // 0x38b62c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b630:
    // 0x38b630: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b634:
    // 0x38b634: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b638:
    // 0x38b638: 0xa0f809  jalr        $a1
label_38b63c:
    if (ctx->pc == 0x38B63Cu) {
        ctx->pc = 0x38B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B638u;
        // 0x38b63c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B640u;
        goto label_38b640;
    }
    ctx->pc = 0x38B638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B640u);
        ctx->pc = 0x38B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B638u;
        // 0x38b63c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B638u, 0x38B640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B640u;
label_38b640:
    // 0x38b640: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38b640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38b644:
    // 0x38b644: 0xc116efa  jal         func_45BBE8
label_38b648:
    if (ctx->pc == 0x38B648u) {
        ctx->pc = 0x38B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B644u;
        // 0x38b648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B64Cu;
        goto label_38b64c;
    }
    ctx->pc = 0x38B644u;
    SET_GPR_U32(ctx, 31, 0x38B64Cu);
    ctx->pc = 0x38B648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B644u;
    // 0x38b648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B644u, 0x38B64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B64Cu;
label_38b64c:
    // 0x38b64c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b64cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b650:
    // 0x38b650: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38b650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_38b654:
    // 0x38b654: 0xc115d5a  jal         func_457568
label_38b658:
    if (ctx->pc == 0x38B658u) {
        ctx->pc = 0x38B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B654u;
        // 0x38b658: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B65Cu;
        goto label_38b65c;
    }
    ctx->pc = 0x38B654u;
    SET_GPR_U32(ctx, 31, 0x38B65Cu);
    ctx->pc = 0x38B658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B654u;
    // 0x38b658: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B654u, 0x38B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B65Cu;
label_38b65c:
    // 0x38b65c: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x38b65cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38b660:
    // 0x38b660: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x38b660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_38b664:
    // 0x38b664: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x38b664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38b668:
    // 0x38b668: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b66c:
    // 0x38b66c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38b66cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38b670:
    // 0x38b670: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38b670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38b674:
    // 0x38b674: 0x40f809  jalr        $v0
label_38b678:
    if (ctx->pc == 0x38B678u) {
        ctx->pc = 0x38B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B674u;
        // 0x38b678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B67Cu;
        goto label_38b67c;
    }
    ctx->pc = 0x38B674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B67Cu);
        ctx->pc = 0x38B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B674u;
        // 0x38b678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B674u, 0x38B67Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B67Cu;
label_38b67c:
    // 0x38b67c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38b67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38b680:
    // 0x38b680: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x38b680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_38b684:
    // 0x38b684: 0xc115d5a  jal         func_457568
label_38b688:
    if (ctx->pc == 0x38B688u) {
        ctx->pc = 0x38B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B684u;
        // 0x38b688: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B68Cu;
        goto label_38b68c;
    }
    ctx->pc = 0x38B684u;
    SET_GPR_U32(ctx, 31, 0x38B68Cu);
    ctx->pc = 0x38B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B684u;
    // 0x38b688: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38B684u, 0x38B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B68Cu;
label_38b68c:
    // 0x38b68c: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x38b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_38b690:
    // 0x38b690: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38b690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38b694:
    // 0x38b694: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x38b694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38b698:
    // 0x38b698: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x38b698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38b69c:
    // 0x38b69c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x38b69cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38b6a0:
    // 0x38b6a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x38b6a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38b6a4:
    // 0x38b6a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x38b6a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b6a8:
    // 0x38b6a8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x38b6a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b6ac:
    // 0x38b6ac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x38b6acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b6b0:
    // 0x38b6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b6b4:
    // 0x38b6b4: 0x3e00008  jr          $ra
label_38b6b8:
    if (ctx->pc == 0x38B6B8u) {
        ctx->pc = 0x38B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6B4u;
        // 0x38b6b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B6BCu;
        goto label_38b6bc;
    }
    ctx->pc = 0x38B6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6B4u;
        // 0x38b6b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B6BCu;
label_38b6bc:
    // 0x38b6bc: 0x0  nop
    ctx->pc = 0x38b6bcu;
    // NOP
}
