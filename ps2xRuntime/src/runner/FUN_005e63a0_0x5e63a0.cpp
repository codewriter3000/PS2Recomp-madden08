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

// Function: FUN_005e63a0
// Address: 0x5e63a0 - 0x5e63f0
void FUN_005e63a0_0x5e63a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e63a0_0x5e63a0");
#endif

    switch (ctx->pc) {
        case 0x5e63ccu: goto label_5e63cc;
        case 0x5e63e0u: goto label_5e63e0;
        default: break;
    }

    ctx->pc = 0x5e63a0u;

    // 0x5e63a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e63a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e63a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e63a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e63a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x5e63a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5e63ac: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5e63acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e63b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E63B0u;
    {
        const bool branch_taken_0x5e63b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E63B0u;
        // 0x5e63b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e63b0) {
            ctx->pc = 0x5E63E0u;
            goto label_5e63e0;
        }
    }
    ctx->pc = 0x5E63B8u;
    // 0x5e63b8: 0x3c057a6f  lui         $a1, 0x7A6F
    ctx->pc = 0x5e63b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31343 << 16));
    // 0x5e63bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e63bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e63c0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e63c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e63c4: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E63C4u;
    SET_GPR_U32(ctx, 31, 0x5E63CCu);
    ctx->pc = 0x5E63C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E63C4u;
    // 0x5e63c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E63C4u, 0x5E63CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E63CCu;
label_5e63cc:
    // 0x5e63cc: 0x3c057264  lui         $a1, 0x7264
    ctx->pc = 0x5e63ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29284 << 16));
    // 0x5e63d0: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x5e63d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5e63d4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e63d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e63d8: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E63D8u;
    SET_GPR_U32(ctx, 31, 0x5E63E0u);
    ctx->pc = 0x5E63DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E63D8u;
    // 0x5e63dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E63D8u, 0x5E63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E63E0u;
label_5e63e0:
    // 0x5e63e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e63e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e63e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e63e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e63e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E63E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E63E8u;
        // 0x5e63ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E63E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E63F0u;
}
