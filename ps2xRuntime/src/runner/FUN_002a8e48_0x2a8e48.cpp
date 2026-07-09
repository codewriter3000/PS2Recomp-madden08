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

// Function: FUN_002a8e48
// Address: 0x2a8e48 - 0x2a8e90
void FUN_002a8e48_0x2a8e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8e48_0x2a8e48");
#endif

    switch (ctx->pc) {
        case 0x2a8e6cu: goto label_2a8e6c;
        case 0x2a8e80u: goto label_2a8e80;
        default: break;
    }

    ctx->pc = 0x2a8e48u;

    // 0x2a8e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a8e4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a8e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a8e50: 0x8f84fff0  lw          $a0, -0x10($gp)
    ctx->pc = 0x2a8e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967280)));
    // 0x2a8e54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a8e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8e58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a8e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a8e5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a8e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8e60: 0xaf82ffec  sw          $v0, -0x14($gp)
    ctx->pc = 0x2a8e60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967276), GPR_U32(ctx, 2));
    // 0x2a8e64: 0xc0811ce  jal         func_204738
    ctx->pc = 0x2A8E64u;
    SET_GPR_U32(ctx, 31, 0x2A8E6Cu);
    ctx->pc = 0x2A8E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8E64u;
    // 0x2a8e68: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204738u, 0x2A8E64u, 0x2A8E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8E6Cu;
label_2a8e6c:
    // 0x2a8e6c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2a8e6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8e70: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A8E70u;
    {
        const bool branch_taken_0x2a8e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8E70u;
        // 0x2a8e74: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8e70) {
            ctx->pc = 0x2A8E84u;
            goto label_2a8e84;
        }
    }
    ctx->pc = 0x2A8E78u;
    // 0x2a8e78: 0xc0aa3fa  jal         func_2A8FE8
    ctx->pc = 0x2A8E78u;
    SET_GPR_U32(ctx, 31, 0x2A8E80u);
    ctx->pc = 0x2A8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8FE8u, 0x2A8E78u, 0x2A8E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8E80u;
label_2a8e80:
    // 0x2a8e80: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2a8e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2a8e84:
    // 0x2a8e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a8e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8e88: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8E88u;
        // 0x2a8e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8E90u;
}
