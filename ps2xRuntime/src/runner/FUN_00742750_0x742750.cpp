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

// Function: FUN_00742750
// Address: 0x742750 - 0x7428f8
void FUN_00742750_0x742750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00742750_0x742750");
#endif

    switch (ctx->pc) {
        case 0x742750u: goto label_742750;
        case 0x742754u: goto label_742754;
        case 0x742758u: goto label_742758;
        case 0x74275cu: goto label_74275c;
        case 0x742760u: goto label_742760;
        case 0x742764u: goto label_742764;
        case 0x742768u: goto label_742768;
        case 0x74276cu: goto label_74276c;
        case 0x742770u: goto label_742770;
        case 0x742774u: goto label_742774;
        case 0x742778u: goto label_742778;
        case 0x74277cu: goto label_74277c;
        case 0x742780u: goto label_742780;
        case 0x742784u: goto label_742784;
        case 0x742788u: goto label_742788;
        case 0x74278cu: goto label_74278c;
        case 0x742790u: goto label_742790;
        case 0x742794u: goto label_742794;
        case 0x742798u: goto label_742798;
        case 0x74279cu: goto label_74279c;
        case 0x7427a0u: goto label_7427a0;
        case 0x7427a4u: goto label_7427a4;
        case 0x7427a8u: goto label_7427a8;
        case 0x7427acu: goto label_7427ac;
        case 0x7427b0u: goto label_7427b0;
        case 0x7427b4u: goto label_7427b4;
        case 0x7427b8u: goto label_7427b8;
        case 0x7427bcu: goto label_7427bc;
        case 0x7427c0u: goto label_7427c0;
        case 0x7427c4u: goto label_7427c4;
        case 0x7427c8u: goto label_7427c8;
        case 0x7427ccu: goto label_7427cc;
        case 0x7427d0u: goto label_7427d0;
        case 0x7427d4u: goto label_7427d4;
        case 0x7427d8u: goto label_7427d8;
        case 0x7427dcu: goto label_7427dc;
        case 0x7427e0u: goto label_7427e0;
        case 0x7427e4u: goto label_7427e4;
        case 0x7427e8u: goto label_7427e8;
        case 0x7427ecu: goto label_7427ec;
        case 0x7427f0u: goto label_7427f0;
        case 0x7427f4u: goto label_7427f4;
        case 0x7427f8u: goto label_7427f8;
        case 0x7427fcu: goto label_7427fc;
        case 0x742800u: goto label_742800;
        case 0x742804u: goto label_742804;
        case 0x742808u: goto label_742808;
        case 0x74280cu: goto label_74280c;
        case 0x742810u: goto label_742810;
        case 0x742814u: goto label_742814;
        case 0x742818u: goto label_742818;
        case 0x74281cu: goto label_74281c;
        case 0x742820u: goto label_742820;
        case 0x742824u: goto label_742824;
        case 0x742828u: goto label_742828;
        case 0x74282cu: goto label_74282c;
        case 0x742830u: goto label_742830;
        case 0x742834u: goto label_742834;
        case 0x742838u: goto label_742838;
        case 0x74283cu: goto label_74283c;
        case 0x742840u: goto label_742840;
        case 0x742844u: goto label_742844;
        case 0x742848u: goto label_742848;
        case 0x74284cu: goto label_74284c;
        case 0x742850u: goto label_742850;
        case 0x742854u: goto label_742854;
        case 0x742858u: goto label_742858;
        case 0x74285cu: goto label_74285c;
        case 0x742860u: goto label_742860;
        case 0x742864u: goto label_742864;
        case 0x742868u: goto label_742868;
        case 0x74286cu: goto label_74286c;
        case 0x742870u: goto label_742870;
        case 0x742874u: goto label_742874;
        case 0x742878u: goto label_742878;
        case 0x74287cu: goto label_74287c;
        case 0x742880u: goto label_742880;
        case 0x742884u: goto label_742884;
        case 0x742888u: goto label_742888;
        case 0x74288cu: goto label_74288c;
        case 0x742890u: goto label_742890;
        case 0x742894u: goto label_742894;
        case 0x742898u: goto label_742898;
        case 0x74289cu: goto label_74289c;
        case 0x7428a0u: goto label_7428a0;
        case 0x7428a4u: goto label_7428a4;
        case 0x7428a8u: goto label_7428a8;
        case 0x7428acu: goto label_7428ac;
        case 0x7428b0u: goto label_7428b0;
        case 0x7428b4u: goto label_7428b4;
        case 0x7428b8u: goto label_7428b8;
        case 0x7428bcu: goto label_7428bc;
        case 0x7428c0u: goto label_7428c0;
        case 0x7428c4u: goto label_7428c4;
        case 0x7428c8u: goto label_7428c8;
        case 0x7428ccu: goto label_7428cc;
        case 0x7428d0u: goto label_7428d0;
        case 0x7428d4u: goto label_7428d4;
        case 0x7428d8u: goto label_7428d8;
        case 0x7428dcu: goto label_7428dc;
        case 0x7428e0u: goto label_7428e0;
        case 0x7428e4u: goto label_7428e4;
        case 0x7428e8u: goto label_7428e8;
        case 0x7428ecu: goto label_7428ec;
        case 0x7428f0u: goto label_7428f0;
        case 0x7428f4u: goto label_7428f4;
        default: break;
    }

    ctx->pc = 0x742750u;

