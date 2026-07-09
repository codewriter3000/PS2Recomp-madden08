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

// Function: FUN_00604b60
// Address: 0x604b60 - 0x604e78
void FUN_00604b60_0x604b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00604b60_0x604b60");
#endif

    switch (ctx->pc) {
        case 0x604b90u: goto label_604b90;
        case 0x604bb8u: goto label_604bb8;
        case 0x604bc8u: goto label_604bc8;
        case 0x604bd4u: goto label_604bd4;
        case 0x604be0u: goto label_604be0;
        case 0x604bf0u: goto label_604bf0;
        case 0x604c20u: goto label_604c20;
        case 0x604c60u: goto label_604c60;
        case 0x604d10u: goto label_604d10;
        case 0x604d24u: goto label_604d24;
        case 0x604d94u: goto label_604d94;
        case 0x604da4u: goto label_604da4;
        case 0x604db4u: goto label_604db4;
        case 0x604de0u: goto label_604de0;
        case 0x604df0u: goto label_604df0;
        case 0x604e00u: goto label_604e00;
        case 0x604e2cu: goto label_604e2c;
        case 0x604e3cu: goto label_604e3c;
        default: break;
    }

    ctx->pc = 0x604b60u;

    // 0x604b60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x604b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x604b64: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x604b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x604b68: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x604b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x604b6c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x604b6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604b70: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x604b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x604b74: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x604b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x604b78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x604b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x604b7c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x604b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x604b80: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x604b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x604b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x604b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x604b88: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x604b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x604b8c: 0x0  nop
    ctx->pc = 0x604b8cu;
    // NOP
label_604b90:
    // 0x604b90: 0x8f849b88  lw          $a0, -0x6478($gp)
    ctx->pc = 0x604b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x604b94: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x604b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x604b98: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x604b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x604b9c: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x604b9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x604ba0: 0x92230010  lbu         $v1, 0x10($s1)
    ctx->pc = 0x604ba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x604ba4: 0x106000a6  beqz        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x604BA4u;
    {
        const bool branch_taken_0x604ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x604BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604BA4u;
        // 0x604ba8: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604ba4) {
            ctx->pc = 0x604E40u;
            goto label_604e40;
        }
    }
    ctx->pc = 0x604BACu;
    // 0x604bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x604bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604bb0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604BB0u;
    SET_GPR_U32(ctx, 31, 0x604BB8u);
    ctx->pc = 0x604BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604BB0u;
    // 0x604bb4: 0x2630000c  addiu       $s0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604BB0u, 0x604BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604BB8u;
label_604bb8:
    // 0x604bb8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x604bb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604bbc: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x604bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x604bc0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604BC0u;
    SET_GPR_U32(ctx, 31, 0x604BC8u);
    ctx->pc = 0x604BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604BC0u;
    // 0x604bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604BC0u, 0x604BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604BC8u;
label_604bc8:
    // 0x604bc8: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x604bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x604bcc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604BCCu;
    SET_GPR_U32(ctx, 31, 0x604BD4u);
    ctx->pc = 0x604BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604BCCu;
    // 0x604bd0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604BCCu, 0x604BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604BD4u;
label_604bd4:
    // 0x604bd4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x604bd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604bd8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604BD8u;
    SET_GPR_U32(ctx, 31, 0x604BE0u);
    ctx->pc = 0x604BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604BD8u;
    // 0x604bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604BD8u, 0x604BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604BE0u;
label_604be0:
    // 0x604be0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x604BE0u;
    {
        const bool branch_taken_0x604be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604be0) {
            ctx->pc = 0x604C58u;
            goto label_604c58;
        }
    }
    ctx->pc = 0x604BE8u;
    // 0x604be8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604BE8u;
    SET_GPR_U32(ctx, 31, 0x604BF0u);
    ctx->pc = 0x604BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604BE8u;
    // 0x604bec: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604BE8u, 0x604BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604BF0u;
