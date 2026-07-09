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

// Function: FUN_0064b6e8
// Address: 0x64b6e8 - 0x64b730
void FUN_0064b6e8_0x64b6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064b6e8_0x64b6e8");
#endif

    switch (ctx->pc) {
        case 0x64b708u: goto label_64b708;
        default: break;
    }

    ctx->pc = 0x64b6e8u;

    // 0x64b6e8: 0x8f88a060  lw          $t0, -0x5FA0($gp)
    ctx->pc = 0x64b6e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x64b6ec: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x64b6ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b6f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x64b6f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b6f4: 0x1100000c  beqz        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x64B6F4u;
    {
        const bool branch_taken_0x64b6f4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B6F4u;
        // 0x64b6f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b6f4) {
            ctx->pc = 0x64B728u;
            goto label_64b728;
        }
    }
    ctx->pc = 0x64B6FCu;
    // 0x64b6fc: 0x8f82a05c  lw          $v0, -0x5FA4($gp)
    ctx->pc = 0x64b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
    // 0x64b700: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x64b700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64b704: 0x0  nop
    ctx->pc = 0x64b704u;
    // NOP
label_64b708:
    // 0x64b708: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x64b708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64b70c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x64b70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x64b710: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x64b710u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x64b714: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x64b714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x64b718: 0x491026  xor         $v0, $v0, $t1
    ctx->pc = 0x64b718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 9));
    // 0x64b71c: 0xe8182b  sltu        $v1, $a3, $t0
    ctx->pc = 0x64b71cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x64b720: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x64B720u;
    {
        const bool branch_taken_0x64b720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B720u;
        // 0x64b724: 0x82280a  movz        $a1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b720) {
            ctx->pc = 0x64B708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b708;
        }
    }
    ctx->pc = 0x64B728u;
label_64b728:
    // 0x64b728: 0x3e00008  jr          $ra
    ctx->pc = 0x64B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B728u;
        // 0x64b72c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64B728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64B730u;
}
