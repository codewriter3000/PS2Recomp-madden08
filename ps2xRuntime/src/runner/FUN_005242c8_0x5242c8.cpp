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

// Function: FUN_005242c8
// Address: 0x5242c8 - 0x524310
void FUN_005242c8_0x5242c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005242c8_0x5242c8");
#endif

    switch (ctx->pc) {
        case 0x5242e4u: goto label_5242e4;
        default: break;
    }

    ctx->pc = 0x5242c8u;

    // 0x5242c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5242c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5242cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5242ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5242d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5242d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5242d4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5242d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5242d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5242d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5242dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5242DCu;
    SET_GPR_U32(ctx, 31, 0x5242E4u);
    ctx->pc = 0x5242E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5242DCu;
    // 0x5242e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5242DCu, 0x5242E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5242E4u;
label_5242e4:
    // 0x5242e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5242e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5242e8: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x5242e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x5242ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5242ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5242f0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5242f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5242f4: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x5242f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x5242f8: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5242f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5242fc: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x5242fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x524300: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x524300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524308: 0x3e00008  jr          $ra
    ctx->pc = 0x524308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524308u;
        // 0x52430c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524310u;
}