label_604bf0:
    // 0x604bf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x604bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604bf4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x604BF4u;
    {
        const bool branch_taken_0x604bf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x604BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604BF4u;
        // 0x604bf8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604bf4) {
            ctx->pc = 0x604C18u;
            goto label_604c18;
        }
    }
    ctx->pc = 0x604BFCu;
    // 0x604bfc: 0x9083045b  lbu         $v1, 0x45B($a0)
    ctx->pc = 0x604bfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1115)));
    // 0x604c00: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604C00u;
    {
        const bool branch_taken_0x604c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x604c00) {
            ctx->pc = 0x604C18u;
            goto label_604c18;
        }
    }
    ctx->pc = 0x604C08u;
    // 0x604c08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x604c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x604c0c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x604c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x604c10: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x604C10u;
    {
        const bool branch_taken_0x604c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x604c10) {
            ctx->pc = 0x604C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604C10u;
            // 0x604c14: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604C4Cu;
            goto label_604c4c;
        }
    }
    ctx->pc = 0x604C18u;
label_604c18:
    // 0x604c18: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604C18u;
    SET_GPR_U32(ctx, 31, 0x604C20u);
    ctx->pc = 0x604C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604C18u;
    // 0x604c1c: 0x26640404  addiu       $a0, $s3, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604C18u, 0x604C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604C20u;
label_604c20:
    // 0x604c20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x604c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604c24: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x604C24u;
    {
        const bool branch_taken_0x604c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x604C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604C24u;
        // 0x604c28: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604c24) {
            ctx->pc = 0x604C58u;
            goto label_604c58;
        }
    }
    ctx->pc = 0x604C2Cu;
    // 0x604c2c: 0x9083045b  lbu         $v1, 0x45B($a0)
    ctx->pc = 0x604c2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1115)));
    // 0x604c30: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x604C30u;
    {
        const bool branch_taken_0x604c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x604c30) {
            ctx->pc = 0x604C58u;
            goto label_604c58;
        }
    }
    ctx->pc = 0x604C38u;
    // 0x604c38: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x604c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x604c3c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x604c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x604c40: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604C40u;
    {
        const bool branch_taken_0x604c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x604c40) {
            ctx->pc = 0x604C58u;
            goto label_604c58;
        }
    }
    ctx->pc = 0x604C48u;
    // 0x604c48: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x604c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_604c4c:
    // 0x604c4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x604c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x604c50: 0xa082045b  sb          $v0, 0x45B($a0)
    ctx->pc = 0x604c50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1115), (uint8_t)GPR_U32(ctx, 2));
    // 0x604c54: 0xa096045a  sb          $s6, 0x45A($a0)
    ctx->pc = 0x604c54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1114), (uint8_t)GPR_U32(ctx, 22));
label_604c58:
    // 0x604c58: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604C58u;
    SET_GPR_U32(ctx, 31, 0x604C60u);
    ctx->pc = 0x604C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604C58u;
    // 0x604c5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604C58u, 0x604C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604C60u;
label_604c60:
    // 0x604c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x604c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604c64: 0x10800076  beqz        $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x604C64u;
    {
        const bool branch_taken_0x604c64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x604C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604C64u;
        // 0x604c68: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604c64) {
            ctx->pc = 0x604E40u;
            goto label_604e40;
        }
    }
    ctx->pc = 0x604C6Cu;
    // 0x604c6c: 0x8e460404  lw          $a2, 0x404($s2)
    ctx->pc = 0x604c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1028)));
    // 0x604c70: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x604c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x604c74: 0x50c70006  beql        $a2, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x604C74u;
    {
        const bool branch_taken_0x604c74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x604c74) {
            ctx->pc = 0x604C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604C74u;
            // 0x604c78: 0x8e660404  lw          $a2, 0x404($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1028)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604C90u;
            goto label_604c90;
        }
    }
    ctx->pc = 0x604C7Cu;
    // 0x604c7c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x604c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x604c80: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x604c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x604c84: 0x14c20060  bne         $a2, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x604C84u;
    {
        const bool branch_taken_0x604c84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x604C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604C84u;
        // 0x604c88: 0x8c830404  lw          $v1, 0x404($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604c84) {
            ctx->pc = 0x604E08u;
            goto label_604e08;
        }
    }
    ctx->pc = 0x604C8Cu;
    // 0x604c8c: 0x8e660404  lw          $a2, 0x404($s3)
    ctx->pc = 0x604c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1028)));
