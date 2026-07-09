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

// Function: FUN_007d7698
// Address: 0x7d7698 - 0x7d7870
void FUN_007d7698_0x7d7698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d7698_0x7d7698");
#endif

    switch (ctx->pc) {
        case 0x7d7698u: goto label_7d7698;
        case 0x7d769cu: goto label_7d769c;
        case 0x7d76a0u: goto label_7d76a0;
        case 0x7d76a4u: goto label_7d76a4;
        case 0x7d76a8u: goto label_7d76a8;
        case 0x7d76acu: goto label_7d76ac;
        case 0x7d76b0u: goto label_7d76b0;
        case 0x7d76b4u: goto label_7d76b4;
        case 0x7d76b8u: goto label_7d76b8;
        case 0x7d76bcu: goto label_7d76bc;
        case 0x7d76c0u: goto label_7d76c0;
        case 0x7d76c4u: goto label_7d76c4;
        case 0x7d76c8u: goto label_7d76c8;
        case 0x7d76ccu: goto label_7d76cc;
        case 0x7d76d0u: goto label_7d76d0;
        case 0x7d76d4u: goto label_7d76d4;
        case 0x7d76d8u: goto label_7d76d8;
        case 0x7d76dcu: goto label_7d76dc;
        case 0x7d76e0u: goto label_7d76e0;
        case 0x7d76e4u: goto label_7d76e4;
        case 0x7d76e8u: goto label_7d76e8;
        case 0x7d76ecu: goto label_7d76ec;
        case 0x7d76f0u: goto label_7d76f0;
        case 0x7d76f4u: goto label_7d76f4;
        case 0x7d76f8u: goto label_7d76f8;
        case 0x7d76fcu: goto label_7d76fc;
        case 0x7d7700u: goto label_7d7700;
        case 0x7d7704u: goto label_7d7704;
        case 0x7d7708u: goto label_7d7708;
        case 0x7d770cu: goto label_7d770c;
        case 0x7d7710u: goto label_7d7710;
        case 0x7d7714u: goto label_7d7714;
        case 0x7d7718u: goto label_7d7718;
        case 0x7d771cu: goto label_7d771c;
        case 0x7d7720u: goto label_7d7720;
        case 0x7d7724u: goto label_7d7724;
        case 0x7d7728u: goto label_7d7728;
        case 0x7d772cu: goto label_7d772c;
        case 0x7d7730u: goto label_7d7730;
        case 0x7d7734u: goto label_7d7734;
        case 0x7d7738u: goto label_7d7738;
        case 0x7d773cu: goto label_7d773c;
        case 0x7d7740u: goto label_7d7740;
        case 0x7d7744u: goto label_7d7744;
        case 0x7d7748u: goto label_7d7748;
        case 0x7d774cu: goto label_7d774c;
        case 0x7d7750u: goto label_7d7750;
        case 0x7d7754u: goto label_7d7754;
        case 0x7d7758u: goto label_7d7758;
        case 0x7d775cu: goto label_7d775c;
        case 0x7d7760u: goto label_7d7760;
        case 0x7d7764u: goto label_7d7764;
        case 0x7d7768u: goto label_7d7768;
        case 0x7d776cu: goto label_7d776c;
        case 0x7d7770u: goto label_7d7770;
        case 0x7d7774u: goto label_7d7774;
        case 0x7d7778u: goto label_7d7778;
        case 0x7d777cu: goto label_7d777c;
        case 0x7d7780u: goto label_7d7780;
        case 0x7d7784u: goto label_7d7784;
        case 0x7d7788u: goto label_7d7788;
        case 0x7d778cu: goto label_7d778c;
        case 0x7d7790u: goto label_7d7790;
        case 0x7d7794u: goto label_7d7794;
        case 0x7d7798u: goto label_7d7798;
        case 0x7d779cu: goto label_7d779c;
        case 0x7d77a0u: goto label_7d77a0;
        case 0x7d77a4u: goto label_7d77a4;
        case 0x7d77a8u: goto label_7d77a8;
        case 0x7d77acu: goto label_7d77ac;
        case 0x7d77b0u: goto label_7d77b0;
        case 0x7d77b4u: goto label_7d77b4;
        case 0x7d77b8u: goto label_7d77b8;
        case 0x7d77bcu: goto label_7d77bc;
        case 0x7d77c0u: goto label_7d77c0;
        case 0x7d77c4u: goto label_7d77c4;
        case 0x7d77c8u: goto label_7d77c8;
        case 0x7d77ccu: goto label_7d77cc;
        case 0x7d77d0u: goto label_7d77d0;
        case 0x7d77d4u: goto label_7d77d4;
        case 0x7d77d8u: goto label_7d77d8;
        case 0x7d77dcu: goto label_7d77dc;
        case 0x7d77e0u: goto label_7d77e0;
        case 0x7d77e4u: goto label_7d77e4;
        case 0x7d77e8u: goto label_7d77e8;
        case 0x7d77ecu: goto label_7d77ec;
        case 0x7d77f0u: goto label_7d77f0;
        case 0x7d77f4u: goto label_7d77f4;
        case 0x7d77f8u: goto label_7d77f8;
        case 0x7d77fcu: goto label_7d77fc;
        case 0x7d7800u: goto label_7d7800;
        case 0x7d7804u: goto label_7d7804;
        case 0x7d7808u: goto label_7d7808;
        case 0x7d780cu: goto label_7d780c;
        case 0x7d7810u: goto label_7d7810;
        case 0x7d7814u: goto label_7d7814;
        case 0x7d7818u: goto label_7d7818;
        case 0x7d781cu: goto label_7d781c;
        case 0x7d7820u: goto label_7d7820;
        case 0x7d7824u: goto label_7d7824;
        case 0x7d7828u: goto label_7d7828;
        case 0x7d782cu: goto label_7d782c;
        case 0x7d7830u: goto label_7d7830;
        case 0x7d7834u: goto label_7d7834;
        case 0x7d7838u: goto label_7d7838;
        case 0x7d783cu: goto label_7d783c;
        case 0x7d7840u: goto label_7d7840;
        case 0x7d7844u: goto label_7d7844;
        case 0x7d7848u: goto label_7d7848;
        case 0x7d784cu: goto label_7d784c;
        case 0x7d7850u: goto label_7d7850;
        case 0x7d7854u: goto label_7d7854;
        case 0x7d7858u: goto label_7d7858;
        case 0x7d785cu: goto label_7d785c;
        case 0x7d7860u: goto label_7d7860;
        case 0x7d7864u: goto label_7d7864;
        case 0x7d7868u: goto label_7d7868;
        case 0x7d786cu: goto label_7d786c;
        default: break;
    }

    ctx->pc = 0x7d7698u;

