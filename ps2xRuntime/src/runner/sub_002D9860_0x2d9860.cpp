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

// Function: sub_002D9860
// Address: 0x2d9860 - 0x2d99a0
void sub_002D9860_0x2d9860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9860_0x2d9860");
#endif

    switch (ctx->pc) {
        case 0x2d98b8u: goto label_2d98b8;
        case 0x2d98ccu: goto label_2d98cc;
        case 0x2d98e4u: goto label_2d98e4;
        case 0x2d98f8u: goto label_2d98f8;
        case 0x2d991cu: goto label_2d991c;
        case 0x2d994cu: goto label_2d994c;
        case 0x2d9960u: goto label_2d9960;
        case 0x2d997cu: goto label_2d997c;
        default: break;
    }

    ctx->pc = 0x2d9860u;

    // 0x2d9860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d9860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d9864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2d9868: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2d9868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2d986c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d986cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9870: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2d9870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2d9874: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2d9874u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9878: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d9878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2d987c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2d987cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9880: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d9880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d9884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d9884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d9888: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d9888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d988c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2d988cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2d9890: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2d9890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2d9894: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2d9894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d9898: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9898u;
    {
        const bool branch_taken_0x2d9898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9898u;
        // 0x2d989c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9898) {
            ctx->pc = 0x2D98A8u;
            goto label_2d98a8;
        }
    }
    ctx->pc = 0x2D98A0u;
    // 0x2d98a0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2d98a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2d98a4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2d98a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2d98a8:
    // 0x2d98a8: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2D98A8u;
    {
        const bool branch_taken_0x2d98a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D98ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D98A8u;
        // 0x2d98ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d98a8) {
            ctx->pc = 0x2D991Cu;
            goto label_2d991c;
        }
    }
    ctx->pc = 0x2D98B0u;
    // 0x2d98b0: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D98B0u;
    SET_GPR_U32(ctx, 31, 0x2D98B8u);
    ctx->pc = 0x2D98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D98B0u;
    // 0x2d98b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D98B0u, 0x2D98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D98B8u;
label_2d98b8:
    // 0x2d98b8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2d98b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2d98bc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D98BCu;
    {
        const bool branch_taken_0x2d98bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D98BCu;
        // 0x2d98c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d98bc) {
            ctx->pc = 0x2D98D0u;
            goto label_2d98d0;
        }
    }
    ctx->pc = 0x2D98C4u;
    // 0x2d98c4: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D98C4u;
    SET_GPR_U32(ctx, 31, 0x2D98CCu);
    ctx->pc = 0x2D98C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D98C4u;
    // 0x2d98c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D98C4u, 0x2D98CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D98CCu;
label_2d98cc:
    // 0x2d98cc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d98ccu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d98d0:
    // 0x2d98d0: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2D98D0u;
    {
        const bool branch_taken_0x2d98d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d98d0) {
            ctx->pc = 0x2D98D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D98D0u;
            // 0x2d98d4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9904u;
            goto label_2d9904;
        }
    }
    ctx->pc = 0x2D98D8u;
    // 0x2d98d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d98d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d98dc: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D98DCu;
    SET_GPR_U32(ctx, 31, 0x2D98E4u);
    ctx->pc = 0x2D98E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D98DCu;
    // 0x2d98e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D98DCu, 0x2D98E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D98E4u;
label_2d98e4:
    // 0x2d98e4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d98e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d98e8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D98E8u;
    {
        const bool branch_taken_0x2d98e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d98e8) {
            ctx->pc = 0x2D98FCu;
            goto label_2d98fc;
        }
    }
    ctx->pc = 0x2D98F0u;
    // 0x2d98f0: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D98F0u;
    SET_GPR_U32(ctx, 31, 0x2D98F8u);
    ctx->pc = 0x2D98F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D98F0u;
    // 0x2d98f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D98F0u, 0x2D98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D98F8u;
label_2d98f8:
    // 0x2d98f8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d98f8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d98fc:
    // 0x2d98fc: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D98FCu;
    {
        const bool branch_taken_0x2d98fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d98fc) {
            ctx->pc = 0x2D9900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D98FCu;
            // 0x2d9900: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9904u;
            goto label_2d9904;
        }
    }
    ctx->pc = 0x2D9904u;
label_2d9904:
    // 0x2d9904: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D9904u;
    {
        const bool branch_taken_0x2d9904 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9904u;
        // 0x2d9908: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9904) {
            ctx->pc = 0x2D991Cu;
            goto label_2d991c;
        }
    }
    ctx->pc = 0x2D990Cu;
    // 0x2d990c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2d990cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2d9910: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d9910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9914: 0xc0bcd02  jal         func_2F3408
    ctx->pc = 0x2D9914u;
    SET_GPR_U32(ctx, 31, 0x2D991Cu);
    ctx->pc = 0x2D9918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9914u;
    // 0x2d9918: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3408u, 0x2D9914u, 0x2D991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D991Cu;
label_2d991c:
    // 0x2d991c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d991cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d9920: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2d9920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2d9924: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2d9924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2d9928: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2d9928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d992c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D992Cu;
    {
        const bool branch_taken_0x2d992c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D992Cu;
        // 0x2d9930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d992c) {
            ctx->pc = 0x2D993Cu;
            goto label_2d993c;
        }
    }
    ctx->pc = 0x2D9934u;
    // 0x2d9934: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2d9934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2d9938: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2d9938u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2d993c:
    // 0x2d993c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D993Cu;
    {
        const bool branch_taken_0x2d993c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D993Cu;
        // 0x2d9940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d993c) {
            ctx->pc = 0x2D997Cu;
            goto label_2d997c;
        }
    }
    ctx->pc = 0x2D9944u;
    // 0x2d9944: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D9944u;
    SET_GPR_U32(ctx, 31, 0x2D994Cu);
    ctx->pc = 0x2D9948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9944u;
    // 0x2d9948: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D9944u, 0x2D994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D994Cu;
label_2d994c:
    // 0x2d994c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2d994cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2d9950: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D9950u;
    {
        const bool branch_taken_0x2d9950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d9950) {
            ctx->pc = 0x2D9964u;
            goto label_2d9964;
        }
    }
    ctx->pc = 0x2D9958u;
    // 0x2d9958: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D9958u;
    SET_GPR_U32(ctx, 31, 0x2D9960u);
    ctx->pc = 0x2D995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9958u;
    // 0x2d995c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D9958u, 0x2D9960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9960u;
label_2d9960:
    // 0x2d9960: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d9960u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d9964:
    // 0x2d9964: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D9964u;
    {
        const bool branch_taken_0x2d9964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9964u;
        // 0x2d9968: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9964) {
            ctx->pc = 0x2D997Cu;
            goto label_2d997c;
        }
    }
    ctx->pc = 0x2D996Cu;
    // 0x2d996c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2d996cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2d9970: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d9970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9974: 0xc0bea68  jal         func_2FA9A0
    ctx->pc = 0x2D9974u;
    SET_GPR_U32(ctx, 31, 0x2D997Cu);
    ctx->pc = 0x2D9978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9974u;
    // 0x2d9978: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FA9A0u, 0x2D9974u, 0x2D997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D997Cu;
label_2d997c:
    // 0x2d997c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d997cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d9980: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d9980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d9984: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d9984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d9988: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2d9988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d998c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2d998cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d9990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d9990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d9994: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9994u;
        // 0x2d9998: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D999Cu;
    // 0x2d999c: 0x0  nop
    ctx->pc = 0x2d999cu;
    // NOP
}
