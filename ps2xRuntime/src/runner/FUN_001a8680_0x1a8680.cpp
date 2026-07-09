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

// Function: FUN_001a8680
// Address: 0x1a8680 - 0x1a86d0
void FUN_001a8680_0x1a8680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a8680_0x1a8680");
#endif

    switch (ctx->pc) {
        case 0x1a86a0u: goto label_1a86a0;
        case 0x1a86c0u: goto label_1a86c0;
        default: break;
    }

    ctx->pc = 0x1a8680u;

    // 0x1a8680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a8680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a8684: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1a8684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a8688: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a8688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a868c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1a868cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a8690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a8690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a8698: 0xc06a118  jal         func_1A8460
    ctx->pc = 0x1A8698u;
    SET_GPR_U32(ctx, 31, 0x1A86A0u);
    ctx->pc = 0x1A869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8698u;
    // 0x1a869c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8460u, 0x1A8698u, 0x1A86A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A86A0u;
label_1a86a0:
    // 0x1a86a0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A86A0u;
    {
        const bool branch_taken_0x1a86a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a86a0) {
            ctx->pc = 0x1A86A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A86A0u;
            // 0x1a86a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A86C4u;
            goto label_1a86c4;
        }
    }
    ctx->pc = 0x1A86A8u;
    // 0x1a86a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a86a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a86ac: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1a86acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a86b0: 0x24a5b738  addiu       $a1, $a1, -0x48C8
    ctx->pc = 0x1a86b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
    // 0x1a86b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1a86b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A86B8u;
    SET_GPR_U32(ctx, 31, 0x1A86C0u);
    ctx->pc = 0x1A86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86B8u;
    // 0x1a86bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A86B8u, 0x1A86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A86C0u;
label_1a86c0:
    // 0x1a86c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a86c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a86c4:
    // 0x1a86c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a86c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a86c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A86C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A86C8u;
        // 0x1a86cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A86C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A86D0u;
}