label_7d7698:
    // 0x7d7698: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7d7698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7d769c:
    // 0x7d769c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7d769cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7d76a0:
    // 0x7d76a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d76a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d76a4:
    // 0x7d76a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7d76a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7d76a8:
    // 0x7d76a8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d76a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d76ac:
    // 0x7d76ac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7d76acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7d76b0:
    // 0x7d76b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7d76b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7d76b4:
    // 0x7d76b4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7d76b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d76b8:
    // 0x7d76b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7d76b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7d76bc:
    // 0x7d76bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d76bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d76c0:
    // 0x7d76c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7d76c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7d76c4:
    // 0x7d76c4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7d76c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d76c8:
    // 0x7d76c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d76c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7d76cc:
    // 0x7d76cc: 0xc1f824e  jal         func_7E0938
label_7d76d0:
    if (ctx->pc == 0x7D76D0u) {
        ctx->pc = 0x7D76D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76CCu;
        // 0x7d76d0: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D76D4u;
        goto label_7d76d4;
    }
    ctx->pc = 0x7D76CCu;
    SET_GPR_U32(ctx, 31, 0x7D76D4u);
    ctx->pc = 0x7D76D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D76CCu;
    // 0x7d76d0: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D76CCu, 0x7D76D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D76D4u;
label_7d76d4:
    // 0x7d76d4: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d76d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d76d8:
    // 0x7d76d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d76dc:
    if (ctx->pc == 0x7D76DCu) {
        ctx->pc = 0x7D76DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76D8u;
        // 0x7d76dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D76E0u;
        goto label_7d76e0;
    }
    ctx->pc = 0x7D76D8u;
    {
        const bool branch_taken_0x7d76d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D76DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76D8u;
        // 0x7d76dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d76d8) {
            ctx->pc = 0x7D76ECu;
            goto label_7d76ec;
        }
    }
    ctx->pc = 0x7D76E0u;
label_7d76e0:
    // 0x7d76e0: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d76e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
label_7d76e4:
    // 0x7d76e4: 0x10000054  b           . + 4 + (0x54 << 2)
