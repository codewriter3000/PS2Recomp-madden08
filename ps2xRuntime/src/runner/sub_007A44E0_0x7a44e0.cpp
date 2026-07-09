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

// Function: sub_007A44E0
// Address: 0x7a44e0 - 0x7a4518
void sub_007A44E0_0x7a44e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A44E0_0x7a44e0");
#endif

    switch (ctx->pc) {
        case 0x7a44fcu: goto label_7a44fc;
        default: break;
    }

    ctx->pc = 0x7a44e0u;

    // 0x7a44e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a44e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a44e4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7a44e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a44e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a44e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a44ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a44ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a44f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a44f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a44f4: 0xc1e932c  jal         func_7A4CB0
    ctx->pc = 0x7A44F4u;
    SET_GPR_U32(ctx, 31, 0x7A44FCu);
    ctx->pc = 0x7A44F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A44F4u;
    // 0x7a44f8: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4CB0u, 0x7A44F4u, 0x7A44FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A44FCu;
label_7a44fc:
    // 0x7a44fc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x7a44fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7a4500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a4500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a4504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a4504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a4508: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7a4508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a450c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A450Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A450Cu;
        // 0x7a4510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A450Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4514u;
    // 0x7a4514: 0x0  nop
    ctx->pc = 0x7a4514u;
    // NOP
}
