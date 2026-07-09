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

// Function: FUN_006929e0
// Address: 0x6929e0 - 0x692a18
void FUN_006929e0_0x6929e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006929e0_0x6929e0");
#endif

    switch (ctx->pc) {
        case 0x692a00u: goto label_692a00;
        default: break;
    }

    ctx->pc = 0x6929e0u;

    // 0x6929e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6929e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6929e4: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x6929e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x6929e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6929e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6929ec: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x6929ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6929f0: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x6929f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x6929f4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6929f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6929f8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x6929F8u;
    SET_GPR_U32(ctx, 31, 0x692A00u);
    ctx->pc = 0x6929FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6929F8u;
    // 0x6929fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x6929F8u, 0x692A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692A00u;
label_692a00:
    // 0x692a00: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x692a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x692a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692a08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x692a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x692a0c: 0xa060311c  sb          $zero, 0x311C($v1)
    ctx->pc = 0x692a0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93311Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93311Cu, _value); } while (0);
    // 0x692a10: 0x3e00008  jr          $ra
    ctx->pc = 0x692A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692A10u;
        // 0x692a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692A18u;
}
