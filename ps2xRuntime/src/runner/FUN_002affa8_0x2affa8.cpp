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

// Function: FUN_002affa8
// Address: 0x2affa8 - 0x2affe8
void FUN_002affa8_0x2affa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002affa8_0x2affa8");
#endif

    switch (ctx->pc) {
        case 0x2affd8u: goto label_2affd8;
        default: break;
    }

    ctx->pc = 0x2affa8u;

    // 0x2affa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2affa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2affac: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2affacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2affb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2affb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2affb4: 0x24c66238  addiu       $a2, $a2, 0x6238
    ctx->pc = 0x2affb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25144));
    // 0x2affb8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2affb8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88623Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88623Cu, _value); } while (0);
    // 0x2affbc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2affbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2affc0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2affc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2affc4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2affc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2affc8: 0x24a5ed58  addiu       $a1, $a1, -0x12A8
    ctx->pc = 0x2affc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962520));
    // 0x2affcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2affccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2affd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFFD0u;
    SET_GPR_U32(ctx, 31, 0x2AFFD8u);
    ctx->pc = 0x2AFFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFFD0u;
    // 0x2affd4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFFD0u, 0x2AFFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFFD8u;
label_2affd8:
    // 0x2affd8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2affd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2affdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2affdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2affe0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFFE0u;
        // 0x2affe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFFE8u;
}
