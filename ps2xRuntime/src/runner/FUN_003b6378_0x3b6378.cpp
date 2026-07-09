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

// Function: FUN_003b6378
// Address: 0x3b6378 - 0x3b63c8
void FUN_003b6378_0x3b6378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6378_0x3b6378");
#endif

    switch (ctx->pc) {
        case 0x3b6398u: goto label_3b6398;
        case 0x3b63a4u: goto label_3b63a4;
        case 0x3b63b4u: goto label_3b63b4;
        default: break;
    }

    ctx->pc = 0x3b6378u;

    // 0x3b6378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b6378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b637c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b637cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b6380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b6384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b6384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b6388: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b6388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b638c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3b638cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3b6390: 0xc0ec18a  jal         func_3B0628
    ctx->pc = 0x3B6390u;
    SET_GPR_U32(ctx, 31, 0x3B6398u);
    ctx->pc = 0x3B6394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6390u;
    // 0x3b6394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0628u, 0x3B6390u, 0x3B6398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6398u;
label_3b6398:
    // 0x3b6398: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3b6398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b639c: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3B639Cu;
    SET_GPR_U32(ctx, 31, 0x3B63A4u);
    ctx->pc = 0x3B63A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B639Cu;
    // 0x3b63a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B639Cu, 0x3B63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B63A4u;
label_3b63a4:
    // 0x3b63a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b63a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b63a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b63a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b63ac: 0xc0fe140  jal         func_3F8500
    ctx->pc = 0x3B63ACu;
    SET_GPR_U32(ctx, 31, 0x3B63B4u);
    ctx->pc = 0x3B63B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B63ACu;
    // 0x3b63b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8500u, 0x3B63ACu, 0x3B63B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B63B4u;
label_3b63b4:
    // 0x3b63b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b63b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b63b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b63b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b63bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b63bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b63c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B63C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B63C0u;
        // 0x3b63c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B63C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B63C8u;
}
