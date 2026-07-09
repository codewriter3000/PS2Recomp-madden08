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

// Function: sub_00499FB8
// Address: 0x499fb8 - 0x499ff0
void sub_00499FB8_0x499fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499FB8_0x499fb8");
#endif

    switch (ctx->pc) {
        case 0x499fdcu: goto label_499fdc;
        default: break;
    }

    ctx->pc = 0x499fb8u;

    // 0x499fb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x499fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x499fbc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x499fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499fc0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x499fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x499fc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x499fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x499fc8: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x499fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
    // 0x499fcc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x499fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x499fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x499fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x499FD4u;
    SET_GPR_U32(ctx, 31, 0x499FDCu);
    ctx->pc = 0x499FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499FD4u;
    // 0x499fd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x499FD4u, 0x499FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499FDCu;
label_499fdc:
    // 0x499fdc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x499fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x499fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x499fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x499fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x499FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499FE4u;
        // 0x499fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499FECu;
    // 0x499fec: 0x0  nop
    ctx->pc = 0x499fecu;
    // NOP
}
