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

// Function: FUN_002508f0
// Address: 0x2508f0 - 0x250938
void FUN_002508f0_0x2508f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002508f0_0x2508f0");
#endif

    switch (ctx->pc) {
        case 0x250908u: goto label_250908;
        case 0x250914u: goto label_250914;
        case 0x250924u: goto label_250924;
        default: break;
    }

    ctx->pc = 0x2508f0u;

    // 0x2508f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2508f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2508f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2508f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2508f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2508f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2508fc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2508fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x250900: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x250900u;
    SET_GPR_U32(ctx, 31, 0x250908u);
    ctx->pc = 0x250904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250900u;
    // 0x250904: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x250900u, 0x250908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250908u;
label_250908:
    // 0x250908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x250908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25090c: 0xc088300  jal         func_220C00
    ctx->pc = 0x25090Cu;
    SET_GPR_U32(ctx, 31, 0x250914u);
    ctx->pc = 0x250910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25090Cu;
    // 0x250910: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C00u, 0x25090Cu, 0x250914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250914u;
label_250914:
    // 0x250914: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x250914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x250918: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x250918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x25091c: 0xc088512  jal         func_221448
    ctx->pc = 0x25091Cu;
    SET_GPR_U32(ctx, 31, 0x250924u);
    ctx->pc = 0x250920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25091Cu;
    // 0x250920: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221448u, 0x25091Cu, 0x250924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250924u;
label_250924:
    // 0x250924: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x250924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25092c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25092cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x250930: 0x3e00008  jr          $ra
    ctx->pc = 0x250930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250930u;
        // 0x250934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250938u;
}
