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

// Function: FUN_0040beb8
// Address: 0x40beb8 - 0x40bee8
void FUN_0040beb8_0x40beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040beb8_0x40beb8");
#endif

    switch (ctx->pc) {
        case 0x40bed8u: goto label_40bed8;
        default: break;
    }

    ctx->pc = 0x40beb8u;

    // 0x40beb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40bebc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40bebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40bec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40bec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40bec4: 0x24a53930  addiu       $a1, $a1, 0x3930
    ctx->pc = 0x40bec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14640));
    // 0x40bec8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x40bec8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40becc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40beccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40BED0u;
    SET_GPR_U32(ctx, 31, 0x40BED8u);
    ctx->pc = 0x40BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BED0u;
    // 0x40bed4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40BED0u, 0x40BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BED8u;
label_40bed8:
    // 0x40bed8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x40bed8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40bedc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40bedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40bee0: 0x3e00008  jr          $ra
    ctx->pc = 0x40BEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BEE0u;
        // 0x40bee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40BEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40BEE8u;
}
