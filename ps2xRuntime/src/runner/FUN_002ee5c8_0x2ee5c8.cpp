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

// Function: FUN_002ee5c8
// Address: 0x2ee5c8 - 0x2ee900
void FUN_002ee5c8_0x2ee5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ee5c8_0x2ee5c8");
#endif

    switch (ctx->pc) {
        case 0x2ee5c8u: goto label_2ee5c8;
        case 0x2ee5ccu: goto label_2ee5cc;
        case 0x2ee5d0u: goto label_2ee5d0;
        case 0x2ee5d4u: goto label_2ee5d4;
        case 0x2ee5d8u: goto label_2ee5d8;
        case 0x2ee5dcu: goto label_2ee5dc;
        case 0x2ee5e0u: goto label_2ee5e0;
        case 0x2ee5e4u: goto label_2ee5e4;
        case 0x2ee5e8u: goto label_2ee5e8;
        case 0x2ee5ecu: goto label_2ee5ec;
        case 0x2ee5f0u: goto label_2ee5f0;
        case 0x2ee5f4u: goto label_2ee5f4;
        case 0x2ee5f8u: goto label_2ee5f8;
        case 0x2ee5fcu: goto label_2ee5fc;
        case 0x2ee600u: goto label_2ee600;
        case 0x2ee604u: goto label_2ee604;
        case 0x2ee608u: goto label_2ee608;
        case 0x2ee60cu: goto label_2ee60c;
        case 0x2ee610u: goto label_2ee610;
        case 0x2ee614u: goto label_2ee614;
        case 0x2ee618u: goto label_2ee618;
        case 0x2ee61cu: goto label_2ee61c;
        case 0x2ee620u: goto label_2ee620;
        case 0x2ee624u: goto label_2ee624;
        case 0x2ee628u: goto label_2ee628;
        case 0x2ee62cu: goto label_2ee62c;
        case 0x2ee630u: goto label_2ee630;
        case 0x2ee634u: goto label_2ee634;
        case 0x2ee638u: goto label_2ee638;
        case 0x2ee63cu: goto label_2ee63c;
        case 0x2ee640u: goto label_2ee640;
        case 0x2ee644u: goto label_2ee644;
        case 0x2ee648u: goto label_2ee648;
        case 0x2ee64cu: goto label_2ee64c;
        case 0x2ee650u: goto label_2ee650;
        case 0x2ee654u: goto label_2ee654;
        case 0x2ee658u: goto label_2ee658;
        case 0x2ee65cu: goto label_2ee65c;
        case 0x2ee660u: goto label_2ee660;
        case 0x2ee664u: goto label_2ee664;
        case 0x2ee668u: goto label_2ee668;
        case 0x2ee66cu: goto label_2ee66c;
        case 0x2ee670u: goto label_2ee670;
        case 0x2ee674u: goto label_2ee674;
        case 0x2ee678u: goto label_2ee678;
        case 0x2ee67cu: goto label_2ee67c;
        case 0x2ee680u: goto label_2ee680;
        case 0x2ee684u: goto label_2ee684;
        case 0x2ee688u: goto label_2ee688;
        case 0x2ee68cu: goto label_2ee68c;
        case 0x2ee690u: goto label_2ee690;
        case 0x2ee694u: goto label_2ee694;
        case 0x2ee698u: goto label_2ee698;
        case 0x2ee69cu: goto label_2ee69c;
        case 0x2ee6a0u: goto label_2ee6a0;
        case 0x2ee6a4u: goto label_2ee6a4;
        case 0x2ee6a8u: goto label_2ee6a8;
        case 0x2ee6acu: goto label_2ee6ac;
        case 0x2ee6b0u: goto label_2ee6b0;
        case 0x2ee6b4u: goto label_2ee6b4;
        case 0x2ee6b8u: goto label_2ee6b8;
        case 0x2ee6bcu: goto label_2ee6bc;
        case 0x2ee6c0u: goto label_2ee6c0;
        case 0x2ee6c4u: goto label_2ee6c4;
        case 0x2ee6c8u: goto label_2ee6c8;
        case 0x2ee6ccu: goto label_2ee6cc;
        case 0x2ee6d0u: goto label_2ee6d0;
        case 0x2ee6d4u: goto label_2ee6d4;
        case 0x2ee6d8u: goto label_2ee6d8;
        case 0x2ee6dcu: goto label_2ee6dc;
        case 0x2ee6e0u: goto label_2ee6e0;
        case 0x2ee6e4u: goto label_2ee6e4;
        case 0x2ee6e8u: goto label_2ee6e8;
        case 0x2ee6ecu: goto label_2ee6ec;
        case 0x2ee6f0u: goto label_2ee6f0;
        case 0x2ee6f4u: goto label_2ee6f4;
        case 0x2ee6f8u: goto label_2ee6f8;
        case 0x2ee6fcu: goto label_2ee6fc;
        case 0x2ee700u: goto label_2ee700;
        case 0x2ee704u: goto label_2ee704;
        case 0x2ee708u: goto label_2ee708;
        case 0x2ee70cu: goto label_2ee70c;
        case 0x2ee710u: goto label_2ee710;
        case 0x2ee714u: goto label_2ee714;
        case 0x2ee718u: goto label_2ee718;
        case 0x2ee71cu: goto label_2ee71c;
        case 0x2ee720u: goto label_2ee720;
        case 0x2ee724u: goto label_2ee724;
        case 0x2ee728u: goto label_2ee728;
        case 0x2ee72cu: goto label_2ee72c;
        case 0x2ee730u: goto label_2ee730;
        case 0x2ee734u: goto label_2ee734;
        case 0x2ee738u: goto label_2ee738;
        case 0x2ee73cu: goto label_2ee73c;
        case 0x2ee740u: goto label_2ee740;
        case 0x2ee744u: goto label_2ee744;
        case 0x2ee748u: goto label_2ee748;
        case 0x2ee74cu: goto label_2ee74c;
        case 0x2ee750u: goto label_2ee750;
        case 0x2ee754u: goto label_2ee754;
        case 0x2ee758u: goto label_2ee758;
        case 0x2ee75cu: goto label_2ee75c;
        case 0x2ee760u: goto label_2ee760;
        case 0x2ee764u: goto label_2ee764;
        case 0x2ee768u: goto label_2ee768;
        case 0x2ee76cu: goto label_2ee76c;
        case 0x2ee770u: goto label_2ee770;
        case 0x2ee774u: goto label_2ee774;
        case 0x2ee778u: goto label_2ee778;
        case 0x2ee77cu: goto label_2ee77c;
        case 0x2ee780u: goto label_2ee780;
        case 0x2ee784u: goto label_2ee784;
        case 0x2ee788u: goto label_2ee788;
        case 0x2ee78cu: goto label_2ee78c;
        case 0x2ee790u: goto label_2ee790;
        case 0x2ee794u: goto label_2ee794;
        case 0x2ee798u: goto label_2ee798;
        case 0x2ee79cu: goto label_2ee79c;
        case 0x2ee7a0u: goto label_2ee7a0;
        case 0x2ee7a4u: goto label_2ee7a4;
        case 0x2ee7a8u: goto label_2ee7a8;
        case 0x2ee7acu: goto label_2ee7ac;
        case 0x2ee7b0u: goto label_2ee7b0;
        case 0x2ee7b4u: goto label_2ee7b4;
        case 0x2ee7b8u: goto label_2ee7b8;
        case 0x2ee7bcu: goto label_2ee7bc;
        case 0x2ee7c0u: goto label_2ee7c0;
        case 0x2ee7c4u: goto label_2ee7c4;
        case 0x2ee7c8u: goto label_2ee7c8;
        case 0x2ee7ccu: goto label_2ee7cc;
        case 0x2ee7d0u: goto label_2ee7d0;
        case 0x2ee7d4u: goto label_2ee7d4;
        case 0x2ee7d8u: goto label_2ee7d8;
        case 0x2ee7dcu: goto label_2ee7dc;
        case 0x2ee7e0u: goto label_2ee7e0;
        case 0x2ee7e4u: goto label_2ee7e4;
        case 0x2ee7e8u: goto label_2ee7e8;
        case 0x2ee7ecu: goto label_2ee7ec;
        case 0x2ee7f0u: goto label_2ee7f0;
        case 0x2ee7f4u: goto label_2ee7f4;
        case 0x2ee7f8u: goto label_2ee7f8;
        case 0x2ee7fcu: goto label_2ee7fc;
        case 0x2ee800u: goto label_2ee800;
        case 0x2ee804u: goto label_2ee804;
        case 0x2ee808u: goto label_2ee808;
        case 0x2ee80cu: goto label_2ee80c;
        case 0x2ee810u: goto label_2ee810;
        case 0x2ee814u: goto label_2ee814;
        case 0x2ee818u: goto label_2ee818;
        case 0x2ee81cu: goto label_2ee81c;
        case 0x2ee820u: goto label_2ee820;
        case 0x2ee824u: goto label_2ee824;
        case 0x2ee828u: goto label_2ee828;
        case 0x2ee82cu: goto label_2ee82c;
        case 0x2ee830u: goto label_2ee830;
        case 0x2ee834u: goto label_2ee834;
        case 0x2ee838u: goto label_2ee838;
        case 0x2ee83cu: goto label_2ee83c;
        case 0x2ee840u: goto label_2ee840;
        case 0x2ee844u: goto label_2ee844;
        case 0x2ee848u: goto label_2ee848;
        case 0x2ee84cu: goto label_2ee84c;
        case 0x2ee850u: goto label_2ee850;
        case 0x2ee854u: goto label_2ee854;
        case 0x2ee858u: goto label_2ee858;
        case 0x2ee85cu: goto label_2ee85c;
        case 0x2ee860u: goto label_2ee860;
        case 0x2ee864u: goto label_2ee864;
        case 0x2ee868u: goto label_2ee868;
        case 0x2ee86cu: goto label_2ee86c;
        case 0x2ee870u: goto label_2ee870;
        case 0x2ee874u: goto label_2ee874;
        case 0x2ee878u: goto label_2ee878;
        case 0x2ee87cu: goto label_2ee87c;
        case 0x2ee880u: goto label_2ee880;
        case 0x2ee884u: goto label_2ee884;
        case 0x2ee888u: goto label_2ee888;
        case 0x2ee88cu: goto label_2ee88c;
        case 0x2ee890u: goto label_2ee890;
        case 0x2ee894u: goto label_2ee894;
        case 0x2ee898u: goto label_2ee898;
        case 0x2ee89cu: goto label_2ee89c;
        case 0x2ee8a0u: goto label_2ee8a0;
        case 0x2ee8a4u: goto label_2ee8a4;
        case 0x2ee8a8u: goto label_2ee8a8;
        case 0x2ee8acu: goto label_2ee8ac;
        case 0x2ee8b0u: goto label_2ee8b0;
        case 0x2ee8b4u: goto label_2ee8b4;
        case 0x2ee8b8u: goto label_2ee8b8;
        case 0x2ee8bcu: goto label_2ee8bc;
        case 0x2ee8c0u: goto label_2ee8c0;
        case 0x2ee8c4u: goto label_2ee8c4;
        case 0x2ee8c8u: goto label_2ee8c8;
        case 0x2ee8ccu: goto label_2ee8cc;
        case 0x2ee8d0u: goto label_2ee8d0;
        case 0x2ee8d4u: goto label_2ee8d4;
        case 0x2ee8d8u: goto label_2ee8d8;
        case 0x2ee8dcu: goto label_2ee8dc;
        case 0x2ee8e0u: goto label_2ee8e0;
        case 0x2ee8e4u: goto label_2ee8e4;
        case 0x2ee8e8u: goto label_2ee8e8;
        case 0x2ee8ecu: goto label_2ee8ec;
        case 0x2ee8f0u: goto label_2ee8f0;
        case 0x2ee8f4u: goto label_2ee8f4;
        case 0x2ee8f8u: goto label_2ee8f8;
        case 0x2ee8fcu: goto label_2ee8fc;
        default: break;
    }

    ctx->pc = 0x2ee5c8u;

