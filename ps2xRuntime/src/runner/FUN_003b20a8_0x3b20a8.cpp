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

// Function: FUN_003b20a8
// Address: 0x3b20a8 - 0x3b20f0
void FUN_003b20a8_0x3b20a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b20a8_0x3b20a8");
#endif

    switch (ctx->pc) {
        case 0x3b20c0u: goto label_3b20c0;
        case 0x3b20ccu: goto label_3b20cc;
        case 0x3b20d4u: goto label_3b20d4;
        case 0x3b20e4u: goto label_3b20e4;
        default: break;
    }

    ctx->pc = 0x3b20a8u;

    // 0x3b20a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b20a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b20ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b20acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b20b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B20B0u;
    {
        const bool branch_taken_0x3b20b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20B0u;
        // 0x3b20b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20b0) {
            ctx->pc = 0x3B20DCu;
            goto label_3b20dc;
        }
    }
    ctx->pc = 0x3B20B8u;
    // 0x3b20b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B20B8u;
    SET_GPR_U32(ctx, 31, 0x3B20C0u);
    ctx->pc = 0x3B20BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B20B8u;
    // 0x3b20bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B20B8u, 0x3B20C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20C0u;
label_3b20c0:
    // 0x3b20c0: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b20c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b20c4: 0xc0ec704  jal         func_3B1C10
    ctx->pc = 0x3B20C4u;
    SET_GPR_U32(ctx, 31, 0x3B20CCu);
    ctx->pc = 0x3B20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B20C4u;
    // 0x3b20c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1C10u, 0x3B20C4u, 0x3B20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20CCu;
label_3b20cc:
    // 0x3b20cc: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B20CCu;
    SET_GPR_U32(ctx, 31, 0x3B20D4u);
    ctx->pc = 0x3B20D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B20CCu;
    // 0x3b20d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B20CCu, 0x3B20D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20D4u;
label_3b20d4:
    // 0x3b20d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B20D4u;
    {
        const bool branch_taken_0x3b20d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20D4u;
        // 0x3b20d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20d4) {
            ctx->pc = 0x3B20E8u;
            goto label_3b20e8;
        }
    }
    ctx->pc = 0x3B20DCu;
label_3b20dc:
    // 0x3b20dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B20DCu;
    SET_GPR_U32(ctx, 31, 0x3B20E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B20DCu, 0x3B20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B20E4u;
label_3b20e4:
    // 0x3b20e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b20e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b20e8:
    // 0x3b20e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B20E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20E8u;
        // 0x3b20ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B20E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B20F0u;
}
