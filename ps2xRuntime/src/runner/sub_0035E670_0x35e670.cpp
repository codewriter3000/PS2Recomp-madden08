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

// Function: sub_0035E670
// Address: 0x35e670 - 0x35e9f8
void sub_0035E670_0x35e670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035E670_0x35e670");
#endif

    switch (ctx->pc) {
        case 0x35e670u: goto label_35e670;
        case 0x35e674u: goto label_35e674;
        case 0x35e678u: goto label_35e678;
        case 0x35e67cu: goto label_35e67c;
        case 0x35e680u: goto label_35e680;
        case 0x35e684u: goto label_35e684;
        case 0x35e688u: goto label_35e688;
        case 0x35e68cu: goto label_35e68c;
        case 0x35e690u: goto label_35e690;
        case 0x35e694u: goto label_35e694;
        case 0x35e698u: goto label_35e698;
        case 0x35e69cu: goto label_35e69c;
        case 0x35e6a0u: goto label_35e6a0;
        case 0x35e6a4u: goto label_35e6a4;
        case 0x35e6a8u: goto label_35e6a8;
        case 0x35e6acu: goto label_35e6ac;
        case 0x35e6b0u: goto label_35e6b0;
        case 0x35e6b4u: goto label_35e6b4;
        case 0x35e6b8u: goto label_35e6b8;
        case 0x35e6bcu: goto label_35e6bc;
        case 0x35e6c0u: goto label_35e6c0;
        case 0x35e6c4u: goto label_35e6c4;
        case 0x35e6c8u: goto label_35e6c8;
        case 0x35e6ccu: goto label_35e6cc;
        case 0x35e6d0u: goto label_35e6d0;
        case 0x35e6d4u: goto label_35e6d4;
        case 0x35e6d8u: goto label_35e6d8;
        case 0x35e6dcu: goto label_35e6dc;
        case 0x35e6e0u: goto label_35e6e0;
        case 0x35e6e4u: goto label_35e6e4;
        case 0x35e6e8u: goto label_35e6e8;
        case 0x35e6ecu: goto label_35e6ec;
        case 0x35e6f0u: goto label_35e6f0;
        case 0x35e6f4u: goto label_35e6f4;
        case 0x35e6f8u: goto label_35e6f8;
        case 0x35e6fcu: goto label_35e6fc;
        case 0x35e700u: goto label_35e700;
        case 0x35e704u: goto label_35e704;
        case 0x35e708u: goto label_35e708;
        case 0x35e70cu: goto label_35e70c;
        case 0x35e710u: goto label_35e710;
        case 0x35e714u: goto label_35e714;
        case 0x35e718u: goto label_35e718;
        case 0x35e71cu: goto label_35e71c;
        case 0x35e720u: goto label_35e720;
        case 0x35e724u: goto label_35e724;
        case 0x35e728u: goto label_35e728;
        case 0x35e72cu: goto label_35e72c;
        case 0x35e730u: goto label_35e730;
        case 0x35e734u: goto label_35e734;
        case 0x35e738u: goto label_35e738;
        case 0x35e73cu: goto label_35e73c;
        case 0x35e740u: goto label_35e740;
        case 0x35e744u: goto label_35e744;
        case 0x35e748u: goto label_35e748;
        case 0x35e74cu: goto label_35e74c;
        case 0x35e750u: goto label_35e750;
        case 0x35e754u: goto label_35e754;
        case 0x35e758u: goto label_35e758;
        case 0x35e75cu: goto label_35e75c;
        case 0x35e760u: goto label_35e760;
        case 0x35e764u: goto label_35e764;
        case 0x35e768u: goto label_35e768;
        case 0x35e76cu: goto label_35e76c;
        case 0x35e770u: goto label_35e770;
        case 0x35e774u: goto label_35e774;
        case 0x35e778u: goto label_35e778;
        case 0x35e77cu: goto label_35e77c;
        case 0x35e780u: goto label_35e780;
        case 0x35e784u: goto label_35e784;
        case 0x35e788u: goto label_35e788;
        case 0x35e78cu: goto label_35e78c;
        case 0x35e790u: goto label_35e790;
        case 0x35e794u: goto label_35e794;
        case 0x35e798u: goto label_35e798;
        case 0x35e79cu: goto label_35e79c;
        case 0x35e7a0u: goto label_35e7a0;
        case 0x35e7a4u: goto label_35e7a4;
        case 0x35e7a8u: goto label_35e7a8;
        case 0x35e7acu: goto label_35e7ac;
        case 0x35e7b0u: goto label_35e7b0;
        case 0x35e7b4u: goto label_35e7b4;
        case 0x35e7b8u: goto label_35e7b8;
        case 0x35e7bcu: goto label_35e7bc;
        case 0x35e7c0u: goto label_35e7c0;
        case 0x35e7c4u: goto label_35e7c4;
        case 0x35e7c8u: goto label_35e7c8;
        case 0x35e7ccu: goto label_35e7cc;
        case 0x35e7d0u: goto label_35e7d0;
        case 0x35e7d4u: goto label_35e7d4;
        case 0x35e7d8u: goto label_35e7d8;
        case 0x35e7dcu: goto label_35e7dc;
        case 0x35e7e0u: goto label_35e7e0;
        case 0x35e7e4u: goto label_35e7e4;
        case 0x35e7e8u: goto label_35e7e8;
        case 0x35e7ecu: goto label_35e7ec;
        case 0x35e7f0u: goto label_35e7f0;
        case 0x35e7f4u: goto label_35e7f4;
        case 0x35e7f8u: goto label_35e7f8;
        case 0x35e7fcu: goto label_35e7fc;
        case 0x35e800u: goto label_35e800;
        case 0x35e804u: goto label_35e804;
        case 0x35e808u: goto label_35e808;
        case 0x35e80cu: goto label_35e80c;
        case 0x35e810u: goto label_35e810;
        case 0x35e814u: goto label_35e814;
        case 0x35e818u: goto label_35e818;
        case 0x35e81cu: goto label_35e81c;
        case 0x35e820u: goto label_35e820;
        case 0x35e824u: goto label_35e824;
        case 0x35e828u: goto label_35e828;
        case 0x35e82cu: goto label_35e82c;
        case 0x35e830u: goto label_35e830;
        case 0x35e834u: goto label_35e834;
        case 0x35e838u: goto label_35e838;
        case 0x35e83cu: goto label_35e83c;
        case 0x35e840u: goto label_35e840;
        case 0x35e844u: goto label_35e844;
        case 0x35e848u: goto label_35e848;
        case 0x35e84cu: goto label_35e84c;
        case 0x35e850u: goto label_35e850;
        case 0x35e854u: goto label_35e854;
        case 0x35e858u: goto label_35e858;
        case 0x35e85cu: goto label_35e85c;
        case 0x35e860u: goto label_35e860;
        case 0x35e864u: goto label_35e864;
        case 0x35e868u: goto label_35e868;
        case 0x35e86cu: goto label_35e86c;
        case 0x35e870u: goto label_35e870;
        case 0x35e874u: goto label_35e874;
        case 0x35e878u: goto label_35e878;
        case 0x35e87cu: goto label_35e87c;
        case 0x35e880u: goto label_35e880;
        case 0x35e884u: goto label_35e884;
        case 0x35e888u: goto label_35e888;
        case 0x35e88cu: goto label_35e88c;
        case 0x35e890u: goto label_35e890;
        case 0x35e894u: goto label_35e894;
        case 0x35e898u: goto label_35e898;
        case 0x35e89cu: goto label_35e89c;
        case 0x35e8a0u: goto label_35e8a0;
        case 0x35e8a4u: goto label_35e8a4;
        case 0x35e8a8u: goto label_35e8a8;
        case 0x35e8acu: goto label_35e8ac;
        case 0x35e8b0u: goto label_35e8b0;
        case 0x35e8b4u: goto label_35e8b4;
        case 0x35e8b8u: goto label_35e8b8;
        case 0x35e8bcu: goto label_35e8bc;
        case 0x35e8c0u: goto label_35e8c0;
        case 0x35e8c4u: goto label_35e8c4;
        case 0x35e8c8u: goto label_35e8c8;
        case 0x35e8ccu: goto label_35e8cc;
        case 0x35e8d0u: goto label_35e8d0;
        case 0x35e8d4u: goto label_35e8d4;
        case 0x35e8d8u: goto label_35e8d8;
        case 0x35e8dcu: goto label_35e8dc;
        case 0x35e8e0u: goto label_35e8e0;
        case 0x35e8e4u: goto label_35e8e4;
        case 0x35e8e8u: goto label_35e8e8;
        case 0x35e8ecu: goto label_35e8ec;
        case 0x35e8f0u: goto label_35e8f0;
        case 0x35e8f4u: goto label_35e8f4;
        case 0x35e8f8u: goto label_35e8f8;
        case 0x35e8fcu: goto label_35e8fc;
        case 0x35e900u: goto label_35e900;
        case 0x35e904u: goto label_35e904;
        case 0x35e908u: goto label_35e908;
        case 0x35e90cu: goto label_35e90c;
        case 0x35e910u: goto label_35e910;
        case 0x35e914u: goto label_35e914;
        case 0x35e918u: goto label_35e918;
        case 0x35e91cu: goto label_35e91c;
        case 0x35e920u: goto label_35e920;
        case 0x35e924u: goto label_35e924;
        case 0x35e928u: goto label_35e928;
        case 0x35e92cu: goto label_35e92c;
        case 0x35e930u: goto label_35e930;
        case 0x35e934u: goto label_35e934;
        case 0x35e938u: goto label_35e938;
        case 0x35e93cu: goto label_35e93c;
        case 0x35e940u: goto label_35e940;
        case 0x35e944u: goto label_35e944;
        case 0x35e948u: goto label_35e948;
        case 0x35e94cu: goto label_35e94c;
        case 0x35e950u: goto label_35e950;
        case 0x35e954u: goto label_35e954;
        case 0x35e958u: goto label_35e958;
        case 0x35e95cu: goto label_35e95c;
        case 0x35e960u: goto label_35e960;
        case 0x35e964u: goto label_35e964;
        case 0x35e968u: goto label_35e968;
        case 0x35e96cu: goto label_35e96c;
        case 0x35e970u: goto label_35e970;
        case 0x35e974u: goto label_35e974;
        case 0x35e978u: goto label_35e978;
        case 0x35e97cu: goto label_35e97c;
        case 0x35e980u: goto label_35e980;
        case 0x35e984u: goto label_35e984;
        case 0x35e988u: goto label_35e988;
        case 0x35e98cu: goto label_35e98c;
        case 0x35e990u: goto label_35e990;
        case 0x35e994u: goto label_35e994;
        case 0x35e998u: goto label_35e998;
        case 0x35e99cu: goto label_35e99c;
        case 0x35e9a0u: goto label_35e9a0;
        case 0x35e9a4u: goto label_35e9a4;
        case 0x35e9a8u: goto label_35e9a8;
        case 0x35e9acu: goto label_35e9ac;
        case 0x35e9b0u: goto label_35e9b0;
        case 0x35e9b4u: goto label_35e9b4;
        case 0x35e9b8u: goto label_35e9b8;
        case 0x35e9bcu: goto label_35e9bc;
        case 0x35e9c0u: goto label_35e9c0;
        case 0x35e9c4u: goto label_35e9c4;
        case 0x35e9c8u: goto label_35e9c8;
        case 0x35e9ccu: goto label_35e9cc;
        case 0x35e9d0u: goto label_35e9d0;
        case 0x35e9d4u: goto label_35e9d4;
        case 0x35e9d8u: goto label_35e9d8;
        case 0x35e9dcu: goto label_35e9dc;
        case 0x35e9e0u: goto label_35e9e0;
        case 0x35e9e4u: goto label_35e9e4;
        case 0x35e9e8u: goto label_35e9e8;
        case 0x35e9ecu: goto label_35e9ec;
        case 0x35e9f0u: goto label_35e9f0;
        case 0x35e9f4u: goto label_35e9f4;
        default: break;
    }

    ctx->pc = 0x35e670u;