label_742750:
    // 0x742750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x742750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_742754:
    // 0x742754: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x742754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_742758:
    // 0x742758: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x742758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_74275c:
    // 0x74275c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_742760:
    // 0x742760: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x742760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742764:
    // 0x742764: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x742764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_742768:
    // 0x742768: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x742768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_74276c:
    // 0x74276c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742770:
    // 0x742770: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x742770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_742774:
    // 0x742774: 0x14620059  bne         $v1, $v0, . + 4 + (0x59 << 2)
label_742778:
    if (ctx->pc == 0x742778u) {
        ctx->pc = 0x742778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742774u;
        // 0x742778: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74277Cu;
        goto label_74277c;
    }
    ctx->pc = 0x742774u;
    {
        const bool branch_taken_0x742774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x742778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742774u;
        // 0x742778: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742774) {
            ctx->pc = 0x7428DCu;
            goto label_7428dc;
        }
    }
    ctx->pc = 0x74277Cu;
label_74277c:
    // 0x74277c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x74277cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_742780:
    // 0x742780: 0x10a00057  beqz        $a1, . + 4 + (0x57 << 2)
label_742784:
    if (ctx->pc == 0x742784u) {
        ctx->pc = 0x742784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742780u;
        // 0x742784: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742788u;
        goto label_742788;
    }
    ctx->pc = 0x742780u;
    {
        const bool branch_taken_0x742780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x742784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742780u;
        // 0x742784: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742780) {
            ctx->pc = 0x7428E0u;
            goto label_7428e0;
        }
    }
    ctx->pc = 0x742788u;
label_742788:
    // 0x742788: 0x54c00005  bnel        $a2, $zero, . + 4 + (0x5 << 2)
label_74278c:
    if (ctx->pc == 0x74278Cu) {
        ctx->pc = 0x74278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742788u;
        // 0x74278c: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742790u;
        goto label_742790;
    }
    ctx->pc = 0x742788u;
    {
        const bool branch_taken_0x742788 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x742788) {
            ctx->pc = 0x74278Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742788u;
            // 0x74278c: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7427A0u;
            goto label_7427a0;
        }
    }
    ctx->pc = 0x742790u;
label_742790:
    // 0x742790: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x742790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_742794:
    // 0x742794: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x742794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_742798:
    // 0x742798: 0x2446a4f0  addiu       $a2, $v0, -0x5B10
    ctx->pc = 0x742798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943984));
label_74279c:
    // 0x74279c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x74279cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7427a0:
    // 0x7427a0: 0x2403ffe7  addiu       $v1, $zero, -0x19
    ctx->pc = 0x7427a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
