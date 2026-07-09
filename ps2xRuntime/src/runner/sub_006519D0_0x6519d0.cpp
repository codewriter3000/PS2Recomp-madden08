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

// Function: sub_006519D0
// Address: 0x6519d0 - 0x651a30
void sub_006519D0_0x6519d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006519D0_0x6519d0");
#endif

    switch (ctx->pc) {
        case 0x6519f8u: goto label_6519f8;
        default: break;
    }

    ctx->pc = 0x6519d0u;

    // 0x6519d0: 0x9782a088  lhu         $v0, -0x5F78($gp)
    ctx->pc = 0x6519d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942856)));
    // 0x6519d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6519d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6519d8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6519D8u;
    {
        const bool branch_taken_0x6519d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6519DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6519D8u;
        // 0x6519dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6519d8) {
            ctx->pc = 0x651A1Cu;
            goto label_651a1c;
        }
    }
    ctx->pc = 0x6519E0u;
    // 0x6519e0: 0x8f83a084  lw          $v1, -0x5F7C($gp)
    ctx->pc = 0x6519e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x6519e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6519e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6519e8: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x6519E8u;
    {
        const bool branch_taken_0x6519e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6519ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6519E8u;
        // 0x6519ec: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6519e8) {
            ctx->pc = 0x651A1Cu;
            goto label_651a1c;
        }
    }
    ctx->pc = 0x6519F0u;
    // 0x6519f0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6519f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6519f4: 0x0  nop
    ctx->pc = 0x6519f4u;
    // NOP
label_6519f8:
    // 0x6519f8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x6519f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6519fc: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x6519fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x651a00: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x651A00u;
    {
        const bool branch_taken_0x651a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x651A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A00u;
        // 0x651a04: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x651a00) {
            ctx->pc = 0x651A24u;
            goto label_651a24;
        }
    }
    ctx->pc = 0x651A08u;
    // 0x651a08: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x651a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x651a0c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x651a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x651a10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x651a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x651a14: 0x5464fff8  bnel        $v1, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x651A14u;
    {
        const bool branch_taken_0x651a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x651a14) {
            ctx->pc = 0x651A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651A14u;
            // 0x651a18: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6519F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6519f8;
        }
    }
    ctx->pc = 0x651A1Cu;
label_651a1c:
    // 0x651a1c: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x651a1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x651a20: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x651a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_651a24:
    // 0x651a24: 0x3e00008  jr          $ra
    ctx->pc = 0x651A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A24u;
        // 0x651a28: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651A2Cu;
    // 0x651a2c: 0x0  nop
    ctx->pc = 0x651a2cu;
    // NOP
}
