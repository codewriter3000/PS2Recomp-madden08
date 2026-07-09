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

// Function: FUN_00594b78
// Address: 0x594b78 - 0x594c80
void FUN_00594b78_0x594b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00594b78_0x594b78");
#endif

    switch (ctx->pc) {
        case 0x594bc0u: goto label_594bc0;
        case 0x594bfcu: goto label_594bfc;
        case 0x594c10u: goto label_594c10;
        case 0x594c24u: goto label_594c24;
        case 0x594c30u: goto label_594c30;
        case 0x594c44u: goto label_594c44;
        default: break;
    }

    ctx->pc = 0x594b78u;

    // 0x594b78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x594b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x594b7c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x594b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x594b80: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x594b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x594b84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x594b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594b88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x594b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x594b8c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x594b8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x594b90: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x594b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x594b94: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x594b94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594b98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x594b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x594b9c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x594b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x594ba0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x594ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x594ba4: 0x1280002c  beqz        $s4, . + 4 + (0x2C << 2)
    ctx->pc = 0x594BA4u;
    {
        const bool branch_taken_0x594ba4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x594BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594BA4u;
        // 0x594ba8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594ba4) {
            ctx->pc = 0x594C58u;
            goto label_594c58;
        }
    }
    ctx->pc = 0x594BACu;
    // 0x594bac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x594bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x594bb0: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x594bb0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x594bb4: 0x24564c50  addiu       $s6, $v0, 0x4C50
    ctx->pc = 0x594bb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 19536));
    // 0x594bb8: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x594bb8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x594bbc: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x594bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_594bc0:
    // 0x594bc0: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594bc4: 0x568821  addu        $s1, $v0, $s6
    ctx->pc = 0x594bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x594bc8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x594bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x594bcc: 0x2463ff30  addiu       $v1, $v1, -0xD0
    ctx->pc = 0x594bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967088));
    // 0x594bd0: 0x2c630006  sltiu       $v1, $v1, 0x6
    ctx->pc = 0x594bd0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x594bd4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x594BD4u;
    {
        const bool branch_taken_0x594bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x594BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594BD4u;
        // 0x594bd8: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594bd4) {
            ctx->pc = 0x594BE8u;
            goto label_594be8;
        }
    }
    ctx->pc = 0x594BDCu;
    // 0x594bdc: 0x8f8296f0  lw          $v0, -0x6910($gp)
    ctx->pc = 0x594bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940400)));
    // 0x594be0: 0x244200d0  addiu       $v0, $v0, 0xD0
    ctx->pc = 0x594be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x594be4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x594be4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_594be8:
    // 0x594be8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x594be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x594bec: 0x10b30016  beq         $a1, $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x594BECu;
    {
        const bool branch_taken_0x594bec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x594BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594BECu;
        // 0x594bf0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594bec) {
            ctx->pc = 0x594C48u;
            goto label_594c48;
        }
    }
    ctx->pc = 0x594BF4u;
    // 0x594bf4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x594BF4u;
    SET_GPR_U32(ctx, 31, 0x594BFCu);
    ctx->pc = 0x594BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594BF4u;
    // 0x594bf8: 0x8f849700  lw          $a0, -0x6900($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x594BF4u, 0x594BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594BFCu;
label_594bfc:
    // 0x594bfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x594bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594c00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x594c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x594c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594c08: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x594C08u;
    SET_GPR_U32(ctx, 31, 0x594C10u);
    ctx->pc = 0x594C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594C08u;
    // 0x594c0c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x594C08u, 0x594C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594C10u;
label_594c10:
    // 0x594c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x594c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594c14: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594c18: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x594c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x594c1c: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x594C1Cu;
    SET_GPR_U32(ctx, 31, 0x594C24u);
    ctx->pc = 0x594C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594C1Cu;
    // 0x594c20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x594C1Cu, 0x594C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594C24u;
label_594c24:
    // 0x594c24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x594c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594c28: 0xc1eb338  jal         func_7ACCE0
    ctx->pc = 0x594C28u;
    SET_GPR_U32(ctx, 31, 0x594C30u);
    ctx->pc = 0x594C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594C28u;
    // 0x594c2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACCE0u, 0x594C28u, 0x594C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594C30u;
label_594c30:
    // 0x594c30: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x594c30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x594c34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x594c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594c38: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x594c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x594c3c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x594C3Cu;
    SET_GPR_U32(ctx, 31, 0x594C44u);
    ctx->pc = 0x594C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594C3Cu;
    // 0x594c40: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x594C3Cu, 0x594C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594C44u;
label_594c44:
    // 0x594c44: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x594c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_594c48:
    // 0x594c48: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x594c48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x594c4c: 0x254182b  sltu        $v1, $s2, $s4
    ctx->pc = 0x594c4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x594c50: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x594C50u;
    {
        const bool branch_taken_0x594c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x594C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594C50u;
        // 0x594c54: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594c50) {
            ctx->pc = 0x594BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_594bc0;
        }
    }
    ctx->pc = 0x594C58u;
label_594c58:
    // 0x594c58: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x594c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x594c5c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x594c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x594c60: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x594c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x594c64: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x594c64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x594c68: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x594c68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x594c6c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x594c6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x594c70: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x594c70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594c78: 0x3e00008  jr          $ra
    ctx->pc = 0x594C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594C78u;
        // 0x594c7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594C80u;
}