label_7427a4:
    // 0x7427a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7427a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7427a8:
    // 0x7427a8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7427a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7427ac:
    // 0x7427ac: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x7427acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
label_7427b0:
    // 0x7427b0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7427b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7427b4:
    // 0x7427b4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7427b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7427b8:
    // 0x7427b8: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
label_7427bc:
    if (ctx->pc == 0x7427BCu) {
        ctx->pc = 0x7427BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427B8u;
        // 0x7427bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7427C0u;
        goto label_7427c0;
    }
    ctx->pc = 0x7427B8u;
    {
        const bool branch_taken_0x7427b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x7427BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427B8u;
        // 0x7427bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7427b8) {
            ctx->pc = 0x7427C8u;
            goto label_7427c8;
        }
    }
    ctx->pc = 0x7427C0u;
label_7427c0:
    // 0x7427c0: 0x14a20047  bne         $a1, $v0, . + 4 + (0x47 << 2)
label_7427c4:
    if (ctx->pc == 0x7427C4u) {
        ctx->pc = 0x7427C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427C0u;
        // 0x7427c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7427C8u;
        goto label_7427c8;
    }
    ctx->pc = 0x7427C0u;
    {
        const bool branch_taken_0x7427c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7427C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427C0u;
        // 0x7427c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7427c0) {
            ctx->pc = 0x7428E0u;
            goto label_7428e0;
        }
    }
    ctx->pc = 0x7427C8u;
label_7427c8:
    // 0x7427c8: 0x3c057379  lui         $a1, 0x7379
    ctx->pc = 0x7427c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29561 << 16));
label_7427cc:
    // 0x7427cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7427ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7427d0:
    // 0x7427d0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7427d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7427d4:
    // 0x7427d4: 0x40f809  jalr        $v0
label_7427d8:
    if (ctx->pc == 0x7427D8u) {
        ctx->pc = 0x7427D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427D4u;
        // 0x7427d8: 0x34a56e63  ori         $a1, $a1, 0x6E63 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28259);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7427DCu;
        goto label_7427dc;
    }
    ctx->pc = 0x7427D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7427DCu);
        ctx->pc = 0x7427D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427D4u;
        // 0x7427d8: 0x34a56e63  ori         $a1, $a1, 0x6E63 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28259);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7427D4u, 0x7427DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7427DCu;
label_7427dc:
    // 0x7427dc: 0x18400040  blez        $v0, . + 4 + (0x40 << 2)
label_7427e0:
    if (ctx->pc == 0x7427E0u) {
        ctx->pc = 0x7427E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427DCu;
        // 0x7427e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7427E4u;
        goto label_7427e4;
    }
    ctx->pc = 0x7427DCu;
    {
        const bool branch_taken_0x7427dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7427E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427DCu;
        // 0x7427e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7427dc) {
            ctx->pc = 0x7428E0u;
            goto label_7428e0;
        }
    }
    ctx->pc = 0x7427E4u;
label_7427e4:
    // 0x7427e4: 0xc0f484c  jal         func_3D2130
label_7427e8:
    if (ctx->pc == 0x7427E8u) {
        ctx->pc = 0x7427ECu;
        goto label_7427ec;
    }
    ctx->pc = 0x7427E4u;
    SET_GPR_U32(ctx, 31, 0x7427ECu);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x7427E4u, 0x7427ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7427ECu;
label_7427ec:
    // 0x7427ec: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
label_7427f0:
    if (ctx->pc == 0x7427F0u) {
        ctx->pc = 0x7427F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427ECu;
        // 0x7427f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7427F4u;
        goto label_7427f4;
    }
    ctx->pc = 0x7427ECu;
    {
        const bool branch_taken_0x7427ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7427F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7427ECu;
        // 0x7427f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7427ec) {
            ctx->pc = 0x74281Cu;
            goto label_74281c;
        }
    }
    ctx->pc = 0x7427F4u;
label_7427f4:
    // 0x7427f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7427f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_7427f8:
    // 0x7427f8: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x7427f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_7427fc:
    // 0x7427fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7427fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_742800:
    // 0x742800: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x742800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_742804:
    // 0x742804: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x742804u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_742808:
    // 0x742808: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x742808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_74280c:
    // 0x74280c: 0x40f809  jalr        $v0