label_2ee5c8:
    // 0x2ee5c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2ee5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2ee5cc:
    // 0x2ee5cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ee5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee5d0:
    // 0x2ee5d0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ee5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2ee5d4:
    // 0x2ee5d4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2ee5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2ee5d8:
    // 0x2ee5d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ee5d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ee5dc:
    // 0x2ee5dc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2ee5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2ee5e0:
    // 0x2ee5e0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2ee5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2ee5e4:
    // 0x2ee5e4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2ee5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2ee5e8:
    // 0x2ee5e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ee5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2ee5ec:
    // 0x2ee5ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2ee5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2ee5f0:
    // 0x2ee5f0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2ee5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2ee5f4:
    // 0x2ee5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ee5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ee5f8:
    // 0x2ee5f8: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x2ee5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_2ee5fc:
    // 0x2ee5fc: 0x18400030  blez        $v0, . + 4 + (0x30 << 2)
label_2ee600:
    if (ctx->pc == 0x2EE600u) {
        ctx->pc = 0x2EE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE5FCu;
        // 0x2ee600: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE604u;
        goto label_2ee604;
    }
    ctx->pc = 0x2EE5FCu;
    {
        const bool branch_taken_0x2ee5fc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE5FCu;
        // 0x2ee600: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee5fc) {
            ctx->pc = 0x2EE6C0u;
            goto label_2ee6c0;
        }
    }
    ctx->pc = 0x2EE604u;
