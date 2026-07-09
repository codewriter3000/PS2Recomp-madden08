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

// Function: FUN_0059c8a8
// Address: 0x59c8a8 - 0x59c938
void FUN_0059c8a8_0x59c8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059c8a8_0x59c8a8");
#endif

    switch (ctx->pc) {
        case 0x59c8a8u: goto label_59c8a8;
        case 0x59c8acu: goto label_59c8ac;
        case 0x59c8b0u: goto label_59c8b0;
        case 0x59c8b4u: goto label_59c8b4;
        case 0x59c8b8u: goto label_59c8b8;
        case 0x59c8bcu: goto label_59c8bc;
        case 0x59c8c0u: goto label_59c8c0;
        case 0x59c8c4u: goto label_59c8c4;
        case 0x59c8c8u: goto label_59c8c8;
        case 0x59c8ccu: goto label_59c8cc;
        case 0x59c8d0u: goto label_59c8d0;
        case 0x59c8d4u: goto label_59c8d4;
        case 0x59c8d8u: goto label_59c8d8;
        case 0x59c8dcu: goto label_59c8dc;
        case 0x59c8e0u: goto label_59c8e0;
        case 0x59c8e4u: goto label_59c8e4;
        case 0x59c8e8u: goto label_59c8e8;
        case 0x59c8ecu: goto label_59c8ec;
        case 0x59c8f0u: goto label_59c8f0;
        case 0x59c8f4u: goto label_59c8f4;
        case 0x59c8f8u: goto label_59c8f8;
        case 0x59c8fcu: goto label_59c8fc;
        case 0x59c900u: goto label_59c900;
        case 0x59c904u: goto label_59c904;
        case 0x59c908u: goto label_59c908;
        case 0x59c90cu: goto label_59c90c;
        case 0x59c910u: goto label_59c910;
        case 0x59c914u: goto label_59c914;
        case 0x59c918u: goto label_59c918;
        case 0x59c91cu: goto label_59c91c;
        case 0x59c920u: goto label_59c920;
        case 0x59c924u: goto label_59c924;
        case 0x59c928u: goto label_59c928;
        case 0x59c92cu: goto label_59c92c;
        case 0x59c930u: goto label_59c930;
        case 0x59c934u: goto label_59c934;
        default: break;
    }

    ctx->pc = 0x59c8a8u;

label_59c8a8:
    // 0x59c8a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59c8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_59c8ac:
    // 0x59c8ac: 0x3c086672  lui         $t0, 0x6672
    ctx->pc = 0x59c8acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26226 << 16));
label_59c8b0:
    // 0x59c8b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59c8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_59c8b4:
    // 0x59c8b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59c8b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_59c8b8:
    // 0x59c8b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_59c8bc:
    // 0x59c8bc: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x59c8bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
label_59c8c0:
    // 0x59c8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_59c8c4:
    // 0x59c8c4: 0x278597b4  addiu       $a1, $gp, -0x684C
    ctx->pc = 0x59c8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940596));
label_59c8c8:
    // 0x59c8c8: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x59c8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
label_59c8cc:
    // 0x59c8cc: 0xc20683e  jal         func_81A0F8
label_59c8d0:
    if (ctx->pc == 0x59C8D0u) {
        ctx->pc = 0x59C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C8CCu;
        // 0x59c8d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C8D4u;
        goto label_59c8d4;
    }
    ctx->pc = 0x59C8CCu;
    SET_GPR_U32(ctx, 31, 0x59C8D4u);
    ctx->pc = 0x59C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C8CCu;
    // 0x59c8d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x59C8CCu, 0x59C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C8D4u;
label_59c8d4:
    // 0x59c8d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59c8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59c8d8:
    // 0x59c8d8: 0xc20683c  jal         func_81A0F0
