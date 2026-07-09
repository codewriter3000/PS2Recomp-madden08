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

// Function: sub_00478D40
// Address: 0x478d40 - 0x478d70
void sub_00478D40_0x478d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00478D40_0x478d40");
#endif

    switch (ctx->pc) {
        case 0x478d54u: goto label_478d54;
        case 0x478d5cu: goto label_478d5c;
        default: break;
    }

    ctx->pc = 0x478d40u;

    // 0x478d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x478d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x478d44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x478d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x478d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x478d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x478d4c: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x478D4Cu;
    SET_GPR_U32(ctx, 31, 0x478D54u);
    ctx->pc = 0x478D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478D4Cu;
    // 0x478d50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x478D4Cu, 0x478D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478D54u;
label_478d54:
    // 0x478d54: 0xc11f2bc  jal         func_47CAF0
    ctx->pc = 0x478D54u;
    SET_GPR_U32(ctx, 31, 0x478D5Cu);
    ctx->pc = 0x478D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478D54u;
    // 0x478d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CAF0u, 0x478D54u, 0x478D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478D5Cu;
label_478d5c:
    // 0x478d5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x478d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x478d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x478d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478d64: 0x3e00008  jr          $ra
    ctx->pc = 0x478D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x478D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478D64u;
        // 0x478d68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478D6Cu;
    // 0x478d6c: 0x0  nop
    ctx->pc = 0x478d6cu;
    // NOP
}
