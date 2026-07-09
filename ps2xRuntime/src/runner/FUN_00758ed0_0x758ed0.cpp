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

// Function: FUN_00758ed0
// Address: 0x758ed0 - 0x758f68
void FUN_00758ed0_0x758ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00758ed0_0x758ed0");
#endif

    switch (ctx->pc) {
        case 0x758ef0u: goto label_758ef0;
        default: break;
    }

    ctx->pc = 0x758ed0u;

    // 0x758ed0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x758ed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ed4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x758ed4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x758ed8: 0x24e50010  addiu       $a1, $a3, 0x10
    ctx->pc = 0x758ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x758edc: 0x24ea0084  addiu       $t2, $a3, 0x84
    ctx->pc = 0x758edcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 132));
    // 0x758ee0: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x758ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x758ee4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x758ee4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ee8: 0x24e60008  addiu       $a2, $a3, 0x8
    ctx->pc = 0x758ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x758eec: 0x0  nop
    ctx->pc = 0x758eecu;
    // NOP
label_758ef0:
    // 0x758ef0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x758ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x758ef4: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x758EF4u;
    {
        const bool branch_taken_0x758ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x758ef4) {
            ctx->pc = 0x758EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758EF4u;
            // 0x758ef8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758F34u;
            goto label_758f34;
        }
    }
    ctx->pc = 0x758EFCu;
    // 0x758efc: 0x51200005  beql        $t1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x758EFCu;
    {
        const bool branch_taken_0x758efc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x758efc) {
            ctx->pc = 0x758F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758EFCu;
            // 0x758f00: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758F14u;
            goto label_758f14;
        }
    }
    ctx->pc = 0x758F04u;
    // 0x758f04: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x758f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x758f08: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x758f08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758f0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x758F0Cu;
    {
        const bool branch_taken_0x758f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758F0Cu;
        // 0x758f10: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758f0c) {
            ctx->pc = 0x758F30u;
            goto label_758f30;
        }
    }
    ctx->pc = 0x758F14u;
label_758f14:
    // 0x758f14: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x758f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x758f18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x758f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x758f1c: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x758f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x758f20: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x758f20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x758f24: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x758f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x758f28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x758f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x758f2c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x758f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
label_758f30:
    // 0x758f30: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x758f30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_758f34:
    // 0x758f34: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x758f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x758f38: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x758F38u;
    {
        const bool branch_taken_0x758f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758F38u;
        // 0x758f3c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758f38) {
            ctx->pc = 0x758EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_758ef0;
        }
    }
    ctx->pc = 0x758F40u;
    // 0x758f40: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x758f40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x758f44: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x758f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x758f48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x758F48u;
    {
        const bool branch_taken_0x758f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758F48u;
        // 0x758f4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758f48) {
            ctx->pc = 0x758F60u;
            goto label_758f60;
        }
    }
    ctx->pc = 0x758F50u;
    // 0x758f50: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x758f50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x758f54: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x758f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x758f58: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x758f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x758f5c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x758f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
label_758f60:
    // 0x758f60: 0x3e00008  jr          $ra
    ctx->pc = 0x758F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758F68u;
}