label_35e670:
    // 0x35e670: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x35e670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_35e674:
    // 0x35e674: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x35e674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_35e678:
    // 0x35e678: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x35e678u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e67c:
    // 0x35e67c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x35e67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_35e680:
    // 0x35e680: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x35e680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_35e684:
    // 0x35e684: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x35e684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_35e688:
    // 0x35e688: 0x26b10010  addiu       $s1, $s5, 0x10
    ctx->pc = 0x35e688u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_35e68c:
    // 0x35e68c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x35e68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_35e690:
    // 0x35e690: 0x26b20018  addiu       $s2, $s5, 0x18
    ctx->pc = 0x35e690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
label_35e694:
    // 0x35e694: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x35e694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_35e698:
    // 0x35e698: 0x26b30038  addiu       $s3, $s5, 0x38
    ctx->pc = 0x35e698u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
label_35e69c:
    // 0x35e69c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x35e69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_35e6a0:
    // 0x35e6a0: 0x26b40040  addiu       $s4, $s5, 0x40
    ctx->pc = 0x35e6a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
label_35e6a4:
    // 0x35e6a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x35e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_35e6a8:
    // 0x35e6a8: 0xc0dd376  jal         func_374DD8
label_35e6ac:
    if (ctx->pc == 0x35E6ACu) {
        ctx->pc = 0x35E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E6A8u;
        // 0x35e6ac: 0x26b60008  addiu       $s6, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E6B0u;
        goto label_35e6b0;
    }
    ctx->pc = 0x35E6A8u;
    SET_GPR_U32(ctx, 31, 0x35E6B0u);
    ctx->pc = 0x35E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E6A8u;
    // 0x35e6ac: 0x26b60008  addiu       $s6, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374DD8u, 0x35E6A8u, 0x35E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E6B0u;
