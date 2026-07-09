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

// Function: FUN_002df740
// Address: 0x2df740 - 0x2dfa34
void FUN_002df740_0x2df740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002df740_0x2df740");
#endif

    switch (ctx->pc) {
        case 0x2df740u: goto label_2df740;
        case 0x2df744u: goto label_2df744;
        case 0x2df748u: goto label_2df748;
        case 0x2df74cu: goto label_2df74c;
        case 0x2df750u: goto label_2df750;
        case 0x2df754u: goto label_2df754;
        case 0x2df758u: goto label_2df758;
        case 0x2df75cu: goto label_2df75c;
        case 0x2df760u: goto label_2df760;
        case 0x2df764u: goto label_2df764;
        case 0x2df768u: goto label_2df768;
        case 0x2df76cu: goto label_2df76c;
        case 0x2df770u: goto label_2df770;
        case 0x2df774u: goto label_2df774;
        case 0x2df778u: goto label_2df778;
        case 0x2df77cu: goto label_2df77c;
        case 0x2df780u: goto label_2df780;
        case 0x2df784u: goto label_2df784;
        case 0x2df788u: goto label_2df788;
        case 0x2df78cu: goto label_2df78c;
        case 0x2df790u: goto label_2df790;
        case 0x2df794u: goto label_2df794;
        case 0x2df798u: goto label_2df798;
        case 0x2df79cu: goto label_2df79c;
        case 0x2df7a0u: goto label_2df7a0;
        case 0x2df7a4u: goto label_2df7a4;
        case 0x2df7a8u: goto label_2df7a8;
        case 0x2df7acu: goto label_2df7ac;
        case 0x2df7b0u: goto label_2df7b0;
        case 0x2df7b4u: goto label_2df7b4;
        case 0x2df7b8u: goto label_2df7b8;
        case 0x2df7bcu: goto label_2df7bc;
        case 0x2df7c0u: goto label_2df7c0;
        case 0x2df7c4u: goto label_2df7c4;
        case 0x2df7c8u: goto label_2df7c8;
        case 0x2df7ccu: goto label_2df7cc;
        case 0x2df7d0u: goto label_2df7d0;
        case 0x2df7d4u: goto label_2df7d4;
        case 0x2df7d8u: goto label_2df7d8;
        case 0x2df7dcu: goto label_2df7dc;
        case 0x2df7e0u: goto label_2df7e0;
        case 0x2df7e4u: goto label_2df7e4;
        case 0x2df7e8u: goto label_2df7e8;
        case 0x2df7ecu: goto label_2df7ec;
        case 0x2df7f0u: goto label_2df7f0;
        case 0x2df7f4u: goto label_2df7f4;
        case 0x2df7f8u: goto label_2df7f8;
        case 0x2df7fcu: goto label_2df7fc;
        case 0x2df800u: goto label_2df800;
        case 0x2df804u: goto label_2df804;
        case 0x2df808u: goto label_2df808;
        case 0x2df80cu: goto label_2df80c;
        case 0x2df810u: goto label_2df810;
        case 0x2df814u: goto label_2df814;
        case 0x2df818u: goto label_2df818;
        case 0x2df81cu: goto label_2df81c;
        case 0x2df820u: goto label_2df820;
        case 0x2df824u: goto label_2df824;
        case 0x2df828u: goto label_2df828;
        case 0x2df82cu: goto label_2df82c;
        case 0x2df830u: goto label_2df830;
        case 0x2df834u: goto label_2df834;
        case 0x2df838u: goto label_2df838;
        case 0x2df83cu: goto label_2df83c;
        case 0x2df840u: goto label_2df840;
        case 0x2df844u: goto label_2df844;
        case 0x2df848u: goto label_2df848;
        case 0x2df84cu: goto label_2df84c;
        case 0x2df850u: goto label_2df850;
        case 0x2df854u: goto label_2df854;
        case 0x2df858u: goto label_2df858;
        case 0x2df85cu: goto label_2df85c;
        case 0x2df860u: goto label_2df860;
        case 0x2df864u: goto label_2df864;
        case 0x2df868u: goto label_2df868;
        case 0x2df86cu: goto label_2df86c;
        case 0x2df870u: goto label_2df870;
        case 0x2df874u: goto label_2df874;
        case 0x2df878u: goto label_2df878;
        case 0x2df87cu: goto label_2df87c;
        case 0x2df880u: goto label_2df880;
        case 0x2df884u: goto label_2df884;
        case 0x2df888u: goto label_2df888;
        case 0x2df88cu: goto label_2df88c;
        case 0x2df890u: goto label_2df890;
        case 0x2df894u: goto label_2df894;
        case 0x2df898u: goto label_2df898;
        case 0x2df89cu: goto label_2df89c;
        case 0x2df8a0u: goto label_2df8a0;
        case 0x2df8a4u: goto label_2df8a4;
        case 0x2df8a8u: goto label_2df8a8;
        case 0x2df8acu: goto label_2df8ac;
        case 0x2df8b0u: goto label_2df8b0;
        case 0x2df8b4u: goto label_2df8b4;
        case 0x2df8b8u: goto label_2df8b8;
        case 0x2df8bcu: goto label_2df8bc;
        case 0x2df8c0u: goto label_2df8c0;
        case 0x2df8c4u: goto label_2df8c4;
        case 0x2df8c8u: goto label_2df8c8;
        case 0x2df8ccu: goto label_2df8cc;
        case 0x2df8d0u: goto label_2df8d0;
        case 0x2df8d4u: goto label_2df8d4;
        case 0x2df8d8u: goto label_2df8d8;
        case 0x2df8dcu: goto label_2df8dc;
        case 0x2df8e0u: goto label_2df8e0;
        case 0x2df8e4u: goto label_2df8e4;
        case 0x2df8e8u: goto label_2df8e8;
        case 0x2df8ecu: goto label_2df8ec;
        case 0x2df8f0u: goto label_2df8f0;
        case 0x2df8f4u: goto label_2df8f4;
        case 0x2df8f8u: goto label_2df8f8;
        case 0x2df8fcu: goto label_2df8fc;
        case 0x2df900u: goto label_2df900;
        case 0x2df904u: goto label_2df904;
        case 0x2df908u: goto label_2df908;
        case 0x2df90cu: goto label_2df90c;
        case 0x2df910u: goto label_2df910;
        case 0x2df914u: goto label_2df914;
        case 0x2df918u: goto label_2df918;
        case 0x2df91cu: goto label_2df91c;
        case 0x2df920u: goto label_2df920;
        case 0x2df924u: goto label_2df924;
        case 0x2df928u: goto label_2df928;
        case 0x2df92cu: goto label_2df92c;
        case 0x2df930u: goto label_2df930;
        case 0x2df934u: goto label_2df934;
        case 0x2df938u: goto label_2df938;
        case 0x2df93cu: goto label_2df93c;
        case 0x2df940u: goto label_2df940;
        case 0x2df944u: goto label_2df944;
        case 0x2df948u: goto label_2df948;
        case 0x2df94cu: goto label_2df94c;
        case 0x2df950u: goto label_2df950;
        case 0x2df954u: goto label_2df954;
        case 0x2df958u: goto label_2df958;
        case 0x2df95cu: goto label_2df95c;
        case 0x2df960u: goto label_2df960;
        case 0x2df964u: goto label_2df964;
        case 0x2df968u: goto label_2df968;
        case 0x2df96cu: goto label_2df96c;
        case 0x2df970u: goto label_2df970;
        case 0x2df974u: goto label_2df974;
        case 0x2df978u: goto label_2df978;
        case 0x2df97cu: goto label_2df97c;
        case 0x2df980u: goto label_2df980;
        case 0x2df984u: goto label_2df984;
        case 0x2df988u: goto label_2df988;
        case 0x2df98cu: goto label_2df98c;
        case 0x2df990u: goto label_2df990;
        case 0x2df994u: goto label_2df994;
        case 0x2df998u: goto label_2df998;
        case 0x2df99cu: goto label_2df99c;
        case 0x2df9a0u: goto label_2df9a0;
        case 0x2df9a4u: goto label_2df9a4;
        case 0x2df9a8u: goto label_2df9a8;
        case 0x2df9acu: goto label_2df9ac;
        case 0x2df9b0u: goto label_2df9b0;
        case 0x2df9b4u: goto label_2df9b4;
        case 0x2df9b8u: goto label_2df9b8;
        case 0x2df9bcu: goto label_2df9bc;
        case 0x2df9c0u: goto label_2df9c0;
        case 0x2df9c4u: goto label_2df9c4;
        case 0x2df9c8u: goto label_2df9c8;
        case 0x2df9ccu: goto label_2df9cc;
        case 0x2df9d0u: goto label_2df9d0;
        case 0x2df9d4u: goto label_2df9d4;
        case 0x2df9d8u: goto label_2df9d8;
        case 0x2df9dcu: goto label_2df9dc;
        case 0x2df9e0u: goto label_2df9e0;
        case 0x2df9e4u: goto label_2df9e4;
        case 0x2df9e8u: goto label_2df9e8;
        case 0x2df9ecu: goto label_2df9ec;
        case 0x2df9f0u: goto label_2df9f0;
        case 0x2df9f4u: goto label_2df9f4;
        case 0x2df9f8u: goto label_2df9f8;
        case 0x2df9fcu: goto label_2df9fc;
        case 0x2dfa00u: goto label_2dfa00;
        case 0x2dfa04u: goto label_2dfa04;
        case 0x2dfa08u: goto label_2dfa08;
        case 0x2dfa0cu: goto label_2dfa0c;
        case 0x2dfa10u: goto label_2dfa10;
        case 0x2dfa14u: goto label_2dfa14;
        case 0x2dfa18u: goto label_2dfa18;
        case 0x2dfa1cu: goto label_2dfa1c;
        case 0x2dfa20u: goto label_2dfa20;
        case 0x2dfa24u: goto label_2dfa24;
        case 0x2dfa28u: goto label_2dfa28;
        case 0x2dfa2cu: goto label_2dfa2c;
        case 0x2dfa30u: goto label_2dfa30;
        default: break;
    }

    ctx->pc = 0x2df740u;

