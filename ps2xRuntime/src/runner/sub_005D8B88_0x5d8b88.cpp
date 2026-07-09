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

// Function: sub_005D8B88
// Address: 0x5d8b88 - 0x5d8cb0
void sub_005D8B88_0x5d8b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D8B88_0x5d8b88");
#endif

    switch (ctx->pc) {
        case 0x5d8bb0u: goto label_5d8bb0;
        case 0x5d8bc0u: goto label_5d8bc0;
        case 0x5d8bd0u: goto label_5d8bd0;
        case 0x5d8be0u: goto label_5d8be0;
        case 0x5d8be8u: goto label_5d8be8;
        case 0x5d8c28u: goto label_5d8c28;
        case 0x5d8c30u: goto label_5d8c30;
        case 0x5d8c44u: goto label_5d8c44;
        case 0x5d8c58u: goto label_5d8c58;
        default: break;
    }

    ctx->pc = 0x5d8b88u;

    // 0x5d8b88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d8b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d8b8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d8b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d8b90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d8b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d8b94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d8b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8b98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d8b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d8b9c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d8b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d8ba0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5d8ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5d8ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d8ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8ba8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D8BA8u;
    SET_GPR_U32(ctx, 31, 0x5D8BB0u);
    ctx->pc = 0x5D8BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8BA8u;
    // 0x5d8bac: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D8BA8u, 0x5D8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8BB0u;
label_5d8bb0:
    // 0x5d8bb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d8bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8bb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8bb8: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D8BB8u;
    SET_GPR_U32(ctx, 31, 0x5D8BC0u);
    ctx->pc = 0x5D8BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8BB8u;
    // 0x5d8bbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D8BB8u, 0x5D8BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8BC0u;
label_5d8bc0:
    // 0x5d8bc0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8BC0u;
    {
        const bool branch_taken_0x5d8bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8BC0u;
        // 0x5d8bc4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8bc0) {
            ctx->pc = 0x5D8BF0u;
            goto label_5d8bf0;
        }
    }
    ctx->pc = 0x5D8BC8u;
    // 0x5d8bc8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D8BC8u;
    SET_GPR_U32(ctx, 31, 0x5D8BD0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D8BC8u, 0x5D8BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8BD0u;
label_5d8bd0:
    // 0x5d8bd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d8bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8bd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8bd8: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D8BD8u;
    SET_GPR_U32(ctx, 31, 0x5D8BE0u);
    ctx->pc = 0x5D8BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8BD8u;
    // 0x5d8bdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D8BD8u, 0x5D8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8BE0u;
label_5d8be0:
    // 0x5d8be0: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D8BE0u;
    SET_GPR_U32(ctx, 31, 0x5D8BE8u);
    ctx->pc = 0x5D8BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8BE0u;
    // 0x5d8be4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D8BE0u, 0x5D8BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8BE8u;
label_5d8be8:
    // 0x5d8be8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d8be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8bec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d8becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5d8bf0:
    // 0x5d8bf0: 0x12420025  beq         $s2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D8BF0u;
    {
        const bool branch_taken_0x5d8bf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D8BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8BF0u;
        // 0x5d8bf4: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8bf0) {
            ctx->pc = 0x5D8C88u;
            goto label_5d8c88;
        }
    }
    ctx->pc = 0x5D8BF8u;
    // 0x5d8bf8: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8bfc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d8bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d8c00: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8c04: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d8c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d8c08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d8c0c: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8c0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8c10: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5D8C10u;
    {
        const bool branch_taken_0x5d8c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8C10u;
        // 0x5d8c14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8c10) {
            ctx->pc = 0x5D8C88u;
            goto label_5d8c88;
        }
    }
    ctx->pc = 0x5D8C18u;
    // 0x5d8c18: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d8c18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8c1c: 0x24130290  addiu       $s3, $zero, 0x290
    ctx->pc = 0x5d8c1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8c24: 0x0  nop
    ctx->pc = 0x5d8c24u;
    // NOP
label_5d8c28:
    // 0x5d8c28: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8C28u;
    SET_GPR_U32(ctx, 31, 0x5D8C30u);
    ctx->pc = 0x5D8C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8C28u;
    // 0x5d8c2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8C28u, 0x5D8C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8C30u;
label_5d8c30:
    // 0x5d8c30: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D8C30u;
    {
        const bool branch_taken_0x5d8c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8C30u;
        // 0x5d8c34: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8c30) {
            ctx->pc = 0x5D8C6Cu;
            goto label_5d8c6c;
        }
    }
    ctx->pc = 0x5D8C38u;
    // 0x5d8c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8c3c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8C3Cu;
    SET_GPR_U32(ctx, 31, 0x5D8C44u);
    ctx->pc = 0x5D8C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8C3Cu;
    // 0x5d8c40: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8C3Cu, 0x5D8C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8C44u;
label_5d8c44:
    // 0x5d8c44: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D8C44u;
    {
        const bool branch_taken_0x5d8c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5D8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8C44u;
        // 0x5d8c48: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8c44) {
            ctx->pc = 0x5D8C6Cu;
            goto label_5d8c6c;
        }
    }
    ctx->pc = 0x5D8C4Cu;
    // 0x5d8c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8c50: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8C50u;
    SET_GPR_U32(ctx, 31, 0x5D8C58u);
    ctx->pc = 0x5D8C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8C50u;
    // 0x5d8c54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8C50u, 0x5D8C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8C58u;
label_5d8c58:
    // 0x5d8c58: 0x28420023  slti        $v0, $v0, 0x23
    ctx->pc = 0x5d8c58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x5d8c5c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5d8c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8c60: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x5d8c60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5d8c64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8c68: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8c68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8c6c:
    // 0x5d8c6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5d8c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d8c70: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x5d8c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d8c74: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x5d8c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5d8c78: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8c78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8c7c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5d8c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8c80: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5D8C80u;
    {
        const bool branch_taken_0x5d8c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8C80u;
        // 0x5d8c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8c80) {
            ctx->pc = 0x5D8C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d8c28;
        }
    }
    ctx->pc = 0x5D8C88u;
label_5d8c88:
    // 0x5d8c88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d8c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8c8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d8c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8c90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d8c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8c94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d8c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8c98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d8c98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8c9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5d8c9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8CA4u;
        // 0x5d8ca8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8CACu;
    // 0x5d8cac: 0x0  nop
    ctx->pc = 0x5d8cacu;
    // NOP
}