label_742810:
    if (ctx->pc == 0x742810u) {
        ctx->pc = 0x742810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74280Cu;
        // 0x742810: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742814u;
        goto label_742814;
    }
    ctx->pc = 0x74280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742814u);
        ctx->pc = 0x742810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74280Cu;
        // 0x742810: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74280Cu, 0x742814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742814u;
label_742814:
    // 0x742814: 0x10000002  b           . + 4 + (0x2 << 2)
label_742818:
    if (ctx->pc == 0x742818u) {
        ctx->pc = 0x742818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742814u;
        // 0x742818: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74281Cu;
        goto label_74281c;
    }
    ctx->pc = 0x742814u;
    {
        const bool branch_taken_0x742814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742814u;
        // 0x742818: 0x2022821  addu        $a1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742814) {
            ctx->pc = 0x742820u;
            goto label_742820;
        }
    }
    ctx->pc = 0x74281Cu;
label_74281c:
    // 0x74281c: 0x2122821  addu        $a1, $s0, $s2
    ctx->pc = 0x74281cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_742820:
    // 0x742820: 0x26020064  addiu       $v0, $s0, 0x64
    ctx->pc = 0x742820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
label_742824:
    // 0x742824: 0xae250014  sw          $a1, 0x14($s1)
    ctx->pc = 0x742824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 5));
label_742828:
    // 0x742828: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x742828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_74282c:
    // 0x74282c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x74282cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_742830:
    // 0x742830: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x742830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_742834:
    // 0x742834: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x742834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_742838:
    // 0x742838: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_74283c:
    if (ctx->pc == 0x74283Cu) {
        ctx->pc = 0x74283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742838u;
        // 0x74283c: 0x34620002  ori         $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x742840u;
        goto label_742840;
    }
    ctx->pc = 0x742838u;
    {
        const bool branch_taken_0x742838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742838u;
        // 0x74283c: 0x34620002  ori         $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x742838) {
            ctx->pc = 0x7428D4u;
            goto label_7428d4;
        }
    }
    ctx->pc = 0x742840u;
