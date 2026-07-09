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

// Function: sub_00369748
// Address: 0x369748 - 0x3699d8
void sub_00369748_0x369748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369748_0x369748");
#endif

    switch (ctx->pc) {
        case 0x369748u: goto label_369748;
        case 0x36974cu: goto label_36974c;
        case 0x369750u: goto label_369750;
        case 0x369754u: goto label_369754;
        case 0x369758u: goto label_369758;
        case 0x36975cu: goto label_36975c;
        case 0x369760u: goto label_369760;
        case 0x369764u: goto label_369764;
        case 0x369768u: goto label_369768;
        case 0x36976cu: goto label_36976c;
        case 0x369770u: goto label_369770;
        case 0x369774u: goto label_369774;
        case 0x369778u: goto label_369778;
        case 0x36977cu: goto label_36977c;
        case 0x369780u: goto label_369780;
        case 0x369784u: goto label_369784;
        case 0x369788u: goto label_369788;
        case 0x36978cu: goto label_36978c;
        case 0x369790u: goto label_369790;
        case 0x369794u: goto label_369794;
        case 0x369798u: goto label_369798;
        case 0x36979cu: goto label_36979c;
        case 0x3697a0u: goto label_3697a0;
        case 0x3697a4u: goto label_3697a4;
        case 0x3697a8u: goto label_3697a8;
        case 0x3697acu: goto label_3697ac;
        case 0x3697b0u: goto label_3697b0;
        case 0x3697b4u: goto label_3697b4;
        case 0x3697b8u: goto label_3697b8;
        case 0x3697bcu: goto label_3697bc;
        case 0x3697c0u: goto label_3697c0;
        case 0x3697c4u: goto label_3697c4;
        case 0x3697c8u: goto label_3697c8;
        case 0x3697ccu: goto label_3697cc;
        case 0x3697d0u: goto label_3697d0;
        case 0x3697d4u: goto label_3697d4;
        case 0x3697d8u: goto label_3697d8;
        case 0x3697dcu: goto label_3697dc;
        case 0x3697e0u: goto label_3697e0;
        case 0x3697e4u: goto label_3697e4;
        case 0x3697e8u: goto label_3697e8;
        case 0x3697ecu: goto label_3697ec;
        case 0x3697f0u: goto label_3697f0;
        case 0x3697f4u: goto label_3697f4;
        case 0x3697f8u: goto label_3697f8;
        case 0x3697fcu: goto label_3697fc;
        case 0x369800u: goto label_369800;
        case 0x369804u: goto label_369804;
        case 0x369808u: goto label_369808;
        case 0x36980cu: goto label_36980c;
        case 0x369810u: goto label_369810;
        case 0x369814u: goto label_369814;
        case 0x369818u: goto label_369818;
        case 0x36981cu: goto label_36981c;
        case 0x369820u: goto label_369820;
        case 0x369824u: goto label_369824;
        case 0x369828u: goto label_369828;
        case 0x36982cu: goto label_36982c;
        case 0x369830u: goto label_369830;
        case 0x369834u: goto label_369834;
        case 0x369838u: goto label_369838;
        case 0x36983cu: goto label_36983c;
        case 0x369840u: goto label_369840;
        case 0x369844u: goto label_369844;
        case 0x369848u: goto label_369848;
        case 0x36984cu: goto label_36984c;
        case 0x369850u: goto label_369850;
        case 0x369854u: goto label_369854;
        case 0x369858u: goto label_369858;
        case 0x36985cu: goto label_36985c;
        case 0x369860u: goto label_369860;
        case 0x369864u: goto label_369864;
        case 0x369868u: goto label_369868;
        case 0x36986cu: goto label_36986c;
        case 0x369870u: goto label_369870;
        case 0x369874u: goto label_369874;
        case 0x369878u: goto label_369878;
        case 0x36987cu: goto label_36987c;
        case 0x369880u: goto label_369880;
        case 0x369884u: goto label_369884;
        case 0x369888u: goto label_369888;
        case 0x36988cu: goto label_36988c;
        case 0x369890u: goto label_369890;
        case 0x369894u: goto label_369894;
        case 0x369898u: goto label_369898;
        case 0x36989cu: goto label_36989c;
        case 0x3698a0u: goto label_3698a0;
        case 0x3698a4u: goto label_3698a4;
        case 0x3698a8u: goto label_3698a8;
        case 0x3698acu: goto label_3698ac;
        case 0x3698b0u: goto label_3698b0;
        case 0x3698b4u: goto label_3698b4;
        case 0x3698b8u: goto label_3698b8;
        case 0x3698bcu: goto label_3698bc;
        case 0x3698c0u: goto label_3698c0;
        case 0x3698c4u: goto label_3698c4;
        case 0x3698c8u: goto label_3698c8;
        case 0x3698ccu: goto label_3698cc;
        case 0x3698d0u: goto label_3698d0;
        case 0x3698d4u: goto label_3698d4;
        case 0x3698d8u: goto label_3698d8;
        case 0x3698dcu: goto label_3698dc;
        case 0x3698e0u: goto label_3698e0;
        case 0x3698e4u: goto label_3698e4;
        case 0x3698e8u: goto label_3698e8;
        case 0x3698ecu: goto label_3698ec;
        case 0x3698f0u: goto label_3698f0;
        case 0x3698f4u: goto label_3698f4;
        case 0x3698f8u: goto label_3698f8;
        case 0x3698fcu: goto label_3698fc;
        case 0x369900u: goto label_369900;
        case 0x369904u: goto label_369904;
        case 0x369908u: goto label_369908;
        case 0x36990cu: goto label_36990c;
        case 0x369910u: goto label_369910;
        case 0x369914u: goto label_369914;
        case 0x369918u: goto label_369918;
        case 0x36991cu: goto label_36991c;
        case 0x369920u: goto label_369920;
        case 0x369924u: goto label_369924;
        case 0x369928u: goto label_369928;
        case 0x36992cu: goto label_36992c;
        case 0x369930u: goto label_369930;
        case 0x369934u: goto label_369934;
        case 0x369938u: goto label_369938;
        case 0x36993cu: goto label_36993c;
        case 0x369940u: goto label_369940;
        case 0x369944u: goto label_369944;
        case 0x369948u: goto label_369948;
        case 0x36994cu: goto label_36994c;
        case 0x369950u: goto label_369950;
        case 0x369954u: goto label_369954;
        case 0x369958u: goto label_369958;
        case 0x36995cu: goto label_36995c;
        case 0x369960u: goto label_369960;
        case 0x369964u: goto label_369964;
        case 0x369968u: goto label_369968;
        case 0x36996cu: goto label_36996c;
        case 0x369970u: goto label_369970;
        case 0x369974u: goto label_369974;
        case 0x369978u: goto label_369978;
        case 0x36997cu: goto label_36997c;
        case 0x369980u: goto label_369980;
        case 0x369984u: goto label_369984;
        case 0x369988u: goto label_369988;
        case 0x36998cu: goto label_36998c;
        case 0x369990u: goto label_369990;
        case 0x369994u: goto label_369994;
        case 0x369998u: goto label_369998;
        case 0x36999cu: goto label_36999c;
        case 0x3699a0u: goto label_3699a0;
        case 0x3699a4u: goto label_3699a4;
        case 0x3699a8u: goto label_3699a8;
        case 0x3699acu: goto label_3699ac;
        case 0x3699b0u: goto label_3699b0;
        case 0x3699b4u: goto label_3699b4;
        case 0x3699b8u: goto label_3699b8;
        case 0x3699bcu: goto label_3699bc;
        case 0x3699c0u: goto label_3699c0;
        case 0x3699c4u: goto label_3699c4;
        case 0x3699c8u: goto label_3699c8;
        case 0x3699ccu: goto label_3699cc;
        case 0x3699d0u: goto label_3699d0;
        case 0x3699d4u: goto label_3699d4;
        default: break;
    }

    ctx->pc = 0x369748u;

