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

// Function: FUN_005a67d0
// Address: 0x5a67d0 - 0x5a67fc
void FUN_005a67d0_0x5a67d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a67d0_0x5a67d0");
#endif

    switch (ctx->pc) {
        case 0x5a67f0u: goto label_5a67f0;
        default: break;
    }

    ctx->pc = 0x5a67d0u;

    // 0x5a67d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a67d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a67d4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A67D4u;
    {
        const bool branch_taken_0x5a67d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67D4u;
        // 0x5a67d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a67d4) {
            ctx->pc = 0x5A67E4u;
            goto label_5a67e4;
        }
    }
    ctx->pc = 0x5A67DCu;
    // 0x5a67dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A67DCu;
    {
        const bool branch_taken_0x5a67dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67DCu;
        // 0x5a67e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a67dc) {
            ctx->pc = 0x5A67F0u;
            goto label_5a67f0;
        }
    }
    ctx->pc = 0x5A67E4u;
label_5a67e4:
    // 0x5a67e4: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x5a67e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x5a67e8: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x5A67E8u;
    SET_GPR_U32(ctx, 31, 0x5A67F0u);
    ctx->pc = 0x5A67ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A67E8u;
    // 0x5a67ec: 0x34c6413c  ori         $a2, $a2, 0x413C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16700);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x5A67E8u, 0x5A67F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A67F0u;
label_5a67f0:
    // 0x5a67f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a67f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a67f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A67F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67F4u;
        // 0x5a67f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A67F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A67FCu;
}
