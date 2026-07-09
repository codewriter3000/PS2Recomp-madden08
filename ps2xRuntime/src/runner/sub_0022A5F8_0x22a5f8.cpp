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

// Function: sub_0022A5F8
// Address: 0x22a5f8 - 0x22a630
void sub_0022A5F8_0x22a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A5F8_0x22a5f8");
#endif

    switch (ctx->pc) {
        case 0x22a61cu: goto label_22a61c;
        default: break;
    }

    ctx->pc = 0x22a5f8u;

    // 0x22a5f8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x22a5f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a5fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22a5fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22a600: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22a600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a604: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22a604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22a608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a60c: 0x24a56458  addiu       $a1, $a1, 0x6458
    ctx->pc = 0x22a60cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25688));
    // 0x22a610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A614u;
    SET_GPR_U32(ctx, 31, 0x22A61Cu);
    ctx->pc = 0x22A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A614u;
    // 0x22a618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A614u, 0x22A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A61Cu;
label_22a61c:
    // 0x22a61c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a620: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a624: 0x3e00008  jr          $ra
    ctx->pc = 0x22A624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A624u;
        // 0x22a628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A62Cu;
    // 0x22a62c: 0x0  nop
    ctx->pc = 0x22a62cu;
    // NOP
}
