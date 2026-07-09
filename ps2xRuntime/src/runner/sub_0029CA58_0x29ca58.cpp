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

// Function: sub_0029CA58
// Address: 0x29ca58 - 0x29caa8
void sub_0029CA58_0x29ca58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CA58_0x29ca58");
#endif

    switch (ctx->pc) {
        case 0x29ca98u: goto label_29ca98;
        default: break;
    }

    ctx->pc = 0x29ca58u;

    // 0x29ca58: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x29ca58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x29ca5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29ca60: 0x24c36080  addiu       $v1, $a2, 0x6080
    ctx->pc = 0x29ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 24704));
    // 0x29ca64: 0xacc06080  sw          $zero, 0x6080($a2)
    ctx->pc = 0x29ca64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886080u, _value); } while (0);
    // 0x29ca68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29ca68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29ca6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29ca6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ca70: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29ca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29ca74: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29ca74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29ca78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29ca78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29ca7c: 0x24a5b268  addiu       $a1, $a1, -0x4D98
    ctx->pc = 0x29ca7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947432));
    // 0x29ca80: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x29ca80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x886088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886088u, _value); } while (0);
    // 0x29ca84: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x29ca84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ca88: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x29ca88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886084u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886084u, _value); } while (0);
    // 0x29ca8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29ca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ca90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29CA90u;
    SET_GPR_U32(ctx, 31, 0x29CA98u);
    ctx->pc = 0x29CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CA90u;
    // 0x29ca94: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29CA90u, 0x29CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CA98u;
label_29ca98:
    // 0x29ca98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ca98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ca9c: 0x3e00008  jr          $ra
    ctx->pc = 0x29CA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CA9Cu;
        // 0x29caa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CAA4u;
    // 0x29caa4: 0x0  nop
    ctx->pc = 0x29caa4u;
    // NOP
}
