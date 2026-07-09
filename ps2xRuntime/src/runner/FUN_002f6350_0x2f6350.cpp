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

// Function: FUN_002f6350
// Address: 0x2f6350 - 0x2f63a0
void FUN_002f6350_0x2f6350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f6350_0x2f6350");
#endif

    switch (ctx->pc) {
        case 0x2f6370u: goto label_2f6370;
        default: break;
    }

    ctx->pc = 0x2f6350u;

    // 0x2f6350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6354: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f6354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2f6358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f6358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f635c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f635cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6360: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f6360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f6364: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2f6364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2f6368: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2F6368u;
    SET_GPR_U32(ctx, 31, 0x2F6370u);
    ctx->pc = 0x2F636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6368u;
    // 0x2f636c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2F6368u, 0x2F6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6370u;
label_2f6370:
    // 0x2f6370: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x2f6370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f6374: 0x3c04fdff  lui         $a0, 0xFDFF
    ctx->pc = 0x2f6374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65023 << 16));
    // 0x2f6378: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2f6378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2f637c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f637cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
    // 0x2f6380: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x2f6380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x2f6384: 0x8ca243dc  lw          $v0, 0x43DC($a1)
    ctx->pc = 0x2f6384u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x2f6388: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f6388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2f638c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f638cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6394: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x2f6394u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
    // 0x2f6398: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6398u;
        // 0x2f639c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F63A0u;
}
