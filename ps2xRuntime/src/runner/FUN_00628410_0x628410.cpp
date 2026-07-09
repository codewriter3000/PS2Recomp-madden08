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

// Function: FUN_00628410
// Address: 0x628410 - 0x628464
void FUN_00628410_0x628410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00628410_0x628410");
#endif

    switch (ctx->pc) {
        case 0x628428u: goto label_628428;
        case 0x628434u: goto label_628434;
        case 0x628440u: goto label_628440;
        case 0x62844cu: goto label_62844c;
        default: break;
    }

    ctx->pc = 0x628410u;

    // 0x628410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x628410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x628414: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x628414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x628418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62841c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628420: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x628420u;
    SET_GPR_U32(ctx, 31, 0x628428u);
    ctx->pc = 0x628424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628420u;
    // 0x628424: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x628420u, 0x628428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628428u;
label_628428:
    // 0x628428: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x628428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62842c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x62842Cu;
    SET_GPR_U32(ctx, 31, 0x628434u);
    ctx->pc = 0x628430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62842Cu;
    // 0x628430: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x62842Cu, 0x628434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628434u;
label_628434:
    // 0x628434: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x628434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x628438: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x628438u;
    SET_GPR_U32(ctx, 31, 0x628440u);
    ctx->pc = 0x62843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628438u;
    // 0x62843c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x628438u, 0x628440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628440u;
label_628440:
    // 0x628440: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x628440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x628444: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x628444u;
    SET_GPR_U32(ctx, 31, 0x62844Cu);
    ctx->pc = 0x628448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628444u;
    // 0x628448: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x628444u, 0x62844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62844Cu;
label_62844c:
    // 0x62844c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x62844cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x628450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628454: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x628454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62845c: 0x3e00008  jr          $ra
    ctx->pc = 0x62845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62845Cu;
        // 0x628460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62845Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628464u;
}
