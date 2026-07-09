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

// Function: sub_00352710
// Address: 0x352710 - 0x352898
void sub_00352710_0x352710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352710_0x352710");
#endif

    switch (ctx->pc) {
        case 0x352710u: goto label_352710;
        case 0x352714u: goto label_352714;
        case 0x352718u: goto label_352718;
        case 0x35271cu: goto label_35271c;
        case 0x352720u: goto label_352720;
        case 0x352724u: goto label_352724;
        case 0x352728u: goto label_352728;
        case 0x35272cu: goto label_35272c;
        case 0x352730u: goto label_352730;
        case 0x352734u: goto label_352734;
        case 0x352738u: goto label_352738;
        case 0x35273cu: goto label_35273c;
        case 0x352740u: goto label_352740;
        case 0x352744u: goto label_352744;
        case 0x352748u: goto label_352748;
        case 0x35274cu: goto label_35274c;
        case 0x352750u: goto label_352750;
        case 0x352754u: goto label_352754;
        case 0x352758u: goto label_352758;
        case 0x35275cu: goto label_35275c;
        case 0x352760u: goto label_352760;
        case 0x352764u: goto label_352764;
        case 0x352768u: goto label_352768;
        case 0x35276cu: goto label_35276c;
        case 0x352770u: goto label_352770;
        case 0x352774u: goto label_352774;
        case 0x352778u: goto label_352778;
        case 0x35277cu: goto label_35277c;
        case 0x352780u: goto label_352780;
        case 0x352784u: goto label_352784;
        case 0x352788u: goto label_352788;
        case 0x35278cu: goto label_35278c;
        case 0x352790u: goto label_352790;
        case 0x352794u: goto label_352794;
        case 0x352798u: goto label_352798;
        case 0x35279cu: goto label_35279c;
        case 0x3527a0u: goto label_3527a0;
        case 0x3527a4u: goto label_3527a4;
        case 0x3527a8u: goto label_3527a8;
        case 0x3527acu: goto label_3527ac;
        case 0x3527b0u: goto label_3527b0;
        case 0x3527b4u: goto label_3527b4;
        case 0x3527b8u: goto label_3527b8;
        case 0x3527bcu: goto label_3527bc;
        case 0x3527c0u: goto label_3527c0;
        case 0x3527c4u: goto label_3527c4;
        case 0x3527c8u: goto label_3527c8;
        case 0x3527ccu: goto label_3527cc;
        case 0x3527d0u: goto label_3527d0;
        case 0x3527d4u: goto label_3527d4;
        case 0x3527d8u: goto label_3527d8;
        case 0x3527dcu: goto label_3527dc;
        case 0x3527e0u: goto label_3527e0;
        case 0x3527e4u: goto label_3527e4;
        case 0x3527e8u: goto label_3527e8;
        case 0x3527ecu: goto label_3527ec;
        case 0x3527f0u: goto label_3527f0;
        case 0x3527f4u: goto label_3527f4;
        case 0x3527f8u: goto label_3527f8;
        case 0x3527fcu: goto label_3527fc;
        case 0x352800u: goto label_352800;
        case 0x352804u: goto label_352804;
        case 0x352808u: goto label_352808;
        case 0x35280cu: goto label_35280c;
        case 0x352810u: goto label_352810;
        case 0x352814u: goto label_352814;
        case 0x352818u: goto label_352818;
        case 0x35281cu: goto label_35281c;
        case 0x352820u: goto label_352820;
        case 0x352824u: goto label_352824;
        case 0x352828u: goto label_352828;
        case 0x35282cu: goto label_35282c;
        case 0x352830u: goto label_352830;
        case 0x352834u: goto label_352834;
        case 0x352838u: goto label_352838;
        case 0x35283cu: goto label_35283c;
        case 0x352840u: goto label_352840;
        case 0x352844u: goto label_352844;
        case 0x352848u: goto label_352848;
        case 0x35284cu: goto label_35284c;
        case 0x352850u: goto label_352850;
        case 0x352854u: goto label_352854;
        case 0x352858u: goto label_352858;
        case 0x35285cu: goto label_35285c;
        case 0x352860u: goto label_352860;
        case 0x352864u: goto label_352864;
        case 0x352868u: goto label_352868;
        case 0x35286cu: goto label_35286c;
        case 0x352870u: goto label_352870;
        case 0x352874u: goto label_352874;
        case 0x352878u: goto label_352878;
        case 0x35287cu: goto label_35287c;
        case 0x352880u: goto label_352880;
        case 0x352884u: goto label_352884;
        case 0x352888u: goto label_352888;
        case 0x35288cu: goto label_35288c;
        case 0x352890u: goto label_352890;
        case 0x352894u: goto label_352894;
        default: break;
    }

    ctx->pc = 0x352710u;

