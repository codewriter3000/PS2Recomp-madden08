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

// Function: FUN_001f7690
// Address: 0x1f7690 - 0x1f7980
void FUN_001f7690_0x1f7690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f7690_0x1f7690");
#endif

    switch (ctx->pc) {
        case 0x1f76f4u: goto label_1f76f4;
        case 0x1f7730u: goto label_1f7730;
        case 0x1f7750u: goto label_1f7750;
        case 0x1f7760u: goto label_1f7760;
        case 0x1f7770u: goto label_1f7770;
        case 0x1f7780u: goto label_1f7780;
        case 0x1f77a4u: goto label_1f77a4;
        case 0x1f77ccu: goto label_1f77cc;
        case 0x1f77e8u: goto label_1f77e8;
        case 0x1f7938u: goto label_1f7938;
        case 0x1f7950u: goto label_1f7950;
        default: break;
    }

    ctx->pc = 0x1f7690u;

    // 0x1f7690: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1f7690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1f7694: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f7694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f7698: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1f7698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1f769c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f769cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f76a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f76a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76a4: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x1f76a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x1f76a8: 0xafa301e4  sw          $v1, 0x1E4($sp)
    ctx->pc = 0x1f76a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 3));
    // 0x1f76ac: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1f76acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f76b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f76b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76b4: 0xafa201f0  sw          $v0, 0x1F0($sp)
    ctx->pc = 0x1f76b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
    // 0x1f76b8: 0xafa001e8  sw          $zero, 0x1E8($sp)
    ctx->pc = 0x1f76b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 0));
    // 0x1f76bc: 0xafa001ec  sw          $zero, 0x1EC($sp)
    ctx->pc = 0x1f76bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 0));
    // 0x1f76c0: 0xa7a001e0  sh          $zero, 0x1E0($sp)
    ctx->pc = 0x1f76c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 480), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f76c4: 0xa3a001e2  sb          $zero, 0x1E2($sp)
    ctx->pc = 0x1f76c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 482), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f76c8: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1f76c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1f76cc: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1f76ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1f76d0: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1f76d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1f76d4: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1f76d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1f76d8: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1f76d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1f76dc: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1f76dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1f76e0: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1f76e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1f76e4: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x1f76e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x1f76e8: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1f76e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x1f76ec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F76ECu;
    SET_GPR_U32(ctx, 31, 0x1F76F4u);
    ctx->pc = 0x1F76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F76ECu;
    // 0x1f76f0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F76ECu, 0x1F76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F76F4u;
label_1f76f4:
    // 0x1f76f4: 0x27a30148  addiu       $v1, $sp, 0x148
    ctx->pc = 0x1f76f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1f76f8: 0x27a2014c  addiu       $v0, $sp, 0x14C
    ctx->pc = 0x1f76f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1f76fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f76fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7700: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1f7700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1f7704: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f7704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f7708: 0x24a51688  addiu       $a1, $a1, 0x1688
    ctx->pc = 0x1f7708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5768));
    // 0x1f770c: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1f770cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x1f7710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7714: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1f7714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f7718: 0x27a70134  addiu       $a3, $sp, 0x134
    ctx->pc = 0x1f7718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1f771c: 0x27a80138  addiu       $t0, $sp, 0x138
    ctx->pc = 0x1f771cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1f7720: 0x27a9013c  addiu       $t1, $sp, 0x13C
    ctx->pc = 0x1f7720u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1f7724: 0x27aa0140  addiu       $t2, $sp, 0x140
    ctx->pc = 0x1f7724u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1f7728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7728u;
    SET_GPR_U32(ctx, 31, 0x1F7730u);
    ctx->pc = 0x1F772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7728u;
    // 0x1f772c: 0x27ab0144  addiu       $t3, $sp, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7728u, 0x1F7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7730u;
label_1f7730:
    // 0x1f7730: 0x14400088  bnez        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1F7730u;
    {
        const bool branch_taken_0x1f7730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7730u;
        // 0x1f7734: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7730) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F7738u;
    // 0x1f7738: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f773c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f773cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7740: 0x24a51740  addiu       $a1, $a1, 0x1740
    ctx->pc = 0x1f7740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5952));
    // 0x1f7744: 0x27a601e4  addiu       $a2, $sp, 0x1E4
    ctx->pc = 0x1f7744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x1f7748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7748u;
    SET_GPR_U32(ctx, 31, 0x1F7750u);
    ctx->pc = 0x1F774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7748u;
    // 0x1f774c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7748u, 0x1F7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7750u;
