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

// Function: FUN_002393b0
// Address: 0x2393b0 - 0x2393f0
void FUN_002393b0_0x2393b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002393b0_0x2393b0");
#endif

    switch (ctx->pc) {
        case 0x2393e0u: goto label_2393e0;
        default: break;
    }

    ctx->pc = 0x2393b0u;

    // 0x2393b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2393b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2393b4: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x2393b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2393b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2393b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2393bc: 0x24c605f8  addiu       $a2, $a2, 0x5F8
    ctx->pc = 0x2393bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1528));
    // 0x2393c0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2393c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9405FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9405FCu, _value); } while (0);
    // 0x2393c4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2393c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2393c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2393c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2393cc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2393ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2393d0: 0x24a59eb8  addiu       $a1, $a1, -0x6148
    ctx->pc = 0x2393d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942392));
    // 0x2393d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2393d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2393d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2393D8u;
    SET_GPR_U32(ctx, 31, 0x2393E0u);
    ctx->pc = 0x2393DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2393D8u;
    // 0x2393dc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2393D8u, 0x2393E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2393E0u;
label_2393e0:
    // 0x2393e0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2393e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2393e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2393e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2393e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2393E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2393ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2393E8u;
        // 0x2393ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2393E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2393F0u;
}
