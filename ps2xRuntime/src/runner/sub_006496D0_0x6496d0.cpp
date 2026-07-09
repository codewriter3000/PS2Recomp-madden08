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

// Function: sub_006496D0
// Address: 0x6496d0 - 0x649730
void sub_006496D0_0x6496d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006496D0_0x6496d0");
#endif

    switch (ctx->pc) {
        case 0x6496f0u: goto label_6496f0;
        default: break;
    }

    ctx->pc = 0x6496d0u;

    // 0x6496d0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x6496d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x6496d4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6496d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x6496d8: 0x8f89a060  lw          $t1, -0x5FA0($gp)
    ctx->pc = 0x6496d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x6496dc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x6496dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x6496e0: 0x8f83a05c  lw          $v1, -0x5FA4($gp)
    ctx->pc = 0x6496e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
    // 0x6496e4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6496e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6496e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6496E8u;
    {
        const bool branch_taken_0x6496e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6496ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6496E8u;
        // 0x6496ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6496e8) {
            ctx->pc = 0x6496FCu;
            goto label_6496fc;
        }
    }
    ctx->pc = 0x6496F0u;
label_6496f0:
    // 0x6496f0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6496f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6496f4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x6496f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6496f8: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x6496f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_6496fc:
    // 0x6496fc: 0x14e40003  bne         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6496FCu;
    {
        const bool branch_taken_0x6496fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x649700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6496FCu;
        // 0x649700: 0x109102b  sltu        $v0, $t0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6496fc) {
            ctx->pc = 0x64970Cu;
            goto label_64970c;
        }
    }
    ctx->pc = 0x649704u;
    // 0x649704: 0x10c50003  beq         $a2, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x649704u;
    {
        const bool branch_taken_0x649704 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x649704) {
            ctx->pc = 0x649714u;
            goto label_649714;
        }
    }
    ctx->pc = 0x64970Cu;
label_64970c:
    // 0x64970c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x64970Cu;
    {
        const bool branch_taken_0x64970c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64970c) {
            ctx->pc = 0x649710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64970Cu;
            // 0x649710: 0x90670001  lbu         $a3, 0x1($v1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6496F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6496f0;
        }
    }
    ctx->pc = 0x649714u;
label_649714:
    // 0x649714: 0x14e40003  bne         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649714u;
    {
        const bool branch_taken_0x649714 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x649718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649714u;
        // 0x649718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649714) {
            ctx->pc = 0x649724u;
            goto label_649724;
        }
    }
    ctx->pc = 0x64971Cu;
    // 0x64971c: 0xc51026  xor         $v0, $a2, $a1
    ctx->pc = 0x64971cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 5));
    // 0x649720: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x649720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_649724:
    // 0x649724: 0x3e00008  jr          $ra
    ctx->pc = 0x649724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x649724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64972Cu;
    // 0x64972c: 0x0  nop
    ctx->pc = 0x64972cu;
    // NOP
}