label_35e6b0:
    // 0x35e6b0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35e6b4:
    // 0x35e6b4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35e6b8:
    // 0x35e6b8: 0x24639f78  addiu       $v1, $v1, -0x6088
    ctx->pc = 0x35e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942584));
label_35e6bc:
    // 0x35e6bc: 0x24429f48  addiu       $v0, $v0, -0x60B8
    ctx->pc = 0x35e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942536));
label_35e6c0:
    // 0x35e6c0: 0xaea0000c  sw          $zero, 0xC($s5)
    ctx->pc = 0x35e6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
label_35e6c4:
    // 0x35e6c4: 0xaea30004  sw          $v1, 0x4($s5)
    ctx->pc = 0x35e6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
label_35e6c8:
    // 0x35e6c8: 0xc11720c  jal         func_45C830
label_35e6cc:
    if (ctx->pc == 0x35E6CCu) {
        ctx->pc = 0x35E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E6C8u;
        // 0x35e6cc: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E6D0u;
        goto label_35e6d0;
    }
    ctx->pc = 0x35E6C8u;
    SET_GPR_U32(ctx, 31, 0x35E6D0u);
    ctx->pc = 0x35E6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E6C8u;
    // 0x35e6cc: 0xaea20008  sw          $v0, 0x8($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C830u, 0x35E6C8u, 0x35E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E6D0u;
label_35e6d0:
    // 0x35e6d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35e6d4:
    // 0x35e6d4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35e6d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35e6d8:
    // 0x35e6d8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x35e6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35e6dc:
    // 0x35e6dc: 0xa0f809  jalr        $a1
label_35e6e0:
    if (ctx->pc == 0x35E6E0u) {
        ctx->pc = 0x35E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E6DCu;
        // 0x35e6e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E6E4u;
        goto label_35e6e4;
    }
    ctx->pc = 0x35E6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35E6E4u);
        ctx->pc = 0x35E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E6DCu;
        // 0x35e6e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E6DCu, 0x35E6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E6E4u;
