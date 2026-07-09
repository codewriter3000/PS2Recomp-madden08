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

// Function: FUN_0053a9d0
// Address: 0x53a9d0 - 0x53aa10
void FUN_0053a9d0_0x53a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a9d0_0x53a9d0");
#endif

    switch (ctx->pc) {
        case 0x53a9e4u: goto label_53a9e4;
        case 0x53aa00u: goto label_53aa00;
        default: break;
    }

    ctx->pc = 0x53a9d0u;

    // 0x53a9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53a9d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53a9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53a9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a9dc: 0xc14e914  jal         func_53A450
    ctx->pc = 0x53A9DCu;
    SET_GPR_U32(ctx, 31, 0x53A9E4u);
    ctx->pc = 0x53A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A9DCu;
    // 0x53a9e0: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x53A9DCu, 0x53A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A9E4u;
label_53a9e4:
    // 0x53a9e4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53A9E4u;
    {
        const bool branch_taken_0x53a9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A9E4u;
        // 0x53a9e8: 0x8f838e00  lw          $v1, -0x7200($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a9e4) {
            ctx->pc = 0x53A9F8u;
            goto label_53a9f8;
        }
    }
    ctx->pc = 0x53A9ECu;
    // 0x53a9ec: 0x101280  sll         $v0, $s0, 10
    ctx->pc = 0x53a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 10));
    // 0x53a9f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x53A9F0u;
    {
        const bool branch_taken_0x53a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A9F0u;
        // 0x53a9f4: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a9f0) {
            ctx->pc = 0x53AA00u;
            goto label_53aa00;
        }
    }
    ctx->pc = 0x53A9F8u;
label_53a9f8:
    // 0x53a9f8: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x53A9F8u;
    SET_GPR_U32(ctx, 31, 0x53AA00u);
    ctx->pc = 0x53A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A9F8u;
    // 0x53a9fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x53A9F8u, 0x53AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AA00u;
label_53aa00:
    // 0x53aa00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53aa00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53aa04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53aa04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53aa08: 0x3e00008  jr          $ra
    ctx->pc = 0x53AA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AA08u;
        // 0x53aa0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AA10u;
}
