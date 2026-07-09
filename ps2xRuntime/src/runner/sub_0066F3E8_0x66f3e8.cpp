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

// Function: sub_0066F3E8
// Address: 0x66f3e8 - 0x66f418
void sub_0066F3E8_0x66f3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F3E8_0x66f3e8");
#endif

    switch (ctx->pc) {
        case 0x66f3fcu: goto label_66f3fc;
        case 0x66f404u: goto label_66f404;
        default: break;
    }

    ctx->pc = 0x66f3e8u;

    // 0x66f3e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66f3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66f3ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66f3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66f3f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f3f4: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x66F3F4u;
    SET_GPR_U32(ctx, 31, 0x66F3FCu);
    ctx->pc = 0x66F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F3F4u;
    // 0x66f3f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x66F3F4u, 0x66F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F3FCu;
label_66f3fc:
    // 0x66f3fc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x66F3FCu;
    SET_GPR_U32(ctx, 31, 0x66F404u);
    ctx->pc = 0x66F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F3FCu;
    // 0x66f400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x66F3FCu, 0x66F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F404u;
label_66f404:
    // 0x66f404: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66f404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f40c: 0x3e00008  jr          $ra
    ctx->pc = 0x66F40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F40Cu;
        // 0x66f410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F414u;
    // 0x66f414: 0x0  nop
    ctx->pc = 0x66f414u;
    // NOP
}