label_7d76e8:
    if (ctx->pc == 0x7D76E8u) {
        ctx->pc = 0x7D76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76E4u;
        // 0x7d76e8: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D76ECu;
        goto label_7d76ec;
    }
    ctx->pc = 0x7D76E4u;
    {
        const bool branch_taken_0x7d76e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76E4u;
        // 0x7d76e8: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d76e4) {
            ctx->pc = 0x7D7838u;
            goto label_7d7838;
        }
    }
    ctx->pc = 0x7D76ECu;
label_7d76ec:
    // 0x7d76ec: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
label_7d76f0:
    if (ctx->pc == 0x7D76F0u) {
        ctx->pc = 0x7D76F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76ECu;
        // 0x7d76f0: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D76F4u;
        goto label_7d76f4;
    }
    ctx->pc = 0x7D76ECu;
    {
        const bool branch_taken_0x7d76ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d76ec) {
            ctx->pc = 0x7D76F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D76ECu;
            // 0x7d76f0: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7700u;
            goto label_7d7700;
        }
    }
    ctx->pc = 0x7D76F4u;
label_7d76f4:
    // 0x7d76f4: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d76f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
label_7d76f8:
    // 0x7d76f8: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7d76fc:
    if (ctx->pc == 0x7D76FCu) {
        ctx->pc = 0x7D76FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76F8u;
        // 0x7d76fc: 0x36310005  ori         $s1, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7700u;
        goto label_7d7700;
    }
    ctx->pc = 0x7D76F8u;
    {
        const bool branch_taken_0x7d76f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D76FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D76F8u;
        // 0x7d76fc: 0x36310005  ori         $s1, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d76f8) {
            ctx->pc = 0x7D7838u;
            goto label_7d7838;
        }
    }
    ctx->pc = 0x7D7700u;
label_7d7700:
    // 0x7d7700: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x7d7700u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_7d7704:
    // 0x7d7704: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7d7708:
    if (ctx->pc == 0x7D7708u) {
        ctx->pc = 0x7D770Cu;
        goto label_7d770c;
    }
    ctx->pc = 0x7D7704u;
    {
        const bool branch_taken_0x7d7704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7704) {
            ctx->pc = 0x7D7718u;
            goto label_7d7718;
        }
    }
    ctx->pc = 0x7D770Cu;
label_7d770c:
    // 0x7d770c: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d770cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
label_7d7710:
    // 0x7d7710: 0x10000049  b           . + 4 + (0x49 << 2)
label_7d7714:
    if (ctx->pc == 0x7D7714u) {
        ctx->pc = 0x7D7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7710u;
        // 0x7d7714: 0x36310006  ori         $s1, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7718u;
        goto label_7d7718;
    }
    ctx->pc = 0x7D7710u;
    {
        const bool branch_taken_0x7d7710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7710u;
        // 0x7d7714: 0x36310006  ori         $s1, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7710) {
            ctx->pc = 0x7D7838u;
            goto label_7d7838;
        }
    }
    ctx->pc = 0x7D7718u;
label_7d7718:
    // 0x7d7718: 0xc1f802c  jal         func_7E00B0
label_7d771c:
    if (ctx->pc == 0x7D771Cu) {
        ctx->pc = 0x7D7720u;
        goto label_7d7720;
    }
    ctx->pc = 0x7D7718u;
    SET_GPR_U32(ctx, 31, 0x7D7720u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7718u, 0x7D7720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7720u;
label_7d7720:
    // 0x7d7720: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d7724:
    if (ctx->pc == 0x7D7724u) {
        ctx->pc = 0x7D7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7720u;
        // 0x7d7724: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7728u;
        goto label_7d7728;
    }
    ctx->pc = 0x7D7720u;
    {
        const bool branch_taken_0x7d7720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7720u;
        // 0x7d7724: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7720) {
            ctx->pc = 0x7D7778u;
            goto label_7d7778;
        }
    }
    ctx->pc = 0x7D7728u;
label_7d7728:
    // 0x7d7728: 0xc1f802c  jal         func_7E00B0
label_7d772c:
    if (ctx->pc == 0x7D772Cu) {
        ctx->pc = 0x7D7730u;
        goto label_7d7730;
    }
    ctx->pc = 0x7D7728u;
    SET_GPR_U32(ctx, 31, 0x7D7730u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7728u, 0x7D7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7730u;
label_7d7730:
    // 0x7d7730: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7734:
    // 0x7d7734: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7738:
    if (ctx->pc == 0x7D7738u) {
        ctx->pc = 0x7D7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7734u;
        // 0x7d7738: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D773Cu;
        goto label_7d773c;
    }
    ctx->pc = 0x7D7734u;
    {
        const bool branch_taken_0x7d7734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7734u;
        // 0x7d7738: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7734) {
            ctx->pc = 0x7D7750u;
            goto label_7d7750;
        }
    }
    ctx->pc = 0x7D773Cu;
