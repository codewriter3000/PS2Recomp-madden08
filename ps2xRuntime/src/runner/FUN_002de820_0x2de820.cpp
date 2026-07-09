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

// Function: FUN_002de820
// Address: 0x2de820 - 0x2de86c
void FUN_002de820_0x2de820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de820_0x2de820");
#endif

    switch (ctx->pc) {
        case 0x2de844u: goto label_2de844;
        default: break;
    }

    ctx->pc = 0x2de820u;

    // 0x2de820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2de828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2de828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2de82c: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2de82cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2de830: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2de830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2de834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2de834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de838: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2de838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2de83c: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2DE83Cu;
    SET_GPR_U32(ctx, 31, 0x2DE844u);
    ctx->pc = 0x2DE840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE83Cu;
    // 0x2de840: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2DE83Cu, 0x2DE844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE844u;
label_2de844:
    // 0x2de844: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2de844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2de848: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2de848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x2de84c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2de84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2de850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2de850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de854: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2de854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2de858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de85c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2de85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2de860: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2de860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x2de864: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE864u;
        // 0x2de868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE86Cu;
}