label_2df740:
    // 0x2df740: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2df740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2df744:
    // 0x2df744: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2df744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2df748:
    // 0x2df748: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2df748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2df74c:
    // 0x2df74c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2df74cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2df750:
    // 0x2df750: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2df750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2df754:
    // 0x2df754: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2df754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2df758:
    // 0x2df758: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2df758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2df75c:
    // 0x2df75c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2df75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2df760:
    // 0x2df760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2df760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2df764:
    // 0x2df764: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x2df764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_2df768:
    // 0x2df768: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df76c:
    // 0x2df76c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df770:
    // 0x2df770: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2df770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2df774:
    // 0x2df774: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df778:
    // 0x2df778: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2df778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df77c:
    // 0x2df77c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2df77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2df780:
    // 0x2df780: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df784:
    // 0x2df784: 0x8c71fffc  lw          $s1, -0x4($v1)
    ctx->pc = 0x2df784u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2df788:
    // 0x2df788: 0xc0b609c  jal         func_2D8270
label_2df78c:
    if (ctx->pc == 0x2DF78Cu) {
        ctx->pc = 0x2DF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF788u;
        // 0x2df78c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF790u;
        goto label_2df790;
    }
    ctx->pc = 0x2DF788u;
    SET_GPR_U32(ctx, 31, 0x2DF790u);
    ctx->pc = 0x2DF78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF788u;
    // 0x2df78c: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2DF788u, 0x2DF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF790u;
