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

// Function: sub_003787F0
// Address: 0x3787f0 - 0x3788e8
void sub_003787F0_0x3787f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003787F0_0x3787f0");
#endif

    switch (ctx->pc) {
        case 0x3787f0u: goto label_3787f0;
        case 0x3787f4u: goto label_3787f4;
        case 0x3787f8u: goto label_3787f8;
        case 0x3787fcu: goto label_3787fc;
        case 0x378800u: goto label_378800;
        case 0x378804u: goto label_378804;
        case 0x378808u: goto label_378808;
        case 0x37880cu: goto label_37880c;
        case 0x378810u: goto label_378810;
        case 0x378814u: goto label_378814;
        case 0x378818u: goto label_378818;
        case 0x37881cu: goto label_37881c;
        case 0x378820u: goto label_378820;
        case 0x378824u: goto label_378824;
        case 0x378828u: goto label_378828;
        case 0x37882cu: goto label_37882c;
        case 0x378830u: goto label_378830;
        case 0x378834u: goto label_378834;
        case 0x378838u: goto label_378838;
        case 0x37883cu: goto label_37883c;
        case 0x378840u: goto label_378840;
        case 0x378844u: goto label_378844;
        case 0x378848u: goto label_378848;
        case 0x37884cu: goto label_37884c;
        case 0x378850u: goto label_378850;
        case 0x378854u: goto label_378854;
        case 0x378858u: goto label_378858;
        case 0x37885cu: goto label_37885c;
        case 0x378860u: goto label_378860;
        case 0x378864u: goto label_378864;
        case 0x378868u: goto label_378868;
        case 0x37886cu: goto label_37886c;
        case 0x378870u: goto label_378870;
        case 0x378874u: goto label_378874;
        case 0x378878u: goto label_378878;
        case 0x37887cu: goto label_37887c;
        case 0x378880u: goto label_378880;
        case 0x378884u: goto label_378884;
        case 0x378888u: goto label_378888;
        case 0x37888cu: goto label_37888c;
        case 0x378890u: goto label_378890;
        case 0x378894u: goto label_378894;
        case 0x378898u: goto label_378898;
        case 0x37889cu: goto label_37889c;
        case 0x3788a0u: goto label_3788a0;
        case 0x3788a4u: goto label_3788a4;
        case 0x3788a8u: goto label_3788a8;
        case 0x3788acu: goto label_3788ac;
        case 0x3788b0u: goto label_3788b0;
        case 0x3788b4u: goto label_3788b4;
        case 0x3788b8u: goto label_3788b8;
        case 0x3788bcu: goto label_3788bc;
        case 0x3788c0u: goto label_3788c0;
        case 0x3788c4u: goto label_3788c4;
        case 0x3788c8u: goto label_3788c8;
        case 0x3788ccu: goto label_3788cc;
        case 0x3788d0u: goto label_3788d0;
        case 0x3788d4u: goto label_3788d4;
        case 0x3788d8u: goto label_3788d8;
        case 0x3788dcu: goto label_3788dc;
        case 0x3788e0u: goto label_3788e0;
        case 0x3788e4u: goto label_3788e4;
        default: break;
    }

    ctx->pc = 0x3787f0u;

label_3787f0:
    // 0x3787f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3787f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3787f4:
    // 0x3787f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3787f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3787f8:
    // 0x3787f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3787f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3787fc:
    // 0x3787fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3787fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_378800:
    // 0x378800: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x378800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_378804:
    // 0x378804: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x378804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378808:
    // 0x378808: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x378808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37880c:
    // 0x37880c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x37880cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_378810:
    // 0x378810: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x378810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_378814:
    // 0x378814: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x378814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_378818:
    // 0x378818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37881c:
    // 0x37881c: 0xc0de40e  jal         func_379038
label_378820:
    if (ctx->pc == 0x378820u) {
        ctx->pc = 0x378820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37881Cu;
        // 0x378820: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378824u;
        goto label_378824;
    }
    ctx->pc = 0x37881Cu;
    SET_GPR_U32(ctx, 31, 0x378824u);
    ctx->pc = 0x378820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37881Cu;
    // 0x378820: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379038u, 0x37881Cu, 0x378824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378824u;
label_378824:
    // 0x378824: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x378824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_378828:
    // 0x378828: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x378828u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_37882c:
    // 0x37882c: 0x2463d5e0  addiu       $v1, $v1, -0x2A20
    ctx->pc = 0x37882cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956512));
label_378830:
    // 0x378830: 0xae71000c  sw          $s1, 0xC($s3)
    ctx->pc = 0x378830u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 17));
label_378834:
    // 0x378834: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x378834u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_378838:
    // 0x378838: 0xae720010  sw          $s2, 0x10($s3)
    ctx->pc = 0x378838u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 18));
label_37883c:
    // 0x37883c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_378840:
    if (ctx->pc == 0x378840u) {
        ctx->pc = 0x378840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37883Cu;
        // 0x378840: 0xae740018  sw          $s4, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378844u;
        goto label_378844;
    }
    ctx->pc = 0x37883Cu;
    {
        const bool branch_taken_0x37883c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x378840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37883Cu;
        // 0x378840: 0xae740018  sw          $s4, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37883c) {
            ctx->pc = 0x37884Cu;
            goto label_37884c;
        }
    }
    ctx->pc = 0x378844u;