label_369748:
    // 0x369748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x369748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36974c:
    // 0x36974c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36974cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_369750:
    // 0x369750: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x369750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_369754:
    // 0x369754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369758:
    // 0x369758: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x369758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36975c:
    // 0x36975c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36975cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_369760:
    // 0x369760: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
label_369764:
    if (ctx->pc == 0x369764u) {
        ctx->pc = 0x369764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369760u;
        // 0x369764: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369768u;
        goto label_369768;
    }
    ctx->pc = 0x369760u;
    {
        const bool branch_taken_0x369760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x369764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369760u;
        // 0x369764: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369760) {
            ctx->pc = 0x369788u;
            goto label_369788;
        }
    }
    ctx->pc = 0x369768u;
label_369768:
    // 0x369768: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x369768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_36976c:
    // 0x36976c: 0x8e0201f8  lw          $v0, 0x1F8($s0)
    ctx->pc = 0x36976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
label_369770:
    // 0x369770: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x369770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_369774:
    // 0x369774: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
label_369778:
    if (ctx->pc == 0x369778u) {
        ctx->pc = 0x369778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369774u;
        // 0x369778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36977Cu;
        goto label_36977c;
    }
    ctx->pc = 0x369774u;
    {
        const bool branch_taken_0x369774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x369778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369774u;
        // 0x369778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369774) {
            ctx->pc = 0x369880u;
            goto label_369880;
        }
    }
    ctx->pc = 0x36977Cu;
