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

// Function: FUN_00352470
// Address: 0x352470 - 0x3524b4
void FUN_00352470_0x352470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352470_0x352470");
#endif

    switch (ctx->pc) {
        case 0x35248cu: goto label_35248c;
        case 0x35249cu: goto label_35249c;
        case 0x3524a4u: goto label_3524a4;
        default: break;
    }

    ctx->pc = 0x352470u;

    // 0x352470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x352474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352478: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35247c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35247cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x352480: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352484: 0xc115d5a  jal         func_457568
    ctx->pc = 0x352484u;
    SET_GPR_U32(ctx, 31, 0x35248Cu);
    ctx->pc = 0x352488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352484u;
    // 0x352488: 0x8e0400e0  lw          $a0, 0xE0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x352484u, 0x35248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35248Cu;
label_35248c:
    // 0x35248c: 0x8e0400e4  lw          $a0, 0xE4($s0)
    ctx->pc = 0x35248cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x352490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352494: 0xc115d5a  jal         func_457568
    ctx->pc = 0x352494u;
    SET_GPR_U32(ctx, 31, 0x35249Cu);
    ctx->pc = 0x352498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352494u;
    // 0x352498: 0xae0000e0  sw          $zero, 0xE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x352494u, 0x35249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35249Cu;
label_35249c:
    // 0x35249c: 0xc115c1c  jal         func_457070
    ctx->pc = 0x35249Cu;
    SET_GPR_U32(ctx, 31, 0x3524A4u);
    ctx->pc = 0x3524A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35249Cu;
    // 0x3524a0: 0xae0000e4  sw          $zero, 0xE4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457070u, 0x35249Cu, 0x3524A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3524A4u;
label_3524a4:
    // 0x3524a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3524a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3524a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3524a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3524ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3524ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3524B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3524ACu;
        // 0x3524b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3524ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3524B4u;
}