label_2ee604:
    // 0x2ee604: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x2ee604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2ee608:
    // 0x2ee608: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2ee608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_2ee60c:
    // 0x2ee60c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ee60cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ee610:
    // 0x2ee610: 0x24b60001  addiu       $s6, $a1, 0x1
    ctx->pc = 0x2ee610u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2ee614:
    // 0x2ee614: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2ee614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ee618:
    // 0x2ee618: 0x8c72000c  lw          $s2, 0xC($v1)
    ctx->pc = 0x2ee618u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2ee61c:
    // 0x2ee61c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2ee61cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2ee620:
    // 0x2ee620: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x2ee620u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2ee624:
    // 0x2ee624: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x2ee624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2ee628:
    // 0x2ee628: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2ee628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2ee62c:
    // 0x2ee62c: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
label_2ee630:
    if (ctx->pc == 0x2EE630u) {
        ctx->pc = 0x2EE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE62Cu;
        // 0x2ee630: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE634u;
        goto label_2ee634;
    }
    ctx->pc = 0x2EE62Cu;
    {
        const bool branch_taken_0x2ee62c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE62Cu;
        // 0x2ee630: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee62c) {
            ctx->pc = 0x2EE68Cu;
            goto label_2ee68c;
        }
    }
    ctx->pc = 0x2EE634u;