label_7d773c:
    // 0x7d773c: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d773cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7740:
    // 0x7d7740: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7744:
    if (ctx->pc == 0x7D7744u) {
        ctx->pc = 0x7D7748u;
        goto label_7d7748;
    }
    ctx->pc = 0x7D7740u;
    {
        const bool branch_taken_0x7d7740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7740) {
            ctx->pc = 0x7D7750u;
            goto label_7d7750;
        }
    }
    ctx->pc = 0x7D7748u;
label_7d7748:
    // 0x7d7748: 0x60f809  jalr        $v1
label_7d774c:
    if (ctx->pc == 0x7D774Cu) {
        ctx->pc = 0x7D774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7748u;
        // 0x7d774c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7750u;
        goto label_7d7750;
    }
    ctx->pc = 0x7D7748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7750u);
        ctx->pc = 0x7D774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7748u;
        // 0x7d774c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7748u, 0x7D7750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7750u;
label_7d7750:
    // 0x7d7750: 0xc1ee066  jal         func_7B8198
label_7d7754:
    if (ctx->pc == 0x7D7754u) {
        ctx->pc = 0x7D7758u;
        goto label_7d7758;
    }
    ctx->pc = 0x7D7750u;
    SET_GPR_U32(ctx, 31, 0x7D7758u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7750u, 0x7D7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7758u;
label_7d7758:
    // 0x7d7758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d775c:
    if (ctx->pc == 0x7D775Cu) {
        ctx->pc = 0x7D7760u;
        goto label_7d7760;
    }
    ctx->pc = 0x7D7758u;
    {
        const bool branch_taken_0x7d7758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7758) {
            ctx->pc = 0x7D7770u;
            goto label_7d7770;
        }
    }
    ctx->pc = 0x7D7760u;
label_7d7760:
    // 0x7d7760: 0xc1edfd8  jal         func_7B7F60
label_7d7764:
    if (ctx->pc == 0x7D7764u) {
        ctx->pc = 0x7D7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7760u;
        // 0x7d7764: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7768u;
        goto label_7d7768;
    }
    ctx->pc = 0x7D7760u;
    SET_GPR_U32(ctx, 31, 0x7D7768u);
    ctx->pc = 0x7D7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7760u;
    // 0x7d7764: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7760u, 0x7D7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7768u;
label_7d7768:
    // 0x7d7768: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d776c:
    if (ctx->pc == 0x7D776Cu) {
        ctx->pc = 0x7D776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7768u;
        // 0x7d776c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7770u;
        goto label_7d7770;
    }
    ctx->pc = 0x7D7768u;
    {
        const bool branch_taken_0x7d7768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7768u;
        // 0x7d776c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7768) {
            ctx->pc = 0x7D777Cu;
            goto label_7d777c;
        }
    }
    ctx->pc = 0x7D7770u;
label_7d7770:
    // 0x7d7770: 0xc1f82bc  jal         func_7E0AF0
label_7d7774:
    if (ctx->pc == 0x7D7774u) {
        ctx->pc = 0x7D7778u;
        goto label_7d7778;
    }
    ctx->pc = 0x7D7770u;
    SET_GPR_U32(ctx, 31, 0x7D7778u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7770u, 0x7D7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7778u;
label_7d7778:
    // 0x7d7778: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d777c:
    // 0x7d777c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d777cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7780:
    // 0x7d7780: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7780u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7784:
    // 0x7d7784: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d7784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7788:
    // 0x7d7788: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d778c:
    if (ctx->pc == 0x7D778Cu) {
        ctx->pc = 0x7D7790u;
        goto label_7d7790;
    }
    ctx->pc = 0x7D7788u;
    {
        const bool branch_taken_0x7d7788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7788) {
            ctx->pc = 0x7D7728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7728;
        }
    }
    ctx->pc = 0x7D7790u;
