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

// Function: FUN_00353ee8
// Address: 0x353ee8 - 0x353f24
void FUN_00353ee8_0x353ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353ee8_0x353ee8");
#endif

    switch (ctx->pc) {
        case 0x353f0cu: goto label_353f0c;
        case 0x353f14u: goto label_353f14;
        default: break;
    }

    ctx->pc = 0x353ee8u;

    // 0x353ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x353ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x353eec: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x353eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x353ef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x353ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x353ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353efc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x353efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x353f00: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x353f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x353f04: 0xc0fcae4  jal         func_3F2B90
    ctx->pc = 0x353F04u;
    SET_GPR_U32(ctx, 31, 0x353F0Cu);
    ctx->pc = 0x353F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353F04u;
    // 0x353f08: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2B90u, 0x353F04u, 0x353F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353F0Cu;
label_353f0c:
    // 0x353f0c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x353F0Cu;
    SET_GPR_U32(ctx, 31, 0x353F14u);
    ctx->pc = 0x353F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353F0Cu;
    // 0x353f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353F0Cu, 0x353F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353F14u;
label_353f14:
    // 0x353f14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x353f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x353F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F1Cu;
        // 0x353f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353F24u;
}