label_2ee634:
    // 0x2ee634: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2ee634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2ee638:
    // 0x2ee638: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x2ee638u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_2ee63c:
    // 0x2ee63c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ee63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ee640:
    // 0x2ee640: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ee640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ee644:
    // 0x2ee644: 0xc1eb932  jal         func_7AE4C8
label_2ee648:
    if (ctx->pc == 0x2EE648u) {
        ctx->pc = 0x2EE648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE644u;
        // 0x2ee648: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE64Cu;
        goto label_2ee64c;
    }
    ctx->pc = 0x2EE644u;
    SET_GPR_U32(ctx, 31, 0x2EE64Cu);
    ctx->pc = 0x2EE648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE644u;
    // 0x2ee648: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2EE644u, 0x2EE64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE64Cu;
label_2ee64c:
    // 0x2ee64c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2ee650:
    if (ctx->pc == 0x2EE650u) {
        ctx->pc = 0x2EE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE64Cu;
        // 0x2ee650: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE654u;
        goto label_2ee654;
    }
    ctx->pc = 0x2EE64Cu;
    {
        const bool branch_taken_0x2ee64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee64c) {
            ctx->pc = 0x2EE650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE64Cu;
            // 0x2ee650: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE678u;
            goto label_2ee678;
        }
    }
    ctx->pc = 0x2EE654u;
label_2ee654:
    // 0x2ee654: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2ee654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2ee658:
    // 0x2ee658: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x2ee658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2ee65c:
    // 0x2ee65c: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x2ee65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2ee660:
    // 0x2ee660: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2ee660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2ee664:
    // 0x2ee664: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2ee664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ee668:
    // 0x2ee668: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee66c:
    // 0x2ee66c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ee66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ee670:
    // 0x2ee670: 0x10000007  b           . + 4 + (0x7 << 2)
label_2ee674:
    if (ctx->pc == 0x2EE674u) {
        ctx->pc = 0x2EE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE670u;
        // 0x2ee674: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE678u;
        goto label_2ee678;
    }
    ctx->pc = 0x2EE670u;
    {
        const bool branch_taken_0x2ee670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE670u;
        // 0x2ee674: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee670) {
            ctx->pc = 0x2EE690u;
            goto label_2ee690;
        }
    }
    ctx->pc = 0x2EE678u;
label_2ee678:
    // 0x2ee678: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ee678u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2ee67c:
    // 0x2ee67c: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2ee67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2ee680:
    // 0x2ee680: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2ee680u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee684:
    // 0x2ee684: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_2ee688:
    if (ctx->pc == 0x2EE688u) {
        ctx->pc = 0x2EE688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE684u;
        // 0x2ee688: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE68Cu;
        goto label_2ee68c;
    }
    ctx->pc = 0x2EE684u;
    {
        const bool branch_taken_0x2ee684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee684) {
            ctx->pc = 0x2EE688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE684u;
            // 0x2ee688: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee638;
        }
    }
    ctx->pc = 0x2EE68Cu;
label_2ee68c:
    // 0x2ee68c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ee68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee690:
    // 0x2ee690: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x2ee690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2ee694:
    // 0x2ee694: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2ee694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ee698:
    // 0x2ee698: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x2ee698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee69c:
    // 0x2ee69c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x2ee69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_2ee6a0:
    // 0x2ee6a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ee6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2ee6a4:
    // 0x2ee6a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee6a8:
    // 0x2ee6a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ee6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ee6ac:
    // 0x2ee6ac: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2ee6acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_2ee6b0:
    // 0x2ee6b0: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x2ee6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_2ee6b4:
    // 0x2ee6b4: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x2ee6b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2ee6b8:
    // 0x2ee6b8: 0x5460ffd3  bnel        $v1, $zero, . + 4 + (-0x2D << 2)
label_2ee6bc:
    if (ctx->pc == 0x2EE6BCu) {
        ctx->pc = 0x2EE6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6B8u;
        // 0x2ee6bc: 0x8e640024  lw          $a0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE6C0u;
        goto label_2ee6c0;
    }
    ctx->pc = 0x2EE6B8u;
    {
        const bool branch_taken_0x2ee6b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee6b8) {
            ctx->pc = 0x2EE6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE6B8u;
            // 0x2ee6bc: 0x8e640024  lw          $a0, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee608;
        }
    }
    ctx->pc = 0x2EE6C0u;
label_2ee6c0:
    // 0x2ee6c0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x2ee6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2ee6c4:
    // 0x2ee6c4: 0x18400083  blez        $v0, . + 4 + (0x83 << 2)