label_35e6e4:
    // 0x35e6e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35e6e8:
    // 0x35e6e8: 0xc115cd0  jal         func_457340
label_35e6ec:
    if (ctx->pc == 0x35E6ECu) {
        ctx->pc = 0x35E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E6E8u;
        // 0x35e6ec: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E6F0u;
        goto label_35e6f0;
    }
    ctx->pc = 0x35E6E8u;
    SET_GPR_U32(ctx, 31, 0x35E6F0u);
    ctx->pc = 0x35E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E6E8u;
    // 0x35e6ec: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35E6E8u, 0x35E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E6F0u;
label_35e6f0:
    // 0x35e6f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35e6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_35e6f4:
    // 0x35e6f4: 0x24635c18  addiu       $v1, $v1, 0x5C18
    ctx->pc = 0x35e6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23576));
label_35e6f8:
    // 0x35e6f8: 0xc117170  jal         func_45C5C0
label_35e6fc:
    if (ctx->pc == 0x35E6FCu) {
        ctx->pc = 0x35E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E6F8u;
        // 0x35e6fc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E700u;
        goto label_35e700;
    }
    ctx->pc = 0x35E6F8u;
    SET_GPR_U32(ctx, 31, 0x35E700u);
    ctx->pc = 0x35E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E6F8u;
    // 0x35e6fc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35E6F8u, 0x35E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E700u;
label_35e700:
    // 0x35e700: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35e700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e704:
    // 0x35e704: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35e704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e708:
    // 0x35e708: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35e708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e70c:
    // 0x35e70c: 0xc116ece  jal         func_45BB38
label_35e710:
    if (ctx->pc == 0x35E710u) {
        ctx->pc = 0x35E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E70Cu;
        // 0x35e710: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E714u;
        goto label_35e714;
    }
    ctx->pc = 0x35E70Cu;
    SET_GPR_U32(ctx, 31, 0x35E714u);
    ctx->pc = 0x35E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E70Cu;
    // 0x35e710: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35E70Cu, 0x35E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E714u;
label_35e714:
    // 0x35e714: 0xc11720c  jal         func_45C830
label_35e718:
    if (ctx->pc == 0x35E718u) {
        ctx->pc = 0x35E71Cu;
        goto label_35e71c;
    }
    ctx->pc = 0x35E714u;
    SET_GPR_U32(ctx, 31, 0x35E71Cu);
    ctx->pc = 0x45C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C830u, 0x35E714u, 0x35E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E71Cu;
label_35e71c:
    // 0x35e71c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35e71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35e720:
    // 0x35e720: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35e720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35e724:
    // 0x35e724: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x35e724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e728:
    // 0x35e728: 0xa0f809  jalr        $a1
label_35e72c:
    if (ctx->pc == 0x35E72Cu) {
        ctx->pc = 0x35E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E728u;
        // 0x35e72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E730u;
        goto label_35e730;
    }
    ctx->pc = 0x35E728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35E730u);
        ctx->pc = 0x35E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E728u;
        // 0x35e72c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E728u, 0x35E730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E730u;
label_35e730:
    // 0x35e730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35e730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e734:
    // 0x35e734: 0xc115cd0  jal         func_457340
label_35e738:
    if (ctx->pc == 0x35E738u) {
        ctx->pc = 0x35E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E734u;
        // 0x35e738: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E73Cu;
        goto label_35e73c;
    }
    ctx->pc = 0x35E734u;
    SET_GPR_U32(ctx, 31, 0x35E73Cu);
    ctx->pc = 0x35E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E734u;
    // 0x35e738: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35E734u, 0x35E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E73Cu;
label_35e73c:
    // 0x35e73c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35e73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_35e740:
    // 0x35e740: 0x24635c00  addiu       $v1, $v1, 0x5C00
    ctx->pc = 0x35e740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23552));
label_35e744:
    // 0x35e744: 0xc117170  jal         func_45C5C0
label_35e748:
    if (ctx->pc == 0x35E748u) {
        ctx->pc = 0x35E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E744u;
        // 0x35e748: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E74Cu;
        goto label_35e74c;
    }
    ctx->pc = 0x35E744u;
    SET_GPR_U32(ctx, 31, 0x35E74Cu);
    ctx->pc = 0x35E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E744u;
    // 0x35e748: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35E744u, 0x35E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E74Cu;
label_35e74c:
    // 0x35e74c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35e74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e750:
    // 0x35e750: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35e750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e754:
    // 0x35e754: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35e754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e758:
    // 0x35e758: 0xc116ece  jal         func_45BB38
label_35e75c:
    if (ctx->pc == 0x35E75Cu) {
        ctx->pc = 0x35E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E758u;
        // 0x35e75c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E760u;
        goto label_35e760;
    }
    ctx->pc = 0x35E758u;
    SET_GPR_U32(ctx, 31, 0x35E760u);
    ctx->pc = 0x35E75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E758u;
    // 0x35e75c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35E758u, 0x35E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E760u;
label_35e760:
    // 0x35e760: 0xaea00064  sw          $zero, 0x64($s5)
    ctx->pc = 0x35e760u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 100), GPR_U32(ctx, 0));
label_35e764:
    // 0x35e764: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x35e764u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35e768:
    // 0x35e768: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x35e768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35e76c:
    // 0x35e76c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35e76cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35e770:
    // 0x35e770: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35e770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35e774:
    // 0x35e774: 0x40f809  jalr        $v0
