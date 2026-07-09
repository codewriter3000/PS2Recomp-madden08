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

// Function: FUN_005a9790
// Address: 0x5a9790 - 0x5a97e0
void FUN_005a9790_0x5a9790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9790_0x5a9790");
#endif

    switch (ctx->pc) {
        case 0x5a97d4u: goto label_5a97d4;
        default: break;
    }

    ctx->pc = 0x5a9790u;

    // 0x5a9790: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a9790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a9794: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x5a9794u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9798: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a979c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a979cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a97a0: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5a97a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a97a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a97a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a97a8: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a97a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a97ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a97acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a97b0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a97b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a97b4: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x5a97b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x5a97b8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x5a97b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5a97bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A97BCu;
    {
        const bool branch_taken_0x5a97bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A97C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A97BCu;
        // 0x5a97c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a97bc) {
            ctx->pc = 0x5A97D8u;
            goto label_5a97d8;
        }
    }
    ctx->pc = 0x5A97C4u;
    // 0x5a97c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5a97c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a97c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a97c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a97cc: 0xc169d7e  jal         func_5A75F8
    ctx->pc = 0x5A97CCu;
    SET_GPR_U32(ctx, 31, 0x5A97D4u);
    ctx->pc = 0x5A97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A97CCu;
    // 0x5a97d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A75F8u, 0x5A97CCu, 0x5A97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A97D4u;
label_5a97d4:
    // 0x5a97d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a97d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5a97d8:
    // 0x5a97d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A97D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A97D8u;
        // 0x5a97dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A97D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A97E0u;
}