label_604c90:
    // 0x604c90: 0x50c70006  beql        $a2, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x604C90u;
    {
        const bool branch_taken_0x604c90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x604c90) {
            ctx->pc = 0x604C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604C90u;
            // 0x604c94: 0x8e860404  lw          $a2, 0x404($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1028)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604CACu;
            goto label_604cac;
        }
    }
    ctx->pc = 0x604C98u;
    // 0x604c98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x604c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x604c9c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x604c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x604ca0: 0x14c20059  bne         $a2, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x604CA0u;
    {
        const bool branch_taken_0x604ca0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x604CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604CA0u;
        // 0x604ca4: 0x8c830404  lw          $v1, 0x404($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604ca0) {
            ctx->pc = 0x604E08u;
            goto label_604e08;
        }
    }
    ctx->pc = 0x604CA8u;
    // 0x604ca8: 0x8e860404  lw          $a2, 0x404($s4)
    ctx->pc = 0x604ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1028)));
label_604cac:
    // 0x604cac: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x604cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x604cb0: 0x10c50004  beq         $a2, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x604CB0u;
    {
        const bool branch_taken_0x604cb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x604CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604CB0u;
        // 0x604cb4: 0x8c830404  lw          $v1, 0x404($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604cb0) {
            ctx->pc = 0x604CC4u;
            goto label_604cc4;
        }
    }
    ctx->pc = 0x604CB8u;
    // 0x604cb8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x604cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x604cbc: 0x14c20052  bne         $a2, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x604CBCu;
    {
        const bool branch_taken_0x604cbc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x604cbc) {
            ctx->pc = 0x604E08u;
            goto label_604e08;
        }
    }
    ctx->pc = 0x604CC4u;
label_604cc4:
    // 0x604cc4: 0x50650005  beql        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x604CC4u;
    {
        const bool branch_taken_0x604cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x604cc4) {
            ctx->pc = 0x604CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604CC4u;
            // 0x604cc8: 0x8e420400  lw          $v0, 0x400($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604CDCu;
            goto label_604cdc;
        }
    }
    ctx->pc = 0x604CCCu;
    // 0x604ccc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x604cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x604cd0: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x604CD0u;
    {
        const bool branch_taken_0x604cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x604cd0) {
            ctx->pc = 0x604E08u;
            goto label_604e08;
        }
    }
    ctx->pc = 0x604CD8u;
    // 0x604cd8: 0x8e420400  lw          $v0, 0x400($s2)
    ctx->pc = 0x604cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
label_604cdc:
    // 0x604cdc: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x604cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x604ce0: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x604ce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x604ce4: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x604CE4u;
    {
        const bool branch_taken_0x604ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x604CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604CE4u;
        // 0x604ce8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604ce4) {
            ctx->pc = 0x604DF8u;
            goto label_604df8;
        }
    }
    ctx->pc = 0x604CECu;
    // 0x604cec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x604cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x604cf0: 0x24420200  addiu       $v0, $v0, 0x200
    ctx->pc = 0x604cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 512));
    // 0x604cf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x604cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x604cf8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x604cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x604cfc: 0x800008  jr          $a0
    ctx->pc = 0x604CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x604D04u: goto label_604d04;
            case 0x604D2Cu: goto label_604d2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604CFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x604D04u;
label_604d04:
    // 0x604d04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x604d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604d08: 0xc17f476  jal         func_5FD1D8
    ctx->pc = 0x604D08u;
    SET_GPR_U32(ctx, 31, 0x604D10u);
    ctx->pc = 0x604D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604D08u;
    // 0x604d0c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FD1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FD1D8u, 0x604D08u, 0x604D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604D10u;
label_604d10:
    // 0x604d10: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x604D10u;
    {
        const bool branch_taken_0x604d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604d10) {
            ctx->pc = 0x604D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604D10u;
            // 0x604d14: 0x8e630400  lw          $v1, 0x400($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604D30u;
            goto label_604d30;
        }
    }
    ctx->pc = 0x604D18u;
    // 0x604d18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x604d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604d1c: 0xc17f4a6  jal         func_5FD298
    ctx->pc = 0x604D1Cu;
    SET_GPR_U32(ctx, 31, 0x604D24u);
    ctx->pc = 0x604D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604D1Cu;
    // 0x604d20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FD298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FD298u, 0x604D1Cu, 0x604D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604D24u;
label_604d24:
    // 0x604d24: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x604D24u;
    {
        const bool branch_taken_0x604d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604d24) {
            ctx->pc = 0x604DF8u;
            goto label_604df8;
        }
    }
    ctx->pc = 0x604D2Cu;
label_604d2c:
    // 0x604d2c: 0x8e630400  lw          $v1, 0x400($s3)
    ctx->pc = 0x604d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
