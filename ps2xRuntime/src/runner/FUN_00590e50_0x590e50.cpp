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

// Function: FUN_00590e50
// Address: 0x590e50 - 0x590ea0
void FUN_00590e50_0x590e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00590e50_0x590e50");
#endif

    switch (ctx->pc) {
        case 0x590e78u: goto label_590e78;
        case 0x590e94u: goto label_590e94;
        default: break;
    }

    ctx->pc = 0x590e50u;

    // 0x590e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x590e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x590e54: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x590e54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x590e58: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x590e58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x590e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x590e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x590e60: 0x24e7ee68  addiu       $a3, $a3, -0x1198
    ctx->pc = 0x590e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962792));
    // 0x590e64: 0x2508ef98  addiu       $t0, $t0, -0x1068
    ctx->pc = 0x590e64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963096));
    // 0x590e68: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x590e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x590e6c: 0x24050280  addiu       $a1, $zero, 0x280
    ctx->pc = 0x590e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x590e70: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x590E70u;
    SET_GPR_U32(ctx, 31, 0x590E78u);
    ctx->pc = 0x590E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590E70u;
    // 0x590e74: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x590E70u, 0x590E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590E78u;
label_590e78:
    // 0x590e78: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x590e78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x590e7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x590e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x590e80: 0x8c84280c  lw          $a0, 0x280C($a0)
    ctx->pc = 0x590e80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91280Cu));
    // 0x590e84: 0x24e7efd8  addiu       $a3, $a3, -0x1028
    ctx->pc = 0x590e84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963160));
    // 0x590e88: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x590e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x590e8c: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x590E8Cu;
    SET_GPR_U32(ctx, 31, 0x590E94u);
    ctx->pc = 0x590E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590E8Cu;
    // 0x590e90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x590E8Cu, 0x590E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590E94u;
label_590e94:
    // 0x590e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x590e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590e98: 0x3e00008  jr          $ra
    ctx->pc = 0x590E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590E98u;
        // 0x590e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590EA0u;
}
