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

// Function: FUN_0026fea8
// Address: 0x26fea8 - 0x26fee0
void FUN_0026fea8_0x26fea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026fea8_0x26fea8");
#endif

    switch (ctx->pc) {
        case 0x26fed0u: goto label_26fed0;
        default: break;
    }

    ctx->pc = 0x26fea8u;

    // 0x26fea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26fea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26feac: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x26feacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x26feb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26feb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26feb4: 0x24c655b0  addiu       $a2, $a2, 0x55B0
    ctx->pc = 0x26feb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21936));
    // 0x26feb8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x26feb8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8855B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8855B4u, _value); } while (0);
    // 0x26febc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26febcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26fec0: 0x24a5d028  addiu       $a1, $a1, -0x2FD8
    ctx->pc = 0x26fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955048));
    // 0x26fec4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26fec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fec8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FEC8u;
    SET_GPR_U32(ctx, 31, 0x26FED0u);
    ctx->pc = 0x26FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FEC8u;
    // 0x26fecc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FEC8u, 0x26FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FED0u;
label_26fed0:
    // 0x26fed0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26fed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26fed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fed8: 0x3e00008  jr          $ra
    ctx->pc = 0x26FED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FED8u;
        // 0x26fedc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FEE0u;
}