label_35e778:
    if (ctx->pc == 0x35E778u) {
        ctx->pc = 0x35E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E774u;
        // 0x35e778: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E77Cu;
        goto label_35e77c;
    }
    ctx->pc = 0x35E774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E77Cu);
        ctx->pc = 0x35E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E774u;
        // 0x35e778: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E774u, 0x35E77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E77Cu;
label_35e77c:
    // 0x35e77c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35e780:
    // 0x35e780: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35e780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35e784:
    // 0x35e784: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x35e784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35e788:
    // 0x35e788: 0xa0f809  jalr        $a1
label_35e78c:
    if (ctx->pc == 0x35E78Cu) {
        ctx->pc = 0x35E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E788u;
        // 0x35e78c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E790u;
        goto label_35e790;
    }
    ctx->pc = 0x35E788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35E790u);
        ctx->pc = 0x35E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E788u;
        // 0x35e78c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E788u, 0x35E790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E790u;
label_35e790:
    // 0x35e790: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x35e790u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35e794:
    // 0x35e794: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x35e794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35e798:
    // 0x35e798: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x35e798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_35e79c:
    // 0x35e79c: 0x24a5e928  addiu       $a1, $a1, -0x16D8
    ctx->pc = 0x35e79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961448));
label_35e7a0:
    // 0x35e7a0: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x35e7a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_35e7a4:
    // 0x35e7a4: 0x24c6ff80  addiu       $a2, $a2, -0x80
    ctx->pc = 0x35e7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967168));
label_35e7a8:
    // 0x35e7a8: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x35e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_35e7ac:
    // 0x35e7ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x35e7acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e7b0:
    // 0x35e7b0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x35e7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_35e7b4:
    // 0x35e7b4: 0x60f809  jalr        $v1
label_35e7b8:
    if (ctx->pc == 0x35E7B8u) {
        ctx->pc = 0x35E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7B4u;
        // 0x35e7b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E7BCu;
        goto label_35e7bc;
    }
    ctx->pc = 0x35E7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35E7BCu);
        ctx->pc = 0x35E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7B4u;
        // 0x35e7b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E7B4u, 0x35E7BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E7BCu;
label_35e7bc:
    // 0x35e7bc: 0xc0ffcb6  jal         func_3FF2D8
label_35e7c0:
    if (ctx->pc == 0x35E7C0u) {
        ctx->pc = 0x35E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7BCu;
        // 0x35e7c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E7C4u;
        goto label_35e7c4;
    }
    ctx->pc = 0x35E7BCu;
    SET_GPR_U32(ctx, 31, 0x35E7C4u);
    ctx->pc = 0x35E7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E7BCu;
    // 0x35e7c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF2D8u, 0x35E7BCu, 0x35E7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E7C4u;
label_35e7c4:
    // 0x35e7c4: 0xc11720c  jal         func_45C830
label_35e7c8:
    if (ctx->pc == 0x35E7C8u) {
        ctx->pc = 0x35E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7C4u;
        // 0x35e7c8: 0xaea20060  sw          $v0, 0x60($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E7CCu;
        goto label_35e7cc;
    }
    ctx->pc = 0x35E7C4u;
    SET_GPR_U32(ctx, 31, 0x35E7CCu);
    ctx->pc = 0x35E7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E7C4u;
    // 0x35e7c8: 0xaea20060  sw          $v0, 0x60($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C830u, 0x35E7C4u, 0x35E7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E7CCu;
label_35e7cc:
    // 0x35e7cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35e7d0:
    // 0x35e7d0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35e7d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35e7d4:
    // 0x35e7d4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x35e7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35e7d8:
    // 0x35e7d8: 0xa0f809  jalr        $a1
label_35e7dc:
    if (ctx->pc == 0x35E7DCu) {
        ctx->pc = 0x35E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7D8u;
        // 0x35e7dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E7E0u;
        goto label_35e7e0;
    }
    ctx->pc = 0x35E7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35E7E0u);
        ctx->pc = 0x35E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7D8u;
        // 0x35e7dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E7D8u, 0x35E7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E7E0u;
label_35e7e0:
    // 0x35e7e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35e7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e7e4:
    // 0x35e7e4: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
label_35e7e8:
    if (ctx->pc == 0x35E7E8u) {
        ctx->pc = 0x35E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E7E4u;
        // 0x35e7e8: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E7ECu;
        goto label_35e7ec;
    }
    ctx->pc = 0x35E7E4u;
    {
        const bool branch_taken_0x35e7e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e7e4) {
            ctx->pc = 0x35E7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E7E4u;
            // 0x35e7e8: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E830u;
            goto label_35e830;
        }
    }
    ctx->pc = 0x35E7ECu;
label_35e7ec:
    // 0x35e7ec: 0xc117170  jal         func_45C5C0
