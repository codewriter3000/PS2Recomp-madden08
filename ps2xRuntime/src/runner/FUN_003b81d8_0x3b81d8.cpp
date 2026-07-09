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

// Function: FUN_003b81d8
// Address: 0x3b81d8 - 0x3b8214
void FUN_003b81d8_0x3b81d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b81d8_0x3b81d8");
#endif

    switch (ctx->pc) {
        case 0x3b81f0u: goto label_3b81f0;
        case 0x3b81f8u: goto label_3b81f8;
        case 0x3b8208u: goto label_3b8208;
        default: break;
    }

    ctx->pc = 0x3b81d8u;

    // 0x3b81d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b81d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b81dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b81e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B81E0u;
    {
        const bool branch_taken_0x3b81e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81E0u;
        // 0x3b81e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81e0) {
            ctx->pc = 0x3B8200u;
            goto label_3b8200;
        }
    }
    ctx->pc = 0x3B81E8u;
    // 0x3b81e8: 0xc0ee7d6  jal         func_3B9F58
    ctx->pc = 0x3B81E8u;
    SET_GPR_U32(ctx, 31, 0x3B81F0u);
    ctx->pc = 0x3B9F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9F58u, 0x3B81E8u, 0x3B81F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81F0u;
label_3b81f0:
    // 0x3b81f0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B81F0u;
    SET_GPR_U32(ctx, 31, 0x3B81F8u);
    ctx->pc = 0x3B81F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B81F0u;
    // 0x3b81f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B81F0u, 0x3B81F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81F8u;
label_3b81f8:
    // 0x3b81f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B81F8u;
    {
        const bool branch_taken_0x3b81f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81F8u;
        // 0x3b81fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81f8) {
            ctx->pc = 0x3B820Cu;
            goto label_3b820c;
        }
    }
    ctx->pc = 0x3B8200u;
label_3b8200:
    // 0x3b8200: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8200u;
    SET_GPR_U32(ctx, 31, 0x3B8208u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8200u, 0x3B8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8208u;
label_3b8208:
    // 0x3b8208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b820c:
    // 0x3b820c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B820Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B820Cu;
        // 0x3b8210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B820Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8214u;
}