label_742840:
    // 0x742840: 0x6a220023  ldl         $v0, 0x23($s1)
    ctx->pc = 0x742840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_742844:
    // 0x742844: 0x6e22001c  ldr         $v0, 0x1C($s1)
    ctx->pc = 0x742844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_742848:
    // 0x742848: 0x6a23002b  ldl         $v1, 0x2B($s1)
    ctx->pc = 0x742848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_74284c:
    // 0x74284c: 0x6e230024  ldr         $v1, 0x24($s1)
    ctx->pc = 0x74284cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_742850:
    // 0x742850: 0x6a240033  ldl         $a0, 0x33($s1)
    ctx->pc = 0x742850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_742854:
    // 0x742854: 0x6e24002c  ldr         $a0, 0x2C($s1)
    ctx->pc = 0x742854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_742858:
    // 0x742858: 0x6a25003b  ldl         $a1, 0x3B($s1)
    ctx->pc = 0x742858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_74285c:
    // 0x74285c: 0x6e250034  ldr         $a1, 0x34($s1)
    ctx->pc = 0x74285cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_742860:
    // 0x742860: 0xb2220063  sdl         $v0, 0x63($s1)
    ctx->pc = 0x742860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742864:
    // 0x742864: 0xb622005c  sdr         $v0, 0x5C($s1)
    ctx->pc = 0x742864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742868:
    // 0x742868: 0xb223006b  sdl         $v1, 0x6B($s1)
    ctx->pc = 0x742868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 107); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_74286c:
    // 0x74286c: 0xb6230064  sdr         $v1, 0x64($s1)
    ctx->pc = 0x74286cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 100); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742870:
    // 0x742870: 0xb2240073  sdl         $a0, 0x73($s1)
    ctx->pc = 0x742870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742874:
    // 0x742874: 0xb624006c  sdr         $a0, 0x6C($s1)
    ctx->pc = 0x742874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742878:
    // 0x742878: 0xb225007b  sdl         $a1, 0x7B($s1)
    ctx->pc = 0x742878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_74287c:
    // 0x74287c: 0xb6250074  sdr         $a1, 0x74($s1)
    ctx->pc = 0x74287cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742880:
    // 0x742880: 0x6a220043  ldl         $v0, 0x43($s1)
    ctx->pc = 0x742880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_742884:
    // 0x742884: 0x6e22003c  ldr         $v0, 0x3C($s1)
    ctx->pc = 0x742884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_742888:
    // 0x742888: 0x6a23004b  ldl         $v1, 0x4B($s1)
    ctx->pc = 0x742888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 75); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_74288c:
    // 0x74288c: 0x6e230044  ldr         $v1, 0x44($s1)
    ctx->pc = 0x74288cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 68); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_742890:
    // 0x742890: 0x6a240053  ldl         $a0, 0x53($s1)
    ctx->pc = 0x742890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_742894:
    // 0x742894: 0x6e24004c  ldr         $a0, 0x4C($s1)
    ctx->pc = 0x742894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_742898:
    // 0x742898: 0x6a25005b  ldl         $a1, 0x5B($s1)
    ctx->pc = 0x742898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_74289c:
    // 0x74289c: 0x6e250054  ldr         $a1, 0x54($s1)
    ctx->pc = 0x74289cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_7428a0:
    // 0x7428a0: 0xb2220083  sdl         $v0, 0x83($s1)
    ctx->pc = 0x7428a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428a4:
    // 0x7428a4: 0xb622007c  sdr         $v0, 0x7C($s1)
    ctx->pc = 0x7428a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428a8:
    // 0x7428a8: 0xb223008b  sdl         $v1, 0x8B($s1)
    ctx->pc = 0x7428a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428ac:
    // 0x7428ac: 0xb6230084  sdr         $v1, 0x84($s1)
    ctx->pc = 0x7428acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428b0:
    // 0x7428b0: 0xb2240093  sdl         $a0, 0x93($s1)
    ctx->pc = 0x7428b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428b4:
    // 0x7428b4: 0xb624008c  sdr         $a0, 0x8C($s1)
    ctx->pc = 0x7428b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428b8:
    // 0x7428b8: 0xb225009b  sdl         $a1, 0x9B($s1)
    ctx->pc = 0x7428b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428bc:
    // 0x7428bc: 0xb6250094  sdr         $a1, 0x94($s1)
    ctx->pc = 0x7428bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7428c0:
    // 0x7428c0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7428c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7428c4:
    // 0x7428c4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7428c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7428c8:
    // 0x7428c8: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x7428c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
label_7428cc:
    // 0x7428cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7428d0:
    if (ctx->pc == 0x7428D0u) {
        ctx->pc = 0x7428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7428CCu;
        // 0x7428d0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7428D4u;
        goto label_7428d4;
    }
    ctx->pc = 0x7428CCu;
    {
        const bool branch_taken_0x7428cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7428CCu;
        // 0x7428d0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7428cc) {
            ctx->pc = 0x7428D8u;
            goto label_7428d8;
        }
    }
    ctx->pc = 0x7428D4u;
label_7428d4:
    // 0x7428d4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7428d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7428d8:
    // 0x7428d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7428d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7428dc:
    // 0x7428dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7428dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7428e0:
    // 0x7428e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7428e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7428e4:
    // 0x7428e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7428e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7428e8:
    // 0x7428e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7428e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7428ec:
    // 0x7428ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7428ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7428f0:
    // 0x7428f0: 0x3e00008  jr          $ra
label_7428f4:
    if (ctx->pc == 0x7428F4u) {
        ctx->pc = 0x7428F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7428F0u;
        // 0x7428f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7428F8u;
        goto label_fallthrough_0x7428f0;
    }
    ctx->pc = 0x7428F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7428F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7428F0u;
        // 0x7428f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7428F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7428f0:
    ctx->pc = 0x7428F8u;
}