label_35e7f0:
    if (ctx->pc == 0x35E7F0u) {
        ctx->pc = 0x35E7F4u;
        goto label_35e7f4;
    }
    ctx->pc = 0x35E7ECu;
    SET_GPR_U32(ctx, 31, 0x35E7F4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35E7ECu, 0x35E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E7F4u;
label_35e7f4:
    // 0x35e7f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x35e7f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35e7f8:
    // 0x35e7f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35e7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e7fc:
    // 0x35e7fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35e7fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e800:
    // 0x35e800: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35e800u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e804:
    // 0x35e804: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x35e804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_35e808:
    // 0x35e808: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x35e808u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e80c:
    // 0x35e80c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x35e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_35e810:
    // 0x35e810: 0x60f809  jalr        $v1
label_35e814:
    if (ctx->pc == 0x35E814u) {
        ctx->pc = 0x35E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E810u;
        // 0x35e814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E818u;
        goto label_35e818;
    }
    ctx->pc = 0x35E810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35E818u);
        ctx->pc = 0x35E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E810u;
        // 0x35e814: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E810u, 0x35E818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E818u;
label_35e818:
    // 0x35e818: 0x8ea40060  lw          $a0, 0x60($s5)
    ctx->pc = 0x35e818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_35e81c:
    // 0x35e81c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35e81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e820:
    // 0x35e820: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35e820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e824:
    // 0x35e824: 0xc0ffcfc  jal         func_3FF3F0
label_35e828:
    if (ctx->pc == 0x35E828u) {
        ctx->pc = 0x35E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E824u;
        // 0x35e828: 0xaea20064  sw          $v0, 0x64($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E82Cu;
        goto label_35e82c;
    }
    ctx->pc = 0x35E824u;
    SET_GPR_U32(ctx, 31, 0x35E82Cu);
    ctx->pc = 0x35E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E824u;
    // 0x35e828: 0xaea20064  sw          $v0, 0x64($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF3F0u, 0x35E824u, 0x35E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E82Cu;
label_35e82c:
    // 0x35e82c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x35e82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_35e830:
    // 0x35e830: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x35e830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35e834:
    // 0x35e834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35e834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e838:
    // 0x35e838: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35e838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e83c:
    // 0x35e83c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35e840:
    // 0x35e840: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x35e840u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35e844:
    // 0x35e844: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35e844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35e848:
    // 0x35e848: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35e848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35e84c:
    // 0x35e84c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35e84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e850:
    // 0x35e850: 0x40f809  jalr        $v0
label_35e854:
    if (ctx->pc == 0x35E854u) {
        ctx->pc = 0x35E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E850u;
        // 0x35e854: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E858u;
        goto label_35e858;
    }
    ctx->pc = 0x35E850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E858u);
        ctx->pc = 0x35E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E850u;
        // 0x35e854: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E850u, 0x35E858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E858u;
label_35e858:
    // 0x35e858: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x35e858u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
label_35e85c:
    // 0x35e85c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x35e85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35e860:
    // 0x35e860: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x35e860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_35e864:
    // 0x35e864: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x35e864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_35e868:
    // 0x35e868: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x35e868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_35e86c:
    // 0x35e86c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x35e86cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_35e870:
    // 0x35e870: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x35e870u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_35e874:
    // 0x35e874: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x35e874u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_35e878:
    // 0x35e878: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x35e878u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35e87c:
    // 0x35e87c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x35e87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_35e880:
    // 0x35e880: 0x3e00008  jr          $ra
label_35e884:
    if (ctx->pc == 0x35E884u) {
        ctx->pc = 0x35E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E880u;
        // 0x35e884: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E888u;
        goto label_35e888;
    }
    ctx->pc = 0x35E880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E880u;
        // 0x35e884: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E888u;
label_35e888:
    // 0x35e888: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35e888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35e88c:
    // 0x35e88c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35e890:
    // 0x35e890: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35e890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35e894:
    // 0x35e894: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35e894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35e898:
    // 0x35e898: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35e89c:
    // 0x35e89c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e8a0:
    // 0x35e8a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35e8a4:
    // 0x35e8a4: 0x24429f48  addiu       $v0, $v0, -0x60B8
    ctx->pc = 0x35e8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942536));
label_35e8a8:
    // 0x35e8a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35e8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35e8ac:
    // 0x35e8ac: 0x24639f78  addiu       $v1, $v1, -0x6088
    ctx->pc = 0x35e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942584));
label_35e8b0:
    // 0x35e8b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35e8b4:
    // 0x35e8b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35e8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35e8b8:
    // 0x35e8b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35e8bc:
    // 0x35e8bc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x35e8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_35e8c0:
    // 0x35e8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e8c4:
    // 0x35e8c4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x35e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_35e8c8:
    // 0x35e8c8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x35e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_35e8cc:
    // 0x35e8cc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x35e8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_35e8d0:
    // 0x35e8d0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35e8d4:
    // 0x35e8d4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35e8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35e8d8:
    // 0x35e8d8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x35e8d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35e8dc:
    // 0x35e8dc: 0xc115f0c  jal         func_457C30
label_35e8e0:
    if (ctx->pc == 0x35E8E0u) {
        ctx->pc = 0x35E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E8DCu;
        // 0x35e8e0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E8E4u;
        goto label_35e8e4;
    }
    ctx->pc = 0x35E8DCu;
    SET_GPR_U32(ctx, 31, 0x35E8E4u);
    ctx->pc = 0x35E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E8DCu;
    // 0x35e8e0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x35E8DCu, 0x35E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E8E4u;
label_35e8e4:
    // 0x35e8e4: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x35e8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_35e8e8:
    // 0x35e8e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35e8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e8ec:
    // 0x35e8ec: 0xc0ffcfc  jal         func_3FF3F0
