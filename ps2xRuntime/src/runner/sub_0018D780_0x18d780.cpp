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

// Function: sub_0018D780
// Address: 0x18d780 - 0x18d7f8
void sub_0018D780_0x18d780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D780_0x18d780");
#endif

    switch (ctx->pc) {
        case 0x18d790u: goto label_18d790;
        case 0x18d7c0u: goto label_18d7c0;
        default: break;
    }

    ctx->pc = 0x18d780u;

    // 0x18d780: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x18d780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18d784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d788: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x18d788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x18d78c: 0x0  nop
    ctx->pc = 0x18d78cu;
    // NOP
label_18d790:
    // 0x18d790: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18d790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18d794: 0x24890001  addiu       $t1, $a0, 0x1
    ctx->pc = 0x18d794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x18d798: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18d798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18d79c: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x18d79cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x18d7a0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x18d7a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18d7a4: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x18d7a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x18d7a8: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x18d7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18d7ac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x18d7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18d7b0: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x18d7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x18d7b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18D7B4u;
    {
        const bool branch_taken_0x18d7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7B4u;
        // 0x18d7b8: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d7b4) {
            ctx->pc = 0x18D7E0u;
            goto label_18d7e0;
        }
    }
    ctx->pc = 0x18D7BCu;
    // 0x18d7bc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x18d7bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_18d7c0:
    // 0x18d7c0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x18d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x18d7c4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x18d7c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x18d7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x18d7cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18d7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18d7d0: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x18d7d0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x18d7d4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18D7D4u;
    {
        const bool branch_taken_0x18d7d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D7D4u;
        // 0x18d7d8: 0xa4670000  sh          $a3, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d7d4) {
            ctx->pc = 0x18D7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d7c0;
        }
    }
    ctx->pc = 0x18D7DCu;
    // 0x18d7dc: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x18d7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_18d7e0:
    // 0x18d7e0: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x18d7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x18d7e4: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x18D7E4u;
    {
        const bool branch_taken_0x18d7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d7e4) {
            ctx->pc = 0x18D7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D7E4u;
            // 0x18d7e8: 0x8d020004  lw          $v0, 0x4($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d790;
        }
    }
    ctx->pc = 0x18D7ECu;
    // 0x18d7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x18D7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D7F4u;
    // 0x18d7f4: 0x0  nop
    ctx->pc = 0x18d7f4u;
    // NOP
}