label_2df790:
    // 0x2df790: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2df790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df794:
    // 0x2df794: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2df798:
    if (ctx->pc == 0x2DF798u) {
        ctx->pc = 0x2DF79Cu;
        goto label_2df79c;
    }
    ctx->pc = 0x2DF794u;
    {
        const bool branch_taken_0x2df794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2df794) {
            ctx->pc = 0x2DF7C0u;
            goto label_2df7c0;
        }
    }
    ctx->pc = 0x2DF79Cu;
label_2df79c:
    // 0x2df79c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2df79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df7a0:
    // 0x2df7a0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df7a4:
    // 0x2df7a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2df7a8:
    if (ctx->pc == 0x2DF7A8u) {
        ctx->pc = 0x2DF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7A4u;
        // 0x2df7a8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7ACu;
        goto label_2df7ac;
    }
    ctx->pc = 0x2DF7A4u;
    {
        const bool branch_taken_0x2df7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7A4u;
        // 0x2df7a8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7a4) {
            ctx->pc = 0x2DF7BCu;
            goto label_2df7bc;
        }
    }
    ctx->pc = 0x2DF7ACu;
label_2df7ac:
    // 0x2df7ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2df7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df7b0:
    // 0x2df7b0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2df7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2df7b4:
    // 0x2df7b4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2df7b8:
    if (ctx->pc == 0x2DF7B8u) {
        ctx->pc = 0x2DF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7B4u;
        // 0x2df7b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7BCu;
        goto label_2df7bc;
    }
    ctx->pc = 0x2DF7B4u;
    {
        const bool branch_taken_0x2df7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7B4u;
        // 0x2df7b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7b4) {
            ctx->pc = 0x2DF7C0u;
            goto label_2df7c0;
        }
    }
    ctx->pc = 0x2DF7BCu;
