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

// Function: FUN_00532b98
// Address: 0x532b98 - 0x532c70
void FUN_00532b98_0x532b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00532b98_0x532b98");
#endif

    switch (ctx->pc) {
        case 0x532bc8u: goto label_532bc8;
        case 0x532c0cu: goto label_532c0c;
        case 0x532c1cu: goto label_532c1c;
        case 0x532c30u: goto label_532c30;
        default: break;
    }

    ctx->pc = 0x532b98u;

    // 0x532b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x532b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x532b9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x532b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x532ba0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x532ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x532ba4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x532ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532ba8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x532ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x532bac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x532bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x532bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x532bb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x532bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532bb8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x532bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x532bbc: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x532BBCu;
    {
        const bool branch_taken_0x532bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x532BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532BBCu;
        // 0x532bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532bbc) {
            ctx->pc = 0x532BE8u;
            goto label_532be8;
        }
    }
    ctx->pc = 0x532BC4u;
    // 0x532bc4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x532bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_532bc8:
    // 0x532bc8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x532bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x532bcc: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x532bccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x532bd0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x532BD0u;
    {
        const bool branch_taken_0x532bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x532BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532BD0u;
        // 0x532bd4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532bd0) {
            ctx->pc = 0x532BECu;
            goto label_532bec;
        }
    }
    ctx->pc = 0x532BD8u;
    // 0x532bd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x532bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x532bdc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x532bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x532be0: 0x1471fff9  bne         $v1, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x532BE0u;
    {
        const bool branch_taken_0x532be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x532BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532BE0u;
        // 0x532be4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532be0) {
            ctx->pc = 0x532BC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532bc8;
        }
    }
    ctx->pc = 0x532BE8u;
label_532be8:
    // 0x532be8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x532be8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_532bec:
    // 0x532bec: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x532BECu;
    {
        const bool branch_taken_0x532bec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x532BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532BECu;
        // 0x532bf0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532bec) {
            ctx->pc = 0x532C58u;
            goto label_532c58;
        }
    }
    ctx->pc = 0x532BF4u;
    // 0x532bf4: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x532bf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x532bf8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x532bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532bfc: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x532BFCu;
    {
        const bool branch_taken_0x532bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x532C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532BFCu;
        // 0x532c00: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532bfc) {
            ctx->pc = 0x532C58u;
            goto label_532c58;
        }
    }
    ctx->pc = 0x532C04u;
    // 0x532c04: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x532C04u;
    SET_GPR_U32(ctx, 31, 0x532C0Cu);
    ctx->pc = 0x532C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532C04u;
    // 0x532c08: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x532C04u, 0x532C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532C0Cu;
label_532c0c:
    // 0x532c0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x532C0Cu;
    {
        const bool branch_taken_0x532c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532C0Cu;
        // 0x532c10: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532c0c) {
            ctx->pc = 0x532C58u;
            goto label_532c58;
        }
    }
    ctx->pc = 0x532C14u;
    // 0x532c14: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x532C14u;
    SET_GPR_U32(ctx, 31, 0x532C1Cu);
    ctx->pc = 0x532C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532C14u;
    // 0x532c18: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x532C14u, 0x532C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532C1Cu;
label_532c1c:
    // 0x532c1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x532c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532c20: 0x8ca200ec  lw          $v0, 0xEC($a1)
    ctx->pc = 0x532c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x532c24: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x532C24u;
    {
        const bool branch_taken_0x532c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x532C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532C24u;
        // 0x532c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532c24) {
            ctx->pc = 0x532C50u;
            goto label_532c50;
        }
    }
    ctx->pc = 0x532C2Cu;
    // 0x532c2c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x532c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_532c30:
    // 0x532c30: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x532c30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x532c34: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x532c34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x532c38: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x532C38u;
    {
        const bool branch_taken_0x532c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x532C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532C38u;
        // 0x532c3c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532c38) {
            ctx->pc = 0x532C54u;
            goto label_532c54;
        }
    }
    ctx->pc = 0x532C40u;
    // 0x532c40: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x532c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x532c44: 0x8c4300ec  lw          $v1, 0xEC($v0)
    ctx->pc = 0x532c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x532c48: 0x1471fff9  bne         $v1, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x532C48u;
    {
        const bool branch_taken_0x532c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x532C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532C48u;
        // 0x532c4c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532c48) {
            ctx->pc = 0x532C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532c30;
        }
    }
    ctx->pc = 0x532C50u;
label_532c50:
    // 0x532c50: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x532c50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_532c54:
    // 0x532c54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x532c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_532c58:
    // 0x532c58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x532c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x532c5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x532c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532c60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x532c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x532c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x532c68: 0x3e00008  jr          $ra
    ctx->pc = 0x532C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532C68u;
        // 0x532c6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532C70u;
}