label_7d7790:
    // 0x7d7790: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7794:
    // 0x7d7794: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d7794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7798:
    // 0x7d7798: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7798u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d779c:
    // 0x7d779c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d779cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d77a0:
    // 0x7d77a0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7d77a4:
    if (ctx->pc == 0x7D77A4u) {
        ctx->pc = 0x7D77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77A0u;
        // 0x7d77a4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D77A8u;
        goto label_7d77a8;
    }
    ctx->pc = 0x7D77A0u;
    {
        const bool branch_taken_0x7d77a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77A0u;
        // 0x7d77a4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d77a0) {
            ctx->pc = 0x7D77B4u;
            goto label_7d77b4;
        }
    }
    ctx->pc = 0x7D77A8u;
label_7d77a8:
    // 0x7d77a8: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d77a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
label_7d77ac:
    // 0x7d77ac: 0x10000022  b           . + 4 + (0x22 << 2)
label_7d77b0:
    if (ctx->pc == 0x7D77B0u) {
        ctx->pc = 0x7D77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77ACu;
        // 0x7d77b0: 0x3631000b  ori         $s1, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D77B4u;
        goto label_7d77b4;
    }
    ctx->pc = 0x7D77ACu;
    {
        const bool branch_taken_0x7d77ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77ACu;
        // 0x7d77b0: 0x3631000b  ori         $s1, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d77ac) {
            ctx->pc = 0x7D7838u;
            goto label_7d7838;
        }
    }
    ctx->pc = 0x7D77B4u;
label_7d77b4:
    // 0x7d77b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d77b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d77b8:
    // 0x7d77b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d77b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d77bc:
    // 0x7d77bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7d77bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d77c0:
    // 0x7d77c0: 0xc1f4f80  jal         func_7D3E00
label_7d77c4:
    if (ctx->pc == 0x7D77C4u) {
        ctx->pc = 0x7D77C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77C0u;
        // 0x7d77c4: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D77C8u;
        goto label_7d77c8;
    }
    ctx->pc = 0x7D77C0u;
    SET_GPR_U32(ctx, 31, 0x7D77C8u);
    ctx->pc = 0x7D77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D77C0u;
    // 0x7d77c4: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D77C0u, 0x7D77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D77C8u;
label_7d77c8:
    // 0x7d77c8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x7d77c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7d77cc:
    // 0x7d77cc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7d77ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7d77d0:
    // 0x7d77d0: 0x50e20004  beql        $a3, $v0, . + 4 + (0x4 << 2)
label_7d77d4:
    if (ctx->pc == 0x7D77D4u) {
        ctx->pc = 0x7D77D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77D0u;
        // 0x7d77d4: 0x96020064  lhu         $v0, 0x64($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D77D8u;
        goto label_7d77d8;
    }
    ctx->pc = 0x7D77D0u;
    {
        const bool branch_taken_0x7d77d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d77d0) {
            ctx->pc = 0x7D77D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D77D0u;
            // 0x7d77d4: 0x96020064  lhu         $v0, 0x64($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D77E4u;
            goto label_7d77e4;
        }
    }
    ctx->pc = 0x7D77D8u;
label_7d77d8:
    // 0x7d77d8: 0x3c11000f  lui         $s1, 0xF
    ctx->pc = 0x7d77d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)15 << 16));
label_7d77dc:
    // 0x7d77dc: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d77e0:
    if (ctx->pc == 0x7D77E0u) {
        ctx->pc = 0x7D77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77DCu;
        // 0x7d77e0: 0x3631000c  ori         $s1, $s1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D77E4u;
        goto label_7d77e4;
    }
    ctx->pc = 0x7D77DCu;
    {
        const bool branch_taken_0x7d77dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77DCu;
        // 0x7d77e0: 0x3631000c  ori         $s1, $s1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d77dc) {
            ctx->pc = 0x7D7838u;
            goto label_7d7838;
        }
    }
    ctx->pc = 0x7D77E4u;
label_7d77e4:
    // 0x7d77e4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7d77e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_7d77e8:
    // 0x7d77e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7d77e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7d77ec:
    // 0x7d77ec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_7d77f0:
    if (ctx->pc == 0x7D77F0u) {
        ctx->pc = 0x7D77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77ECu;
        // 0x7d77f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D77F4u;
        goto label_7d77f4;
    }
    ctx->pc = 0x7D77ECu;
    {
        const bool branch_taken_0x7d77ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D77ECu;
        // 0x7d77f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d77ec) {
            ctx->pc = 0x7D7814u;
            goto label_7d7814;
        }
    }
    ctx->pc = 0x7D77F4u;
label_7d77f4:
    // 0x7d77f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d77f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d77f8:
    // 0x7d77f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7d77f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d77fc:
    // 0x7d77fc: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x7d77fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7d7800:
    // 0x7d7800: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d7800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7d7804:
    // 0x7d7804: 0xc1edf44  jal         func_7B7D10