label_378844:
    // 0x378844: 0xc115d28  jal         func_4574A0
label_378848:
    if (ctx->pc == 0x378848u) {
        ctx->pc = 0x378848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378844u;
        // 0x378848: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37884Cu;
        goto label_37884c;
    }
    ctx->pc = 0x378844u;
    SET_GPR_U32(ctx, 31, 0x37884Cu);
    ctx->pc = 0x378848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378844u;
    // 0x378848: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x378844u, 0x37884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37884Cu;
label_37884c:
    // 0x37884c: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x37884cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_378850:
    // 0x378850: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x378850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378854:
    // 0x378854: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378858:
    // 0x378858: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_37885c:
    // 0x37885c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x37885cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378860:
    // 0x378860: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x378860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_378864:
    // 0x378864: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378868:
    // 0x378868: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_37886c:
    // 0x37886c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x37886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378870:
    // 0x378870: 0x40f809  jalr        $v0
label_378874:
    if (ctx->pc == 0x378874u) {
        ctx->pc = 0x378874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378870u;
        // 0x378874: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378878u;
        goto label_378878;
    }
    ctx->pc = 0x378870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378878u);
        ctx->pc = 0x378874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378870u;
        // 0x378874: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378870u, 0x378878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378878u;
label_378878:
    // 0x378878: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x378878u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37887c:
    // 0x37887c: 0xc0fc022  jal         func_3F0088
label_378880:
    if (ctx->pc == 0x378880u) {
        ctx->pc = 0x378880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37887Cu;
        // 0x378880: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378884u;
        goto label_378884;
    }
    ctx->pc = 0x37887Cu;
    SET_GPR_U32(ctx, 31, 0x378884u);
    ctx->pc = 0x378880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37887Cu;
    // 0x378880: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0088u, 0x37887Cu, 0x378884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378884u;
label_378884:
    // 0x378884: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x378884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378888:
    // 0x378888: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
label_37888c:
    if (ctx->pc == 0x37888Cu) {
        ctx->pc = 0x37888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378888u;
        // 0x37888c: 0x3c117e72  lui         $s1, 0x7E72 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32370 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378890u;
        goto label_378890;
    }
    ctx->pc = 0x378888u;
    {
        const bool branch_taken_0x378888 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378888u;
        // 0x37888c: 0x3c117e72  lui         $s1, 0x7E72 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32370 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378888) {
            ctx->pc = 0x3788C0u;
            goto label_3788c0;
        }
    }
    ctx->pc = 0x378890u;
label_378890:
    // 0x378890: 0x36316177  ori         $s1, $s1, 0x6177
    ctx->pc = 0x378890u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)24951);
label_378894:
    // 0x378894: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x378894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_378898:
    // 0x378898: 0xc0fc05a  jal         func_3F0168
label_37889c:
    if (ctx->pc == 0x37889Cu) {
        ctx->pc = 0x37889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378898u;
        // 0x37889c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3788A0u;
        goto label_3788a0;
    }
    ctx->pc = 0x378898u;
    SET_GPR_U32(ctx, 31, 0x3788A0u);
    ctx->pc = 0x37889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378898u;
    // 0x37889c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0168u, 0x378898u, 0x3788A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3788A0u;
label_3788a0:
    // 0x3788a0: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
label_3788a4:
    if (ctx->pc == 0x3788A4u) {
        ctx->pc = 0x3788A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3788A0u;
        // 0x3788a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3788A8u;
        goto label_3788a8;
    }
    ctx->pc = 0x3788A0u;
    {
        const bool branch_taken_0x3788a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x3788A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3788A0u;
        // 0x3788a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3788a0) {
            ctx->pc = 0x3788B4u;
            goto label_3788b4;
        }
    }
    ctx->pc = 0x3788A8u;
label_3788a8:
    // 0x3788a8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3788a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3788ac:
    // 0x3788ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3788acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3788b0:
    // 0x3788b0: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x3788b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_3788b4:
    // 0x3788b4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3788b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3788b8:
    // 0x3788b8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_3788bc:
    if (ctx->pc == 0x3788BCu) {
        ctx->pc = 0x3788BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3788B8u;
        // 0x3788bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3788C0u;
        goto label_3788c0;
    }
    ctx->pc = 0x3788B8u;
    {
        const bool branch_taken_0x3788b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3788BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3788B8u;
        // 0x3788bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3788b8) {
            ctx->pc = 0x378898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_378898;
        }
    }
    ctx->pc = 0x3788C0u;
label_3788c0:
    // 0x3788c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3788c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3788c4:
    // 0x3788c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3788c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3788c8:
    // 0x3788c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3788c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3788cc:
    // 0x3788cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3788ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3788d0:
    // 0x3788d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3788d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3788d4:
    // 0x3788d4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3788d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3788d8:
    // 0x3788d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3788d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3788dc:
    // 0x3788dc: 0x3e00008  jr          $ra
label_3788e0:
    if (ctx->pc == 0x3788E0u) {
        ctx->pc = 0x3788E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3788DCu;
        // 0x3788e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3788E4u;
        goto label_3788e4;
    }
    ctx->pc = 0x3788DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3788E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3788DCu;
        // 0x3788e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3788DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3788E4u;
label_3788e4:
    // 0x3788e4: 0x0  nop
    ctx->pc = 0x3788e4u;
    // NOP
}