label_36977c:
    // 0x36977c: 0xae0301f8  sw          $v1, 0x1F8($s0)
    ctx->pc = 0x36977cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 3));
label_369780:
    // 0x369780: 0x1000003f  b           . + 4 + (0x3F << 2)
label_369784:
    if (ctx->pc == 0x369784u) {
        ctx->pc = 0x369784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369780u;
        // 0x369784: 0xae020200  sw          $v0, 0x200($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369788u;
        goto label_369788;
    }
    ctx->pc = 0x369780u;
    {
        const bool branch_taken_0x369780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369780u;
        // 0x369784: 0xae020200  sw          $v0, 0x200($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369780) {
            ctx->pc = 0x369880u;
            goto label_369880;
        }
    }
    ctx->pc = 0x369788u;
label_369788:
    // 0x369788: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x369788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_36978c:
    // 0x36978c: 0x8e0301f8  lw          $v1, 0x1F8($s0)
    ctx->pc = 0x36978cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
label_369790:
    // 0x369790: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x369790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_369794:
    // 0x369794: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_369798:
    if (ctx->pc == 0x369798u) {
        ctx->pc = 0x369798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369794u;
        // 0x369798: 0x26120024  addiu       $s2, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36979Cu;
        goto label_36979c;
    }
    ctx->pc = 0x369794u;
    {
        const bool branch_taken_0x369794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x369798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369794u;
        // 0x369798: 0x26120024  addiu       $s2, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369794) {
            ctx->pc = 0x3697B4u;
            goto label_3697b4;
        }
    }
    ctx->pc = 0x36979Cu;
label_36979c:
    // 0x36979c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3697a0:
    // 0x3697a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3697a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3697a4:
    // 0x3697a4: 0xc1eb582  jal         func_7AD608
label_3697a8:
    if (ctx->pc == 0x3697A8u) {
        ctx->pc = 0x3697A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3697A4u;
        // 0x3697a8: 0x240601d4  addiu       $a2, $zero, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3697ACu;
        goto label_3697ac;
    }
    ctx->pc = 0x3697A4u;
    SET_GPR_U32(ctx, 31, 0x3697ACu);
    ctx->pc = 0x3697A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3697A4u;
    // 0x3697a8: 0x240601d4  addiu       $a2, $zero, 0x1D4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x3697A4u, 0x3697ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3697ACu;
label_3697ac:
    // 0x3697ac: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
label_3697b0:
    if (ctx->pc == 0x3697B0u) {
        ctx->pc = 0x3697B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3697ACu;
        // 0x3697b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3697B4u;
        goto label_3697b4;
    }
    ctx->pc = 0x3697ACu;
    {
        const bool branch_taken_0x3697ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3697ac) {
            ctx->pc = 0x3697B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3697ACu;
            // 0x3697b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369884u;
            goto label_369884;
        }
    }
    ctx->pc = 0x3697B4u;
label_3697b4:
    // 0x3697b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3697b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3697b8:
    // 0x3697b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3697b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3697bc:
    // 0x3697bc: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x3697bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_3697c0:
    // 0x3697c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3697c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_3697c4:
    // 0x3697c4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_3697c8:
    if (ctx->pc == 0x3697C8u) {
        ctx->pc = 0x3697C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3697C4u;
        // 0x3697c8: 0x248201c0  addiu       $v0, $a0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3697CCu;
        goto label_3697cc;
    }
    ctx->pc = 0x3697C4u;
    {
        const bool branch_taken_0x3697c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3697C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3697C4u;
        // 0x3697c8: 0x248201c0  addiu       $v0, $a0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3697c4) {
            ctx->pc = 0x369820u;
            goto label_369820;
        }
    }
    ctx->pc = 0x3697CCu;