label_2ee6c8:
    if (ctx->pc == 0x2EE6C8u) {
        ctx->pc = 0x2EE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6C4u;
        // 0x2ee6c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE6CCu;
        goto label_2ee6cc;
    }
    ctx->pc = 0x2EE6C4u;
    {
        const bool branch_taken_0x2ee6c4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6C4u;
        // 0x2ee6c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee6c4) {
            ctx->pc = 0x2EE8D4u;
            goto label_2ee8d4;
        }
    }
    ctx->pc = 0x2EE6CCu;
label_2ee6cc:
    // 0x2ee6cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ee6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ee6d0:
    // 0x2ee6d0: 0x24503058  addiu       $s0, $v0, 0x3058
    ctx->pc = 0x2ee6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2ee6d4:
    // 0x2ee6d4: 0x8e670010  lw          $a3, 0x10($s3)
    ctx->pc = 0x2ee6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee6d8:
    // 0x2ee6d8: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x2ee6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2ee6dc:
    // 0x2ee6dc: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x2ee6dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ee6e0:
    // 0x2ee6e0: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x2ee6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_2ee6e4:
    // 0x2ee6e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ee6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee6e8:
    // 0x2ee6e8: 0x10800075  beqz        $a0, . + 4 + (0x75 << 2)
label_2ee6ec:
    if (ctx->pc == 0x2EE6ECu) {
        ctx->pc = 0x2EE6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6E8u;
        // 0x2ee6ec: 0x24b60001  addiu       $s6, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE6F0u;
        goto label_2ee6f0;
    }
    ctx->pc = 0x2EE6E8u;
    {
        const bool branch_taken_0x2ee6e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6E8u;
        // 0x2ee6ec: 0x24b60001  addiu       $s6, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee6e8) {
            ctx->pc = 0x2EE8C0u;
            goto label_2ee8c0;
        }
    }
    ctx->pc = 0x2EE6F0u;
label_2ee6f0:
    // 0x2ee6f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2ee6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2ee6f4:
    // 0x2ee6f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ee6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2ee6f8:
    // 0x2ee6f8: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
label_2ee6fc:
    if (ctx->pc == 0x2EE6FCu) {
        ctx->pc = 0x2EE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6F8u;
        // 0x2ee6fc: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE700u;
        goto label_2ee700;
    }
    ctx->pc = 0x2EE6F8u;
    {
        const bool branch_taken_0x2ee6f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE6F8u;
        // 0x2ee6fc: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee6f8) {
            ctx->pc = 0x2EE780u;
            goto label_2ee780;
        }
    }
    ctx->pc = 0x2EE700u;
label_2ee700:
    // 0x2ee700: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2ee704:
    if (ctx->pc == 0x2EE704u) {
        ctx->pc = 0x2EE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE700u;
        // 0x2ee704: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE708u;
        goto label_2ee708;
    }
    ctx->pc = 0x2EE700u;
    {
        const bool branch_taken_0x2ee700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE700u;
        // 0x2ee704: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee700) {
            ctx->pc = 0x2EE718u;
            goto label_2ee718;
        }
    }
    ctx->pc = 0x2EE708u;
label_2ee708:
    // 0x2ee708: 0x50620057  beql        $v1, $v0, . + 4 + (0x57 << 2)
label_2ee70c:
    if (ctx->pc == 0x2EE70Cu) {
        ctx->pc = 0x2EE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE708u;
        // 0x2ee70c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE710u;
        goto label_2ee710;
    }
    ctx->pc = 0x2EE708u;
    {
        const bool branch_taken_0x2ee708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee708) {
            ctx->pc = 0x2EE70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE708u;
            // 0x2ee70c: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE868u;
            goto label_2ee868;
        }
    }
    ctx->pc = 0x2EE710u;
label_2ee710:
    // 0x2ee710: 0x1000006c  b           . + 4 + (0x6C << 2)
label_2ee714:
    if (ctx->pc == 0x2EE714u) {
        ctx->pc = 0x2EE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE710u;
        // 0x2ee714: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE718u;
        goto label_2ee718;
    }
    ctx->pc = 0x2EE710u;
    {
        const bool branch_taken_0x2ee710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE710u;
        // 0x2ee714: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee710) {
            ctx->pc = 0x2EE8C4u;
            goto label_2ee8c4;
        }
    }
    ctx->pc = 0x2EE718u;
label_2ee718:
    // 0x2ee718: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2ee718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ee71c:
    // 0x2ee71c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_2ee720:
    if (ctx->pc == 0x2EE720u) {
        ctx->pc = 0x2EE720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE71Cu;
        // 0x2ee720: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE724u;
        goto label_2ee724;
    }
    ctx->pc = 0x2EE71Cu;
    {
        const bool branch_taken_0x2ee71c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EE720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE71Cu;
        // 0x2ee720: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee71c) {
            ctx->pc = 0x2EE734u;
            goto label_2ee734;
        }
    }
    ctx->pc = 0x2EE724u;
label_2ee724:
    // 0x2ee724: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