label_2df7bc:
    // 0x2df7bc: 0x8c5343dc  lw          $s3, 0x43DC($v0)
    ctx->pc = 0x2df7bcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2df7c0:
    // 0x2df7c0: 0x56600072  bnel        $s3, $zero, . + 4 + (0x72 << 2)
label_2df7c4:
    if (ctx->pc == 0x2DF7C4u) {
        ctx->pc = 0x2DF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7C0u;
        // 0x2df7c4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7C8u;
        goto label_2df7c8;
    }
    ctx->pc = 0x2DF7C0u;
    {
        const bool branch_taken_0x2df7c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df7c0) {
            ctx->pc = 0x2DF7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF7C0u;
            // 0x2df7c4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF98Cu;
            goto label_2df98c;
        }
    }
    ctx->pc = 0x2DF7C8u;
label_2df7c8:
    // 0x2df7c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2df7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df7cc:
    // 0x2df7cc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2df7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2df7d0:
    // 0x2df7d0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df7d4:
    // 0x2df7d4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df7d8:
    if (ctx->pc == 0x2DF7D8u) {
        ctx->pc = 0x2DF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7D4u;
        // 0x2df7d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7DCu;
        goto label_2df7dc;
    }
    ctx->pc = 0x2DF7D4u;
    {
        const bool branch_taken_0x2df7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7D4u;
        // 0x2df7d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7d4) {
            ctx->pc = 0x2DF7E4u;
            goto label_2df7e4;
        }
    }
    ctx->pc = 0x2DF7DCu;
label_2df7dc:
    // 0x2df7dc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df7e0:
    // 0x2df7e0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df7e0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df7e4:
    // 0x2df7e4: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
label_2df7e8:
    if (ctx->pc == 0x2DF7E8u) {
        ctx->pc = 0x2DF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7E4u;
        // 0x2df7e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7ECu;
        goto label_2df7ec;
    }
    ctx->pc = 0x2DF7E4u;
    {
        const bool branch_taken_0x2df7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7E4u;
        // 0x2df7e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7e4) {
            ctx->pc = 0x2DF8BCu;
            goto label_2df8bc;
        }
    }
    ctx->pc = 0x2DF7ECu;
label_2df7ec:
    // 0x2df7ec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2df7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2df7f0:
    // 0x2df7f0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2df7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2df7f4:
    // 0x2df7f4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2df7f8:
    if (ctx->pc == 0x2DF7F8u) {
        ctx->pc = 0x2DF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7F4u;
        // 0x2df7f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF7FCu;
        goto label_2df7fc;
    }
    ctx->pc = 0x2DF7F4u;
    {
        const bool branch_taken_0x2df7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2DF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF7F4u;
        // 0x2df7f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df7f4) {
            ctx->pc = 0x2DF804u;
            goto label_2df804;
        }
    }
    ctx->pc = 0x2DF7FCu;
