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

// Function: FUN_006c5c28
// Address: 0x6c5c28 - 0x6c5d48
void FUN_006c5c28_0x6c5c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5c28_0x6c5c28");
#endif

    switch (ctx->pc) {
        case 0x6c5c60u: goto label_6c5c60;
        case 0x6c5cbcu: goto label_6c5cbc;
        case 0x6c5cd0u: goto label_6c5cd0;
        case 0x6c5cd4u: goto label_6c5cd4;
        case 0x6c5ce8u: goto label_6c5ce8;
        case 0x6c5d08u: goto label_6c5d08;
        case 0x6c5d2cu: goto label_6c5d2c;
        default: break;
    }

    ctx->pc = 0x6c5c28u;

    // 0x6c5c28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c5c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c5c2c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6c5c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6c5c30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6c5c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6c5c34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c5c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5c38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c5c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5c3c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6c5c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6c5c40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c5c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5c44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6c5c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6c5c48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c5c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c5c4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6c5c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c5c50: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x6c5c50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c5c54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6c5c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5c58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C5C58u;
    SET_GPR_U32(ctx, 31, 0x6C5C60u);
    ctx->pc = 0x6C5C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5C58u;
    // 0x6c5c5c: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C5C58u, 0x6C5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5C60u;
label_6c5c60:
    // 0x6c5c60: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c5c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c5c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5c68: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c5c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c5c6c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6c5c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c5c70: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C5C70u;
    {
        const bool branch_taken_0x6c5c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5C70u;
        // 0x6c5c74: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5c70) {
            ctx->pc = 0x6C5C80u;
            goto label_6c5c80;
        }
    }
    ctx->pc = 0x6C5C78u;
    // 0x6c5c78: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x6c5c78u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x6c5c7c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6c5c7cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c5c80:
    // 0x6c5c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5c84: 0x1482002a  bne         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6C5C84u;
    {
        const bool branch_taken_0x6c5c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C5C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5C84u;
        // 0x6c5c88: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5c84) {
            ctx->pc = 0x6C5D30u;
            goto label_6c5d30;
        }
    }
    ctx->pc = 0x6C5C8Cu;
    // 0x6c5c8c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c5c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5c90: 0x8f87bb70  lw          $a3, -0x4490($gp)
    ctx->pc = 0x6c5c90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c5c94: 0x8f89bc44  lw          $t1, -0x43BC($gp)
    ctx->pc = 0x6c5c94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c5c98: 0x24a56590  addiu       $a1, $a1, 0x6590
    ctx->pc = 0x6c5c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26000));
    // 0x6c5c9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6c5c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6c5ca0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6c5ca0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5ca4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6c5ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6c5ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5cac: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6c5cacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c5cb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c5cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5cb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5CB4u;
    SET_GPR_U32(ctx, 31, 0x6C5CBCu);
    ctx->pc = 0x6C5CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5CB4u;
    // 0x6c5cb8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5CB4u, 0x6C5CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5CBCu;
label_6c5cbc:
    // 0x6c5cbc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C5CBCu;
    {
        const bool branch_taken_0x6c5cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5CBCu;
        // 0x6c5cc0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5cbc) {
            ctx->pc = 0x6C5D1Cu;
            goto label_6c5d1c;
        }
    }
    ctx->pc = 0x6C5CC4u;
    // 0x6c5cc4: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6c5cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x6c5cc8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6c5cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c5ccc: 0x0  nop
    ctx->pc = 0x6c5cccu;
    // NOP
label_6c5cd0:
    // 0x6c5cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6c5cd4:
    // 0x6c5cd4: 0x264565e0  addiu       $a1, $s2, 0x65E0
    ctx->pc = 0x6c5cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 26080));
    // 0x6c5cd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c5cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5cdc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6c5cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c5ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5CE0u;
    SET_GPR_U32(ctx, 31, 0x6C5CE8u);
    ctx->pc = 0x6C5CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5CE0u;
    // 0x6c5ce4: 0x27a80012  addiu       $t0, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5CE0u, 0x6C5CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5CE8u;
label_6c5ce8:
    // 0x6c5ce8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C5CE8u;
    {
        const bool branch_taken_0x6c5ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5CE8u;
        // 0x6c5cec: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5ce8) {
            ctx->pc = 0x6C5D18u;
            goto label_6c5d18;
        }
    }
    ctx->pc = 0x6C5CF0u;
    // 0x6c5cf0: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x6c5cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x6c5cf4: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x6c5cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6c5cf8: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6C5CF8u;
    {
        const bool branch_taken_0x6c5cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5CF8u;
        // 0x6c5cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5cf8) {
            ctx->pc = 0x6C5CD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c5cd4;
        }
    }
    ctx->pc = 0x6C5D00u;
    // 0x6c5d00: 0xc19134c  jal         func_644D30
    ctx->pc = 0x6C5D00u;
    SET_GPR_U32(ctx, 31, 0x6C5D08u);
    ctx->pc = 0x6C5D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5D00u;
    // 0x6c5d04: 0x97a40012  lhu         $a0, 0x12($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x6C5D00u, 0x6C5D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5D08u;
label_6c5d08:
    // 0x6c5d08: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x6c5d08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5d0c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6c5d0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c5d10: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x6C5D10u;
    {
        const bool branch_taken_0x6c5d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5D10u;
        // 0x6c5d14: 0x203880b  movn        $s1, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5d10) {
            ctx->pc = 0x6C5CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c5cd0;
        }
    }
    ctx->pc = 0x6C5D18u;
label_6c5d18:
    // 0x6c5d18: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6c5d1c:
    // 0x6c5d1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C5D1Cu;
    {
        const bool branch_taken_0x6c5d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5D1Cu;
        // 0x6c5d20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5d1c) {
            ctx->pc = 0x6C5D30u;
            goto label_6c5d30;
        }
    }
    ctx->pc = 0x6C5D24u;
    // 0x6c5d24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C5D24u;
    SET_GPR_U32(ctx, 31, 0x6C5D2Cu);
    ctx->pc = 0x6C5D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5D24u;
    // 0x6c5d28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C5D24u, 0x6C5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5D2Cu;
label_6c5d2c:
    // 0x6c5d2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c5d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c5d30:
    // 0x6c5d30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6c5d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c5d34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6c5d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c5d38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6c5d38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c5d3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c5d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c5d40: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5D40u;
        // 0x6c5d44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5D48u;
}
