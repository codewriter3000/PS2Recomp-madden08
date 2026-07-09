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

// Function: FUN_00594cf0
// Address: 0x594cf0 - 0x594d88
void FUN_00594cf0_0x594cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00594cf0_0x594cf0");
#endif

    switch (ctx->pc) {
        case 0x594d30u: goto label_594d30;
        case 0x594d64u: goto label_594d64;
        default: break;
    }

    ctx->pc = 0x594cf0u;

    // 0x594cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x594cf4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x594cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x594cf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x594cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x594cfc: 0x24424c50  addiu       $v0, $v0, 0x4C50
    ctx->pc = 0x594cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19536));
    // 0x594d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594d04: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x594d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594d08: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x594d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x594d0c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x594d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x594d10: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x594d10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x864C74u));
    // 0x594d14: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x594d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x594d18: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x594D18u;
    {
        const bool branch_taken_0x594d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x594D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594D18u;
        // 0x594d1c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594d18) {
            ctx->pc = 0x594D4Cu;
            goto label_594d4c;
        }
    }
    ctx->pc = 0x594D20u;
    // 0x594d20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x594d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x594d24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x594d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x594d28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x594d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x594d2c: 0x0  nop
    ctx->pc = 0x594d2cu;
    // NOP
label_594d30:
    // 0x594d30: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x594d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x594d34: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x594D34u;
    {
        const bool branch_taken_0x594d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594D34u;
        // 0x594d38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594d34) {
            ctx->pc = 0x594D78u;
            goto label_594d78;
        }
    }
    ctx->pc = 0x594D3Cu;
    // 0x594d3c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x594d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x594d40: 0x0  nop
    ctx->pc = 0x594d40u;
    // NOP
    // 0x594d44: 0x5443fffa  bnel        $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x594D44u;
    {
        const bool branch_taken_0x594d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x594d44) {
            ctx->pc = 0x594D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594D44u;
            // 0x594d48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_594d30;
        }
    }
    ctx->pc = 0x594D4Cu;
label_594d4c:
    // 0x594d4c: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x594d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x594d50: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x594D50u;
    {
        const bool branch_taken_0x594d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x594d50) {
            ctx->pc = 0x594D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x594D50u;
            // 0x594d54: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x594D7Cu;
            goto label_594d7c;
        }
    }
    ctx->pc = 0x594D58u;
    // 0x594d58: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x594d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x594d5c: 0xc1eb338  jal         func_7ACCE0
    ctx->pc = 0x594D5Cu;
    SET_GPR_U32(ctx, 31, 0x594D64u);
    ctx->pc = 0x594D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594D5Cu;
    // 0x594d60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACCE0u, 0x594D5Cu, 0x594D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594D64u;
label_594d64:
    // 0x594d64: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x594d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x594d68: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x594d68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x594d6c: 0x24634c90  addiu       $v1, $v1, 0x4C90
    ctx->pc = 0x594d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19600));
    // 0x594d70: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x594d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x594d74: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x594d74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_594d78:
    // 0x594d78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_594d7c:
    // 0x594d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594d80: 0x3e00008  jr          $ra
    ctx->pc = 0x594D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594D80u;
        // 0x594d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594D88u;
}
