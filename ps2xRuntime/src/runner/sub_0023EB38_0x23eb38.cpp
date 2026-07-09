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

// Function: sub_0023EB38
// Address: 0x23eb38 - 0x23eb80
void sub_0023EB38_0x23eb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EB38_0x23eb38");
#endif

    switch (ctx->pc) {
        case 0x23eb6cu: goto label_23eb6c;
        default: break;
    }

    ctx->pc = 0x23eb38u;

    // 0x23eb38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23eb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23eb3c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x23eb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x23eb40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23eb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23eb44: 0x24c649f8  addiu       $a2, $a2, 0x49F8
    ctx->pc = 0x23eb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18936));
    // 0x23eb48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x23eb4c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x23eb4cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8849FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8849FCu, _value); } while (0);
    // 0x23eb50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23eb54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23eb58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23eb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23eb5c: 0x24a5cdd8  addiu       $a1, $a1, -0x3228
    ctx->pc = 0x23eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954456));
    // 0x23eb60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23eb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23EB64u;
    SET_GPR_U32(ctx, 31, 0x23EB6Cu);
    ctx->pc = 0x23EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB64u;
    // 0x23eb68: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23EB64u, 0x23EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB6Cu;
label_23eb6c:
    // 0x23eb6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23eb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23eb70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23eb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23eb74: 0x3e00008  jr          $ra
    ctx->pc = 0x23EB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB74u;
        // 0x23eb78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EB7Cu;
    // 0x23eb7c: 0x0  nop
    ctx->pc = 0x23eb7cu;
    // NOP
}