label_3697cc:
    // 0x3697cc: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x3697ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3697d0:
    // 0x3697d0: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x3697d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3697d4:
    // 0x3697d4: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x3697d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_3697d8:
    // 0x3697d8: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x3697d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_3697dc:
    // 0x3697dc: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x3697dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_3697e0:
    // 0x3697e0: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x3697e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3697e4:
    // 0x3697e4: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x3697e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_3697e8:
    // 0x3697e8: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x3697e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_3697ec:
    // 0x3697ec: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x3697ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3697f0:
    // 0x3697f0: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x3697f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3697f4:
    // 0x3697f4: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x3697f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3697f8:
    // 0x3697f8: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x3697f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3697fc:
    // 0x3697fc: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x3697fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_369800:
    // 0x369800: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x369800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_369804:
    // 0x369804: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x369804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_369808:
    // 0x369808: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x369808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_36980c:
    // 0x36980c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x36980cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_369810:
    // 0x369810: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
label_369814:
    if (ctx->pc == 0x369814u) {
        ctx->pc = 0x369814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369810u;
        // 0x369814: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369818u;
        goto label_369818;
    }
    ctx->pc = 0x369810u;
    {
        const bool branch_taken_0x369810 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x369814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369810u;
        // 0x369814: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369810) {
            ctx->pc = 0x3697CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3697cc;
        }
    }
    ctx->pc = 0x369818u;
label_369818:
    // 0x369818: 0x1000000c  b           . + 4 + (0xC << 2)
label_36981c:
    if (ctx->pc == 0x36981Cu) {
        ctx->pc = 0x369820u;
        goto label_369820;
    }
    ctx->pc = 0x369818u;
    {
        const bool branch_taken_0x369818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x369818) {
            ctx->pc = 0x36984Cu;
            goto label_36984c;
        }
    }
    ctx->pc = 0x369820u;
label_369820:
    // 0x369820: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x369820u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_369824:
    // 0x369824: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x369824u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_369828:
    // 0x369828: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x369828u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_36982c:
    // 0x36982c: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x36982cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_369830:
    // 0x369830: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x369830u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
label_369834:
    // 0x369834: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x369834u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
label_369838:
    // 0x369838: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x369838u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
label_36983c:
    // 0x36983c: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x36983cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
label_369840:
    // 0x369840: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x369840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_369844:
    // 0x369844: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
label_369848:
    if (ctx->pc == 0x369848u) {
        ctx->pc = 0x369848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369844u;
        // 0x369848: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36984Cu;
        goto label_36984c;
    }
    ctx->pc = 0x369844u;
    {
        const bool branch_taken_0x369844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x369848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369844u;
        // 0x369848: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369844) {
            ctx->pc = 0x369820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_369820;
        }
    }
    ctx->pc = 0x36984Cu;
label_36984c:
    // 0x36984c: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x36984cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_369850:
    // 0x369850: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x369850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_369854:
    // 0x369854: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x369854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_369858:
    // 0x369858: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x369858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_36985c:
    // 0x36985c: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x36985cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_369860:
    // 0x369860: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x369860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_369864:
    // 0x369864: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x369864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_369868:
    // 0x369868: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x369868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_36986c:
    // 0x36986c: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x36986cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_369870:
    // 0x369870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x369870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369874:
    // 0x369874: 0xaca70010  sw          $a3, 0x10($a1)
    ctx->pc = 0x369874u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
label_369878:
    // 0x369878: 0xae020200  sw          $v0, 0x200($s0)
    ctx->pc = 0x369878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 2));
label_36987c:
    // 0x36987c: 0xae0001f8  sw          $zero, 0x1F8($s0)
    ctx->pc = 0x36987cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 0));
label_369880:
    // 0x369880: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x369880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_369884:
    // 0x369884: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x369884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369888:
    // 0x369888: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x369888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36988c:
    // 0x36988c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36988cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369890:
    // 0x369890: 0x3e00008  jr          $ra
