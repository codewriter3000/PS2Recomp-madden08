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

// Function: FUN_00741c10
// Address: 0x741c10 - 0x741cb4
void FUN_00741c10_0x741c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741c10_0x741c10");
#endif

    switch (ctx->pc) {
        case 0x741c3cu: goto label_741c3c;
        case 0x741c58u: goto label_741c58;
        case 0x741c60u: goto label_741c60;
        case 0x741c8cu: goto label_741c8c;
        default: break;
    }

    ctx->pc = 0x741c10u;

    // 0x741c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x741c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741c1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x741c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741c24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741c2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x741c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c30: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x741c30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741c34: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x741C34u;
    SET_GPR_U32(ctx, 31, 0x741C3Cu);
    ctx->pc = 0x741C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741C34u;
    // 0x741c38: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x741C34u, 0x741C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741C3Cu;
label_741c3c:
    // 0x741c3c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x741c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x741c40: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741c44: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x741c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x741c48: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x741c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x741c4c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x741C4Cu;
    {
        const bool branch_taken_0x741c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x741C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741C4Cu;
        // 0x741c50: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741c4c) {
            ctx->pc = 0x741C9Cu;
            goto label_741c9c;
        }
    }
    ctx->pc = 0x741C54u;
    // 0x741c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x741c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_741c58:
    // 0x741c58: 0xc1f0acc  jal         func_7C2B30
    ctx->pc = 0x741C58u;
    SET_GPR_U32(ctx, 31, 0x741C60u);
    ctx->pc = 0x741C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741C58u;
    // 0x741c5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B30u, 0x741C58u, 0x741C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741C60u;
label_741c60:
    // 0x741c60: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741c64: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x741c64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x741c68: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x741c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x741c6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x741c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x741c70: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x741c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x741c74: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x741c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x741c78: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x741c78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x741c7c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x741c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741c80: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x741c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x741c84: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x741C84u;
    SET_GPR_U32(ctx, 31, 0x741C8Cu);
    ctx->pc = 0x741C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741C84u;
    // 0x741c88: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x741C84u, 0x741C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741C8Cu;
label_741c8c:
    // 0x741c8c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741c90: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x741c90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x741c94: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x741C94u;
    {
        const bool branch_taken_0x741c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x741C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741C94u;
        // 0x741c98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741c94) {
            ctx->pc = 0x741C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741c58;
        }
    }
    ctx->pc = 0x741C9Cu;
label_741c9c:
    // 0x741c9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x741ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741cac: 0x3e00008  jr          $ra
    ctx->pc = 0x741CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741CACu;
        // 0x741cb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741CB4u;
}
