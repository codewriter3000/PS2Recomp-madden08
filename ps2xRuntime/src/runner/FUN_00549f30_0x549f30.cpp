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

// Function: FUN_00549f30
// Address: 0x549f30 - 0x549f98
void FUN_00549f30_0x549f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549f30_0x549f30");
#endif

    switch (ctx->pc) {
        case 0x549f60u: goto label_549f60;
        case 0x549f6cu: goto label_549f6c;
        default: break;
    }

    ctx->pc = 0x549f30u;

    // 0x549f30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x549f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x549f34: 0x8f848ed4  lw          $a0, -0x712C($gp)
    ctx->pc = 0x549f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938324)));
    // 0x549f38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x549f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x549f3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x549f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x549f40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x549f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x549f44: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x549F44u;
    {
        const bool branch_taken_0x549f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x549F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549F44u;
        // 0x549f48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549f44) {
            ctx->pc = 0x549F7Cu;
            goto label_549f7c;
        }
    }
    ctx->pc = 0x549F4Cu;
    // 0x549f4c: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x549f4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x549f50: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x549F50u;
    {
        const bool branch_taken_0x549f50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x549F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549F50u;
        // 0x549f54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549f50) {
            ctx->pc = 0x549F7Cu;
            goto label_549f7c;
        }
    }
    ctx->pc = 0x549F58u;
    // 0x549f58: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x549f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x549f5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x549f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_549f60:
    // 0x549f60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x549f60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x549f64: 0xc152594  jal         func_549650
    ctx->pc = 0x549F64u;
    SET_GPR_U32(ctx, 31, 0x549F6Cu);
    ctx->pc = 0x549F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549F64u;
    // 0x549f68: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549650u, 0x549F64u, 0x549F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549F6Cu;
label_549f6c:
    // 0x549f6c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x549f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x549f70: 0x0  nop
    ctx->pc = 0x549f70u;
    // NOP
    // 0x549f74: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x549F74u;
    {
        const bool branch_taken_0x549f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x549f74) {
            ctx->pc = 0x549F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549F74u;
            // 0x549f78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549f60;
        }
    }
    ctx->pc = 0x549F7Cu;
label_549f7c:
    // 0x549f7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x549f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x549f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x549f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549f84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x549f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549f88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x549f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549f90: 0x3e00008  jr          $ra
    ctx->pc = 0x549F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549F90u;
        // 0x549f94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549F98u;
}