label_369894:
    if (ctx->pc == 0x369894u) {
        ctx->pc = 0x369894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369890u;
        // 0x369894: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369898u;
        goto label_369898;
    }
    ctx->pc = 0x369890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369890u;
        // 0x369894: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369898u;
label_369898:
    // 0x369898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x369898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36989c:
    // 0x36989c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3698a0:
    // 0x3698a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3698a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3698a4:
    // 0x3698a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3698a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3698a8:
    // 0x3698a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3698a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3698ac:
    // 0x3698ac: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3698acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3698b0:
    // 0x3698b0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3698b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3698b4:
    // 0x3698b4: 0x40f809  jalr        $v0
label_3698b8:
    if (ctx->pc == 0x3698B8u) {
        ctx->pc = 0x3698B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698B4u;
        // 0x3698b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698BCu;
        goto label_3698bc;
    }
    ctx->pc = 0x3698B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3698BCu);
        ctx->pc = 0x3698B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698B4u;
        // 0x3698b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3698B4u, 0x3698BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3698BCu;
label_3698bc:
    // 0x3698bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3698c0:
    if (ctx->pc == 0x3698C0u) {
        ctx->pc = 0x3698C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698BCu;
        // 0x3698c0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698C4u;
        goto label_3698c4;
    }
    ctx->pc = 0x3698BCu;
    {
        const bool branch_taken_0x3698bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3698bc) {
            ctx->pc = 0x3698C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3698BCu;
            // 0x3698c0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3698D4u;
            goto label_3698d4;
        }
    }
    ctx->pc = 0x3698C4u;
label_3698c4:
    // 0x3698c4: 0xc0da688  jal         func_369A20
label_3698c8:
    if (ctx->pc == 0x3698C8u) {
        ctx->pc = 0x3698C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698C4u;
        // 0x3698c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698CCu;
        goto label_3698cc;
    }
    ctx->pc = 0x3698C4u;
    SET_GPR_U32(ctx, 31, 0x3698CCu);
    ctx->pc = 0x3698C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3698C4u;
    // 0x3698c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369A20u, 0x3698C4u, 0x3698CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3698CCu;
label_3698cc:
    // 0x3698cc: 0x1000000e  b           . + 4 + (0xE << 2)
label_3698d0:
    if (ctx->pc == 0x3698D0u) {
        ctx->pc = 0x3698D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698CCu;
        // 0x3698d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698D4u;
        goto label_3698d4;
    }
    ctx->pc = 0x3698CCu;
    {
        const bool branch_taken_0x3698cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3698D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698CCu;
        // 0x3698d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3698cc) {
            ctx->pc = 0x369908u;
            goto label_369908;
        }
    }
    ctx->pc = 0x3698D4u;
label_3698d4:
    // 0x3698d4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3698d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3698d8:
    // 0x3698d8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3698d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3698dc:
    // 0x3698dc: 0x40f809  jalr        $v0
label_3698e0:
    if (ctx->pc == 0x3698E0u) {
        ctx->pc = 0x3698E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698DCu;
        // 0x3698e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698E4u;
        goto label_3698e4;
    }
    ctx->pc = 0x3698DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3698E4u);
        ctx->pc = 0x3698E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698DCu;
        // 0x3698e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3698DCu, 0x3698E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3698E4u;
label_3698e4:
    // 0x3698e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3698e8:
    if (ctx->pc == 0x3698E8u) {
        ctx->pc = 0x3698ECu;
        goto label_3698ec;
    }
    ctx->pc = 0x3698E4u;
    {
        const bool branch_taken_0x3698e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3698e4) {
            ctx->pc = 0x3698FCu;
            goto label_3698fc;
        }
    }
    ctx->pc = 0x3698ECu;
label_3698ec:
    // 0x3698ec: 0xc0da676  jal         func_3699D8
label_3698f0:
    if (ctx->pc == 0x3698F0u) {
        ctx->pc = 0x3698F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698ECu;
        // 0x3698f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698F4u;
        goto label_3698f4;
    }
    ctx->pc = 0x3698ECu;
    SET_GPR_U32(ctx, 31, 0x3698F4u);
    ctx->pc = 0x3698F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3698ECu;
    // 0x3698f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3699D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3699D8u, 0x3698ECu, 0x3698F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3698F4u;