label_352710:
    // 0x352710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_352714:
    // 0x352714: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x352714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_352718:
    // 0x352718: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35271c:
    // 0x35271c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35271cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352720:
    // 0x352720: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_352724:
    // 0x352724: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x352724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_352728:
    // 0x352728: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35272c:
    // 0x35272c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35272cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352730:
    // 0x352730: 0xc0dcb9e  jal         func_372E78
label_352734:
    if (ctx->pc == 0x352734u) {
        ctx->pc = 0x352734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352730u;
        // 0x352734: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352738u;
        goto label_352738;
    }
    ctx->pc = 0x352730u;
    SET_GPR_U32(ctx, 31, 0x352738u);
    ctx->pc = 0x352734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352730u;
    // 0x352734: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x352730u, 0x352738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352738u;
label_352738:
    // 0x352738: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x352738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35273c:
    // 0x35273c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35273cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_352740:
    // 0x352740: 0x24428e78  addiu       $v0, $v0, -0x7188
    ctx->pc = 0x352740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938232));
label_352744:
    // 0x352744: 0x24638ea8  addiu       $v1, $v1, -0x7158
    ctx->pc = 0x352744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938280));
label_352748:
    // 0x352748: 0xae33002c  sw          $s3, 0x2C($s1)
    ctx->pc = 0x352748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 19));
label_35274c:
    // 0x35274c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x35274cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_352750:
    // 0x352750: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x352750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_352754:
    // 0x352754: 0x26102808  addiu       $s0, $s0, 0x2808
    ctx->pc = 0x352754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10248));
label_352758:
    // 0x352758: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x352758u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_35275c:
    // 0x35275c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x35275cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352760:
    // 0x352760: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x352760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_352764:
    // 0x352764: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352768:
    // 0x352768: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x352768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35276c:
    // 0x35276c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35276cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_352770:
    // 0x352770: 0x8c680034  lw          $t0, 0x34($v1)
    ctx->pc = 0x352770u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_352774:
    // 0x352774: 0xc0d4044  jal         func_350110
label_352778:
    if (ctx->pc == 0x352778u) {
        ctx->pc = 0x352778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352774u;
        // 0x352778: 0x8d04002c  lw          $a0, 0x2C($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35277Cu;
        goto label_35277c;
    }
    ctx->pc = 0x352774u;
    SET_GPR_U32(ctx, 31, 0x35277Cu);
    ctx->pc = 0x352778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352774u;
    // 0x352778: 0x8d04002c  lw          $a0, 0x2C($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350110u, 0x352774u, 0x35277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35277Cu;
label_35277c:
    // 0x35277c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35277cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352780:
    // 0x352780: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x352780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352784:
    // 0x352784: 0xc0dcc34  jal         func_3730D0
label_352788:
    if (ctx->pc == 0x352788u) {
        ctx->pc = 0x352788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352784u;
        // 0x352788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35278Cu;
        goto label_35278c;
    }
    ctx->pc = 0x352784u;
    SET_GPR_U32(ctx, 31, 0x35278Cu);
    ctx->pc = 0x352788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352784u;
    // 0x352788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x352784u, 0x35278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35278Cu;
