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

// Function: sub_00266448
// Address: 0x266448 - 0x266488
void sub_00266448_0x266448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266448_0x266448");
#endif

    switch (ctx->pc) {
        case 0x266470u: goto label_266470;
        default: break;
    }

    ctx->pc = 0x266448u;

    // 0x266448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26644c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x26644cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x266450: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x266454: 0x24c65440  addiu       $a2, $a2, 0x5440
    ctx->pc = 0x266454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21568));
    // 0x266458: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x266458u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885444u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885444u, _value); } while (0);
    // 0x26645c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26645cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x266460: 0x24a5a7f8  addiu       $a1, $a1, -0x5808
    ctx->pc = 0x266460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944760));
    // 0x266464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x266468u;
    SET_GPR_U32(ctx, 31, 0x266470u);
    ctx->pc = 0x26646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266468u;
    // 0x26646c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x266468u, 0x266470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266470u;
label_266470:
    // 0x266470: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x266470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x266474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266478: 0x3e00008  jr          $ra
    ctx->pc = 0x266478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266478u;
        // 0x26647c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266480u;
    // 0x266480: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x266480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x266484: 0x0  nop
    ctx->pc = 0x266484u;
    // NOP
}
