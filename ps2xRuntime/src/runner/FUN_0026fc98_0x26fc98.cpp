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

// Function: FUN_0026fc98
// Address: 0x26fc98 - 0x26fce8
void FUN_0026fc98_0x26fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026fc98_0x26fc98");
#endif

    switch (ctx->pc) {
        case 0x26fcdcu: goto label_26fcdc;
        default: break;
    }

    ctx->pc = 0x26fc98u;

    // 0x26fc98: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x26fc98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x26fc9c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26fc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26fca0: 0x248355b0  addiu       $v1, $a0, 0x55B0
    ctx->pc = 0x26fca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 21936));
    // 0x26fca4: 0xac8055b0  sw          $zero, 0x55B0($a0)
    ctx->pc = 0x26fca4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8855B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8855B0u, _value); } while (0);
    // 0x26fca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26fca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26fcac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26fcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26fcb0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26fcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26fcb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26fcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26fcb8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x26fcb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8855B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8855B8u, _value); } while (0);
    // 0x26fcbc: 0x24a5d750  addiu       $a1, $a1, -0x28B0
    ctx->pc = 0x26fcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956880));
    // 0x26fcc0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x26fcc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fcc4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x26fcc4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8855B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8855B4u, _value); } while (0);
    // 0x26fcc8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x26fcc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8855BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8855BCu, _value); } while (0);
    // 0x26fccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26fcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fcd0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x26fcd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26fcd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FCD4u;
    SET_GPR_U32(ctx, 31, 0x26FCDCu);
    ctx->pc = 0x26FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FCD4u;
    // 0x26fcd8: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FCD4u, 0x26FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FCDCu;
label_26fcdc:
    // 0x26fcdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fce0: 0x3e00008  jr          $ra
    ctx->pc = 0x26FCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FCE0u;
        // 0x26fce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FCE8u;
}