label_7d7808:
    if (ctx->pc == 0x7D7808u) {
        ctx->pc = 0x7D7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7804u;
        // 0x7d7808: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D780Cu;
        goto label_7d780c;
    }
    ctx->pc = 0x7D7804u;
    SET_GPR_U32(ctx, 31, 0x7D780Cu);
    ctx->pc = 0x7D7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7804u;
    // 0x7d7808: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7D10u, 0x7D7804u, 0x7D780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D780Cu;
label_7d780c:
    // 0x7d780c: 0x1000000a  b           . + 4 + (0xA << 2)
label_7d7810:
    if (ctx->pc == 0x7D7810u) {
        ctx->pc = 0x7D7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D780Cu;
        // 0x7d7810: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7814u;
        goto label_7d7814;
    }
    ctx->pc = 0x7D780Cu;
    {
        const bool branch_taken_0x7d780c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D780Cu;
        // 0x7d7810: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d780c) {
            ctx->pc = 0x7D7838u;
            goto label_7d7838;
        }
    }
    ctx->pc = 0x7D7814u;
label_7d7814:
    // 0x7d7814: 0xc1f4ff4  jal         func_7D3FD0
label_7d7818:
    if (ctx->pc == 0x7D7818u) {
        ctx->pc = 0x7D7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7814u;
        // 0x7d7818: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D781Cu;
        goto label_7d781c;
    }
    ctx->pc = 0x7D7814u;
    SET_GPR_U32(ctx, 31, 0x7D781Cu);
    ctx->pc = 0x7D7818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7814u;
    // 0x7d7818: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3FD0u, 0x7D7814u, 0x7D781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D781Cu;
label_7d781c:
    // 0x7d781c: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x7d781cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7d7820:
    // 0x7d7820: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7d7820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d7824:
    // 0x7d7824: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x7d7824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_7d7828:
    // 0x7d7828: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x7d7828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7d782c:
    // 0x7d782c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7d782cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7d7830:
    // 0x7d7830: 0xc1eb55c  jal         func_7AD570
label_7d7834:
    if (ctx->pc == 0x7D7834u) {
        ctx->pc = 0x7D7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7830u;
        // 0x7d7834: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7838u;
        goto label_7d7838;
    }
    ctx->pc = 0x7D7830u;
    SET_GPR_U32(ctx, 31, 0x7D7838u);
    ctx->pc = 0x7D7834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7830u;
    // 0x7d7834: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D7830u, 0x7D7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7838u;
label_7d7838:
    // 0x7d7838: 0xc1f8272  jal         func_7E09C8
label_7d783c:
    if (ctx->pc == 0x7D783Cu) {
        ctx->pc = 0x7D783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7838u;
        // 0x7d783c: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7840u;
        goto label_7d7840;
    }
    ctx->pc = 0x7D7838u;
    SET_GPR_U32(ctx, 31, 0x7D7840u);
    ctx->pc = 0x7D783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7838u;
    // 0x7d783c: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7838u, 0x7D7840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7840u;
label_7d7840:
    // 0x7d7840: 0xc1f8062  jal         func_7E0188
label_7d7844:
    if (ctx->pc == 0x7D7844u) {
        ctx->pc = 0x7D7844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7840u;
        // 0x7d7844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7848u;
        goto label_7d7848;
    }
    ctx->pc = 0x7D7840u;
    SET_GPR_U32(ctx, 31, 0x7D7848u);
    ctx->pc = 0x7D7844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7840u;
    // 0x7d7844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7840u, 0x7D7848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7848u;
label_7d7848:
    // 0x7d7848: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d7848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d784c:
    // 0x7d784c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7d784cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d7850:
    // 0x7d7850: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7d7850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d7854:
    // 0x7d7854: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7d7854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d7858:
    // 0x7d7858: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7d7858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d785c:
    // 0x7d785c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7d785cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d7860:
    // 0x7d7860: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7d7860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d7864:
    // 0x7d7864: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d7864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d7868:
    // 0x7d7868: 0x3e00008  jr          $ra
label_7d786c:
    if (ctx->pc == 0x7D786Cu) {
        ctx->pc = 0x7D786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7868u;
        // 0x7d786c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7870u;
        goto label_fallthrough_0x7d7868;
    }
    ctx->pc = 0x7D7868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7868u;
        // 0x7d786c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d7868:
    ctx->pc = 0x7D7870u;
}
