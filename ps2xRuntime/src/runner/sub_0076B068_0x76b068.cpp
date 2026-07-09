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

// Function: sub_0076B068
// Address: 0x76b068 - 0x76b0d8
void sub_0076B068_0x76b068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B068_0x76b068");
#endif

    switch (ctx->pc) {
        case 0x76b080u: goto label_76b080;
        case 0x76b098u: goto label_76b098;
        default: break;
    }

    ctx->pc = 0x76b068u;

    // 0x76b068: 0x908d0001  lbu         $t5, 0x1($a0)
    ctx->pc = 0x76b068u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x76b06c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x76b06cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b070: 0x908c0000  lbu         $t4, 0x0($a0)
    ctx->pc = 0x76b070u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76b074: 0x948e0002  lhu         $t6, 0x2($a0)
    ctx->pc = 0x76b074u;
    SET_GPR_U32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x76b078: 0x11a00014  beqz        $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x76B078u;
    {
        const bool branch_taken_0x76b078 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B078u;
        // 0x76b07c: 0x8c880004  lw          $t0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b078) {
            ctx->pc = 0x76B0CCu;
            goto label_76b0cc;
        }
    }
    ctx->pc = 0x76B080u;
label_76b080:
    // 0x76b080: 0x246b0001  addiu       $t3, $v1, 0x1
    ctx->pc = 0x76b080u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x76b084: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76b084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b088: 0xa64821  addu        $t1, $a1, $a2
    ctx->pc = 0x76b088u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x76b08c: 0x1180000a  beqz        $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x76B08Cu;
    {
        const bool branch_taken_0x76b08c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B08Cu;
        // 0x76b090: 0x10e5021  addu        $t2, $t0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b08c) {
            ctx->pc = 0x76B0B8u;
            goto label_76b0b8;
        }
    }
    ctx->pc = 0x76B094u;
    // 0x76b094: 0x0  nop
    ctx->pc = 0x76b094u;
    // NOP
label_76b098:
    // 0x76b098: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x76b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x76b09c: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x76b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x76b0a0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x76b0a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76b0a4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x76b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x76b0a8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x76b0a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x76b0ac: 0xec102b  sltu        $v0, $a3, $t4
    ctx->pc = 0x76b0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x76b0b0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x76B0B0u;
    {
        const bool branch_taken_0x76b0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B0B0u;
        // 0x76b0b4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b0b0) {
            ctx->pc = 0x76B098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b098;
        }
    }
    ctx->pc = 0x76B0B8u;
label_76b0b8:
    // 0x76b0b8: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x76b0b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b0bc: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x76b0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b0c0: 0x6d102b  sltu        $v0, $v1, $t5
    ctx->pc = 0x76b0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x76b0c4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x76B0C4u;
    {
        const bool branch_taken_0x76b0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B0C4u;
        // 0x76b0c8: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b0c4) {
            ctx->pc = 0x76B080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b080;
        }
    }
    ctx->pc = 0x76B0CCu;
label_76b0cc:
    // 0x76b0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x76B0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B0CCu;
        // 0x76b0d0: 0xc1042  srl         $v0, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B0D4u;
    // 0x76b0d4: 0x0  nop
    ctx->pc = 0x76b0d4u;
    // NOP
}