label_3698f4:
    // 0x3698f4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3698f8:
    if (ctx->pc == 0x3698F8u) {
        ctx->pc = 0x3698F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698F4u;
        // 0x3698f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698FCu;
        goto label_3698fc;
    }
    ctx->pc = 0x3698F4u;
    {
        const bool branch_taken_0x3698f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3698F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698F4u;
        // 0x3698f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3698f4) {
            ctx->pc = 0x369908u;
            goto label_369908;
        }
    }
    ctx->pc = 0x3698FCu;
label_3698fc:
    // 0x3698fc: 0xc0da6a8  jal         func_369AA0
label_369900:
    if (ctx->pc == 0x369900u) {
        ctx->pc = 0x369900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698FCu;
        // 0x369900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369904u;
        goto label_369904;
    }
    ctx->pc = 0x3698FCu;
    SET_GPR_U32(ctx, 31, 0x369904u);
    ctx->pc = 0x369900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3698FCu;
    // 0x369900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369AA0u, 0x3698FCu, 0x369904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369904u;
label_369904:
    // 0x369904: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x369904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369908:
    // 0x369908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36990c:
    // 0x36990c: 0x3e00008  jr          $ra
label_369910:
    if (ctx->pc == 0x369910u) {
        ctx->pc = 0x369910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36990Cu;
        // 0x369910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369914u;
        goto label_369914;
    }
    ctx->pc = 0x36990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36990Cu;
        // 0x369910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369914u;
label_369914:
    // 0x369914: 0x0  nop
    ctx->pc = 0x369914u;
    // NOP
label_369918:
    // 0x369918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36991c:
    // 0x36991c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_369920:
    // 0x369920: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369924:
    // 0x369924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x369924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369928:
    // 0x369928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36992c:
    // 0x36992c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36992cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_369930:
    // 0x369930: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x369930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_369934:
    // 0x369934: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x369934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_369938:
    // 0x369938: 0x40f809  jalr        $v0
label_36993c:
    if (ctx->pc == 0x36993Cu) {
        ctx->pc = 0x36993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369938u;
        // 0x36993c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369940u;
        goto label_369940;
    }
    ctx->pc = 0x369938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369940u);
        ctx->pc = 0x36993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369938u;
        // 0x36993c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369938u, 0x369940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369940u;
label_369940:
    // 0x369940: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_369944:
    if (ctx->pc == 0x369944u) {
        ctx->pc = 0x369948u;
        goto label_369948;
    }
    ctx->pc = 0x369940u;
    {
        const bool branch_taken_0x369940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369940) {
            ctx->pc = 0x36995Cu;
            goto label_36995c;
        }
    }
    ctx->pc = 0x369948u;
label_369948:
    // 0x369948: 0xc0da676  jal         func_3699D8
label_36994c:
    if (ctx->pc == 0x36994Cu) {
        ctx->pc = 0x36994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369948u;
        // 0x36994c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369950u;
        goto label_369950;
    }
    ctx->pc = 0x369948u;
    SET_GPR_U32(ctx, 31, 0x369950u);
    ctx->pc = 0x36994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369948u;
    // 0x36994c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3699D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3699D8u, 0x369948u, 0x369950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369950u;
label_369950:
    // 0x369950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x369950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369954:
    // 0x369954: 0x1000000e  b           . + 4 + (0xE << 2)
label_369958:
    if (ctx->pc == 0x369958u) {
        ctx->pc = 0x369958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369954u;
        // 0x369958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36995Cu;
        goto label_36995c;
    }
    ctx->pc = 0x369954u;
    {
        const bool branch_taken_0x369954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369954u;
        // 0x369958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369954) {
            ctx->pc = 0x369990u;
            goto label_369990;
        }
    }
    ctx->pc = 0x36995Cu;
label_36995c:
    // 0x36995c: 0xc0da6a8  jal         func_369AA0
label_369960:
    if (ctx->pc == 0x369960u) {
        ctx->pc = 0x369960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36995Cu;
        // 0x369960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369964u;
        goto label_369964;
    }
    ctx->pc = 0x36995Cu;
    SET_GPR_U32(ctx, 31, 0x369964u);
    ctx->pc = 0x369960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36995Cu;
    // 0x369960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369AA0u, 0x36995Cu, 0x369964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369964u;
