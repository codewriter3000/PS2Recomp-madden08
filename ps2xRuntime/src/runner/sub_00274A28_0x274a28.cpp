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

// Function: sub_00274A28
// Address: 0x274a28 - 0x274b50
void sub_00274A28_0x274a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00274A28_0x274a28");
#endif

    switch (ctx->pc) {
        case 0x274a4cu: goto label_274a4c;
        case 0x274a60u: goto label_274a60;
        case 0x274a68u: goto label_274a68;
        case 0x274a8cu: goto label_274a8c;
        case 0x274ab8u: goto label_274ab8;
        case 0x274ac0u: goto label_274ac0;
        case 0x274b00u: goto label_274b00;
        case 0x274b10u: goto label_274b10;
        case 0x274b18u: goto label_274b18;
        default: break;
    }

    ctx->pc = 0x274a28u;

    // 0x274a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x274a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x274a2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x274a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x274a30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x274a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x274a34: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x274a34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x274a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x274a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x274a3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x274a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x274a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x274a44: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274A44u;
    SET_GPR_U32(ctx, 31, 0x274A4Cu);
    ctx->pc = 0x274A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274A44u;
    // 0x274a48: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274A44u, 0x274A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274A4Cu;
label_274a4c:
    // 0x274a4c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x274A4Cu;
    {
        const bool branch_taken_0x274a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A4Cu;
        // 0x274a50: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a4c) {
            ctx->pc = 0x274A94u;
            goto label_274a94;
        }
    }
    ctx->pc = 0x274A54u;
    // 0x274a54: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x274A54u;
    {
        const bool branch_taken_0x274a54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x274a54) {
            ctx->pc = 0x274A84u;
            goto label_274a84;
        }
    }
    ctx->pc = 0x274A5Cu;
    // 0x274a5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x274a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_274a60:
    // 0x274a60: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x274A60u;
    SET_GPR_U32(ctx, 31, 0x274A68u);
    ctx->pc = 0x274A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274A60u;
    // 0x274a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x274A60u, 0x274A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274A68u;
label_274a68:
    // 0x274a68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x274a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x274a6c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x274a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x274a70: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x274a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x274a74: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x274A74u;
    {
        const bool branch_taken_0x274a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A74u;
        // 0x274a78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a74) {
            ctx->pc = 0x274A60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_274a60;
        }
    }
    ctx->pc = 0x274A7Cu;
    // 0x274a7c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x274A7Cu;
    {
        const bool branch_taken_0x274a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A7Cu;
        // 0x274a80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a7c) {
            ctx->pc = 0x274B38u;
            goto label_274b38;
        }
    }
    ctx->pc = 0x274A84u;
label_274a84:
    // 0x274a84: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x274A84u;
    SET_GPR_U32(ctx, 31, 0x274A8Cu);
    ctx->pc = 0x274A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274A84u;
    // 0x274a88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x274A84u, 0x274A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274A8Cu;
label_274a8c:
    // 0x274a8c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x274A8Cu;
    {
        const bool branch_taken_0x274a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A8Cu;
        // 0x274a90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a8c) {
            ctx->pc = 0x274B30u;
            goto label_274b30;
        }
    }
    ctx->pc = 0x274A94u;
label_274a94:
    // 0x274a94: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x274A94u;
    {
        const bool branch_taken_0x274a94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x274A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A94u;
        // 0x274a98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274a94) {
            ctx->pc = 0x274AE0u;
            goto label_274ae0;
        }
    }
    ctx->pc = 0x274A9Cu;
    // 0x274a9c: 0x2e02001a  sltiu       $v0, $s0, 0x1A
    ctx->pc = 0x274a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x274aa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x274AA0u;
    {
        const bool branch_taken_0x274aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AA0u;
        // 0x274aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274aa0) {
            ctx->pc = 0x274AB0u;
            goto label_274ab0;
        }
    }
    ctx->pc = 0x274AA8u;
    // 0x274aa8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x274AA8u;
    {
        const bool branch_taken_0x274aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AA8u;
        // 0x274aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274aa8) {
            ctx->pc = 0x274AF8u;
            goto label_274af8;
        }
    }
    ctx->pc = 0x274AB0u;
label_274ab0:
    // 0x274ab0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x274ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274ab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x274ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_274ab8:
    // 0x274ab8: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x274AB8u;
    SET_GPR_U32(ctx, 31, 0x274AC0u);
    ctx->pc = 0x274ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274AB8u;
    // 0x274abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x274AB8u, 0x274AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274AC0u;
label_274ac0:
    // 0x274ac0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x274ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x274ac4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x274ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x274ac8: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x274ac8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x274acc: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x274accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x274ad0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x274AD0u;
    {
        const bool branch_taken_0x274ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AD0u;
        // 0x274ad4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ad0) {
            ctx->pc = 0x274AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_274ab8;
        }
    }
    ctx->pc = 0x274AD8u;
    // 0x274ad8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x274AD8u;
    {
        const bool branch_taken_0x274ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AD8u;
        // 0x274adc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ad8) {
            ctx->pc = 0x274B34u;
            goto label_274b34;
        }
    }
    ctx->pc = 0x274AE0u;
label_274ae0:
    // 0x274ae0: 0x16420014  bne         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x274AE0u;
    {
        const bool branch_taken_0x274ae0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x274AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AE0u;
        // 0x274ae4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ae0) {
            ctx->pc = 0x274B34u;
            goto label_274b34;
        }
    }
    ctx->pc = 0x274AE8u;
    // 0x274ae8: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x274ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x274aec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x274AECu;
    {
        const bool branch_taken_0x274aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274AECu;
        // 0x274af0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274aec) {
            ctx->pc = 0x274B08u;
            goto label_274b08;
        }
    }
    ctx->pc = 0x274AF4u;
    // 0x274af4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x274af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_274af8:
    // 0x274af8: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x274AF8u;
    SET_GPR_U32(ctx, 31, 0x274B00u);
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x274AF8u, 0x274B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274B00u;
label_274b00:
    // 0x274b00: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x274B00u;
    {
        const bool branch_taken_0x274b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B00u;
        // 0x274b04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274b00) {
            ctx->pc = 0x274B30u;
            goto label_274b30;
        }
    }
    ctx->pc = 0x274B08u;
label_274b08:
    // 0x274b08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x274b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274b0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x274b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_274b10:
    // 0x274b10: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x274B10u;
    SET_GPR_U32(ctx, 31, 0x274B18u);
    ctx->pc = 0x274B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274B10u;
    // 0x274b14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x274B10u, 0x274B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274B18u;
label_274b18:
    // 0x274b18: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x274b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x274b1c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x274b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x274b20: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x274b20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x274b24: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x274b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x274b28: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x274B28u;
    {
        const bool branch_taken_0x274b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B28u;
        // 0x274b2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274b28) {
            ctx->pc = 0x274B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_274b10;
        }
    }
    ctx->pc = 0x274B30u;
label_274b30:
    // 0x274b30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x274b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_274b34:
    // 0x274b34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x274b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_274b38:
    // 0x274b38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x274b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274b3c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x274b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274b40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x274b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274b44: 0x3e00008  jr          $ra
    ctx->pc = 0x274B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274B44u;
        // 0x274b48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274B4Cu;
    // 0x274b4c: 0x0  nop
    ctx->pc = 0x274b4cu;
    // NOP
}
