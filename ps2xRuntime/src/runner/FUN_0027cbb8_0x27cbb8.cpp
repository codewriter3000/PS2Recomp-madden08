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

// Function: FUN_0027cbb8
// Address: 0x27cbb8 - 0x27cc20
void FUN_0027cbb8_0x27cbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027cbb8_0x27cbb8");
#endif

    switch (ctx->pc) {
        case 0x27cbe0u: goto label_27cbe0;
        default: break;
    }

    ctx->pc = 0x27cbb8u;

    // 0x27cbb8: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cbbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27cbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cbc0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x27cbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x27cbc4: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x27CBC4u;
    {
        const bool branch_taken_0x27cbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x27CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CBC4u;
        // 0x27cbc8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cbc4) {
            ctx->pc = 0x27CC04u;
            goto label_27cc04;
        }
    }
    ctx->pc = 0x27CBCCu;
    // 0x27cbcc: 0x8cc200a4  lw          $v0, 0xA4($a2)
    ctx->pc = 0x27cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 164)));
    // 0x27cbd0: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x27CBD0u;
    {
        const bool branch_taken_0x27cbd0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x27CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CBD0u;
        // 0x27cbd4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cbd0) {
            ctx->pc = 0x27CC04u;
            goto label_27cc04;
        }
    }
    ctx->pc = 0x27CBD8u;
    // 0x27cbd8: 0x24c70024  addiu       $a3, $a2, 0x24
    ctx->pc = 0x27cbd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x27cbdc: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x27cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_27cbe0:
    // 0x27cbe0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x27cbe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27cbe4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x27cbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27cbe8: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x27cbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x27cbec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x27cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27cbf0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27CBF0u;
    {
        const bool branch_taken_0x27cbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x27CBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CBF0u;
        // 0x27cbf4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cbf0) {
            ctx->pc = 0x27CC08u;
            goto label_27cc08;
        }
    }
    ctx->pc = 0x27CBF8u;
    // 0x27cbf8: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x27cbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x27cbfc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x27CBFCu;
    {
        const bool branch_taken_0x27cbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27cbfc) {
            ctx->pc = 0x27CC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27CBFCu;
            // 0x27cc00: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27cbe0;
        }
    }
    ctx->pc = 0x27CC04u;
label_27cc04:
    // 0x27cc04: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x27cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_27cc08:
    // 0x27cc08: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x27cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x27cc0c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x27cc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x27cc10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27cc10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc14: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x27cc14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x27cc18: 0x3e00008  jr          $ra
    ctx->pc = 0x27CC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CC18u;
        // 0x27cc1c: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CC20u;
}
