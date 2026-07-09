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

// Function: FUN_00253430
// Address: 0x253430 - 0x2534d8
void FUN_00253430_0x253430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253430_0x253430");
#endif

    switch (ctx->pc) {
        case 0x25345cu: goto label_25345c;
        case 0x25348cu: goto label_25348c;
        case 0x2534b0u: goto label_2534b0;
        case 0x2534c0u: goto label_2534c0;
        default: break;
    }

    ctx->pc = 0x253430u;

    // 0x253430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x253430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x253434: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x253434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x253438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25343c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25343cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x253440: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x253440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x253444: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253448: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x253448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25344c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25344cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253450: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x253450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253454: 0xc063156  jal         func_18C558
    ctx->pc = 0x253454u;
    SET_GPR_U32(ctx, 31, 0x25345Cu);
    ctx->pc = 0x253458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253454u;
    // 0x253458: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253454u, 0x25345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25345Cu;
label_25345c:
    // 0x25345c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25345cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253460: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x253460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x253464: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x253464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x253468: 0x50e20012  beql        $a3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x253468u;
    {
        const bool branch_taken_0x253468 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x253468) {
            ctx->pc = 0x25346Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253468u;
            // 0x25346c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2534B4u;
            goto label_2534b4;
        }
    }
    ctx->pc = 0x253470u;
    // 0x253470: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x253470u;
    {
        const bool branch_taken_0x253470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x253474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253470u;
        // 0x253474: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253470) {
            ctx->pc = 0x253494u;
            goto label_253494;
        }
    }
    ctx->pc = 0x253478u;
    // 0x253478: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25347c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25347cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253480: 0x24a53b00  addiu       $a1, $a1, 0x3B00
    ctx->pc = 0x253480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15104));
    // 0x253484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253484u;
    SET_GPR_U32(ctx, 31, 0x25348Cu);
    ctx->pc = 0x253488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253484u;
    // 0x253488: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253484u, 0x25348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25348Cu;
label_25348c:
    // 0x25348c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25348Cu;
    {
        const bool branch_taken_0x25348c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25348Cu;
        // 0x253490: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25348c) {
            ctx->pc = 0x2534B4u;
            goto label_2534b4;
        }
    }
    ctx->pc = 0x253494u;
label_253494:
    // 0x253494: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x253494u;
    {
        const bool branch_taken_0x253494 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x253498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253494u;
        // 0x253498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253494) {
            ctx->pc = 0x2534B4u;
            goto label_2534b4;
        }
    }
    ctx->pc = 0x25349Cu;
    // 0x25349c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25349cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2534a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2534a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2534a4: 0x24a53b20  addiu       $a1, $a1, 0x3B20
    ctx->pc = 0x2534a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15136));
    // 0x2534a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2534A8u;
    SET_GPR_U32(ctx, 31, 0x2534B0u);
    ctx->pc = 0x2534ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2534A8u;
    // 0x2534ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2534A8u, 0x2534B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2534B0u;
label_2534b0:
    // 0x2534b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2534b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2534b4:
    // 0x2534b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2534b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2534b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2534B8u;
    SET_GPR_U32(ctx, 31, 0x2534C0u);
    ctx->pc = 0x2534BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2534B8u;
    // 0x2534bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2534B8u, 0x2534C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2534C0u;
label_2534c0:
    // 0x2534c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2534c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2534c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2534c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2534c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2534c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2534cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2534ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2534d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2534D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2534D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534D0u;
        // 0x2534d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2534D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2534D8u;
}