label_2ee728:
    if (ctx->pc == 0x2EE728u) {
        ctx->pc = 0x2EE728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE724u;
        // 0x2ee728: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE72Cu;
        goto label_2ee72c;
    }
    ctx->pc = 0x2EE724u;
    {
        const bool branch_taken_0x2ee724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee724) {
            ctx->pc = 0x2EE728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE724u;
            // 0x2ee728: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE74Cu;
            goto label_2ee74c;
        }
    }
    ctx->pc = 0x2EE72Cu;
label_2ee72c:
    // 0x2ee72c: 0x10000065  b           . + 4 + (0x65 << 2)
label_2ee730:
    if (ctx->pc == 0x2EE730u) {
        ctx->pc = 0x2EE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE72Cu;
        // 0x2ee730: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE734u;
        goto label_2ee734;
    }
    ctx->pc = 0x2EE72Cu;
    {
        const bool branch_taken_0x2ee72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE72Cu;
        // 0x2ee730: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee72c) {
            ctx->pc = 0x2EE8C4u;
            goto label_2ee8c4;
        }
    }
    ctx->pc = 0x2EE734u;
label_2ee734:
    // 0x2ee734: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x2ee734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2ee738:
    // 0x2ee738: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2ee738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_2ee73c:
    // 0x2ee73c: 0x40f809  jalr        $v0
label_2ee740:
    if (ctx->pc == 0x2EE740u) {
        ctx->pc = 0x2EE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE73Cu;
        // 0x2ee740: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE744u;
        goto label_2ee744;
    }
    ctx->pc = 0x2EE73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EE744u);
        ctx->pc = 0x2EE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE73Cu;
        // 0x2ee740: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE73Cu, 0x2EE744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EE744u;
label_2ee744:
    // 0x2ee744: 0x1000005f  b           . + 4 + (0x5F << 2)
label_2ee748:
    if (ctx->pc == 0x2EE748u) {
        ctx->pc = 0x2EE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE744u;
        // 0x2ee748: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE74Cu;
        goto label_2ee74c;
    }
    ctx->pc = 0x2EE744u;
    {
        const bool branch_taken_0x2ee744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE744u;
        // 0x2ee748: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee744) {
            ctx->pc = 0x2EE8C4u;
            goto label_2ee8c4;
        }
    }
    ctx->pc = 0x2EE74Cu;
label_2ee74c:
    // 0x2ee74c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee750:
    // 0x2ee750: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2ee750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2ee754:
    // 0x2ee754: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee758:
    // 0x2ee758: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x2ee758u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_2ee75c:
    // 0x2ee75c: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x2ee75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee760:
    // 0x2ee760: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x2ee760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_2ee764:
    // 0x2ee764: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ee764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee768:
    // 0x2ee768: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2ee768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2ee76c:
    // 0x2ee76c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee770:
    // 0x2ee770: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ee770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ee774:
    // 0x2ee774: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee778:
    // 0x2ee778: 0x10000051  b           . + 4 + (0x51 << 2)
label_2ee77c:
    if (ctx->pc == 0x2EE77Cu) {
        ctx->pc = 0x2EE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE778u;
        // 0x2ee77c: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE780u;
        goto label_2ee780;
    }
    ctx->pc = 0x2EE778u;
    {
        const bool branch_taken_0x2ee778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE778u;
        // 0x2ee77c: 0xaca3000c  sw          $v1, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee778) {
            ctx->pc = 0x2EE8C0u;
            goto label_2ee8c0;
        }
    }
    ctx->pc = 0x2EE780u;
label_2ee780:
    // 0x2ee780: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x2ee780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_2ee784:
    // 0x2ee784: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
label_2ee788:
    if (ctx->pc == 0x2EE788u) {
        ctx->pc = 0x2EE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE784u;
        // 0x2ee788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE78Cu;
        goto label_2ee78c;
    }
    ctx->pc = 0x2EE784u;
    {
        const bool branch_taken_0x2ee784 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE784u;
        // 0x2ee788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee784) {
            ctx->pc = 0x2EE7E0u;
            goto label_2ee7e0;
        }
    }
    ctx->pc = 0x2EE78Cu;
label_2ee78c:
    // 0x2ee78c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x2ee78cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2ee790:
    // 0x2ee790: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2ee790u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ee794:
    // 0x2ee794: 0x0  nop
    ctx->pc = 0x2ee794u;
    // NOP
label_2ee798:
    // 0x2ee798: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x2ee798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee79c:
    // 0x2ee79c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2ee79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2ee7a0:
    // 0x2ee7a0: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x2ee7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_2ee7a4:
    // 0x2ee7a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee7a8:
    // 0x2ee7a8: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x2ee7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2ee7ac:
    // 0x2ee7ac: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x2ee7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2ee7b0:
    // 0x2ee7b0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2ee7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ee7b4:
    // 0x2ee7b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee7b8:
    // 0x2ee7b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2ee7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2ee7bc:
    // 0x2ee7bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee7c0:
    // 0x2ee7c0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x2ee7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_2ee7c4:
    // 0x2ee7c4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2ee7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee7c8:
    // 0x2ee7c8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x2ee7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_2ee7cc:
    // 0x2ee7cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ee7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee7d0:
    // 0x2ee7d0: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x2ee7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_2ee7d4:
    // 0x2ee7d4: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x2ee7d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2ee7d8:
    // 0x2ee7d8: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
