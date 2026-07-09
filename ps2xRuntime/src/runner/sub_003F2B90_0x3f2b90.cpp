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

// Function: sub_003F2B90
// Address: 0x3f2b90 - 0x3f2bc8
void sub_003F2B90_0x3f2b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2B90_0x3f2b90");
#endif

    switch (ctx->pc) {
        case 0x3f2bacu: goto label_3f2bac;
        case 0x3f2bb4u: goto label_3f2bb4;
        default: break;
    }

    ctx->pc = 0x3f2b90u;

    // 0x3f2b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f2b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f2b94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f2b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f2b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f2b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f2b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2ba0: 0x8e05547c  lw          $a1, 0x547C($s0)
    ctx->pc = 0x3f2ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21628)));
    // 0x3f2ba4: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3F2BA4u;
    SET_GPR_U32(ctx, 31, 0x3F2BACu);
    ctx->pc = 0x3F2BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2BA4u;
    // 0x3f2ba8: 0x8e04545c  lw          $a0, 0x545C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 21596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3F2BA4u, 0x3F2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2BACu;
label_3f2bac:
    // 0x3f2bac: 0xc0fc7ba  jal         func_3F1EE8
    ctx->pc = 0x3F2BACu;
    SET_GPR_U32(ctx, 31, 0x3F2BB4u);
    ctx->pc = 0x3F2BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F2BACu;
    // 0x3f2bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1EE8u, 0x3F2BACu, 0x3F2BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F2BB4u;
label_3f2bb4:
    // 0x3f2bb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f2bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f2bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f2bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BBCu;
        // 0x3f2bc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2BC4u;
    // 0x3f2bc4: 0x0  nop
    ctx->pc = 0x3f2bc4u;
    // NOP
}