label_59c8dc:
    if (ctx->pc == 0x59C8DCu) {
        ctx->pc = 0x59C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C8D8u;
        // 0x59c8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C8E0u;
        goto label_59c8e0;
    }
    ctx->pc = 0x59C8D8u;
    SET_GPR_U32(ctx, 31, 0x59C8E0u);
    ctx->pc = 0x59C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C8D8u;
    // 0x59c8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x59C8D8u, 0x59C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C8E0u;
label_59c8e0:
    // 0x59c8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59c8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59c8e4:
    // 0x59c8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59c8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_59c8e8:
    // 0x59c8e8: 0xc1eb53a  jal         func_7AD4E8
label_59c8ec:
    if (ctx->pc == 0x59C8ECu) {
        ctx->pc = 0x59C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C8E8u;
        // 0x59c8ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C8F0u;
        goto label_59c8f0;
    }
    ctx->pc = 0x59C8E8u;
    SET_GPR_U32(ctx, 31, 0x59C8F0u);
    ctx->pc = 0x59C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C8E8u;
    // 0x59c8ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59C8E8u, 0x59C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C8F0u;
label_59c8f0:
    // 0x59c8f0: 0xc206862  jal         func_81A188
label_59c8f4:
    if (ctx->pc == 0x59C8F4u) {
        ctx->pc = 0x59C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C8F0u;
        // 0x59c8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C8F8u;
        goto label_59c8f8;
    }
    ctx->pc = 0x59C8F0u;
    SET_GPR_U32(ctx, 31, 0x59C8F8u);
    ctx->pc = 0x59C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C8F0u;
    // 0x59c8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x59C8F0u, 0x59C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C8F8u;
label_59c8f8:
    // 0x59c8f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_59c8fc:
    // 0x59c8fc: 0x245053a0  addiu       $s0, $v0, 0x53A0
    ctx->pc = 0x59c8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 21408));
label_59c900:
    // 0x59c900: 0x2611008c  addiu       $s1, $s0, 0x8C
    ctx->pc = 0x59c900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
label_59c904:
    // 0x59c904: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x59c904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_59c908:
    // 0x59c908: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_59c90c:
    if (ctx->pc == 0x59C90Cu) {
        ctx->pc = 0x59C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C908u;
        // 0x59c90c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C910u;
        goto label_59c910;
    }
    ctx->pc = 0x59C908u;
    {
        const bool branch_taken_0x59c908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C908u;
        // 0x59c90c: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c908) {
            ctx->pc = 0x59C918u;
            goto label_59c918;
        }
    }
    ctx->pc = 0x59C910u;
label_59c910:
    // 0x59c910: 0x40f809  jalr        $v0
label_59c914:
    if (ctx->pc == 0x59C914u) {
        ctx->pc = 0x59C918u;
        goto label_59c918;
    }
    ctx->pc = 0x59C910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x59C918u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C910u, 0x59C918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x59C918u;
label_59c918:
    // 0x59c918: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x59c918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_59c91c:
    // 0x59c91c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_59c920:
    if (ctx->pc == 0x59C920u) {
        ctx->pc = 0x59C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C91Cu;
        // 0x59c920: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C924u;
        goto label_59c924;
    }
    ctx->pc = 0x59C91Cu;
    {
        const bool branch_taken_0x59c91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59c91c) {
            ctx->pc = 0x59C920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C91Cu;
            // 0x59c920: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59c908;
        }
    }
    ctx->pc = 0x59C924u;
label_59c924:
    // 0x59c924: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59c924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_59c928:
    // 0x59c928: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59c928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_59c92c:
    // 0x59c92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59c930:
    // 0x59c930: 0x3e00008  jr          $ra
label_59c934:
    if (ctx->pc == 0x59C934u) {
        ctx->pc = 0x59C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C930u;
        // 0x59c934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59C938u;
        goto label_fallthrough_0x59c930;
    }
    ctx->pc = 0x59C930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C930u;
        // 0x59c934: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x59c930:
    ctx->pc = 0x59C938u;
}
