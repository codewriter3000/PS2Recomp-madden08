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

// Function: FUN_003bf9b8
// Address: 0x3bf9b8 - 0x3bf9f8
void FUN_003bf9b8_0x3bf9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf9b8_0x3bf9b8");
#endif

    switch (ctx->pc) {
        case 0x3bf9d4u: goto label_3bf9d4;
        case 0x3bf9dcu: goto label_3bf9dc;
        case 0x3bf9ecu: goto label_3bf9ec;
        default: break;
    }

    ctx->pc = 0x3bf9b8u;

    // 0x3bf9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf9bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bf9c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3BF9C0u;
    {
        const bool branch_taken_0x3bf9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9C0u;
        // 0x3bf9c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf9c0) {
            ctx->pc = 0x3BF9E4u;
            goto label_3bf9e4;
        }
    }
    ctx->pc = 0x3BF9C8u;
    // 0x3bf9c8: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bf9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bf9cc: 0xc0f02a2  jal         func_3C0A88
    ctx->pc = 0x3BF9CCu;
    SET_GPR_U32(ctx, 31, 0x3BF9D4u);
    ctx->pc = 0x3BF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF9CCu;
    // 0x3bf9d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A88u, 0x3BF9CCu, 0x3BF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9D4u;
label_3bf9d4:
    // 0x3bf9d4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3BF9D4u;
    SET_GPR_U32(ctx, 31, 0x3BF9DCu);
    ctx->pc = 0x3BF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF9D4u;
    // 0x3bf9d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BF9D4u, 0x3BF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9DCu;
label_3bf9dc:
    // 0x3bf9dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3BF9DCu;
    {
        const bool branch_taken_0x3bf9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9DCu;
        // 0x3bf9e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf9dc) {
            ctx->pc = 0x3BF9F0u;
            goto label_3bf9f0;
        }
    }
    ctx->pc = 0x3BF9E4u;
label_3bf9e4:
    // 0x3bf9e4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BF9E4u;
    SET_GPR_U32(ctx, 31, 0x3BF9ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BF9E4u, 0x3BF9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9ECu;
label_3bf9ec:
    // 0x3bf9ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf9f0:
    // 0x3bf9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9F0u;
        // 0x3bf9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF9F8u;
}
