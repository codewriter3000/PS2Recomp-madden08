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

// Function: sub_00618498
// Address: 0x618498 - 0x618520
void sub_00618498_0x618498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618498_0x618498");
#endif

    switch (ctx->pc) {
        case 0x6184b8u: goto label_6184b8;
        case 0x6184d8u: goto label_6184d8;
        default: break;
    }

    ctx->pc = 0x618498u;

    // 0x618498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x618498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61849c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61849cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6184a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6184a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6184a4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6184a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6184a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6184a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6184ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6184acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6184b0: 0xc1bd1b8  jal         func_6F46E0
    ctx->pc = 0x6184B0u;
    SET_GPR_U32(ctx, 31, 0x6184B8u);
    ctx->pc = 0x6184B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6184B0u;
    // 0x6184b4: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F46E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F46E0u, 0x6184B0u, 0x6184B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6184B8u;
label_6184b8:
    // 0x6184b8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6184B8u;
    {
        const bool branch_taken_0x6184b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6184BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6184B8u;
        // 0x6184bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6184b8) {
            ctx->pc = 0x618508u;
            goto label_618508;
        }
    }
    ctx->pc = 0x6184C0u;
    // 0x6184c0: 0x8f829c78  lw          $v0, -0x6388($gp)
    ctx->pc = 0x6184c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
    // 0x6184c4: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x6184c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x6184c8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6184C8u;
    {
        const bool branch_taken_0x6184c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6184CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6184C8u;
        // 0x6184cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6184c8) {
            ctx->pc = 0x618508u;
            goto label_618508;
        }
    }
    ctx->pc = 0x6184D0u;
    // 0x6184d0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x6184D0u;
    SET_GPR_U32(ctx, 31, 0x6184D8u);
    ctx->pc = 0x6184D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6184D0u;
    // 0x6184d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x6184D0u, 0x6184D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6184D8u;
label_6184d8:
    // 0x6184d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6184d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6184dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6184dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6184e0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6184E0u;
    {
        const bool branch_taken_0x6184e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6184e0) {
            ctx->pc = 0x6184E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6184E0u;
            // 0x6184e4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618504u;
            goto label_618504;
        }
    }
    ctx->pc = 0x6184E8u;
    // 0x6184e8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6184E8u;
    {
        const bool branch_taken_0x6184e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6184ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6184E8u;
        // 0x6184ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6184e8) {
            ctx->pc = 0x618504u;
            goto label_618504;
        }
    }
    ctx->pc = 0x6184F0u;
    // 0x6184f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6184F0u;
    {
        const bool branch_taken_0x6184f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6184F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6184F0u;
        // 0x6184f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6184f0) {
            ctx->pc = 0x618500u;
            goto label_618500;
        }
    }
    ctx->pc = 0x6184F8u;
    // 0x6184f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6184F8u;
    {
        const bool branch_taken_0x6184f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6184FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6184F8u;
        // 0x6184fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6184f8) {
            ctx->pc = 0x618508u;
            goto label_618508;
        }
    }
    ctx->pc = 0x618500u;
label_618500:
    // 0x618500: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x618500u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_618504:
    // 0x618504: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x618504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_618508:
    // 0x618508: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x618508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61850c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61850cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618514: 0x3e00008  jr          $ra
    ctx->pc = 0x618514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618514u;
        // 0x618518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61851Cu;
    // 0x61851c: 0x0  nop
    ctx->pc = 0x61851cu;
    // NOP
}