label_604d30:
    // 0x604d30: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x604d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x604d34: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x604D34u;
    {
        const bool branch_taken_0x604d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x604D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604D34u;
        // 0x604d38: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604d34) {
            ctx->pc = 0x604DF8u;
            goto label_604df8;
        }
    }
    ctx->pc = 0x604D3Cu;
    // 0x604d3c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x604D3Cu;
    {
        const bool branch_taken_0x604d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604d3c) {
            ctx->pc = 0x604D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604D3Cu;
            // 0x604d40: 0x8e430400  lw          $v1, 0x400($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604D5Cu;
            goto label_604d5c;
        }
    }
    ctx->pc = 0x604D44u;
    // 0x604d44: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x604d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x604d48: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x604D48u;
    {
        const bool branch_taken_0x604d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604D48u;
        // 0x604d4c: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x604d48) {
            ctx->pc = 0x604DF8u;
            goto label_604df8;
        }
    }
    ctx->pc = 0x604D50u;
    // 0x604d50: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x604D50u;
    {
        const bool branch_taken_0x604d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604d50) {
            ctx->pc = 0x604DF8u;
            goto label_604df8;
        }
    }
    ctx->pc = 0x604D58u;
    // 0x604d58: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x604d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
label_604d5c:
    // 0x604d5c: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x604d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x604d60: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x604d60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x604d64: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x604D64u;
    {
        const bool branch_taken_0x604d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604d64) {
            ctx->pc = 0x604D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604D64u;
            // 0x604d68: 0x8e620400  lw          $v0, 0x400($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604DB8u;
            goto label_604db8;
        }
    }
    ctx->pc = 0x604D6Cu;
    // 0x604d6c: 0x2462fff9  addiu       $v0, $v1, -0x7
    ctx->pc = 0x604d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
    // 0x604d70: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x604d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x604d74: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604D74u;
    {
        const bool branch_taken_0x604d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x604d74) {
            ctx->pc = 0x604D8Cu;
            goto label_604d8c;
        }
    }
    ctx->pc = 0x604D7Cu;
    // 0x604d7c: 0x8e430404  lw          $v1, 0x404($s2)
    ctx->pc = 0x604d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1028)));
    // 0x604d80: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x604d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x604d84: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x604D84u;
    {
        const bool branch_taken_0x604d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x604d84) {
            ctx->pc = 0x604D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604D84u;
            // 0x604d88: 0x8e620400  lw          $v0, 0x400($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604DB8u;
            goto label_604db8;
        }
    }
    ctx->pc = 0x604D8Cu;
label_604d8c:
    // 0x604d8c: 0xc18165c  jal         func_605970
    ctx->pc = 0x604D8Cu;
    SET_GPR_U32(ctx, 31, 0x604D94u);
    ctx->pc = 0x604D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604D8Cu;
    // 0x604d90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x604D8Cu, 0x604D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604D94u;
label_604d94:
    // 0x604d94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x604d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604d98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x604d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604d9c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x604D9Cu;
    SET_GPR_U32(ctx, 31, 0x604DA4u);
    ctx->pc = 0x604DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604D9Cu;
    // 0x604da0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x604D9Cu, 0x604DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604DA4u;
label_604da4:
    // 0x604da4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x604da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604da8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x604da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604dac: 0xc18168a  jal         func_605A28
    ctx->pc = 0x604DACu;
    SET_GPR_U32(ctx, 31, 0x604DB4u);
    ctx->pc = 0x604DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604DACu;
    // 0x604db0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x604DACu, 0x604DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604DB4u;
label_604db4:
    // 0x604db4: 0x8e620400  lw          $v0, 0x400($s3)
    ctx->pc = 0x604db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
label_604db8:
    // 0x604db8: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x604db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x604dbc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x604dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x604dc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604DC0u;
    {
        const bool branch_taken_0x604dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604dc0) {
            ctx->pc = 0x604DD8u;
            goto label_604dd8;
        }
    }
    ctx->pc = 0x604DC8u;
    // 0x604dc8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x604dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x604dcc: 0x8e620404  lw          $v0, 0x404($s3)
    ctx->pc = 0x604dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1028)));
    // 0x604dd0: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x604DD0u;
    {
        const bool branch_taken_0x604dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x604DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604DD0u;
        // 0x604dd4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604dd0) {
            ctx->pc = 0x604E40u;
            goto label_604e40;
        }
    }
    ctx->pc = 0x604DD8u;