label_35278c:
    // 0x35278c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35278cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352790:
    // 0x352790: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x352790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_352794:
    // 0x352794: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x352794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352798:
    // 0x352798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x352798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35279c:
    // 0x35279c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35279cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3527a0:
    // 0x3527a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3527a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3527a4:
    // 0x3527a4: 0x3e00008  jr          $ra
label_3527a8:
    if (ctx->pc == 0x3527A8u) {
        ctx->pc = 0x3527A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527A4u;
        // 0x3527a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527ACu;
        goto label_3527ac;
    }
    ctx->pc = 0x3527A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3527A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527A4u;
        // 0x3527a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3527A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3527ACu;
label_3527ac:
    // 0x3527ac: 0x0  nop
    ctx->pc = 0x3527acu;
    // NOP
label_3527b0:
    // 0x3527b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3527b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3527b4:
    // 0x3527b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3527b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3527b8:
    // 0x3527b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3527b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3527bc:
    // 0x3527bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3527bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3527c0:
    // 0x3527c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3527c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3527c4:
    // 0x3527c4: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3527c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3527c8:
    // 0x3527c8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3527cc:
    if (ctx->pc == 0x3527CCu) {
        ctx->pc = 0x3527CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527C8u;
        // 0x3527cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527D0u;
        goto label_3527d0;
    }
    ctx->pc = 0x3527C8u;
    {
        const bool branch_taken_0x3527c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3527CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527C8u;
        // 0x3527cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3527c8) {
            ctx->pc = 0x3527E8u;
            goto label_3527e8;
        }
    }
    ctx->pc = 0x3527D0u;
label_3527d0:
    // 0x3527d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3527d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3527d4:
    // 0x3527d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3527d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3527d8:
    // 0x3527d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3527d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3527dc:
    // 0x3527dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3527dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3527e0:
    // 0x3527e0: 0x60f809  jalr        $v1
label_3527e4:
    if (ctx->pc == 0x3527E4u) {
        ctx->pc = 0x3527E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527E0u;
        // 0x3527e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527E8u;
        goto label_3527e8;
    }
    ctx->pc = 0x3527E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3527E8u);
        ctx->pc = 0x3527E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527E0u;
        // 0x3527e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3527E0u, 0x3527E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3527E8u;
label_3527e8:
    // 0x3527e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3527e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3527ec:
    // 0x3527ec: 0xc0dcc22  jal         func_373088
label_3527f0:
    if (ctx->pc == 0x3527F0u) {
        ctx->pc = 0x3527F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3527ECu;
        // 0x3527f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3527F4u;
        goto label_3527f4;
    }
    ctx->pc = 0x3527ECu;
    SET_GPR_U32(ctx, 31, 0x3527F4u);
    ctx->pc = 0x3527F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3527ECu;
    // 0x3527f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x3527ECu, 0x3527F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3527F4u;
label_3527f4:
    // 0x3527f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3527f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3527f8:
    // 0x3527f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3527f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3527fc:
    // 0x3527fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3527fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352800:
    // 0x352800: 0x3e00008  jr          $ra
label_352804:
    if (ctx->pc == 0x352804u) {
        ctx->pc = 0x352804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352800u;
        // 0x352804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352808u;
        goto label_352808;
    }
    ctx->pc = 0x352800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352800u;
        // 0x352804: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352808u;
label_352808:
    // 0x352808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35280c:
    // 0x35280c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352810:
    // 0x352810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352814:
    // 0x352814: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x352814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352818:
    // 0x352818: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_35281c:
    // 0x35281c: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_352820:
    if (ctx->pc == 0x352820u) {
        ctx->pc = 0x352820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35281Cu;
        // 0x352820: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352824u;
        goto label_352824;
    }
    ctx->pc = 0x35281Cu;
    {
        const bool branch_taken_0x35281c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x35281c) {
            ctx->pc = 0x352820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35281Cu;
            // 0x352820: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352884u;
            goto label_352884;
        }
    }
    ctx->pc = 0x352824u;
