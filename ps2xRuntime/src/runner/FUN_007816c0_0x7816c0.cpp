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

// Function: FUN_007816c0
// Address: 0x7816c0 - 0x781708
void FUN_007816c0_0x7816c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007816c0_0x7816c0");
#endif

    switch (ctx->pc) {
        case 0x7816dcu: goto label_7816dc;
        default: break;
    }

    ctx->pc = 0x7816c0u;

    // 0x7816c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7816c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7816c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7816c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7816c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7816c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7816cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7816ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7816d0: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x7816d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7816d4: 0xc1e0818  jal         func_782060
    ctx->pc = 0x7816D4u;
    SET_GPR_U32(ctx, 31, 0x7816DCu);
    ctx->pc = 0x7816D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7816D4u;
    // 0x7816d8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782060u, 0x7816D4u, 0x7816DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7816DCu;
label_7816dc:
    // 0x7816dc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7816dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7816e0: 0xf  sync
    ctx->pc = 0x7816e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x7816e4: 0x40f  sync.p
    ctx->pc = 0x7816e4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x7816e8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7816e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7816ec: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x7816ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x7816f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7816f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7816f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7816f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7816f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7816f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7816fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7816fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x781700: 0x3e00008  jr          $ra
    ctx->pc = 0x781700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781700u;
        // 0x781704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781708u;
}
