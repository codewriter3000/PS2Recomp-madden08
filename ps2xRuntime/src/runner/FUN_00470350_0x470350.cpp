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

// Function: FUN_00470350
// Address: 0x470350 - 0x470458
void FUN_00470350_0x470350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470350_0x470350");
#endif

    switch (ctx->pc) {
        case 0x4703acu: goto label_4703ac;
        case 0x4703bcu: goto label_4703bc;
        case 0x4703d0u: goto label_4703d0;
        case 0x4703e4u: goto label_4703e4;
        case 0x4703fcu: goto label_4703fc;
        case 0x470414u: goto label_470414;
        case 0x470424u: goto label_470424;
        case 0x470430u: goto label_470430;
        default: break;
    }

    ctx->pc = 0x470350u;

    // 0x470350: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x470350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x470354: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x470354u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470358: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x470358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x47035c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x47035cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470360: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x470360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x470364: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x470364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470368: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x470368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x47036c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x47036cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470370: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x470370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x470374: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x470374u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470378: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x470378u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47037c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47037cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470380: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x470380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x470384: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x470384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470388: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x470388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x47038c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x47038cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x470390: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x470390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x470394: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x470394u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x470398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x470398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47039c: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x47039cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x4703a0: 0x24a559c0  addiu       $a1, $a1, 0x59C0
    ctx->pc = 0x4703a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22976));
    // 0x4703a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4703A4u;
    SET_GPR_U32(ctx, 31, 0x4703ACu);
    ctx->pc = 0x4703A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4703A4u;
    // 0x4703a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4703A4u, 0x4703ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4703ACu;
label_4703ac:
    // 0x4703ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4703acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4703b0: 0x3c055255  lui         $a1, 0x5255
    ctx->pc = 0x4703b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21077 << 16));
    // 0x4703b4: 0xc11bd96  jal         func_46F658
    ctx->pc = 0x4703B4u;
    SET_GPR_U32(ctx, 31, 0x4703BCu);
    ctx->pc = 0x4703B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4703B4u;
    // 0x4703b8: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F658u, 0x4703B4u, 0x4703BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4703BCu;
label_4703bc:
    // 0x4703bc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x4703bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4703c0: 0x3c055655  lui         $a1, 0x5655
    ctx->pc = 0x4703c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22101 << 16));
    // 0x4703c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4703c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4703c8: 0xc11bd96  jal         func_46F658
    ctx->pc = 0x4703C8u;
    SET_GPR_U32(ctx, 31, 0x4703D0u);
    ctx->pc = 0x4703CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4703C8u;
    // 0x4703cc: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F658u, 0x4703C8u, 0x4703D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4703D0u;
label_4703d0:
    // 0x4703d0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x4703d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4703d4: 0x3c055055  lui         $a1, 0x5055
    ctx->pc = 0x4703d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20565 << 16));
    // 0x4703d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4703d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4703dc: 0xc11bd96  jal         func_46F658
    ctx->pc = 0x4703DCu;
    SET_GPR_U32(ctx, 31, 0x4703E4u);
    ctx->pc = 0x4703E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4703DCu;
    // 0x4703e0: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F658u, 0x4703DCu, 0x4703E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4703E4u;
label_4703e4:
    // 0x4703e4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4703e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4703e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4703e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4703ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4703ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4703f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4703f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4703f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x4703F4u;
    SET_GPR_U32(ctx, 31, 0x4703FCu);
    ctx->pc = 0x4703F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4703F4u;
    // 0x4703f8: 0x24a55a28  addiu       $a1, $a1, 0x5A28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x4703F4u, 0x4703FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4703FCu;
label_4703fc:
    // 0x4703fc: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x4703fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x470400: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x470400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470404: 0x26105a30  addiu       $s0, $s0, 0x5A30
    ctx->pc = 0x470404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23088));
    // 0x470408: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x470408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47040c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47040Cu;
    SET_GPR_U32(ctx, 31, 0x470414u);
    ctx->pc = 0x470410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47040Cu;
    // 0x470410: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47040Cu, 0x470414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470414u;
label_470414:
    // 0x470414: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x470414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470418: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x470418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47041c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x47041Cu;
    SET_GPR_U32(ctx, 31, 0x470424u);
    ctx->pc = 0x470420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47041Cu;
    // 0x470420: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x47041Cu, 0x470424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470424u;
label_470424:
    // 0x470424: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x470424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x470428: 0xc11bda4  jal         func_46F690
    ctx->pc = 0x470428u;
    SET_GPR_U32(ctx, 31, 0x470430u);
    ctx->pc = 0x47042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470428u;
    // 0x47042c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F690u, 0x470428u, 0x470430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470430u;
label_470430:
    // 0x470430: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x470430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x470434: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x470434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x470438: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x470438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x47043c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x47043cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x470440: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x470440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x470444: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x470444u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x470448: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x470448u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47044c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47044cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470450: 0x3e00008  jr          $ra
    ctx->pc = 0x470450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470450u;
        // 0x470454: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470458u;
}