label_2df7fc:
    // 0x2df7fc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2df7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2df800:
    // 0x2df800: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2df800u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2df804:
    // 0x2df804: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
label_2df808:
    if (ctx->pc == 0x2DF808u) {
        ctx->pc = 0x2DF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF804u;
        // 0x2df808: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF80Cu;
        goto label_2df80c;
    }
    ctx->pc = 0x2DF804u;
    {
        const bool branch_taken_0x2df804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF804u;
        // 0x2df808: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df804) {
            ctx->pc = 0x2DF8B8u;
            goto label_2df8b8;
        }
    }
    ctx->pc = 0x2DF80Cu;
label_2df80c:
    // 0x2df80c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2df80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df810:
    // 0x2df810: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2df810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2df814:
    // 0x2df814: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df814u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df818:
    // 0x2df818: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2df81c:
    if (ctx->pc == 0x2DF81Cu) {
        ctx->pc = 0x2DF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF818u;
        // 0x2df81c: 0x43882a  slt         $s1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF820u;
        goto label_2df820;
    }
    ctx->pc = 0x2DF818u;
    {
        const bool branch_taken_0x2df818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF818u;
        // 0x2df81c: 0x43882a  slt         $s1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df818) {
            ctx->pc = 0x2DF888u;
            goto label_2df888;
        }
    }
    ctx->pc = 0x2DF820u;
label_2df820:
    // 0x2df820: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df824:
    // 0x2df824: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2df824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2df828:
    // 0x2df828: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df82c:
    // 0x2df82c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df830:
    // 0x2df830: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df834:
    // 0x2df834: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df838:
    // 0x2df838: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df838u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df83c:
    // 0x2df83c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df840:
    // 0x2df840: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df844:
    // 0x2df844: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df848:
    // 0x2df848: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df84c:
    // 0x2df84c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df850:
    if (ctx->pc == 0x2DF850u) {
        ctx->pc = 0x2DF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF84Cu;
        // 0x2df850: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF854u;
        goto label_2df854;
    }
    ctx->pc = 0x2DF84Cu;
    {
        const bool branch_taken_0x2df84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df84c) {
            ctx->pc = 0x2DF850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF84Cu;
            // 0x2df850: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF868u;
            goto label_2df868;
        }
    }
    ctx->pc = 0x2DF854u;
label_2df854:
    // 0x2df854: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df858:
    // 0x2df858: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df85c:
    // 0x2df85c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df860:
    // 0x2df860: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df864:
    if (ctx->pc == 0x2DF864u) {
        ctx->pc = 0x2DF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF860u;
        // 0x2df864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF868u;
        goto label_2df868;
    }
    ctx->pc = 0x2DF860u;
    {
        const bool branch_taken_0x2df860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF860u;
        // 0x2df864: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df860) {
            ctx->pc = 0x2DF87Cu;
            goto label_2df87c;
        }
    }
    ctx->pc = 0x2DF868u;
label_2df868:
    // 0x2df868: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df86c:
    // 0x2df86c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df870:
    // 0x2df870: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df874:
    // 0x2df874: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df878:
    // 0x2df878: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df878u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df87c:
    // 0x2df87c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2df87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2df880:
    // 0x2df880: 0x10000041  b           . + 4 + (0x41 << 2)
label_2df884:
    if (ctx->pc == 0x2DF884u) {
        ctx->pc = 0x2DF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF880u;
        // 0x2df884: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF888u;
        goto label_2df888;
    }
    ctx->pc = 0x2DF880u;
    {
        const bool branch_taken_0x2df880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF880u;
        // 0x2df884: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df880) {
            ctx->pc = 0x2DF988u;
            goto label_2df988;
        }
    }
    ctx->pc = 0x2DF888u;
label_2df888:
    // 0x2df888: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df88c:
    // 0x2df88c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df890:
    // 0x2df890: 0x40f809  jalr        $v0
label_2df894:
    if (ctx->pc == 0x2DF894u) {
        ctx->pc = 0x2DF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF890u;
        // 0x2df894: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF898u;
        goto label_2df898;
    }
    ctx->pc = 0x2DF890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF898u);
        ctx->pc = 0x2DF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF890u;
        // 0x2df894: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF890u, 0x2DF898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF898u;
