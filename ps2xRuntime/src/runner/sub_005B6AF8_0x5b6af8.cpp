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

// Function: sub_005B6AF8
// Address: 0x5b6af8 - 0x5b6b28
void sub_005B6AF8_0x5b6af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6AF8_0x5b6af8");
#endif

    switch (ctx->pc) {
        case 0x5b6b08u: goto label_5b6b08;
        case 0x5b6b10u: goto label_5b6b10;
        case 0x5b6b18u: goto label_5b6b18;
        default: break;
    }

    ctx->pc = 0x5b6af8u;

    // 0x5b6af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6b00: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5B6B00u;
    SET_GPR_U32(ctx, 31, 0x5B6B08u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5B6B00u, 0x5B6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B08u;
label_5b6b08:
    // 0x5b6b08: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6B08u;
    SET_GPR_U32(ctx, 31, 0x5B6B10u);
    ctx->pc = 0x5B6B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B08u;
    // 0x5b6b0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6B08u, 0x5B6B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B10u;
label_5b6b10:
    // 0x5b6b10: 0xc16886a  jal         func_5A21A8
    ctx->pc = 0x5B6B10u;
    SET_GPR_U32(ctx, 31, 0x5B6B18u);
    ctx->pc = 0x5B6B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6B10u;
    // 0x5b6b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x5B6B10u, 0x5B6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6B18u;
label_5b6b18:
    // 0x5b6b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6B1Cu;
        // 0x5b6b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6B24u;
    // 0x5b6b24: 0x0  nop
    ctx->pc = 0x5b6b24u;
    // NOP
}
