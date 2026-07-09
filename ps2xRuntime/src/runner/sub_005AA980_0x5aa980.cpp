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

// Function: sub_005AA980
// Address: 0x5aa980 - 0x5aa9d0
void sub_005AA980_0x5aa980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA980_0x5aa980");
#endif

    switch (ctx->pc) {
        case 0x5aa9c0u: goto label_5aa9c0;
        default: break;
    }

    ctx->pc = 0x5aa980u;

    // 0x5aa980: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa984: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa988: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa98c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5aa98cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5aa990: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5aa990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5aa994: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5aa994u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5aa998: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5aa998u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aa99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aa9a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5aa9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5aa9a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5aa9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5aa9a8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x5aa9a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x5aa9ac: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x5aa9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x5aa9b0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AA9B0u;
    {
        const bool branch_taken_0x5aa9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AA9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA9B0u;
        // 0x5aa9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa9b0) {
            ctx->pc = 0x5AA9C0u;
            goto label_5aa9c0;
        }
    }
    ctx->pc = 0x5AA9B8u;
    // 0x5aa9b8: 0xc1bd0e0  jal         func_6F4380
    ctx->pc = 0x5AA9B8u;
    SET_GPR_U32(ctx, 31, 0x5AA9C0u);
    ctx->pc = 0x6F4380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4380u, 0x5AA9B8u, 0x5AA9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA9C0u;
label_5aa9c0:
    // 0x5aa9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aa9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA9C4u;
        // 0x5aa9c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA9CCu;
    // 0x5aa9cc: 0x0  nop
    ctx->pc = 0x5aa9ccu;
    // NOP
}