label_2df898:
    // 0x2df898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df89c:
    // 0x2df89c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2df89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2df8a0:
    // 0x2df8a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df8a4:
    // 0x2df8a4: 0xc0ca318  jal         func_328C60
label_2df8a8:
    if (ctx->pc == 0x2DF8A8u) {
        ctx->pc = 0x2DF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8A4u;
        // 0x2df8a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8ACu;
        goto label_2df8ac;
    }
    ctx->pc = 0x2DF8A4u;
    SET_GPR_U32(ctx, 31, 0x2DF8ACu);
    ctx->pc = 0x2DF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8A4u;
    // 0x2df8a8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF8A4u, 0x2DF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8ACu;
label_2df8ac:
    // 0x2df8ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df8b0:
    // 0x2df8b0: 0x10000033  b           . + 4 + (0x33 << 2)
label_2df8b4:
    if (ctx->pc == 0x2DF8B4u) {
        ctx->pc = 0x2DF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8B0u;
        // 0x2df8b4: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8B8u;
        goto label_2df8b8;
    }
    ctx->pc = 0x2DF8B0u;
    {
        const bool branch_taken_0x2df8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8B0u;
        // 0x2df8b4: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df8b0) {
            ctx->pc = 0x2DF980u;
            goto label_2df980;
        }
    }
    ctx->pc = 0x2DF8B8u;
label_2df8b8:
    // 0x2df8b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df8bc:
    // 0x2df8bc: 0xc0c5bba  jal         func_316EE8
label_2df8c0:
    if (ctx->pc == 0x2DF8C0u) {
        ctx->pc = 0x2DF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8BCu;
        // 0x2df8c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8C4u;
        goto label_2df8c4;
    }
    ctx->pc = 0x2DF8BCu;
    SET_GPR_U32(ctx, 31, 0x2DF8C4u);
    ctx->pc = 0x2DF8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8BCu;
    // 0x2df8c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF8BCu, 0x2DF8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8C4u;
label_2df8c4:
    // 0x2df8c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2df8c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2df8c8:
    // 0x2df8c8: 0xc0c5bba  jal         func_316EE8
label_2df8cc:
    if (ctx->pc == 0x2DF8CCu) {
        ctx->pc = 0x2DF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8C8u;
        // 0x2df8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8D0u;
        goto label_2df8d0;
    }
    ctx->pc = 0x2DF8C8u;
    SET_GPR_U32(ctx, 31, 0x2DF8D0u);
    ctx->pc = 0x2DF8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF8C8u;
    // 0x2df8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2DF8C8u, 0x2DF8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF8D0u;
label_2df8d0:
    // 0x2df8d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2df8d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2df8d4:
    // 0x2df8d4: 0x0  nop
    ctx->pc = 0x2df8d4u;
    // NOP
label_2df8d8:
    // 0x2df8d8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_2df8dc:
    if (ctx->pc == 0x2DF8DCu) {
        ctx->pc = 0x2DF8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8D8u;
        // 0x2df8dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8E0u;
        goto label_2df8e0;
    }
    ctx->pc = 0x2DF8D8u;
    {
        const bool branch_taken_0x2df8d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2df8d8) {
            ctx->pc = 0x2DF8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF8D8u;
            // 0x2df8dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF8E0u;
            goto label_2df8e0;
        }
    }
    ctx->pc = 0x2DF8E0u;
label_2df8e0:
    // 0x2df8e0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2df8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2df8e4:
    // 0x2df8e4: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2df8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2df8e8:
    // 0x2df8e8: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2df8ec:
    if (ctx->pc == 0x2DF8ECu) {
        ctx->pc = 0x2DF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8E8u;
        // 0x2df8ec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF8F0u;
        goto label_2df8f0;
    }
    ctx->pc = 0x2DF8E8u;
    {
        const bool branch_taken_0x2df8e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF8E8u;
        // 0x2df8ec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df8e8) {
            ctx->pc = 0x2DF954u;
            goto label_2df954;
        }
    }
    ctx->pc = 0x2DF8F0u;