label_369964:
    // 0x369964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x369964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369968:
    // 0x369968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x369968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36996c:
    // 0x36996c: 0xc0da52c  jal         func_3694B0
label_369970:
    if (ctx->pc == 0x369970u) {
        ctx->pc = 0x369970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36996Cu;
        // 0x369970: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369974u;
        goto label_369974;
    }
    ctx->pc = 0x36996Cu;
    SET_GPR_U32(ctx, 31, 0x369974u);
    ctx->pc = 0x369970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36996Cu;
    // 0x369970: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x36996Cu, 0x369974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369974u;
label_369974:
    // 0x369974: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_369978:
    if (ctx->pc == 0x369978u) {
        ctx->pc = 0x369978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369974u;
        // 0x369978: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36997Cu;
        goto label_36997c;
    }
    ctx->pc = 0x369974u;
    {
        const bool branch_taken_0x369974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369974) {
            ctx->pc = 0x369978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369974u;
            // 0x369978: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369990u;
            goto label_369990;
        }
    }
    ctx->pc = 0x36997Cu;
label_36997c:
    // 0x36997c: 0x8c420168  lw          $v0, 0x168($v0)
    ctx->pc = 0x36997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 360)));
label_369980:
    // 0x369980: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x369980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_369984:
    // 0x369984: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x369984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_369988:
    // 0x369988: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x369988u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_36998c:
    // 0x36998c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x36998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_369990:
    // 0x369990: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
label_369994:
    if (ctx->pc == 0x369994u) {
        ctx->pc = 0x369994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369990u;
        // 0x369994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369998u;
        goto label_369998;
    }
    ctx->pc = 0x369990u;
    {
        const bool branch_taken_0x369990 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x369994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369990u;
        // 0x369994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369990) {
            ctx->pc = 0x3699C4u;
            goto label_3699c4;
        }
    }
    ctx->pc = 0x369998u;
label_369998:
    // 0x369998: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x369998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36999c:
    // 0x36999c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36999cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3699a0:
    // 0x3699a0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3699a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3699a4:
    // 0x3699a4: 0x40f809  jalr        $v0
label_3699a8:
    if (ctx->pc == 0x3699A8u) {
        ctx->pc = 0x3699A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699A4u;
        // 0x3699a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699ACu;
        goto label_3699ac;
    }
    ctx->pc = 0x3699A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3699ACu);
        ctx->pc = 0x3699A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699A4u;
        // 0x3699a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3699A4u, 0x3699ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3699ACu;
label_3699ac:
    // 0x3699ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3699b0:
    if (ctx->pc == 0x3699B0u) {
        ctx->pc = 0x3699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699ACu;
        // 0x3699b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699B4u;
        goto label_3699b4;
    }
    ctx->pc = 0x3699ACu;
    {
        const bool branch_taken_0x3699ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699ACu;
        // 0x3699b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3699ac) {
            ctx->pc = 0x3699C4u;
            goto label_3699c4;
        }
    }
    ctx->pc = 0x3699B4u;
label_3699b4:
    // 0x3699b4: 0xc0da688  jal         func_369A20
label_3699b8:
    if (ctx->pc == 0x3699B8u) {
        ctx->pc = 0x3699B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699B4u;
        // 0x3699b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699BCu;
        goto label_3699bc;
    }
    ctx->pc = 0x3699B4u;
    SET_GPR_U32(ctx, 31, 0x3699BCu);
    ctx->pc = 0x3699B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3699B4u;
    // 0x3699b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369A20u, 0x3699B4u, 0x3699BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3699BCu;
label_3699bc:
    // 0x3699bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3699bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3699c0:
    // 0x3699c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3699c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3699c4:
    // 0x3699c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3699c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3699c8:
    // 0x3699c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3699c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3699cc:
    // 0x3699cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3699ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3699d0:
    // 0x3699d0: 0x3e00008  jr          $ra
label_3699d4:
    if (ctx->pc == 0x3699D4u) {
        ctx->pc = 0x3699D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699D0u;
        // 0x3699d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699D8u;
        goto label_fallthrough_0x3699d0;
    }
    ctx->pc = 0x3699D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3699D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699D0u;
        // 0x3699d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3699D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3699d0:
    ctx->pc = 0x3699D8u;
}
