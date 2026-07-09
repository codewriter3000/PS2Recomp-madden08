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

// Function: sub_0026A6F8
// Address: 0x26a6f8 - 0x26a738
void sub_0026A6F8_0x26a6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A6F8_0x26a6f8");
#endif

    switch (ctx->pc) {
        case 0x26a70cu: goto label_26a70c;
        case 0x26a724u: goto label_26a724;
        default: break;
    }

    ctx->pc = 0x26a6f8u;

    // 0x26a6f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a6fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26a6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26a700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a704: 0xc09a768  jal         func_269DA0
    ctx->pc = 0x26A704u;
    SET_GPR_U32(ctx, 31, 0x26A70Cu);
    ctx->pc = 0x26A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A704u;
    // 0x26a708: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269DA0u, 0x26A704u, 0x26A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A70Cu;
label_26a70c:
    // 0x26a70c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a710: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26a710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a714: 0x24a5c2c0  addiu       $a1, $a1, -0x3D40
    ctx->pc = 0x26a714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951616));
    // 0x26a718: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26a718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a71c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A71Cu;
    SET_GPR_U32(ctx, 31, 0x26A724u);
    ctx->pc = 0x26A720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A71Cu;
    // 0x26a720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A71Cu, 0x26A724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A724u;
label_26a724:
    // 0x26a724: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26a724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a72c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A72Cu;
        // 0x26a730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A734u;
    // 0x26a734: 0x0  nop
    ctx->pc = 0x26a734u;
    // NOP
}
