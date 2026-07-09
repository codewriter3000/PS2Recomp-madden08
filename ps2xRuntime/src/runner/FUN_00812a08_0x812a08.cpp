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

// Function: FUN_00812a08
// Address: 0x812a08 - 0x812a88
void FUN_00812a08_0x812a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00812a08_0x812a08");
#endif

    switch (ctx->pc) {
        case 0x812a30u: goto label_812a30;
        case 0x812a58u: goto label_812a58;
        default: break;
    }

    ctx->pc = 0x812a08u;

    // 0x812a08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x812a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x812a0c: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x812a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x812a10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x812a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x812a14: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x812a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x812a18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x812a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812a1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x812a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x812a20: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x812A20u;
    {
        const bool branch_taken_0x812a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812A20u;
        // 0x812a24: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812a20) {
            ctx->pc = 0x812A70u;
            goto label_812a70;
        }
    }
    ctx->pc = 0x812A28u;
    // 0x812a28: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x812a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x812a2c: 0x2452d8e0  addiu       $s2, $v0, -0x2720
    ctx->pc = 0x812a2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
label_812a30:
    // 0x812a30: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x812a30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x812a34: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x812a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x812a38: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x812A38u;
    {
        const bool branch_taken_0x812a38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x812A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812A38u;
        // 0x812a3c: 0x8f82209c  lw          $v0, 0x209C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812a38) {
            ctx->pc = 0x812A60u;
            goto label_812a60;
        }
    }
    ctx->pc = 0x812A40u;
    // 0x812a40: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x812a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x812a44: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x812A44u;
    {
        const bool branch_taken_0x812a44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x812a44) {
            ctx->pc = 0x812A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812A44u;
            // 0x812a48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812A64u;
            goto label_812a64;
        }
    }
    ctx->pc = 0x812A4Cu;
    // 0x812a4c: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x812a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x812a50: 0xc20571a  jal         func_815C68
    ctx->pc = 0x812A50u;
    SET_GPR_U32(ctx, 31, 0x812A58u);
    ctx->pc = 0x812A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812A50u;
    // 0x812a54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x812A50u, 0x812A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812A58u;
label_812a58:
    // 0x812a58: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x812a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x812a5c: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x812a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
label_812a60:
    // 0x812a60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x812a60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_812a64:
    // 0x812a64: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x812a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x812a68: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x812A68u;
    {
        const bool branch_taken_0x812a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x812A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812A68u;
        // 0x812a6c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812a68) {
            ctx->pc = 0x812A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812a30;
        }
    }
    ctx->pc = 0x812A70u;
label_812a70:
    // 0x812a70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x812a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x812a74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x812a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x812a78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x812a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x812a7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x812a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x812a80: 0x3e00008  jr          $ra
    ctx->pc = 0x812A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812A80u;
        // 0x812a84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812A88u;
}
