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

// Function: FUN_003b89c0
// Address: 0x3b89c0 - 0x3b8a00
void FUN_003b89c0_0x3b89c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b89c0_0x3b89c0");
#endif

    switch (ctx->pc) {
        case 0x3b89dcu: goto label_3b89dc;
        case 0x3b89e4u: goto label_3b89e4;
        case 0x3b89f4u: goto label_3b89f4;
        default: break;
    }

    ctx->pc = 0x3b89c0u;

    // 0x3b89c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b89c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b89c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b89c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b89c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B89C8u;
    {
        const bool branch_taken_0x3b89c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B89CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89C8u;
        // 0x3b89cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b89c8) {
            ctx->pc = 0x3B89ECu;
            goto label_3b89ec;
        }
    }
    ctx->pc = 0x3B89D0u;
    // 0x3b89d0: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b89d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b89d4: 0xc0eea9e  jal         func_3BAA78
    ctx->pc = 0x3B89D4u;
    SET_GPR_U32(ctx, 31, 0x3B89DCu);
    ctx->pc = 0x3B89D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B89D4u;
    // 0x3b89d8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAA78u, 0x3B89D4u, 0x3B89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89DCu;
label_3b89dc:
    // 0x3b89dc: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B89DCu;
    SET_GPR_U32(ctx, 31, 0x3B89E4u);
    ctx->pc = 0x3B89E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B89DCu;
    // 0x3b89e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B89DCu, 0x3B89E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89E4u;
label_3b89e4:
    // 0x3b89e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B89E4u;
    {
        const bool branch_taken_0x3b89e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89E4u;
        // 0x3b89e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b89e4) {
            ctx->pc = 0x3B89F8u;
            goto label_3b89f8;
        }
    }
    ctx->pc = 0x3B89ECu;
label_3b89ec:
    // 0x3b89ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B89ECu;
    SET_GPR_U32(ctx, 31, 0x3B89F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B89ECu, 0x3B89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B89F4u;
label_3b89f4:
    // 0x3b89f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b89f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b89f8:
    // 0x3b89f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B89F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B89FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B89F8u;
        // 0x3b89fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B89F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8A00u;
}