label_35e8f0:
    if (ctx->pc == 0x35E8F0u) {
        ctx->pc = 0x35E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E8ECu;
        // 0x35e8f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E8F4u;
        goto label_35e8f4;
    }
    ctx->pc = 0x35E8ECu;
    SET_GPR_U32(ctx, 31, 0x35E8F4u);
    ctx->pc = 0x35E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E8ECu;
    // 0x35e8f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF3F0u, 0x35E8ECu, 0x35E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E8F4u;
label_35e8f4:
    // 0x35e8f4: 0xc0ffce4  jal         func_3FF390
label_35e8f8:
    if (ctx->pc == 0x35E8F8u) {
        ctx->pc = 0x35E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E8F4u;
        // 0x35e8f8: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E8FCu;
        goto label_35e8fc;
    }
    ctx->pc = 0x35E8F4u;
    SET_GPR_U32(ctx, 31, 0x35E8FCu);
    ctx->pc = 0x35E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E8F4u;
    // 0x35e8f8: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF390u, 0x35E8F4u, 0x35E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E8FCu;
label_35e8fc:
    // 0x35e8fc: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x35e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_35e900:
    // 0x35e900: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_35e904:
    if (ctx->pc == 0x35E904u) {
        ctx->pc = 0x35E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E900u;
        // 0x35e904: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E908u;
        goto label_35e908;
    }
    ctx->pc = 0x35E900u;
    {
        const bool branch_taken_0x35e900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E900u;
        // 0x35e904: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e900) {
            ctx->pc = 0x35E92Cu;
            goto label_35e92c;
        }
    }
    ctx->pc = 0x35E908u;
label_35e908:
    // 0x35e908: 0xc117170  jal         func_45C5C0
label_35e90c:
    if (ctx->pc == 0x35E90Cu) {
        ctx->pc = 0x35E910u;
        goto label_35e910;
    }
    ctx->pc = 0x35E908u;
    SET_GPR_U32(ctx, 31, 0x35E910u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35E908u, 0x35E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E910u;
label_35e910:
    // 0x35e910: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35e910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35e914:
    // 0x35e914: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x35e914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_35e918:
    // 0x35e918: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35e918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35e91c:
    // 0x35e91c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35e91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e920:
    // 0x35e920: 0xc0f809  jalr        $a2
label_35e924:
    if (ctx->pc == 0x35E924u) {
        ctx->pc = 0x35E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E920u;
        // 0x35e924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E928u;
        goto label_35e928;
    }
    ctx->pc = 0x35E920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35E928u);
        ctx->pc = 0x35E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E920u;
        // 0x35e924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E920u, 0x35E928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E928u;
label_35e928:
    // 0x35e928: 0x26220040  addiu       $v0, $s1, 0x40
    ctx->pc = 0x35e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_35e92c:
    // 0x35e92c: 0x32160001  andi        $s6, $s0, 0x1
    ctx->pc = 0x35e92cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_35e930:
    // 0x35e930: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x35e930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35e934:
    // 0x35e934: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35e934u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35e938:
    // 0x35e938: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x35e938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_35e93c:
    // 0x35e93c: 0x26340038  addiu       $s4, $s1, 0x38
    ctx->pc = 0x35e93cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_35e940:
    // 0x35e940: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_35e944:
    if (ctx->pc == 0x35E944u) {
        ctx->pc = 0x35E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E940u;
        // 0x35e944: 0x26350010  addiu       $s5, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E948u;
        goto label_35e948;
    }
    ctx->pc = 0x35E940u;
    {
        const bool branch_taken_0x35e940 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E940u;
        // 0x35e944: 0x26350010  addiu       $s5, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e940) {
            ctx->pc = 0x35E964u;
            goto label_35e964;
        }
    }
    ctx->pc = 0x35E948u;
label_35e948:
    // 0x35e948: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35e948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35e94c:
    // 0x35e94c: 0x0  nop
    ctx->pc = 0x35e94cu;
    // NOP
label_35e950:
    // 0x35e950: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35e950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35e954:
    // 0x35e954: 0xc116fbc  jal         func_45BEF0
label_35e958:
    if (ctx->pc == 0x35E958u) {
        ctx->pc = 0x35E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E954u;
        // 0x35e958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E95Cu;
        goto label_35e95c;
    }
    ctx->pc = 0x35E954u;
    SET_GPR_U32(ctx, 31, 0x35E95Cu);
    ctx->pc = 0x35E958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E954u;
    // 0x35e958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35E954u, 0x35E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E95Cu;
label_35e95c:
    // 0x35e95c: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_35e960:
    if (ctx->pc == 0x35E960u) {
        ctx->pc = 0x35E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E95Cu;
        // 0x35e960: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E964u;
        goto label_35e964;
    }
    ctx->pc = 0x35E95Cu;
    {
        const bool branch_taken_0x35e95c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E95Cu;
        // 0x35e960: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e95c) {
            ctx->pc = 0x35E950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e950;
        }
    }
    ctx->pc = 0x35E964u;
label_35e964:
    // 0x35e964: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x35e964u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35e968:
    // 0x35e968: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_35e96c:
    if (ctx->pc == 0x35E96Cu) {
        ctx->pc = 0x35E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E968u;
        // 0x35e96c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E970u;
        goto label_35e970;
    }
    ctx->pc = 0x35E968u;
    {
        const bool branch_taken_0x35e968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E968u;
        // 0x35e96c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e968) {
            ctx->pc = 0x35E990u;
            goto label_35e990;
        }
    }
    ctx->pc = 0x35E970u;