label_2ee7dc:
    if (ctx->pc == 0x2EE7DCu) {
        ctx->pc = 0x2EE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7D8u;
        // 0x2ee7dc: 0x25080044  addiu       $t0, $t0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE7E0u;
        goto label_2ee7e0;
    }
    ctx->pc = 0x2EE7D8u;
    {
        const bool branch_taken_0x2ee7d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7D8u;
        // 0x2ee7dc: 0x25080044  addiu       $t0, $t0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee7d8) {
            ctx->pc = 0x2EE798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee798;
        }
    }
    ctx->pc = 0x2EE7E0u;
label_2ee7e0:
    // 0x2ee7e0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x2ee7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee7e4:
    // 0x2ee7e4: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x2ee7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
label_2ee7e8:
    // 0x2ee7e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee7ec:
    // 0x2ee7ec: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x2ee7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_2ee7f0:
    // 0x2ee7f0: 0x50a00034  beql        $a1, $zero, . + 4 + (0x34 << 2)
label_2ee7f4:
    if (ctx->pc == 0x2EE7F4u) {
        ctx->pc = 0x2EE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7F0u;
        // 0x2ee7f4: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE7F8u;
        goto label_2ee7f8;
    }
    ctx->pc = 0x2EE7F0u;
    {
        const bool branch_taken_0x2ee7f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee7f0) {
            ctx->pc = 0x2EE7F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE7F0u;
            // 0x2ee7f4: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE8C4u;
            goto label_2ee8c4;
        }
    }
    ctx->pc = 0x2EE7F8u;
label_2ee7f8:
    // 0x2ee7f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ee7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ee7fc:
    // 0x2ee7fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2ee800:
    if (ctx->pc == 0x2EE800u) {
        ctx->pc = 0x2EE800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7FCu;
        // 0x2ee800: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE804u;
        goto label_2ee804;
    }
    ctx->pc = 0x2EE7FCu;
    {
        const bool branch_taken_0x2ee7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE7FCu;
        // 0x2ee800: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee7fc) {
            ctx->pc = 0x2EE810u;
            goto label_2ee810;
        }
    }
    ctx->pc = 0x2EE804u;
label_2ee804:
    // 0x2ee804: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ee804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ee808:
    // 0x2ee808: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee80c:
    // 0x2ee80c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x2ee80cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_2ee810:
    // 0x2ee810: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x2ee810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2ee814:
    // 0x2ee814: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2ee818:
    if (ctx->pc == 0x2EE818u) {
        ctx->pc = 0x2EE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE814u;
        // 0x2ee818: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE81Cu;
        goto label_2ee81c;
    }
    ctx->pc = 0x2EE814u;
    {
        const bool branch_taken_0x2ee814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE814u;
        // 0x2ee818: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee814) {
            ctx->pc = 0x2EE82Cu;
            goto label_2ee82c;
        }
    }
    ctx->pc = 0x2EE81Cu;
label_2ee81c:
    // 0x2ee81c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2ee81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee820:
    // 0x2ee820: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ee820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ee824:
    // 0x2ee824: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ee824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee828:
    // 0x2ee828: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x2ee828u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
label_2ee82c:
    // 0x2ee82c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2ee82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ee830:
    // 0x2ee830: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2ee834:
    if (ctx->pc == 0x2EE834u) {
        ctx->pc = 0x2EE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE830u;
        // 0x2ee834: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE838u;
        goto label_2ee838;
    }
    ctx->pc = 0x2EE830u;
    {
        const bool branch_taken_0x2ee830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE830u;
        // 0x2ee834: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee830) {
            ctx->pc = 0x2EE848u;
            goto label_2ee848;
        }
    }
    ctx->pc = 0x2EE838u;
label_2ee838:
    // 0x2ee838: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2ee838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee83c:
    // 0x2ee83c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ee83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ee840:
    // 0x2ee840: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ee840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee844:
    // 0x2ee844: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x2ee844u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_2ee848:
    // 0x2ee848: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2ee848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2ee84c:
    // 0x2ee84c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_2ee850:
    if (ctx->pc == 0x2EE850u) {
        ctx->pc = 0x2EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE84Cu;
        // 0x2ee850: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE854u;
        goto label_2ee854;
    }
    ctx->pc = 0x2EE84Cu;
    {
        const bool branch_taken_0x2ee84c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE84Cu;
        // 0x2ee850: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee84c) {
            ctx->pc = 0x2EE8C0u;
            goto label_2ee8c0;
        }
    }
    ctx->pc = 0x2EE854u;
