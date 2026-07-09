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

// Function: sub_003CF820
// Address: 0x3cf820 - 0x3cf948
void sub_003CF820_0x3cf820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF820_0x3cf820");
#endif

    switch (ctx->pc) {
        case 0x3cf864u: goto label_3cf864;
        case 0x3cf884u: goto label_3cf884;
        case 0x3cf894u: goto label_3cf894;
        case 0x3cf8a8u: goto label_3cf8a8;
        case 0x3cf8b8u: goto label_3cf8b8;
        case 0x3cf8ccu: goto label_3cf8cc;
        case 0x3cf91cu: goto label_3cf91c;
        case 0x3cf930u: goto label_3cf930;
        default: break;
    }

    ctx->pc = 0x3cf820u;

    // 0x3cf820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cf820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3cf824: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3cf824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3cf828: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cf828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3cf82c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3cf82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3cf830: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf834: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3cf834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3cf838: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3cf838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3cf83c: 0x2612000c  addiu       $s2, $s0, 0xC
    ctx->pc = 0x3cf83cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3cf840: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3cf840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3cf844: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3cf844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf84c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cf84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf854: 0x26140030  addiu       $s4, $s0, 0x30
    ctx->pc = 0x3cf854u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x3cf858: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3cf858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3cf85c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CF85Cu;
    SET_GPR_U32(ctx, 31, 0x3CF864u);
    ctx->pc = 0x3CF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF85Cu;
    // 0x3cf860: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CF85Cu, 0x3CF864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF864u;
label_3cf864:
    // 0x3cf864: 0x26100054  addiu       $s0, $s0, 0x54
    ctx->pc = 0x3cf864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x3cf868: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3cf868u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x3cf86c: 0x26670004  addiu       $a3, $s3, 0x4
    ctx->pc = 0x3cf86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x3cf870: 0x26312530  addiu       $s1, $s1, 0x2530
    ctx->pc = 0x3cf870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9520));
    // 0x3cf874: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cf874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf878: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cf878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf87c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CF87Cu;
    SET_GPR_U32(ctx, 31, 0x3CF884u);
    ctx->pc = 0x3CF880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF87Cu;
    // 0x3cf880: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CF87Cu, 0x3CF884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF884u;
label_3cf884:
    // 0x3cf884: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cf884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf88c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CF88Cu;
    SET_GPR_U32(ctx, 31, 0x3CF894u);
    ctx->pc = 0x3CF890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF88Cu;
    // 0x3cf890: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CF88Cu, 0x3CF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF894u;
label_3cf894:
    // 0x3cf894: 0x26670028  addiu       $a3, $s3, 0x28
    ctx->pc = 0x3cf894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x3cf898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cf898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf89c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cf89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf8a0: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CF8A0u;
    SET_GPR_U32(ctx, 31, 0x3CF8A8u);
    ctx->pc = 0x3CF8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF8A0u;
    // 0x3cf8a4: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CF8A0u, 0x3CF8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF8A8u;
label_3cf8a8:
    // 0x3cf8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cf8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf8ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf8b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CF8B0u;
    SET_GPR_U32(ctx, 31, 0x3CF8B8u);
    ctx->pc = 0x3CF8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF8B0u;
    // 0x3cf8b4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CF8B0u, 0x3CF8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF8B8u;
label_3cf8b8:
    // 0x3cf8b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cf8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf8bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cf8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf8c0: 0x2667004c  addiu       $a3, $s3, 0x4C
    ctx->pc = 0x3cf8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    // 0x3cf8c4: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CF8C4u;
    SET_GPR_U32(ctx, 31, 0x3CF8CCu);
    ctx->pc = 0x3CF8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF8C4u;
    // 0x3cf8c8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CF8C4u, 0x3CF8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF8CCu;
label_3cf8cc:
    // 0x3cf8cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cf8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cf8d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3cf8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cf8d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3cf8d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cf8d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3cf8d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cf8dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3cf8dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf8e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF8E4u;
        // 0x3cf8e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF8ECu;
    // 0x3cf8ec: 0x0  nop
    ctx->pc = 0x3cf8ecu;
    // NOP
    // 0x3cf8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cf8f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3cf8f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cf8fc: 0x24424240  addiu       $v0, $v0, 0x4240
    ctx->pc = 0x3cf8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16960));
    // 0x3cf900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3cf904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cf904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf90c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cf90cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf910: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3cf910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3cf914: 0xc115cda  jal         func_457368
    ctx->pc = 0x3CF914u;
    SET_GPR_U32(ctx, 31, 0x3CF91Cu);
    ctx->pc = 0x3CF918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF914u;
    // 0x3cf918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CF914u, 0x3CF91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF91Cu;
label_3cf91c:
    // 0x3cf91c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3cf91cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3cf920: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CF920u;
    {
        const bool branch_taken_0x3cf920 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF920u;
        // 0x3cf924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf920) {
            ctx->pc = 0x3CF934u;
            goto label_3cf934;
        }
    }
    ctx->pc = 0x3CF928u;
    // 0x3cf928: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3CF928u;
    SET_GPR_U32(ctx, 31, 0x3CF930u);
    ctx->pc = 0x3CF92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF928u;
    // 0x3cf92c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CF928u, 0x3CF930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF930u;
label_3cf930:
    // 0x3cf930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf934:
    // 0x3cf934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf93c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF93Cu;
        // 0x3cf940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF944u;
    // 0x3cf944: 0x0  nop
    ctx->pc = 0x3cf944u;
    // NOP
}
