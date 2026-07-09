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

// Function: FUN_006b3158
// Address: 0x6b3158 - 0x6b3260
void FUN_006b3158_0x6b3158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3158_0x6b3158");
#endif

    switch (ctx->pc) {
        case 0x6b3174u: goto label_6b3174;
        case 0x6b3180u: goto label_6b3180;
        case 0x6b3190u: goto label_6b3190;
        case 0x6b31a0u: goto label_6b31a0;
        case 0x6b31a8u: goto label_6b31a8;
        case 0x6b31b0u: goto label_6b31b0;
        case 0x6b31d8u: goto label_6b31d8;
        case 0x6b31e0u: goto label_6b31e0;
        case 0x6b31f4u: goto label_6b31f4;
        case 0x6b3208u: goto label_6b3208;
        case 0x6b3228u: goto label_6b3228;
        case 0x6b3234u: goto label_6b3234;
        case 0x6b3244u: goto label_6b3244;
        default: break;
    }

    ctx->pc = 0x6b3158u;

    // 0x6b3158: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6b3158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6b315c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6b315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6b3160: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6b3160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6b3164: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6b3164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6b3168: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x6b3168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x6b316c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B316Cu;
    SET_GPR_U32(ctx, 31, 0x6B3174u);
    ctx->pc = 0x6B3170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B316Cu;
    // 0x6b3170: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B316Cu, 0x6B3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3174u;
label_6b3174:
    // 0x6b3174: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b3174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3178: 0xc1bbc9e  jal         func_6EF278
    ctx->pc = 0x6B3178u;
    SET_GPR_U32(ctx, 31, 0x6B3180u);
    ctx->pc = 0x6B317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3178u;
    // 0x6b317c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF278u, 0x6B3178u, 0x6B3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3180u;
label_6b3180:
    // 0x6b3180: 0x14520031  bne         $v0, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x6B3180u;
    {
        const bool branch_taken_0x6b3180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6B3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3180u;
        // 0x6b3184: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3180) {
            ctx->pc = 0x6B3248u;
            goto label_6b3248;
        }
    }
    ctx->pc = 0x6B3188u;
    // 0x6b3188: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B3188u;
    SET_GPR_U32(ctx, 31, 0x6B3190u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B3188u, 0x6B3190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3190u;
label_6b3190:
    // 0x6b3190: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6b3190u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b3194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b3194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3198: 0xc1acbb2  jal         func_6B2EC8
    ctx->pc = 0x6B3198u;
    SET_GPR_U32(ctx, 31, 0x6B31A0u);
    ctx->pc = 0x6B319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3198u;
    // 0x6b319c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2EC8u, 0x6B3198u, 0x6B31A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B31A0u;
label_6b31a0:
    // 0x6b31a0: 0xc1afb98  jal         func_6BEE60
    ctx->pc = 0x6B31A0u;
    SET_GPR_U32(ctx, 31, 0x6B31A8u);
    ctx->pc = 0x6B31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B31A0u;
    // 0x6b31a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE60u, 0x6B31A0u, 0x6B31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B31A8u;
label_6b31a8:
    // 0x6b31a8: 0xc1aca4a  jal         func_6B2928
    ctx->pc = 0x6B31A8u;
    SET_GPR_U32(ctx, 31, 0x6B31B0u);
    ctx->pc = 0x6B31ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B31A8u;
    // 0x6b31ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2928u, 0x6B31A8u, 0x6B31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B31B0u;
label_6b31b0:
    // 0x6b31b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b31b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b31b4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B31B4u;
    {
        const bool branch_taken_0x6b31b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B31B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B31B4u;
        // 0x6b31b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b31b4) {
            ctx->pc = 0x6B31C4u;
            goto label_6b31c4;
        }
    }
    ctx->pc = 0x6B31BCu;
    // 0x6b31bc: 0x16420022  bne         $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6B31BCu;
    {
        const bool branch_taken_0x6b31bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B31BCu;
        // 0x6b31c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b31bc) {
            ctx->pc = 0x6B3248u;
            goto label_6b3248;
        }
    }
    ctx->pc = 0x6B31C4u;
label_6b31c4:
    // 0x6b31c4: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b31c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b31c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b31c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b31cc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6b31ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b31d0: 0xc1bb7c6  jal         func_6EDF18
    ctx->pc = 0x6B31D0u;
    SET_GPR_U32(ctx, 31, 0x6B31D8u);
    ctx->pc = 0x6B31D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B31D0u;
    // 0x6b31d4: 0x24a5005c  addiu       $a1, $a1, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF18u, 0x6B31D0u, 0x6B31D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B31D8u;
label_6b31d8:
    // 0x6b31d8: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B31D8u;
    SET_GPR_U32(ctx, 31, 0x6B31E0u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B31D8u, 0x6B31E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B31E0u;
label_6b31e0:
    // 0x6b31e0: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b31e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b31e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b31e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b31e8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b31e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b31ec: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B31ECu;
    SET_GPR_U32(ctx, 31, 0x6B31F4u);
    ctx->pc = 0x6B31F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B31ECu;
    // 0x6b31f0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B31ECu, 0x6B31F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B31F4u;
label_6b31f4:
    // 0x6b31f4: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b31f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b31f8: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x6b31f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6b31fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b31fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3200: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b3200u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b3204: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x6b3204u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
label_6b3208:
    // 0x6b3208: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b3208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b320c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6b320cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6b3210: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b3210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b3214: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B3214u;
    {
        const bool branch_taken_0x6b3214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3214u;
        // 0x6b3218: 0x24900001  addiu       $s0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3214) {
            ctx->pc = 0x6B3244u;
            goto label_6b3244;
        }
    }
    ctx->pc = 0x6B321Cu;
    // 0x6b321c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b321cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3220: 0xc1acb90  jal         func_6B2E40
    ctx->pc = 0x6B3220u;
    SET_GPR_U32(ctx, 31, 0x6B3228u);
    ctx->pc = 0x6B3224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3220u;
    // 0x6b3224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2E40u, 0x6B3220u, 0x6B3228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3228u;
label_6b3228:
    // 0x6b3228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b3228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b322c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6B322Cu;
    SET_GPR_U32(ctx, 31, 0x6B3234u);
    ctx->pc = 0x6B3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B322Cu;
    // 0x6b3230: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6B322Cu, 0x6B3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3234u;
label_6b3234:
    // 0x6b3234: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B3234u;
    {
        const bool branch_taken_0x6b3234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3234u;
        // 0x6b3238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3234) {
            ctx->pc = 0x6B3208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3208;
        }
    }
    ctx->pc = 0x6B323Cu;
    // 0x6b323c: 0xc1accc2  jal         func_6B3308
    ctx->pc = 0x6B323Cu;
    SET_GPR_U32(ctx, 31, 0x6B3244u);
    ctx->pc = 0x6B3240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B323Cu;
    // 0x6b3240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3308u, 0x6B323Cu, 0x6B3244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3244u;
label_6b3244:
    // 0x6b3244: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b3244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b3248:
    // 0x6b3248: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6b3248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6b324c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6b324cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b3250: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6b3250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b3254: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6b3254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b3258: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3258u;
        // 0x6b325c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3260u;
}