label_2ee854:
    // 0x2ee854: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2ee854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee858:
    // 0x2ee858: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ee858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ee85c:
    // 0x2ee85c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ee85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ee860:
    // 0x2ee860: 0x10000017  b           . + 4 + (0x17 << 2)
label_2ee864:
    if (ctx->pc == 0x2EE864u) {
        ctx->pc = 0x2EE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE860u;
        // 0x2ee864: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE868u;
        goto label_2ee868;
    }
    ctx->pc = 0x2EE860u;
    {
        const bool branch_taken_0x2ee860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE860u;
        // 0x2ee864: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee860) {
            ctx->pc = 0x2EE8C0u;
            goto label_2ee8c0;
        }
    }
    ctx->pc = 0x2EE868u;
label_2ee868:
    // 0x2ee868: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_2ee86c:
    if (ctx->pc == 0x2EE86Cu) {
        ctx->pc = 0x2EE86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE868u;
        // 0x2ee86c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE870u;
        goto label_2ee870;
    }
    ctx->pc = 0x2EE868u;
    {
        const bool branch_taken_0x2ee868 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EE86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE868u;
        // 0x2ee86c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee868) {
            ctx->pc = 0x2EE8C0u;
            goto label_2ee8c0;
        }
    }
    ctx->pc = 0x2EE870u;
label_2ee870:
    // 0x2ee870: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x2ee870u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ee874:
    // 0x2ee874: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x2ee874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee878:
    // 0x2ee878: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x2ee878u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2ee87c:
    // 0x2ee87c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2ee87cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2ee880:
    // 0x2ee880: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x2ee880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_2ee884:
    // 0x2ee884: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee888:
    // 0x2ee888: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x2ee888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_2ee88c:
    // 0x2ee88c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2ee88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2ee890:
    // 0x2ee890: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2ee890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ee894:
    // 0x2ee894: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ee894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ee898:
    // 0x2ee898: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2ee898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2ee89c:
    // 0x2ee89c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2ee89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee8a0:
    // 0x2ee8a0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2ee8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_2ee8a4:
    // 0x2ee8a4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2ee8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_2ee8a8:
    // 0x2ee8a8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2ee8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_2ee8ac:
    // 0x2ee8ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ee8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ee8b0:
    // 0x2ee8b0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2ee8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2ee8b4:
    // 0x2ee8b4: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x2ee8b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2ee8b8:
    // 0x2ee8b8: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
label_2ee8bc:
    if (ctx->pc == 0x2EE8BCu) {
        ctx->pc = 0x2EE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8B8u;
        // 0x2ee8bc: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE8C0u;
        goto label_2ee8c0;
    }
    ctx->pc = 0x2EE8B8u;
    {
        const bool branch_taken_0x2ee8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee8b8) {
            ctx->pc = 0x2EE8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE8B8u;
            // 0x2ee8bc: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee878;
        }
    }
    ctx->pc = 0x2EE8C0u;
label_2ee8c0:
    // 0x2ee8c0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x2ee8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2ee8c4:
    // 0x2ee8c4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2ee8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ee8c8:
    // 0x2ee8c8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2ee8c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ee8cc:
    // 0x2ee8cc: 0x5440ff82  bnel        $v0, $zero, . + 4 + (-0x7E << 2)
label_2ee8d0:
    if (ctx->pc == 0x2EE8D0u) {
        ctx->pc = 0x2EE8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8CCu;
        // 0x2ee8d0: 0x8e670010  lw          $a3, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE8D4u;
        goto label_2ee8d4;
    }
    ctx->pc = 0x2EE8CCu;
    {
        const bool branch_taken_0x2ee8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ee8cc) {
            ctx->pc = 0x2EE8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EE8CCu;
            // 0x2ee8d0: 0x8e670010  lw          $a3, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EE6D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ee6d8;
        }
    }
    ctx->pc = 0x2EE8D4u;
label_2ee8d4:
    // 0x2ee8d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ee8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ee8d8:
    // 0x2ee8d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ee8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ee8dc:
    // 0x2ee8dc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ee8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ee8e0:
    // 0x2ee8e0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ee8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ee8e4:
    // 0x2ee8e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ee8e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ee8e8:
    // 0x2ee8e8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2ee8e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ee8ec:
    // 0x2ee8ec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2ee8ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ee8f0:
    // 0x2ee8f0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2ee8f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ee8f4:
    // 0x2ee8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ee8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ee8f8:
    // 0x2ee8f8: 0x3e00008  jr          $ra
label_2ee8fc:
    if (ctx->pc == 0x2EE8FCu) {
        ctx->pc = 0x2EE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8F8u;
        // 0x2ee8fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EE900u;
        goto label_fallthrough_0x2ee8f8;
    }
    ctx->pc = 0x2EE8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE8F8u;
        // 0x2ee8fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ee8f8:
    ctx->pc = 0x2EE900u;
}
