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

// Function: FUN_00780ed0
// Address: 0x780ed0 - 0x780fa0
void FUN_00780ed0_0x780ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00780ed0_0x780ed0");
#endif

    switch (ctx->pc) {
        case 0x780f08u: goto label_780f08;
        case 0x780f58u: goto label_780f58;
        default: break;
    }

    ctx->pc = 0x780ed0u;

    // 0x780ed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x780ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x780ed4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x780ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x780ed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x780ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x780edc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x780edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x780ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x780ee4: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x780ee4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x780ee8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x780ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x780eec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x780eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x780ef0: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x780ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x780ef4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x780ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x780ef8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x780EF8u;
    {
        const bool branch_taken_0x780ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x780EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780EF8u;
        // 0x780efc: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780ef8) {
            ctx->pc = 0x780F0Cu;
            goto label_780f0c;
        }
    }
    ctx->pc = 0x780F00u;
    // 0x780f00: 0xc1e0398  jal         func_780E60
    ctx->pc = 0x780F00u;
    SET_GPR_U32(ctx, 31, 0x780F08u);
    ctx->pc = 0x780F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780F00u;
    // 0x780f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780E60u, 0x780F00u, 0x780F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780F08u;
label_780f08:
    // 0x780f08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x780f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_780f0c:
    // 0x780f0c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x780f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x780f10: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x780f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x780f14: 0x34420103  ori         $v0, $v0, 0x103
    ctx->pc = 0x780f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)259);
    // 0x780f18: 0x3c036e01  lui         $v1, 0x6E01
    ctx->pc = 0x780f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28161 << 16));
    // 0x780f1c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x780f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x780f20: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x780f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x780f24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x780f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780f28: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x780f28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780f2c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x780f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x780f30: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x780f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780f34: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x780f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x780f38: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x780f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x780f3c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x780f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x780f40: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x780f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x780f44: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x780f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x780f48: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x780f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x780f4c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x780f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x780f50: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x780f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x780f54: 0x0  nop
    ctx->pc = 0x780f54u;
    // NOP
label_780f58:
    // 0x780f58: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x780f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x780f5c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x780f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x780f60: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x780f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x780f64: 0x2d050003  sltiu       $a1, $t0, 0x3
    ctx->pc = 0x780f64u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x780f68: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x780f68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x780f6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x780f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x780f70: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x780f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x780f74: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x780f74u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x780f78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x780f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x780f7c: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x780f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x780f80: 0x24c60024  addiu       $a2, $a2, 0x24
    ctx->pc = 0x780f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x780f84: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x780F84u;
    {
        const bool branch_taken_0x780f84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x780F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780F84u;
        // 0x780f88: 0x24e70024  addiu       $a3, $a3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780f84) {
            ctx->pc = 0x780F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780f58;
        }
    }
    ctx->pc = 0x780F8Cu;
    // 0x780f8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x780f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x780f90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x780f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x780f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x780f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x780f98: 0x3e00008  jr          $ra
    ctx->pc = 0x780F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780F98u;
        // 0x780f9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780FA0u;
}
