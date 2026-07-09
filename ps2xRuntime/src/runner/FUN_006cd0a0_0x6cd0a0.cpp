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

// Function: FUN_006cd0a0
// Address: 0x6cd0a0 - 0x6cd100
void FUN_006cd0a0_0x6cd0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cd0a0_0x6cd0a0");
#endif

    switch (ctx->pc) {
        case 0x6cd0d4u: goto label_6cd0d4;
        case 0x6cd0f0u: goto label_6cd0f0;
        default: break;
    }

    ctx->pc = 0x6cd0a0u;

    // 0x6cd0a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cd0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cd0a4: 0x9783be20  lhu         $v1, -0x41E0($gp)
    ctx->pc = 0x6cd0a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6cd0a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cd0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cd0ac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6cd0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6cd0b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cd0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cd0b4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CD0B4u;
    {
        const bool branch_taken_0x6cd0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CD0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD0B4u;
        // 0x6cd0b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd0b4) {
            ctx->pc = 0x6CD0DCu;
            goto label_6cd0dc;
        }
    }
    ctx->pc = 0x6CD0BCu;
    // 0x6cd0bc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cd0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cd0c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cd0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd0c4: 0x24a584e8  addiu       $a1, $a1, -0x7B18
    ctx->pc = 0x6cd0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935784));
    // 0x6cd0c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cd0c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd0cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CD0CCu;
    SET_GPR_U32(ctx, 31, 0x6CD0D4u);
    ctx->pc = 0x6CD0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD0CCu;
    // 0x6cd0d0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CD0CCu, 0x6CD0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD0D4u;
label_6cd0d4:
    // 0x6cd0d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CD0D4u;
    {
        const bool branch_taken_0x6cd0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD0D4u;
        // 0x6cd0d8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd0d4) {
            ctx->pc = 0x6CD0E8u;
            goto label_6cd0e8;
        }
    }
    ctx->pc = 0x6CD0DCu;
label_6cd0dc:
    // 0x6cd0dc: 0x9782be20  lhu         $v0, -0x41E0($gp)
    ctx->pc = 0x6cd0dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6cd0e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6cd0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6cd0e4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6cd0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6cd0e8:
    // 0x6cd0e8: 0xc076b08  jal         func_1DAC20
    ctx->pc = 0x6CD0E8u;
    SET_GPR_U32(ctx, 31, 0x6CD0F0u);
    ctx->pc = 0x6CD0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD0E8u;
    // 0x6cd0ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC20u, 0x6CD0E8u, 0x6CD0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD0F0u;
label_6cd0f0:
    // 0x6cd0f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cd0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd0f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cd0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD0F8u;
        // 0x6cd0fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD100u;
}