label_35e970:
    // 0x35e970: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x35e970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_35e974:
    // 0x35e974: 0x0  nop
    ctx->pc = 0x35e974u;
    // NOP
label_35e978:
    // 0x35e978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35e978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35e97c:
    // 0x35e97c: 0xc116fbc  jal         func_45BEF0
label_35e980:
    if (ctx->pc == 0x35E980u) {
        ctx->pc = 0x35E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E97Cu;
        // 0x35e980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E984u;
        goto label_35e984;
    }
    ctx->pc = 0x35E97Cu;
    SET_GPR_U32(ctx, 31, 0x35E984u);
    ctx->pc = 0x35E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E97Cu;
    // 0x35e980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x35E97Cu, 0x35E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E984u;
label_35e984:
    // 0x35e984: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_35e988:
    if (ctx->pc == 0x35E988u) {
        ctx->pc = 0x35E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E984u;
        // 0x35e988: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E98Cu;
        goto label_35e98c;
    }
    ctx->pc = 0x35E984u;
    {
        const bool branch_taken_0x35e984 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E984u;
        // 0x35e988: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e984) {
            ctx->pc = 0x35E978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e978;
        }
    }
    ctx->pc = 0x35E98Cu;
label_35e98c:
    // 0x35e98c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x35e98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35e990:
    // 0x35e990: 0xc119d7a  jal         func_4675E8
label_35e994:
    if (ctx->pc == 0x35E994u) {
        ctx->pc = 0x35E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E990u;
        // 0x35e994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E998u;
        goto label_35e998;
    }
    ctx->pc = 0x35E990u;
    SET_GPR_U32(ctx, 31, 0x35E998u);
    ctx->pc = 0x35E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E990u;
    // 0x35e994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4675E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4675E8u, 0x35E990u, 0x35E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E998u;
label_35e998:
    // 0x35e998: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x35e998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35e99c:
    // 0x35e99c: 0xc119d98  jal         func_467660
label_35e9a0:
    if (ctx->pc == 0x35E9A0u) {
        ctx->pc = 0x35E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E99Cu;
        // 0x35e9a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9A4u;
        goto label_35e9a4;
    }
    ctx->pc = 0x35E99Cu;
    SET_GPR_U32(ctx, 31, 0x35E9A4u);
    ctx->pc = 0x35E9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E99Cu;
    // 0x35e9a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467660u, 0x35E99Cu, 0x35E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E9A4u;
label_35e9a4:
    // 0x35e9a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35e9a8:
    // 0x35e9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35e9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35e9ac:
    // 0x35e9ac: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35e9b0:
    // 0x35e9b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e9b4:
    // 0x35e9b4: 0xc0dd384  jal         func_374E10
label_35e9b8:
    if (ctx->pc == 0x35E9B8u) {
        ctx->pc = 0x35E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9B4u;
        // 0x35e9b8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9BCu;
        goto label_35e9bc;
    }
    ctx->pc = 0x35E9B4u;
    SET_GPR_U32(ctx, 31, 0x35E9BCu);
    ctx->pc = 0x35E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E9B4u;
    // 0x35e9b8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374E10u, 0x35E9B4u, 0x35E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E9BCu;
label_35e9bc:
    // 0x35e9bc: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
label_35e9c0:
    if (ctx->pc == 0x35E9C0u) {
        ctx->pc = 0x35E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9BCu;
        // 0x35e9c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9C4u;
        goto label_35e9c4;
    }
    ctx->pc = 0x35E9BCu;
    {
        const bool branch_taken_0x35e9bc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9BCu;
        // 0x35e9c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e9bc) {
            ctx->pc = 0x35E9D0u;
            goto label_35e9d0;
        }
    }
    ctx->pc = 0x35E9C4u;
label_35e9c4:
    // 0x35e9c4: 0xc115cfa  jal         func_4573E8
label_35e9c8:
    if (ctx->pc == 0x35E9C8u) {
        ctx->pc = 0x35E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9C4u;
        // 0x35e9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9CCu;
        goto label_35e9cc;
    }
    ctx->pc = 0x35E9C4u;
    SET_GPR_U32(ctx, 31, 0x35E9CCu);
    ctx->pc = 0x35E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E9C4u;
    // 0x35e9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35E9C4u, 0x35E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E9CCu;
label_35e9cc:
    // 0x35e9cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35e9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35e9d0:
    // 0x35e9d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35e9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35e9d4:
    // 0x35e9d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35e9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35e9d8:
    // 0x35e9d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35e9d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35e9dc:
    // 0x35e9dc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35e9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35e9e0:
    // 0x35e9e0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35e9e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e9e4:
    // 0x35e9e4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35e9e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e9e8:
    // 0x35e9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e9ec:
    // 0x35e9ec: 0x3e00008  jr          $ra
label_35e9f0:
    if (ctx->pc == 0x35E9F0u) {
        ctx->pc = 0x35E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9ECu;
        // 0x35e9f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E9F4u;
        goto label_35e9f4;
    }
    ctx->pc = 0x35E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E9ECu;
        // 0x35e9f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E9F4u;
label_35e9f4:
    // 0x35e9f4: 0x0  nop
    ctx->pc = 0x35e9f4u;
    // NOP
}
