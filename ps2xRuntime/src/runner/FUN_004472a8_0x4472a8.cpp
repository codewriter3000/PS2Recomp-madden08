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

// Function: FUN_004472a8
// Address: 0x4472a8 - 0x4472e8
void FUN_004472a8_0x4472a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004472a8_0x4472a8");
#endif

    switch (ctx->pc) {
        case 0x4472c4u: goto label_4472c4;
        case 0x4472dcu: goto label_4472dc;
        default: break;
    }

    ctx->pc = 0x4472a8u;

    // 0x4472a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4472a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4472ac: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4472ACu;
    {
        const bool branch_taken_0x4472ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x4472B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472ACu;
        // 0x4472b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4472ac) {
            ctx->pc = 0x4472CCu;
            goto label_4472cc;
        }
    }
    ctx->pc = 0x4472B4u;
    // 0x4472b4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x4472b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4472b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4472b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4472bc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x4472BCu;
    SET_GPR_U32(ctx, 31, 0x4472C4u);
    ctx->pc = 0x4472C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4472BCu;
    // 0x4472c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x4472BCu, 0x4472C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4472C4u;
label_4472c4:
    // 0x4472c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4472C4u;
    {
        const bool branch_taken_0x4472c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472C4u;
        // 0x4472c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4472c4) {
            ctx->pc = 0x4472E0u;
            goto label_4472e0;
        }
    }
    ctx->pc = 0x4472CCu;
label_4472cc:
    // 0x4472cc: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x4472ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4472d0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4472d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4472d4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x4472D4u;
    SET_GPR_U32(ctx, 31, 0x4472DCu);
    ctx->pc = 0x4472D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4472D4u;
    // 0x4472d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x4472D4u, 0x4472DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4472DCu;
label_4472dc:
    // 0x4472dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4472dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4472e0:
    // 0x4472e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4472E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4472E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4472E0u;
        // 0x4472e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4472E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4472E8u;
}