label_1f7750:
    // 0x1f7750: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1F7750u;
    {
        const bool branch_taken_0x1f7750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7750u;
        // 0x1f7754: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7750) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F7758u;
    // 0x1f7758: 0xc07dcc4  jal         func_1F7310
    ctx->pc = 0x1F7758u;
    SET_GPR_U32(ctx, 31, 0x1F7760u);
    ctx->pc = 0x1F775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7758u;
    // 0x1f775c: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7310u, 0x1F7758u, 0x1F7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7760u;
label_1f7760:
    // 0x1f7760: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x1F7760u;
    {
        const bool branch_taken_0x1f7760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7760u;
        // 0x1f7764: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7760) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F7768u;
    // 0x1f7768: 0xc07dd3e  jal         func_1F74F8
    ctx->pc = 0x1F7768u;
    SET_GPR_U32(ctx, 31, 0x1F7770u);
    ctx->pc = 0x1F776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7768u;
    // 0x1f776c: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74F8u, 0x1F7768u, 0x1F7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7770u;
label_1f7770:
    // 0x1f7770: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1F7770u;
    {
        const bool branch_taken_0x1f7770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7770u;
        // 0x1f7774: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7770) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F7778u;
    // 0x1f7778: 0xc07dd7c  jal         func_1F75F0
    ctx->pc = 0x1F7778u;
    SET_GPR_U32(ctx, 31, 0x1F7780u);
    ctx->pc = 0x1F777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7778u;
    // 0x1f777c: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F75F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F75F0u, 0x1F7778u, 0x1F7780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7780u;
label_1f7780:
    // 0x1f7780: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1F7780u;
    {
        const bool branch_taken_0x1f7780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7780u;
        // 0x1f7784: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7780) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F7788u;
    // 0x1f7788: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f778c: 0x8fa801e4  lw          $t0, 0x1E4($sp)
    ctx->pc = 0x1f778cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1f7790: 0x24a51778  addiu       $a1, $a1, 0x1778
    ctx->pc = 0x1f7790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6008));
    // 0x1f7794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7798: 0x27a601e8  addiu       $a2, $sp, 0x1E8
    ctx->pc = 0x1f7798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    // 0x1f779c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F779Cu;
    SET_GPR_U32(ctx, 31, 0x1F77A4u);
    ctx->pc = 0x1F77A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F779Cu;
    // 0x1f77a0: 0x27a701ec  addiu       $a3, $sp, 0x1EC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F779Cu, 0x1F77A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77A4u;
label_1f77a4:
    // 0x1f77a4: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1F77A4u;
    {
        const bool branch_taken_0x1f77a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77A4u;
        // 0x1f77a8: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f77a4) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F77ACu;
    // 0x1f77ac: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1f77acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f77b0: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x1f77b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x1f77b4: 0xa7be01e0  sh          $fp, 0x1E0($sp)
    ctx->pc = 0x1f77b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 480), (uint16_t)GPR_U32(ctx, 30));
    // 0x1f77b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f77b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f77bc: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x1f77bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x1f77c0: 0x27a601f0  addiu       $a2, $sp, 0x1F0
    ctx->pc = 0x1f77c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1f77c4: 0xc18de26  jal         func_637898
    ctx->pc = 0x1F77C4u;
    SET_GPR_U32(ctx, 31, 0x1F77CCu);
    ctx->pc = 0x1F77C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77C4u;
    // 0x1f77c8: 0x27a701e0  addiu       $a3, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637898u, 0x1F77C4u, 0x1F77CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77CCu;
label_1f77cc:
    // 0x1f77cc: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1F77CCu;
    {
        const bool branch_taken_0x1f77cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77CCu;
        // 0x1f77d0: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f77cc) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F77D4u;
    // 0x1f77d4: 0x27b001c0  addiu       $s0, $sp, 0x1C0
    ctx->pc = 0x1f77d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1f77d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f77d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f77dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f77dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f77e0: 0xc07d09c  jal         func_1F4270
    ctx->pc = 0x1F77E0u;
    SET_GPR_U32(ctx, 31, 0x1F77E8u);
    ctx->pc = 0x1F77E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77E0u;
    // 0x1f77e4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4270u, 0x1F77E0u, 0x1F77E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77E8u;
label_1f77e8:
    // 0x1f77e8: 0x5440005a  bnel        $v0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x1F77E8u;
    {
        const bool branch_taken_0x1f77e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f77e8) {
            ctx->pc = 0x1F77ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F77E8u;
            // 0x1f77ec: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F77F0u;
    // 0x1f77f0: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x1f77f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1f77f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f77f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f77f8: 0x8fb60148  lw          $s6, 0x148($sp)
    ctx->pc = 0x1f77f8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1f77fc: 0x24140032  addiu       $s4, $zero, 0x32
    ctx->pc = 0x1f77fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1f7800: 0x8fb50170  lw          $s5, 0x170($sp)
    ctx->pc = 0x1f7800u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1f7804: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7808: 0x8fb30174  lw          $s3, 0x174($sp)
    ctx->pc = 0x1f7808u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1f780c: 0x24a517c0  addiu       $a1, $a1, 0x17C0
    ctx->pc = 0x1f780cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6080));
    // 0x1f7810: 0x8fb20178  lw          $s2, 0x178($sp)
    ctx->pc = 0x1f7810u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1f7814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7818: 0x8fb1017c  lw          $s1, 0x17C($sp)
    ctx->pc = 0x1f7818u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1f781c: 0x240803f1  addiu       $t0, $zero, 0x3F1
    ctx->pc = 0x1f781cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f7820: 0x8fb00180  lw          $s0, 0x180($sp)
    ctx->pc = 0x1f7820u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1f7824: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x1f7824u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f7828: 0x8faf0184  lw          $t7, 0x184($sp)
    ctx->pc = 0x1f7828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1f782c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f782cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7830: 0x8fad0188  lw          $t5, 0x188($sp)
    ctx->pc = 0x1f7830u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1f7834: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x1f7834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x1f7838: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x1f7838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1f783c: 0x8fab0198  lw          $t3, 0x198($sp)
    ctx->pc = 0x1f783cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1f7840: 0x8fac019c  lw          $t4, 0x19C($sp)
    ctx->pc = 0x1f7840u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x1f7844: 0x8fb9013c  lw          $t9, 0x13C($sp)
    ctx->pc = 0x1f7844u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x1f7848: 0x8fb80140  lw          $t8, 0x140($sp)
    ctx->pc = 0x1f7848u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1f784c: 0x8fb70138  lw          $s7, 0x138($sp)
    ctx->pc = 0x1f784cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1f7850: 0x8fae01a0  lw          $t6, 0x1A0($sp)
    ctx->pc = 0x1f7850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1f7854: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x1f7854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x1f7858: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x1f7858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
    // 0x1f785c: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x1f785cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x1f7860: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x1f7860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x1f7864: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x1f7864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x1f7868: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x1f7868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x1f786c: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x1f786cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x1f7870: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x1f7870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x1f7874: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1f7874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1f7878: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1f7878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1f787c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x1f787cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x1f7880: 0xafab0070  sw          $t3, 0x70($sp)
    ctx->pc = 0x1f7880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 11));
    // 0x1f7884: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x1f7884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
    // 0x1f7888: 0xafb90000  sw          $t9, 0x0($sp)
    ctx->pc = 0x1f7888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 25));
    // 0x1f788c: 0xafb80008  sw          $t8, 0x8($sp)
    ctx->pc = 0x1f788cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 24));
    // 0x1f7890: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x1f7890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x1f7894: 0x8fa701f0  lw          $a3, 0x1F0($sp)
    ctx->pc = 0x1f7894u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1f7898: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x1f7898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
    // 0x1f789c: 0x8fa201a8  lw          $v0, 0x1A8($sp)
    ctx->pc = 0x1f789cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x1f78a0: 0x8fab01b0  lw          $t3, 0x1B0($sp)
    ctx->pc = 0x1f78a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1f78a4: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1f78a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1f78a8: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x1f78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1f78ac: 0x8fb301a4  lw          $s3, 0x1A4($sp)
    ctx->pc = 0x1f78acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1f78b0: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1f78b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1f78b4: 0x8fa301ac  lw          $v1, 0x1AC($sp)
    ctx->pc = 0x1f78b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x1f78b8: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x1f78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1f78bc: 0x8fac014c  lw          $t4, 0x14C($sp)
    ctx->pc = 0x1f78bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1f78c0: 0x8fad0150  lw          $t5, 0x150($sp)
    ctx->pc = 0x1f78c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1f78c4: 0x8fae0158  lw          $t6, 0x158($sp)
    ctx->pc = 0x1f78c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1f78c8: 0x8faf0160  lw          $t7, 0x160($sp)
    ctx->pc = 0x1f78c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1f78cc: 0x8fb00164  lw          $s0, 0x164($sp)
    ctx->pc = 0x1f78ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1f78d0: 0x8fb10168  lw          $s1, 0x168($sp)
    ctx->pc = 0x1f78d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1f78d4: 0x8fb2016c  lw          $s2, 0x16C($sp)
    ctx->pc = 0x1f78d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1f78d8: 0x8fb501e8  lw          $s5, 0x1E8($sp)
    ctx->pc = 0x1f78d8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1f78dc: 0x8fb601ec  lw          $s6, 0x1EC($sp)
    ctx->pc = 0x1f78dcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1f78e0: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1f78e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1f78e4: 0xafab00a0  sw          $t3, 0xA0($sp)
    ctx->pc = 0x1f78e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 11));
    // 0x1f78e8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1f78e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1f78ec: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x1f78ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x1f78f0: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x1f78f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x1f78f4: 0xafac00a8  sw          $t4, 0xA8($sp)
    ctx->pc = 0x1f78f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 12));
    // 0x1f78f8: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x1f78f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x1f78fc: 0xafae00b8  sw          $t6, 0xB8($sp)
    ctx->pc = 0x1f78fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 14));
    // 0x1f7900: 0xafaf00c0  sw          $t7, 0xC0($sp)
    ctx->pc = 0x1f7900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 15));
    // 0x1f7904: 0xafb000c8  sw          $s0, 0xC8($sp)
    ctx->pc = 0x1f7904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
    // 0x1f7908: 0xafb100d0  sw          $s1, 0xD0($sp)
    ctx->pc = 0x1f7908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 17));
    // 0x1f790c: 0xafb200d8  sw          $s2, 0xD8($sp)
    ctx->pc = 0x1f790cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 18));
    // 0x1f7910: 0xafb40100  sw          $s4, 0x100($sp)
    ctx->pc = 0x1f7910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 20));
    // 0x1f7914: 0xafb50110  sw          $s5, 0x110($sp)
    ctx->pc = 0x1f7914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 21));
    // 0x1f7918: 0xafb60118  sw          $s6, 0x118($sp)
    ctx->pc = 0x1f7918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 22));
    // 0x1f791c: 0xafbe0120  sw          $fp, 0x120($sp)
    ctx->pc = 0x1f791cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 30));
    // 0x1f7920: 0xafb400e8  sw          $s4, 0xE8($sp)
    ctx->pc = 0x1f7920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 20));
    // 0x1f7924: 0xafb400f0  sw          $s4, 0xF0($sp)
    ctx->pc = 0x1f7924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 20));
    // 0x1f7928: 0xafb400f8  sw          $s4, 0xF8($sp)
    ctx->pc = 0x1f7928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 20));
    // 0x1f792c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x1f792cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
    // 0x1f7930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7930u;
    SET_GPR_U32(ctx, 31, 0x1F7938u);
    ctx->pc = 0x1F7934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7930u;
    // 0x1f7934: 0x8fab0130  lw          $t3, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7930u, 0x1F7938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7938u;
label_1f7938:
    // 0x1f7938: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7938u;
    {
        const bool branch_taken_0x1f7938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7938u;
        // 0x1f793c: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7938) {
            ctx->pc = 0x1F7954u;
            goto label_1f7954;
        }
    }
    ctx->pc = 0x1F7940u;
    // 0x1f7940: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1f7940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1f7944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f7944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7948: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F7948u;
    SET_GPR_U32(ctx, 31, 0x1F7950u);
    ctx->pc = 0x1F794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7948u;
    // 0x1f794c: 0x27a601e2  addiu       $a2, $sp, 0x1E2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 482));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4C18u, 0x1F7948u, 0x1F7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7950u;
label_1f7950:
    // 0x1f7950: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1f7950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_1f7954:
    // 0x1f7954: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1f7954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1f7958: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1f7958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1f795c: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1f795cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1f7960: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1f7960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1f7964: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1f7964u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1f7968: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1f7968u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1f796c: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1f796cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1f7970: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x1f7970u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1f7974: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1f7974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1f7978: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7978u;
        // 0x1f797c: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7980u;
}
