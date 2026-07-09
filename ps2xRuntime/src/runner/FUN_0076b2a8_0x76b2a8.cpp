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

// Function: FUN_0076b2a8
// Address: 0x76b2a8 - 0x76b318
void FUN_0076b2a8_0x76b2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b2a8_0x76b2a8");
#endif

    switch (ctx->pc) {
        case 0x76b2ccu: goto label_76b2cc;
        case 0x76b2d8u: goto label_76b2d8;
        default: break;
    }

    ctx->pc = 0x76b2a8u;

    // 0x76b2a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x76b2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76b2ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x76b2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76b2b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76b2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x76b2b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76b2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b2b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76b2b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b2bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76b2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76b2c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76b2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b2c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76B2C4u;
    SET_GPR_U32(ctx, 31, 0x76B2CCu);
    ctx->pc = 0x76B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B2C4u;
    // 0x76b2c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76B2C4u, 0x76B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B2CCu;
label_76b2cc:
    // 0x76b2cc: 0x26310023  addiu       $s1, $s1, 0x23
    ctx->pc = 0x76b2ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 35));
    // 0x76b2d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x76b2d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b2d4: 0x0  nop
    ctx->pc = 0x76b2d4u;
    // NOP
label_76b2d8:
    // 0x76b2d8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x76b2d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x76b2dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x76B2DCu;
    {
        const bool branch_taken_0x76b2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B2DCu;
        // 0x76b2e0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b2dc) {
            ctx->pc = 0x76B2ECu;
            goto label_76b2ec;
        }
    }
    ctx->pc = 0x76B2E4u;
    // 0x76b2e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x76B2E4u;
    {
        const bool branch_taken_0x76b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B2E4u;
        // 0x76b2e8: 0x9222ffe0  lbu         $v0, -0x20($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b2e4) {
            ctx->pc = 0x76B2F0u;
            goto label_76b2f0;
        }
    }
    ctx->pc = 0x76B2ECu;
label_76b2ec:
    // 0x76b2ec: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x76b2ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_76b2f0:
    // 0x76b2f0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x76b2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x76b2f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x76b2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x76b2f8: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x76b2f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x76b2fc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x76B2FCu;
    {
        const bool branch_taken_0x76b2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B2FCu;
        // 0x76b300: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b2fc) {
            ctx->pc = 0x76B2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b2d8;
        }
    }
    ctx->pc = 0x76B304u;
    // 0x76b304: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x76b304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x76b308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b30c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b310: 0x3e00008  jr          $ra
    ctx->pc = 0x76B310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B310u;
        // 0x76b314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B318u;
}
