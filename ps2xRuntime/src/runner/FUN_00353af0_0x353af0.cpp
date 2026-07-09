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

// Function: FUN_00353af0
// Address: 0x353af0 - 0x353b2c
void FUN_00353af0_0x353af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353af0_0x353af0");
#endif

    switch (ctx->pc) {
        case 0x353b14u: goto label_353b14;
        case 0x353b1cu: goto label_353b1c;
        default: break;
    }

    ctx->pc = 0x353af0u;

    // 0x353af0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x353af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x353af4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x353af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x353af8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x353af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x353afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353b00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353b04: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x353b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x353b08: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x353b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x353b0c: 0xc0fcae4  jal         func_3F2B90
    ctx->pc = 0x353B0Cu;
    SET_GPR_U32(ctx, 31, 0x353B14u);
    ctx->pc = 0x353B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353B0Cu;
    // 0x353b10: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2B90u, 0x353B0Cu, 0x353B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353B14u;
label_353b14:
    // 0x353b14: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x353B14u;
    SET_GPR_U32(ctx, 31, 0x353B1Cu);
    ctx->pc = 0x353B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353B14u;
    // 0x353b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353B14u, 0x353B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353B1Cu;
label_353b1c:
    // 0x353b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x353b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353b24: 0x3e00008  jr          $ra
    ctx->pc = 0x353B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B24u;
        // 0x353b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353B2Cu;
}
