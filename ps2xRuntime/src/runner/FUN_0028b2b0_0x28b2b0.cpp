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

// Function: FUN_0028b2b0
// Address: 0x28b2b0 - 0x28b300
void FUN_0028b2b0_0x28b2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b2b0_0x28b2b0");
#endif

    switch (ctx->pc) {
        case 0x28b2f4u: goto label_28b2f4;
        default: break;
    }

    ctx->pc = 0x28b2b0u;

    // 0x28b2b0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28b2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28b2b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28b2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28b2b8: 0x24835ad0  addiu       $v1, $a0, 0x5AD0
    ctx->pc = 0x28b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 23248));
    // 0x28b2bc: 0xac805ad0  sw          $zero, 0x5AD0($a0)
    ctx->pc = 0x28b2bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885AD0u, _value); } while (0);
    // 0x28b2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28b2c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28b2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28b2c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b2d0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x28b2d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x885AD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885AD8u, _value); } while (0);
    // 0x28b2d4: 0x24a55e28  addiu       $a1, $a1, 0x5E28
    ctx->pc = 0x28b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24104));
    // 0x28b2d8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28b2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b2dc: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x28b2dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AD4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AD4u, _value); } while (0);
    // 0x28b2e0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x28b2e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885ADCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885ADCu, _value); } while (0);
    // 0x28b2e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b2e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28b2e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b2ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B2ECu;
    SET_GPR_U32(ctx, 31, 0x28B2F4u);
    ctx->pc = 0x28B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B2ECu;
    // 0x28b2f0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B2ECu, 0x28B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B2F4u;
label_28b2f4:
    // 0x28b2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x28B2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2F8u;
        // 0x28b2fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B300u;
}
