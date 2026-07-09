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

// Function: sub_007BC1B0
// Address: 0x7bc1b0 - 0x7bc218
void sub_007BC1B0_0x7bc1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC1B0_0x7bc1b0");
#endif

    switch (ctx->pc) {
        case 0x7bc1dcu: goto label_7bc1dc;
        default: break;
    }

    ctx->pc = 0x7bc1b0u;

    // 0x7bc1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bc1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bc1b4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bc1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bc1b8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7bc1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7bc1bc: 0x3c08007c  lui         $t0, 0x7C
    ctx->pc = 0x7bc1bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)124 << 16));
    // 0x7bc1c0: 0x8c4479f4  lw          $a0, 0x79F4($v0)
    ctx->pc = 0x7bc1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9579F4u));
    // 0x7bc1c4: 0x2508c1f8  addiu       $t0, $t0, -0x3E08
    ctx->pc = 0x7bc1c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294951416));
    // 0x7bc1c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7bc1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7bc1cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bc1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc1d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7bc1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc1d4: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7BC1D4u;
    SET_GPR_U32(ctx, 31, 0x7BC1DCu);
    ctx->pc = 0x7BC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC1D4u;
    // 0x7bc1d8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7BC1D4u, 0x7BC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC1DCu;
label_7bc1dc:
    // 0x7bc1dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7bc1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7bc1e0: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BC1E0u;
    {
        const bool branch_taken_0x7bc1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7bc1e0) {
            ctx->pc = 0x7BC1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BC1E0u;
            // 0x7bc1e4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BC1E8u;
            goto label_7bc1e8;
        }
    }
    ctx->pc = 0x7BC1E8u;
label_7bc1e8:
    // 0x7bc1e8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7bc1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7bc1ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bc1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC1F0u;
        // 0x7bc1f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC1F8u;
    // 0x7bc1f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7bc1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7bc1fc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7bc1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7bc200: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC200u;
    {
        const bool branch_taken_0x7bc200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7BC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC200u;
        // 0x7bc204: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc200) {
            ctx->pc = 0x7BC210u;
            goto label_7bc210;
        }
    }
    ctx->pc = 0x7BC208u;
    // 0x7bc208: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7bc208u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x7bc20c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bc20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bc210:
    // 0x7bc210: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC210u;
        // 0x7bc214: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC218u;
}
