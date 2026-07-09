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

// Function: FUN_003b94b8
// Address: 0x3b94b8 - 0x3b9500
void FUN_003b94b8_0x3b94b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b94b8_0x3b94b8");
#endif

    switch (ctx->pc) {
        case 0x3b94d0u: goto label_3b94d0;
        case 0x3b94dcu: goto label_3b94dc;
        case 0x3b94e4u: goto label_3b94e4;
        case 0x3b94f4u: goto label_3b94f4;
        default: break;
    }

    ctx->pc = 0x3b94b8u;

    // 0x3b94b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b94b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b94bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b94c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B94C0u;
    {
        const bool branch_taken_0x3b94c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94C0u;
        // 0x3b94c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b94c0) {
            ctx->pc = 0x3B94ECu;
            goto label_3b94ec;
        }
    }
    ctx->pc = 0x3B94C8u;
    // 0x3b94c8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B94C8u;
    SET_GPR_U32(ctx, 31, 0x3B94D0u);
    ctx->pc = 0x3B94CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B94C8u;
    // 0x3b94cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B94C8u, 0x3B94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94D0u;
label_3b94d0:
    // 0x3b94d0: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b94d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b94d4: 0xc0ee49a  jal         func_3B9268
    ctx->pc = 0x3B94D4u;
    SET_GPR_U32(ctx, 31, 0x3B94DCu);
    ctx->pc = 0x3B94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B94D4u;
    // 0x3b94d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9268u, 0x3B94D4u, 0x3B94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94DCu;
label_3b94dc:
    // 0x3b94dc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B94DCu;
    SET_GPR_U32(ctx, 31, 0x3B94E4u);
    ctx->pc = 0x3B94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B94DCu;
    // 0x3b94e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B94DCu, 0x3B94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94E4u;
label_3b94e4:
    // 0x3b94e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B94E4u;
    {
        const bool branch_taken_0x3b94e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94E4u;
        // 0x3b94e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b94e4) {
            ctx->pc = 0x3B94F8u;
            goto label_3b94f8;
        }
    }
    ctx->pc = 0x3B94ECu;
label_3b94ec:
    // 0x3b94ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B94ECu;
    SET_GPR_U32(ctx, 31, 0x3B94F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B94ECu, 0x3B94F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94F4u;
label_3b94f4:
    // 0x3b94f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b94f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b94f8:
    // 0x3b94f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B94F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94F8u;
        // 0x3b94fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B94F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9500u;
}
