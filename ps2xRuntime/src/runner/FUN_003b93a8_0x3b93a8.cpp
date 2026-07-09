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

// Function: FUN_003b93a8
// Address: 0x3b93a8 - 0x3b93e0
void FUN_003b93a8_0x3b93a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b93a8_0x3b93a8");
#endif

    switch (ctx->pc) {
        case 0x3b93c0u: goto label_3b93c0;
        case 0x3b93ccu: goto label_3b93cc;
        case 0x3b93d4u: goto label_3b93d4;
        default: break;
    }

    ctx->pc = 0x3b93a8u;

    // 0x3b93a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b93a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b93ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b93acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b93b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B93B0u;
    {
        const bool branch_taken_0x3b93b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B93B0u;
        // 0x3b93b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b93b0) {
            ctx->pc = 0x3B93CCu;
            goto label_3b93cc;
        }
    }
    ctx->pc = 0x3B93B8u;
    // 0x3b93b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B93B8u;
    SET_GPR_U32(ctx, 31, 0x3B93C0u);
    ctx->pc = 0x3B93BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B93B8u;
    // 0x3b93bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B93B8u, 0x3B93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93C0u;
label_3b93c0:
    // 0x3b93c0: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b93c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b93c4: 0xc0ee480  jal         func_3B9200
    ctx->pc = 0x3B93C4u;
    SET_GPR_U32(ctx, 31, 0x3B93CCu);
    ctx->pc = 0x3B93C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B93C4u;
    // 0x3b93c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9200u, 0x3B93C4u, 0x3B93CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93CCu;
label_3b93cc:
    // 0x3b93cc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B93CCu;
    SET_GPR_U32(ctx, 31, 0x3B93D4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B93CCu, 0x3B93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93D4u;
label_3b93d4:
    // 0x3b93d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b93d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b93d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B93D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B93D8u;
        // 0x3b93dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B93D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B93E0u;
}