label_352824:
    // 0x352824: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x352824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352828:
    // 0x352828: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_35282c:
    if (ctx->pc == 0x35282Cu) {
        ctx->pc = 0x35282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352828u;
        // 0x35282c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352830u;
        goto label_352830;
    }
    ctx->pc = 0x352828u;
    {
        const bool branch_taken_0x352828 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352828u;
        // 0x35282c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352828) {
            ctx->pc = 0x352844u;
            goto label_352844;
        }
    }
    ctx->pc = 0x352830u;
label_352830:
    // 0x352830: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_352834:
    // 0x352834: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_352838:
    if (ctx->pc == 0x352838u) {
        ctx->pc = 0x352838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352834u;
        // 0x352838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35283Cu;
        goto label_35283c;
    }
    ctx->pc = 0x352834u;
    {
        const bool branch_taken_0x352834 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x352838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352834u;
        // 0x352838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352834) {
            ctx->pc = 0x352850u;
            goto label_352850;
        }
    }
    ctx->pc = 0x35283Cu;
label_35283c:
    // 0x35283c: 0x1000000c  b           . + 4 + (0xC << 2)
label_352840:
    if (ctx->pc == 0x352840u) {
        ctx->pc = 0x352840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35283Cu;
        // 0x352840: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352844u;
        goto label_352844;
    }
    ctx->pc = 0x35283Cu;
    {
        const bool branch_taken_0x35283c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35283Cu;
        // 0x352840: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35283c) {
            ctx->pc = 0x352870u;
            goto label_352870;
        }
    }
    ctx->pc = 0x352844u;
label_352844:
    // 0x352844: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352848:
    // 0x352848: 0x10000003  b           . + 4 + (0x3 << 2)
label_35284c:
    if (ctx->pc == 0x35284Cu) {
        ctx->pc = 0x35284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352848u;
        // 0x35284c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352850u;
        goto label_352850;
    }
    ctx->pc = 0x352848u;
    {
        const bool branch_taken_0x352848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352848u;
        // 0x35284c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352848) {
            ctx->pc = 0x352858u;
            goto label_352858;
        }
    }
    ctx->pc = 0x352850u;
label_352850:
    // 0x352850: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352854:
    // 0x352854: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352858:
    // 0x352858: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35285c:
    // 0x35285c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35285cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352860:
    // 0x352860: 0x60f809  jalr        $v1
label_352864:
    if (ctx->pc == 0x352864u) {
        ctx->pc = 0x352864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352860u;
        // 0x352864: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352868u;
        goto label_352868;
    }
    ctx->pc = 0x352860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352868u);
        ctx->pc = 0x352864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352860u;
        // 0x352864: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352860u, 0x352868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352868u;
label_352868:
    // 0x352868: 0x10000006  b           . + 4 + (0x6 << 2)
label_35286c:
    if (ctx->pc == 0x35286Cu) {
        ctx->pc = 0x35286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352868u;
        // 0x35286c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352870u;
        goto label_352870;
    }
    ctx->pc = 0x352868u;
    {
        const bool branch_taken_0x352868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352868u;
        // 0x35286c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352868) {
            ctx->pc = 0x352884u;
            goto label_352884;
        }
    }
    ctx->pc = 0x352870u;
label_352870:
    // 0x352870: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352874:
    // 0x352874: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352878:
    // 0x352878: 0x60f809  jalr        $v1
label_35287c:
    if (ctx->pc == 0x35287Cu) {
        ctx->pc = 0x35287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352878u;
        // 0x35287c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352880u;
        goto label_352880;
    }
    ctx->pc = 0x352878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352880u);
        ctx->pc = 0x35287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352878u;
        // 0x35287c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352878u, 0x352880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352880u;
label_352880:
    // 0x352880: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352884:
    // 0x352884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352888:
    // 0x352888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35288c:
    // 0x35288c: 0x3e00008  jr          $ra
label_352890:
    if (ctx->pc == 0x352890u) {
        ctx->pc = 0x352890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35288Cu;
        // 0x352890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352894u;
        goto label_352894;
    }
    ctx->pc = 0x35288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35288Cu;
        // 0x352890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35288Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352894u;
label_352894:
    // 0x352894: 0x0  nop
    ctx->pc = 0x352894u;
    // NOP
}
