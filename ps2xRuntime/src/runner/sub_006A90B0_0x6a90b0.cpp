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

// Function: sub_006A90B0
// Address: 0x6a90b0 - 0x6a9108
void sub_006A90B0_0x6a90b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A90B0_0x6a90b0");
#endif

    switch (ctx->pc) {
        case 0x6a90f8u: goto label_6a90f8;
        default: break;
    }

    ctx->pc = 0x6a90b0u;

    // 0x6a90b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a90b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a90b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a90b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a90b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a90bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6a90bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a90c0: 0x2442be88  addiu       $v0, $v0, -0x4178
    ctx->pc = 0x6a90c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950536));
    // 0x6a90c4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x6a90c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x6a90c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a90c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a90cc: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x6a90ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a90d0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6a90d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a90d4: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6a90d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6a90d8: 0x2463aa00  addiu       $v1, $v1, -0x5600
    ctx->pc = 0x6a90d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945280));
    // 0x6a90dc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6a90dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a90e0: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x6a90e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x6a90e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a90e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a90e8: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x6a90e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a90ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a90ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a90f0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6A90F0u;
    SET_GPR_U32(ctx, 31, 0x6A90F8u);
    ctx->pc = 0x6A90F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A90F0u;
    // 0x6a90f4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6A90F0u, 0x6A90F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A90F8u;
label_6a90f8:
    // 0x6a90f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a90f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a90fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A90FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A90FCu;
        // 0x6a9100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A90FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9104u;
    // 0x6a9104: 0x0  nop
    ctx->pc = 0x6a9104u;
    // NOP
}
