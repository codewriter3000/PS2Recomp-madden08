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

// Function: FUN_005986e8
// Address: 0x5986e8 - 0x598748
void FUN_005986e8_0x5986e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005986e8_0x5986e8");
#endif

    switch (ctx->pc) {
        case 0x598708u: goto label_598708;
        default: break;
    }

    ctx->pc = 0x5986e8u;

    // 0x5986e8: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x5986e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x5986ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5986ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5986f0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5986F0u;
    {
        const bool branch_taken_0x5986f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5986F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5986F0u;
        // 0x5986f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5986f0) {
            ctx->pc = 0x598740u;
            goto label_598740;
        }
    }
    ctx->pc = 0x5986F8u;
    // 0x5986f8: 0x8f859744  lw          $a1, -0x68BC($gp)
    ctx->pc = 0x5986f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x5986fc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5986fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598700: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x598700u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598704: 0x0  nop
    ctx->pc = 0x598704u;
    // NOP
label_598708:
    // 0x598708: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x598708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x59870c: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x59870cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x598710: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x598710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x598714: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x598714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x598718: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x598718u;
    {
        const bool branch_taken_0x598718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598718u;
        // 0x59871c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598718) {
            ctx->pc = 0x59872Cu;
            goto label_59872c;
        }
    }
    ctx->pc = 0x598720u;
    // 0x598720: 0x30620006  andi        $v0, $v1, 0x6
    ctx->pc = 0x598720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
    // 0x598724: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x598724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598728: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x598728u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_59872c:
    // 0x59872c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x59872cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x598730: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x598730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x598734: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x598734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x598738: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x598738u;
    {
        const bool branch_taken_0x598738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598738u;
        // 0x59873c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598738) {
            ctx->pc = 0x598708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598708;
        }
    }
    ctx->pc = 0x598740u;
label_598740:
    // 0x598740: 0x3e00008  jr          $ra
    ctx->pc = 0x598740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598740u;
        // 0x598744: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598748u;
}
