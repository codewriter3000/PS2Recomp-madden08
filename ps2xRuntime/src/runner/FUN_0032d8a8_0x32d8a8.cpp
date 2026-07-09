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

// Function: FUN_0032d8a8
// Address: 0x32d8a8 - 0x32d8dc
void FUN_0032d8a8_0x32d8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032d8a8_0x32d8a8");
#endif

    switch (ctx->pc) {
        case 0x32d8d0u: goto label_32d8d0;
        default: break;
    }

    ctx->pc = 0x32d8a8u;

    // 0x32d8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32d8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32d8ac: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x32d8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x32d8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d8b4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x32d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x32d8b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32d8bc: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x32d8bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32d8c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D8C0u;
    {
        const bool branch_taken_0x32d8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8C0u;
        // 0x32d8c4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d8c0) {
            ctx->pc = 0x32D8D0u;
            goto label_32d8d0;
        }
    }
    ctx->pc = 0x32D8C8u;
    // 0x32d8c8: 0xc0cb5fe  jal         func_32D7F8
    ctx->pc = 0x32D8C8u;
    SET_GPR_U32(ctx, 31, 0x32D8D0u);
    ctx->pc = 0x32D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D8C8u;
    // 0x32d8cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D7F8u, 0x32D8C8u, 0x32D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D8D0u;
label_32d8d0:
    // 0x32d8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x32D8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D8D4u;
        // 0x32d8d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D8DCu;
}
