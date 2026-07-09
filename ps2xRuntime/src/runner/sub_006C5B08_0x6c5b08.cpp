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

// Function: sub_006C5B08
// Address: 0x6c5b08 - 0x6c5c28
void sub_006C5B08_0x6c5b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C5B08_0x6c5b08");
#endif

    switch (ctx->pc) {
        case 0x6c5b40u: goto label_6c5b40;
        case 0x6c5b9cu: goto label_6c5b9c;
        case 0x6c5bb0u: goto label_6c5bb0;
        case 0x6c5bb4u: goto label_6c5bb4;
        case 0x6c5bc8u: goto label_6c5bc8;
        case 0x6c5be4u: goto label_6c5be4;
        case 0x6c5c08u: goto label_6c5c08;
        default: break;
    }

    ctx->pc = 0x6c5b08u;

    // 0x6c5b08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c5b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c5b0c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6c5b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6c5b10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6c5b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6c5b14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c5b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c5b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6c5b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6c5b20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c5b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6c5b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6c5b28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c5b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c5b2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6c5b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c5b30: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x6c5b30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c5b34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6c5b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C5B38u;
    SET_GPR_U32(ctx, 31, 0x6C5B40u);
    ctx->pc = 0x6C5B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5B38u;
    // 0x6c5b3c: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C5B38u, 0x6C5B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5B40u;
label_6c5b40:
    // 0x6c5b40: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c5b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c5b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c5b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c5b4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6c5b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c5b50: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C5B50u;
    {
        const bool branch_taken_0x6c5b50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5B50u;
        // 0x6c5b54: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5b50) {
            ctx->pc = 0x6C5B60u;
            goto label_6c5b60;
        }
    }
    ctx->pc = 0x6C5B58u;
    // 0x6c5b58: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x6c5b58u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x6c5b5c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6c5b5cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c5b60:
    // 0x6c5b60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5b64: 0x14820029  bne         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6C5B64u;
    {
        const bool branch_taken_0x6c5b64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5B64u;
        // 0x6c5b68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5b64) {
            ctx->pc = 0x6C5C0Cu;
            goto label_6c5c0c;
        }
    }
    ctx->pc = 0x6C5B6Cu;
    // 0x6c5b6c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c5b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5b70: 0x8f87bb70  lw          $a3, -0x4490($gp)
    ctx->pc = 0x6c5b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c5b74: 0x8f89bc44  lw          $t1, -0x43BC($gp)
    ctx->pc = 0x6c5b74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c5b78: 0x24a56590  addiu       $a1, $a1, 0x6590
    ctx->pc = 0x6c5b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26000));
    // 0x6c5b7c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6c5b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6c5b80: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6c5b80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6c5b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6c5b88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b8c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6c5b8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c5b90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c5b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5b94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5B94u;
    SET_GPR_U32(ctx, 31, 0x6C5B9Cu);
    ctx->pc = 0x6C5B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5B94u;
    // 0x6c5b98: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5B94u, 0x6C5B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5B9Cu;
label_6c5b9c:
    // 0x6c5b9c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6C5B9Cu;
    {
        const bool branch_taken_0x6c5b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5B9Cu;
        // 0x6c5ba0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5b9c) {
            ctx->pc = 0x6C5BF8u;
            goto label_6c5bf8;
        }
    }
    ctx->pc = 0x6C5BA4u;
    // 0x6c5ba4: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6c5ba4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x6c5ba8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6c5ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5bac: 0x0  nop
    ctx->pc = 0x6c5bacu;
    // NOP
label_6c5bb0:
    // 0x6c5bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6c5bb4:
    // 0x6c5bb4: 0x264565e0  addiu       $a1, $s2, 0x65E0
    ctx->pc = 0x6c5bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 26080));
    // 0x6c5bb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c5bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5bbc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6c5bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c5bc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5BC0u;
    SET_GPR_U32(ctx, 31, 0x6C5BC8u);
    ctx->pc = 0x6C5BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5BC0u;
    // 0x6c5bc4: 0x27a80012  addiu       $t0, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5BC0u, 0x6C5BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5BC8u;
label_6c5bc8:
    // 0x6c5bc8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C5BC8u;
    {
        const bool branch_taken_0x6c5bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5BC8u;
        // 0x6c5bcc: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5bc8) {
            ctx->pc = 0x6C5BF4u;
            goto label_6c5bf4;
        }
    }
    ctx->pc = 0x6C5BD0u;
    // 0x6c5bd0: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x6c5bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6c5bd4: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6C5BD4u;
    {
        const bool branch_taken_0x6c5bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5BD4u;
        // 0x6c5bd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5bd4) {
            ctx->pc = 0x6C5BB4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c5bb4;
        }
    }
    ctx->pc = 0x6C5BDCu;
    // 0x6c5bdc: 0xc19134c  jal         func_644D30
    ctx->pc = 0x6C5BDCu;
    SET_GPR_U32(ctx, 31, 0x6C5BE4u);
    ctx->pc = 0x6C5BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5BDCu;
    // 0x6c5be0: 0x97a40012  lhu         $a0, 0x12($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x6C5BDCu, 0x6C5BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5BE4u;
label_6c5be4:
    // 0x6c5be4: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x6c5be4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5be8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6c5be8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c5bec: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x6C5BECu;
    {
        const bool branch_taken_0x6c5bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5BECu;
        // 0x6c5bf0: 0x203880b  movn        $s1, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5bec) {
            ctx->pc = 0x6C5BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c5bb0;
        }
    }
    ctx->pc = 0x6C5BF4u;
label_6c5bf4:
    // 0x6c5bf4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c5bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6c5bf8:
    // 0x6c5bf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C5BF8u;
    {
        const bool branch_taken_0x6c5bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5BF8u;
        // 0x6c5bfc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5bf8) {
            ctx->pc = 0x6C5C0Cu;
            goto label_6c5c0c;
        }
    }
    ctx->pc = 0x6C5C00u;
    // 0x6c5c00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C5C00u;
    SET_GPR_U32(ctx, 31, 0x6C5C08u);
    ctx->pc = 0x6C5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5C00u;
    // 0x6c5c04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C5C00u, 0x6C5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5C08u;
label_6c5c08:
    // 0x6c5c08: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c5c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c5c0c:
    // 0x6c5c0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6c5c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c5c10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6c5c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c5c14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6c5c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c5c18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c5c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c5c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5C1Cu;
        // 0x6c5c20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5C24u;
    // 0x6c5c24: 0x0  nop
    ctx->pc = 0x6c5c24u;
    // NOP
}
