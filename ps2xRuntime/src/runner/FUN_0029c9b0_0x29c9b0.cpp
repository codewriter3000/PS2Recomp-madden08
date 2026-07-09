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

// Function: FUN_0029c9b0
// Address: 0x29c9b0 - 0x29ca00
void FUN_0029c9b0_0x29c9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c9b0_0x29c9b0");
#endif

    switch (ctx->pc) {
        case 0x29c9f4u: goto label_29c9f4;
        default: break;
    }

    ctx->pc = 0x29c9b0u;

    // 0x29c9b0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x29c9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x29c9b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29c9b8: 0x24836070  addiu       $v1, $a0, 0x6070
    ctx->pc = 0x29c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 24688));
    // 0x29c9bc: 0xac806070  sw          $zero, 0x6070($a0)
    ctx->pc = 0x29c9bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886070u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886070u, _value); } while (0);
    // 0x29c9c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29c9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29c9c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29c9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29c9c8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c9cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29c9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29c9d0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x29c9d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x886078u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886078u, _value); } while (0);
    // 0x29c9d4: 0x24a5b200  addiu       $a1, $a1, -0x4E00
    ctx->pc = 0x29c9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947328));
    // 0x29c9d8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x29c9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c9dc: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x29c9dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886074u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886074u, _value); } while (0);
    // 0x29c9e0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x29c9e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88607Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88607Cu, _value); } while (0);
    // 0x29c9e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29c9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c9e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29c9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c9ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29C9ECu;
    SET_GPR_U32(ctx, 31, 0x29C9F4u);
    ctx->pc = 0x29C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C9ECu;
    // 0x29c9f0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29C9ECu, 0x29C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C9F4u;
label_29c9f4:
    // 0x29c9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29c9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x29C9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C9F8u;
        // 0x29c9fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CA00u;
}
