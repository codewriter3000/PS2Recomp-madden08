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

// Function: sub_00710FE0
// Address: 0x710fe0 - 0x711020
void sub_00710FE0_0x710fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00710FE0_0x710fe0");
#endif

    switch (ctx->pc) {
        case 0x711008u: goto label_711008;
        default: break;
    }

    ctx->pc = 0x710fe0u;

    // 0x710fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x710fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x710fe4: 0x3c080071  lui         $t0, 0x71
    ctx->pc = 0x710fe4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)113 << 16));
    // 0x710fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x710fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x710fec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x710fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x710ff0: 0x25080fd8  addiu       $t0, $t0, 0xFD8
    ctx->pc = 0x710ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4056));
    // 0x710ff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x710ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x710ff8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x710ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x710ffc: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x710ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x711000: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x711000u;
    SET_GPR_U32(ctx, 31, 0x711008u);
    ctx->pc = 0x711004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711000u;
    // 0x711004: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x711000u, 0x711008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711008u;
label_711008:
    // 0x711008: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x711008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71100c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71100cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711010: 0xac628768  sw          $v0, -0x7898($v1)
    ctx->pc = 0x711010u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938768u, _value); } while (0);
    // 0x711014: 0x3e00008  jr          $ra
    ctx->pc = 0x711014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711014u;
        // 0x711018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71101Cu;
    // 0x71101c: 0x0  nop
    ctx->pc = 0x71101cu;
    // NOP
}
