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

// Function: FUN_003ac2c8
// Address: 0x3ac2c8 - 0x3ac334
void FUN_003ac2c8_0x3ac2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac2c8_0x3ac2c8");
#endif

    switch (ctx->pc) {
        case 0x3ac2e0u: goto label_3ac2e0;
        case 0x3ac2f4u: goto label_3ac2f4;
        case 0x3ac2fcu: goto label_3ac2fc;
        case 0x3ac304u: goto label_3ac304;
        case 0x3ac318u: goto label_3ac318;
        case 0x3ac328u: goto label_3ac328;
        default: break;
    }

    ctx->pc = 0x3ac2c8u;

    // 0x3ac2c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ac2cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3ac2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ac2d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ac2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac2d8: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3AC2D8u;
    SET_GPR_U32(ctx, 31, 0x3AC2E0u);
    ctx->pc = 0x3AC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC2D8u;
    // 0x3ac2dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3AC2D8u, 0x3AC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2E0u;
label_3ac2e0:
    // 0x3ac2e0: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x3ac2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x3ac2e4: 0x246371b8  addiu       $v1, $v1, 0x71B8
    ctx->pc = 0x3ac2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29112));
    // 0x3ac2e8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ac2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3ac2ec: 0xc0eb0ec  jal         func_3AC3B0
    ctx->pc = 0x3AC2ECu;
    SET_GPR_U32(ctx, 31, 0x3AC2F4u);
    ctx->pc = 0x3AC2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC2ECu;
    // 0x3ac2f0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC3B0u, 0x3AC2ECu, 0x3AC2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC2F4u;
label_3ac2f4:
    // 0x3ac2f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC2F4u;
    {
        const bool branch_taken_0x3ac2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC2F4u;
        // 0x3ac2f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac2f4) {
            ctx->pc = 0x3AC304u;
            goto label_3ac304;
        }
    }
    ctx->pc = 0x3AC2FCu;
label_3ac2fc:
    // 0x3ac2fc: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x3AC2FCu;
    SET_GPR_U32(ctx, 31, 0x3AC304u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC2FCu, 0x3AC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC304u;
label_3ac304:
    // 0x3ac304: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3AC304u;
    {
        const bool branch_taken_0x3ac304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC304u;
        // 0x3ac308: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac304) {
            ctx->pc = 0x3AC328u;
            goto label_3ac328;
        }
    }
    ctx->pc = 0x3AC30Cu;
    // 0x3ac30c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac310: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AC310u;
    SET_GPR_U32(ctx, 31, 0x3AC318u);
    ctx->pc = 0x3AC314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC310u;
    // 0x3ac314: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AC310u, 0x3AC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC318u;
label_3ac318:
    // 0x3ac318: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x3AC318u;
    {
        const bool branch_taken_0x3ac318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac318) {
            ctx->pc = 0x3AC2FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac2fc;
        }
    }
    ctx->pc = 0x3AC320u;
    // 0x3ac320: 0xc1e1408  jal         func_785020
    ctx->pc = 0x3AC320u;
    SET_GPR_U32(ctx, 31, 0x3AC328u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC320u, 0x3AC328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC328u;
label_3ac328:
    // 0x3ac328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac32c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC32Cu;
        // 0x3ac330: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC334u;
}