label_604dd8:
    // 0x604dd8: 0xc18165c  jal         func_605970
    ctx->pc = 0x604DD8u;
    SET_GPR_U32(ctx, 31, 0x604DE0u);
    ctx->pc = 0x604DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604DD8u;
    // 0x604ddc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x604DD8u, 0x604DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604DE0u;
label_604de0:
    // 0x604de0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x604de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604de4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x604de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604de8: 0xc181632  jal         func_6058C8
    ctx->pc = 0x604DE8u;
    SET_GPR_U32(ctx, 31, 0x604DF0u);
    ctx->pc = 0x604DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604DE8u;
    // 0x604dec: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x604DE8u, 0x604DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604DF0u;
label_604df0:
    // 0x604df0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x604DF0u;
    {
        const bool branch_taken_0x604df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x604DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604DF0u;
        // 0x604df4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604df0) {
            ctx->pc = 0x604E40u;
            goto label_604e40;
        }
    }
    ctx->pc = 0x604DF8u;
label_604df8:
    // 0x604df8: 0xc1812b6  jal         func_604AD8
    ctx->pc = 0x604DF8u;
    SET_GPR_U32(ctx, 31, 0x604E00u);
    ctx->pc = 0x604DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604DF8u;
    // 0x604dfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x604AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604AD8u, 0x604DF8u, 0x604E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604E00u;
label_604e00:
    // 0x604e00: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x604E00u;
    {
        const bool branch_taken_0x604e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x604E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604E00u;
        // 0x604e04: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604e00) {
            ctx->pc = 0x604E40u;
            goto label_604e40;
        }
    }
    ctx->pc = 0x604E08u;
label_604e08:
    // 0x604e08: 0x1065000a  beq         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x604E08u;
    {
        const bool branch_taken_0x604e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x604e08) {
            ctx->pc = 0x604E34u;
            goto label_604e34;
        }
    }
    ctx->pc = 0x604E10u;
    // 0x604e10: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x604e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x604e14: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x604E14u;
    {
        const bool branch_taken_0x604e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x604E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604E14u;
        // 0x604e18: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604e14) {
            ctx->pc = 0x604E34u;
            goto label_604e34;
        }
    }
    ctx->pc = 0x604E1Cu;
    // 0x604e1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x604e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604e20: 0xa082045b  sb          $v0, 0x45B($a0)
    ctx->pc = 0x604e20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1115), (uint8_t)GPR_U32(ctx, 2));
    // 0x604e24: 0xc14df54  jal         func_537D50
    ctx->pc = 0x604E24u;
    SET_GPR_U32(ctx, 31, 0x604E2Cu);
    ctx->pc = 0x604E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604E24u;
    // 0x604e28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x604E24u, 0x604E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604E2Cu;
label_604e2c:
    // 0x604e2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x604E2Cu;
    {
        const bool branch_taken_0x604e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x604E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604E2Cu;
        // 0x604e30: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604e2c) {
            ctx->pc = 0x604E40u;
            goto label_604e40;
        }
    }
    ctx->pc = 0x604E34u;
label_604e34:
    // 0x604e34: 0xc1812b6  jal         func_604AD8
    ctx->pc = 0x604E34u;
    SET_GPR_U32(ctx, 31, 0x604E3Cu);
    ctx->pc = 0x604E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604E34u;
    // 0x604e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x604AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604AD8u, 0x604E34u, 0x604E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604E3Cu;
label_604e3c:
    // 0x604e3c: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x604e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_604e40:
    // 0x604e40: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x604e40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x604e44: 0x2ec30004  sltiu       $v1, $s6, 0x4
    ctx->pc = 0x604e44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x604e48: 0x5460ff51  bnel        $v1, $zero, . + 4 + (-0xAF << 2)
    ctx->pc = 0x604E48u;
    {
        const bool branch_taken_0x604e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x604e48) {
            ctx->pc = 0x604E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604E48u;
            // 0x604e4c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604b90;
        }
    }
    ctx->pc = 0x604E50u;
    // 0x604e50: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x604e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x604e54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x604e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x604e58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x604e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x604e5c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x604e5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x604e60: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x604e60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x604e64: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x604e64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x604e68: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x604e68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x604e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x604e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x604e70: 0x3e00008  jr          $ra
    ctx->pc = 0x604E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x604E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604E70u;
        // 0x604e74: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x604E78u;
}