label_2df8f0:
    // 0x2df8f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2df8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2df8f4:
    // 0x2df8f4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2df8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2df8f8:
    // 0x2df8f8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2df8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2df8fc:
    // 0x2df8fc: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2df8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2df900:
    // 0x2df900: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2df900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2df904:
    // 0x2df904: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2df904u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2df908:
    // 0x2df908: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2df908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2df90c:
    // 0x2df90c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2df90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df910:
    // 0x2df910: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2df910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2df914:
    // 0x2df914: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2df914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2df918:
    // 0x2df918: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2df91c:
    if (ctx->pc == 0x2DF91Cu) {
        ctx->pc = 0x2DF91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF918u;
        // 0x2df91c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF920u;
        goto label_2df920;
    }
    ctx->pc = 0x2DF918u;
    {
        const bool branch_taken_0x2df918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df918) {
            ctx->pc = 0x2DF91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DF918u;
            // 0x2df91c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DF934u;
            goto label_2df934;
        }
    }
    ctx->pc = 0x2DF920u;
label_2df920:
    // 0x2df920: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2df920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2df924:
    // 0x2df924: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2df924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2df928:
    // 0x2df928: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2df928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2df92c:
    // 0x2df92c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2df930:
    if (ctx->pc == 0x2DF930u) {
        ctx->pc = 0x2DF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF92Cu;
        // 0x2df930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF934u;
        goto label_2df934;
    }
    ctx->pc = 0x2DF92Cu;
    {
        const bool branch_taken_0x2df92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF92Cu;
        // 0x2df930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df92c) {
            ctx->pc = 0x2DF948u;
            goto label_2df948;
        }
    }
    ctx->pc = 0x2DF934u;
label_2df934:
    // 0x2df934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2df934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2df938:
    // 0x2df938: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2df938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2df93c:
    // 0x2df93c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2df93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2df940:
    // 0x2df940: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2df940u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2df944:
    // 0x2df944: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2df944u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2df948:
    // 0x2df948: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2df948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2df94c:
    // 0x2df94c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2df950:
    if (ctx->pc == 0x2DF950u) {
        ctx->pc = 0x2DF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF94Cu;
        // 0x2df950: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF954u;
        goto label_2df954;
    }
    ctx->pc = 0x2DF94Cu;
    {
        const bool branch_taken_0x2df94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF94Cu;
        // 0x2df950: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df94c) {
            ctx->pc = 0x2DF988u;
            goto label_2df988;
        }
    }
    ctx->pc = 0x2DF954u;
label_2df954:
    // 0x2df954: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2df954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2df958:
    // 0x2df958: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2df958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2df95c:
    // 0x2df95c: 0x40f809  jalr        $v0
label_2df960:
    if (ctx->pc == 0x2DF960u) {
        ctx->pc = 0x2DF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF95Cu;
        // 0x2df960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF964u;
        goto label_2df964;
    }
    ctx->pc = 0x2DF95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DF964u);
        ctx->pc = 0x2DF960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF95Cu;
        // 0x2df960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF95Cu, 0x2DF964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF964u;
label_2df964:
    // 0x2df964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2df964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2df968:
    // 0x2df968: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2df968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2df96c:
    // 0x2df96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2df96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2df970:
    // 0x2df970: 0xc0ca318  jal         func_328C60
label_2df974:
    if (ctx->pc == 0x2DF974u) {
        ctx->pc = 0x2DF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF970u;
        // 0x2df974: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF978u;
        goto label_2df978;
    }
    ctx->pc = 0x2DF970u;
    SET_GPR_U32(ctx, 31, 0x2DF978u);
    ctx->pc = 0x2DF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF970u;
    // 0x2df974: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2DF970u, 0x2DF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF978u;
label_2df978:
    // 0x2df978: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2df978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2df97c:
    // 0x2df97c: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x2df97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_2df980:
    // 0x2df980: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2df980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2df984:
    // 0x2df984: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2df984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2df988:
    // 0x2df988: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df98c:
    // 0x2df98c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2df98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2df990:
    // 0x2df990: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2df994:
    if (ctx->pc == 0x2DF994u) {
        ctx->pc = 0x2DF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF990u;
        // 0x2df994: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF998u;
        goto label_2df998;
    }
    ctx->pc = 0x2DF990u;
    {
        const bool branch_taken_0x2df990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF990u;
        // 0x2df994: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df990) {
            ctx->pc = 0x2DF9E0u;
            goto label_2df9e0;
        }
    }
    ctx->pc = 0x2DF998u;
