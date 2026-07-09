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

// Function: FUN_0031a5a8
// Address: 0x31a5a8 - 0x31a5e0
void FUN_0031a5a8_0x31a5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a5a8_0x31a5a8");
#endif

    switch (ctx->pc) {
        case 0x31a5c4u: goto label_31a5c4;
        default: break;
    }

    ctx->pc = 0x31a5a8u;

    // 0x31a5a8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31a5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x31a5ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31a5acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x31a5b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x31a5b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31a5b8: 0x24a5bc00  addiu       $a1, $a1, -0x4400
    ctx->pc = 0x31a5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949888));
    // 0x31a5bc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x31A5BCu;
    SET_GPR_U32(ctx, 31, 0x31A5C4u);
    ctx->pc = 0x31A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A5BCu;
    // 0x31a5c0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31A5BCu, 0x31A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A5C4u;
label_31a5c4:
    // 0x31a5c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31A5C4u;
    {
        const bool branch_taken_0x31a5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A5C4u;
        // 0x31a5c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a5c4) {
            ctx->pc = 0x31A5D4u;
            goto label_31a5d4;
        }
    }
    ctx->pc = 0x31A5CCu;
    // 0x31a5cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31a5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x31a5d0: 0x8c6243f8  lw          $v0, 0x43F8($v1)
    ctx->pc = 0x31a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743F8u));
label_31a5d4:
    // 0x31a5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x31A5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A5D8u;
        // 0x31a5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A5E0u;
}
