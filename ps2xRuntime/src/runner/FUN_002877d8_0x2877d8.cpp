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

// Function: FUN_002877d8
// Address: 0x2877d8 - 0x287818
void FUN_002877d8_0x2877d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002877d8_0x2877d8");
#endif

    switch (ctx->pc) {
        case 0x287808u: goto label_287808;
        default: break;
    }

    ctx->pc = 0x2877d8u;

    // 0x2877d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2877d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2877dc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2877dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2877e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2877e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2877e4: 0x24c65828  addiu       $a2, $a2, 0x5828
    ctx->pc = 0x2877e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22568));
    // 0x2877e8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2877e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88582Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88582Cu, _value); } while (0);
    // 0x2877ec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2877ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2877f0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2877f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2877f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2877f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2877f8: 0x24a54d80  addiu       $a1, $a1, 0x4D80
    ctx->pc = 0x2877f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19840));
    // 0x2877fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2877fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x287800u;
    SET_GPR_U32(ctx, 31, 0x287808u);
    ctx->pc = 0x287804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287800u;
    // 0x287804: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x287800u, 0x287808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287808u;
label_287808:
    // 0x287808: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x287808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28780c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28780cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287810: 0x3e00008  jr          $ra
    ctx->pc = 0x287810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287810u;
        // 0x287814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x287818u;
}
