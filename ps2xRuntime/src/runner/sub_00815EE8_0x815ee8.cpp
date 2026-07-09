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

// Function: sub_00815EE8
// Address: 0x815ee8 - 0x815f18
void sub_00815EE8_0x815ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815EE8_0x815ee8");
#endif

    switch (ctx->pc) {
        case 0x815f00u: goto label_815f00;
        default: break;
    }

    ctx->pc = 0x815ee8u;

    // 0x815ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x815ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x815eec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x815eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x815ef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x815ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x815ef8: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x815EF8u;
    SET_GPR_U32(ctx, 31, 0x815F00u);
    ctx->pc = 0x815EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815EF8u;
    // 0x815efc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x815EF8u, 0x815F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815F00u;
label_815f00:
    // 0x815f00: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x815f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x815f04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x815f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x815f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x815F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815F0Cu;
        // 0x815f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815F14u;
    // 0x815f14: 0x0  nop
    ctx->pc = 0x815f14u;
    // NOP
}