label_2df998:
    // 0x2df998: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2df998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2df99c:
    // 0x2df99c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2df99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df9a0:
    // 0x2df9a0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2df9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df9a4:
    // 0x2df9a4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2df9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2df9a8:
    // 0x2df9a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2df9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2df9ac:
    // 0x2df9ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2df9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2df9b0:
    // 0x2df9b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2df9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2df9b4:
    // 0x2df9b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2df9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2df9b8:
    // 0x2df9b8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2df9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2df9bc:
    // 0x2df9bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2df9bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2df9c0:
    // 0x2df9c0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2df9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2df9c4:
    // 0x2df9c4: 0xa0f809  jalr        $a1
label_2df9c8:
    if (ctx->pc == 0x2DF9C8u) {
        ctx->pc = 0x2DF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9C4u;
        // 0x2df9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF9CCu;
        goto label_2df9cc;
    }
    ctx->pc = 0x2DF9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DF9CCu);
        ctx->pc = 0x2DF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9C4u;
        // 0x2df9c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF9C4u, 0x2DF9CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DF9CCu;
label_2df9cc:
    // 0x2df9cc: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2df9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2df9d0:
    // 0x2df9d0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2df9d4:
    if (ctx->pc == 0x2DF9D4u) {
        ctx->pc = 0x2DF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9D0u;
        // 0x2df9d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DF9D8u;
        goto label_2df9d8;
    }
    ctx->pc = 0x2DF9D0u;
    {
        const bool branch_taken_0x2df9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF9D0u;
        // 0x2df9d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df9d0) {
            ctx->pc = 0x2DF9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2df9a0;
        }
    }
    ctx->pc = 0x2DF9D8u;
label_2df9d8:
    // 0x2df9d8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2df9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2df9dc:
    // 0x2df9dc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2df9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2df9e0:
    // 0x2df9e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2df9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2df9e4:
    // 0x2df9e4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2df9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2df9e8:
    // 0x2df9e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2df9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2df9ec:
    // 0x2df9ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2df9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2df9f0:
    // 0x2df9f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2df9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2df9f4:
    // 0x2df9f4: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2df9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2df9f8:
    // 0x2df9f8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2df9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2df9fc:
    // 0x2df9fc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2df9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2dfa00:
    // 0x2dfa00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2dfa00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2dfa04:
    // 0x2dfa04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2dfa04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2dfa08:
    // 0x2dfa08: 0x60f809  jalr        $v1
label_2dfa0c:
    if (ctx->pc == 0x2DFA0Cu) {
        ctx->pc = 0x2DFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA08u;
        // 0x2dfa0c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFA10u;
        goto label_2dfa10;
    }
    ctx->pc = 0x2DFA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DFA10u);
        ctx->pc = 0x2DFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA08u;
        // 0x2dfa0c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFA08u, 0x2DFA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DFA10u;
label_2dfa10:
    // 0x2dfa10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2dfa10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dfa14:
    // 0x2dfa14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2dfa14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dfa18:
    // 0x2dfa18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dfa18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dfa1c:
    // 0x2dfa1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2dfa1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dfa20:
    // 0x2dfa20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2dfa20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dfa24:
    // 0x2dfa24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dfa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dfa28:
    // 0x2dfa28: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x2dfa28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2dfa2c:
    // 0x2dfa2c: 0x3e00008  jr          $ra
label_2dfa30:
    if (ctx->pc == 0x2DFA30u) {
        ctx->pc = 0x2DFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA2Cu;
        // 0x2dfa30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DFA34u;
        goto label_fallthrough_0x2dfa2c;
    }
    ctx->pc = 0x2DFA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DFA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DFA2Cu;
        // 0x2dfa30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DFA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2dfa2c:
    ctx->pc = 0x2DFA34u;
}
