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

// Function: sub_00532C70
// Address: 0x532c70 - 0x532d68
void sub_00532C70_0x532c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00532C70_0x532c70");
#endif

    switch (ctx->pc) {
        case 0x532ca0u: goto label_532ca0;
        case 0x532cb0u: goto label_532cb0;
        case 0x532cc0u: goto label_532cc0;
        case 0x532cd8u: goto label_532cd8;
        case 0x532cf4u: goto label_532cf4;
        case 0x532d04u: goto label_532d04;
        case 0x532d34u: goto label_532d34;
        case 0x532d40u: goto label_532d40;
        default: break;
    }

    ctx->pc = 0x532c70u;

    // 0x532c70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x532c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x532c74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x532c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x532c78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x532c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x532c7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x532c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532c80: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x532c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x532c84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x532c84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532c88: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x532c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x532c8c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x532c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x532c90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x532c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x532c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x532c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x532c98: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x532C98u;
    SET_GPR_U32(ctx, 31, 0x532CA0u);
    ctx->pc = 0x532C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532C98u;
    // 0x532c9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x532C98u, 0x532CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532CA0u;
label_532ca0:
    // 0x532ca0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x532CA0u;
    {
        const bool branch_taken_0x532ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532CA0u;
        // 0x532ca4: 0x26500150  addiu       $s0, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532ca0) {
            ctx->pc = 0x532D18u;
            goto label_532d18;
        }
    }
    ctx->pc = 0x532CA8u;
    // 0x532ca8: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x532CA8u;
    SET_GPR_U32(ctx, 31, 0x532CB0u);
    ctx->pc = 0x532CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532CA8u;
    // 0x532cac: 0x92040008  lbu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x532CA8u, 0x532CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532CB0u;
label_532cb0:
    // 0x532cb0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x532CB0u;
    {
        const bool branch_taken_0x532cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532cb0) {
            ctx->pc = 0x532D18u;
            goto label_532d18;
        }
    }
    ctx->pc = 0x532CB8u;
    // 0x532cb8: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x532CB8u;
    SET_GPR_U32(ctx, 31, 0x532CC0u);
    ctx->pc = 0x532CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532CB8u;
    // 0x532cbc: 0x92040008  lbu         $a0, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x532CB8u, 0x532CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532CC0u;
label_532cc0:
    // 0x532cc0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x532cc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532cc4: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x532CC4u;
    {
        const bool branch_taken_0x532cc4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x532CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532CC4u;
        // 0x532cc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532cc4) {
            ctx->pc = 0x532D20u;
            goto label_532d20;
        }
    }
    ctx->pc = 0x532CCCu;
    // 0x532ccc: 0x269500ec  addiu       $s5, $s4, 0xEC
    ctx->pc = 0x532cccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 236));
    // 0x532cd0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x532cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x532cd4: 0x0  nop
    ctx->pc = 0x532cd4u;
    // NOP
label_532cd8:
    // 0x532cd8: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x532cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x532cdc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x532cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x532ce0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x532CE0u;
    {
        const bool branch_taken_0x532ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x532CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532CE0u;
        // 0x532ce4: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532ce0) {
            ctx->pc = 0x532D04u;
            goto label_532d04;
        }
    }
    ctx->pc = 0x532CE8u;
    // 0x532ce8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x532ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532cec: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x532CECu;
    SET_GPR_U32(ctx, 31, 0x532CF4u);
    ctx->pc = 0x532CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532CECu;
    // 0x532cf0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x532CECu, 0x532CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532CF4u;
label_532cf4:
    // 0x532cf4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x532cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x532cf8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x532cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x532cfc: 0xc16068e  jal         func_581A38
    ctx->pc = 0x532CFCu;
    SET_GPR_U32(ctx, 31, 0x532D04u);
    ctx->pc = 0x532D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532CFCu;
    // 0x532d00: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x532CFCu, 0x532D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532D04u;
label_532d04:
    // 0x532d04: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x532d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x532d08: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x532d08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x532d0c: 0x2e230018  sltiu       $v1, $s1, 0x18
    ctx->pc = 0x532d0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x532d10: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x532D10u;
    {
        const bool branch_taken_0x532d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x532D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532D10u;
        // 0x532d14: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532d10) {
            ctx->pc = 0x532CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_532cd8;
        }
    }
    ctx->pc = 0x532D18u;
label_532d18:
    // 0x532d18: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x532D18u;
    {
        const bool branch_taken_0x532d18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x532D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532D18u;
        // 0x532d1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532d18) {
            ctx->pc = 0x532D44u;
            goto label_532d44;
        }
    }
    ctx->pc = 0x532D20u;
label_532d20:
    // 0x532d20: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x532d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x532d24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x532d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x532d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532d2c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x532D2Cu;
    SET_GPR_U32(ctx, 31, 0x532D34u);
    ctx->pc = 0x532D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532D2Cu;
    // 0x532d30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x532D2Cu, 0x532D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532D34u;
label_532d34:
    // 0x532d34: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x532d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x532d38: 0xc16068e  jal         func_581A38
    ctx->pc = 0x532D38u;
    SET_GPR_U32(ctx, 31, 0x532D40u);
    ctx->pc = 0x532D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532D38u;
    // 0x532d3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x532D38u, 0x532D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532D40u;
label_532d40:
    // 0x532d40: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x532d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_532d44:
    // 0x532d44: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x532d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x532d48: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x532d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x532d4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x532d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x532d50: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x532d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532d54: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x532d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x532d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x532d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x532D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532D5Cu;
        // 0x532d60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532D64u;
    // 0x532d64: 0x0  nop
    ctx->pc = 0x532d64u;
    // NOP
}
