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

// Function: FUN_00417ae0
// Address: 0x417ae0 - 0x417da0
void FUN_00417ae0_0x417ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00417ae0_0x417ae0");
#endif

    switch (ctx->pc) {
        case 0x417b24u: goto label_417b24;
        case 0x417b2cu: goto label_417b2c;
        case 0x417b34u: goto label_417b34;
        case 0x417b48u: goto label_417b48;
        case 0x417b68u: goto label_417b68;
        case 0x417b78u: goto label_417b78;
        case 0x417ba0u: goto label_417ba0;
        case 0x417bb0u: goto label_417bb0;
        case 0x417bccu: goto label_417bcc;
        case 0x417be4u: goto label_417be4;
        case 0x417c00u: goto label_417c00;
        case 0x417c10u: goto label_417c10;
        case 0x417c18u: goto label_417c18;
        case 0x417c20u: goto label_417c20;
        case 0x417c30u: goto label_417c30;
        case 0x417c50u: goto label_417c50;
        case 0x417c58u: goto label_417c58;
        case 0x417c6cu: goto label_417c6c;
        case 0x417c88u: goto label_417c88;
        case 0x417c90u: goto label_417c90;
        case 0x417c98u: goto label_417c98;
        case 0x417ca4u: goto label_417ca4;
        case 0x417cacu: goto label_417cac;
        case 0x417cc0u: goto label_417cc0;
        case 0x417cc8u: goto label_417cc8;
        case 0x417cd0u: goto label_417cd0;
        case 0x417ce0u: goto label_417ce0;
        case 0x417ce8u: goto label_417ce8;
        case 0x417cf0u: goto label_417cf0;
        case 0x417d00u: goto label_417d00;
        case 0x417d10u: goto label_417d10;
        case 0x417d18u: goto label_417d18;
        case 0x417d28u: goto label_417d28;
        case 0x417d30u: goto label_417d30;
        case 0x417d44u: goto label_417d44;
        case 0x417d58u: goto label_417d58;
        case 0x417d74u: goto label_417d74;
        case 0x417d7cu: goto label_417d7c;
        default: break;
    }

    ctx->pc = 0x417ae0u;

    // 0x417ae0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x417ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x417ae4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x417ae4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x417ae8: 0x8c627ca0  lw          $v0, 0x7CA0($v1)
    ctx->pc = 0x417ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887CA0u));
    // 0x417aec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x417aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x417af0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x417af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x417af4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x417af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x417af8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x417af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x417afc: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x417afcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b00: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x417b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x417b04: 0x24747ca0  addiu       $s4, $v1, 0x7CA0
    ctx->pc = 0x417b04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 31904));
    // 0x417b08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x417b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x417b0c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x417b0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x417b10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x417b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x417b14: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x417B14u;
    {
        const bool branch_taken_0x417b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x417B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417B14u;
        // 0x417b18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417b14) {
            ctx->pc = 0x417BA8u;
            goto label_417ba8;
        }
    }
    ctx->pc = 0x417B1Cu;
    // 0x417b1c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x417B1Cu;
    SET_GPR_U32(ctx, 31, 0x417B24u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x417B1Cu, 0x417B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417B24u;
label_417b24:
    // 0x417b24: 0xc1059ca  jal         func_416728
    ctx->pc = 0x417B24u;
    SET_GPR_U32(ctx, 31, 0x417B2Cu);
    ctx->pc = 0x417B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417B24u;
    // 0x417b28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x417B24u, 0x417B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417B2Cu;
label_417b2c:
    // 0x417b2c: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x417B2Cu;
    SET_GPR_U32(ctx, 31, 0x417B34u);
    ctx->pc = 0x417B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417B2Cu;
    // 0x417b30: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x417B2Cu, 0x417B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417B34u;
label_417b34:
    // 0x417b34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x417b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x417b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b40: 0xc10579a  jal         func_415E68
    ctx->pc = 0x417B40u;
    SET_GPR_U32(ctx, 31, 0x417B48u);
    ctx->pc = 0x417B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417B40u;
    // 0x417b44: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x417B40u, 0x417B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417B48u;
label_417b48:
    // 0x417b48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x417b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b4c: 0x8ea37ca0  lw          $v1, 0x7CA0($s5)
    ctx->pc = 0x417b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 31904)));
    // 0x417b50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x417b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x417b54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x417B54u;
    {
        const bool branch_taken_0x417b54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x417B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417B54u;
        // 0x417b58: 0xae91000c  sw          $s1, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417b54) {
            ctx->pc = 0x417B68u;
            goto label_417b68;
        }
    }
    ctx->pc = 0x417B5Cu;
    // 0x417b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b60: 0xc105658  jal         func_415960
    ctx->pc = 0x417B60u;
    SET_GPR_U32(ctx, 31, 0x417B68u);
    ctx->pc = 0x417B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417B60u;
    // 0x417b64: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415960u, 0x417B60u, 0x417B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417B68u;
label_417b68:
    // 0x417b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x417b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417b70: 0xc10e732  jal         func_439CC8
    ctx->pc = 0x417B70u;
    SET_GPR_U32(ctx, 31, 0x417B78u);
    ctx->pc = 0x417B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417B70u;
    // 0x417b74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439CC8u, 0x417B70u, 0x417B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417B78u;
label_417b78:
    // 0x417b78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x417b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x417b7c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x417B7Cu;
    {
        const bool branch_taken_0x417b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x417B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417B7Cu;
        // 0x417b80: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417b7c) {
            ctx->pc = 0x417B90u;
            goto label_417b90;
        }
    }
    ctx->pc = 0x417B84u;
    // 0x417b84: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x417b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x417b88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x417B88u;
    {
        const bool branch_taken_0x417b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417B88u;
        // 0x417b8c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417b88) {
            ctx->pc = 0x417B98u;
            goto label_417b98;
        }
    }
    ctx->pc = 0x417B90u;
label_417b90:
    // 0x417b90: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x417b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x417b94: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x417b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_417b98:
    // 0x417b98: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x417B98u;
    SET_GPR_U32(ctx, 31, 0x417BA0u);
    ctx->pc = 0x417B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417B98u;
    // 0x417b9c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x417B98u, 0x417BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417BA0u;
label_417ba0:
    // 0x417ba0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x417BA0u;
    {
        const bool branch_taken_0x417ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417BA0u;
        // 0x417ba4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417ba0) {
            ctx->pc = 0x417D80u;
            goto label_417d80;
        }
    }
    ctx->pc = 0x417BA8u;
label_417ba8:
    // 0x417ba8: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x417BA8u;
    SET_GPR_U32(ctx, 31, 0x417BB0u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x417BA8u, 0x417BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417BB0u;
label_417bb0:
    // 0x417bb0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x417bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x417bb4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x417BB4u;
    {
        const bool branch_taken_0x417bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x417BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417BB4u;
        // 0x417bb8: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417bb4) {
            ctx->pc = 0x417BDCu;
            goto label_417bdc;
        }
    }
    ctx->pc = 0x417BBCu;
    // 0x417bbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x417BBCu;
    {
        const bool branch_taken_0x417bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x417bbc) {
            ctx->pc = 0x417BCCu;
            goto label_417bcc;
        }
    }
    ctx->pc = 0x417BC4u;
    // 0x417bc4: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x417BC4u;
    SET_GPR_U32(ctx, 31, 0x417BCCu);
    ctx->pc = 0x417BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417BC4u;
    // 0x417bc8: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x417BC4u, 0x417BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417BCCu;
label_417bcc:
    // 0x417bcc: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x417bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x417bd0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x417bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x417bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x417BD4u;
    {
        const bool branch_taken_0x417bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417BD4u;
        // 0x417bd8: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417bd4) {
            ctx->pc = 0x417BF8u;
            goto label_417bf8;
        }
    }
    ctx->pc = 0x417BDCu;
label_417bdc:
    // 0x417bdc: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x417BDCu;
    SET_GPR_U32(ctx, 31, 0x417BE4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x417BDCu, 0x417BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417BE4u;
label_417be4:
    // 0x417be4: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x417be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x417be8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x417BE8u;
    {
        const bool branch_taken_0x417be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x417BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417BE8u;
        // 0x417bec: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417be8) {
            ctx->pc = 0x417C08u;
            goto label_417c08;
        }
    }
    ctx->pc = 0x417BF0u;
    // 0x417bf0: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x417bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x417bf4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x417bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_417bf8:
    // 0x417bf8: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x417BF8u;
    SET_GPR_U32(ctx, 31, 0x417C00u);
    ctx->pc = 0x417BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417BF8u;
    // 0x417bfc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x417BF8u, 0x417C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C00u;
label_417c00:
    // 0x417c00: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x417C00u;
    {
        const bool branch_taken_0x417c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x417c00) {
            ctx->pc = 0x417D74u;
            goto label_417d74;
        }
    }
    ctx->pc = 0x417C08u;
label_417c08:
    // 0x417c08: 0xc1059c6  jal         func_416718
    ctx->pc = 0x417C08u;
    SET_GPR_U32(ctx, 31, 0x417C10u);
    ctx->pc = 0x417C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C08u;
    // 0x417c0c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x417C08u, 0x417C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C10u;
label_417c10:
    // 0x417c10: 0xc1059ca  jal         func_416728
    ctx->pc = 0x417C10u;
    SET_GPR_U32(ctx, 31, 0x417C18u);
    ctx->pc = 0x417C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C10u;
    // 0x417c14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x417C10u, 0x417C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C18u;
label_417c18:
    // 0x417c18: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x417C18u;
    SET_GPR_U32(ctx, 31, 0x417C20u);
    ctx->pc = 0x417C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C18u;
    // 0x417c1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x417C18u, 0x417C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C20u;
label_417c20:
    // 0x417c20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x417c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417c24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x417c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417c28: 0xc10579a  jal         func_415E68
    ctx->pc = 0x417C28u;
    SET_GPR_U32(ctx, 31, 0x417C30u);
    ctx->pc = 0x417C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C28u;
    // 0x417c2c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x417C28u, 0x417C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C30u;
label_417c30:
    // 0x417c30: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x417c30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x417c34: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x417C34u;
    {
        const bool branch_taken_0x417c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x417C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417C34u;
        // 0x417c38: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417c34) {
            ctx->pc = 0x417C88u;
            goto label_417c88;
        }
    }
    ctx->pc = 0x417C3Cu;
    // 0x417c3c: 0x8e830044  lw          $v1, 0x44($s4)
    ctx->pc = 0x417c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x417c40: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x417C40u;
    {
        const bool branch_taken_0x417c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x417c40) {
            ctx->pc = 0x417C88u;
            goto label_417c88;
        }
    }
    ctx->pc = 0x417C48u;
    // 0x417c48: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x417C48u;
    SET_GPR_U32(ctx, 31, 0x417C50u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x417C48u, 0x417C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C50u;
label_417c50:
    // 0x417c50: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x417C50u;
    SET_GPR_U32(ctx, 31, 0x417C58u);
    ctx->pc = 0x417C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C50u;
    // 0x417c54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x417C50u, 0x417C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C58u;
label_417c58:
    // 0x417c58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x417c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417c5c: 0x8e850044  lw          $a1, 0x44($s4)
    ctx->pc = 0x417c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x417c60: 0x8e860048  lw          $a2, 0x48($s4)
    ctx->pc = 0x417c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x417c64: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x417C64u;
    SET_GPR_U32(ctx, 31, 0x417C6Cu);
    ctx->pc = 0x417C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C64u;
    // 0x417c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x417C64u, 0x417C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C6Cu;
label_417c6c:
    // 0x417c6c: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x417c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x417c70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x417C70u;
    {
        const bool branch_taken_0x417c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x417C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417C70u;
        // 0x417c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417c70) {
            ctx->pc = 0x417C88u;
            goto label_417c88;
        }
    }
    ctx->pc = 0x417C78u;
    // 0x417c78: 0x8e860048  lw          $a2, 0x48($s4)
    ctx->pc = 0x417c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x417c7c: 0x8e850044  lw          $a1, 0x44($s4)
    ctx->pc = 0x417c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x417c80: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x417C80u;
    SET_GPR_U32(ctx, 31, 0x417C88u);
    ctx->pc = 0x417C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C80u;
    // 0x417c84: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x417C80u, 0x417C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C88u;
label_417c88:
    // 0x417c88: 0xc1059c6  jal         func_416718
    ctx->pc = 0x417C88u;
    SET_GPR_U32(ctx, 31, 0x417C90u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x417C88u, 0x417C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C90u;
label_417c90:
    // 0x417c90: 0xc1059ca  jal         func_416728
    ctx->pc = 0x417C90u;
    SET_GPR_U32(ctx, 31, 0x417C98u);
    ctx->pc = 0x417C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C90u;
    // 0x417c94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x417C90u, 0x417C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417C98u;
label_417c98:
    // 0x417c98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417c9c: 0xc1051a6  jal         func_414698
    ctx->pc = 0x417C9Cu;
    SET_GPR_U32(ctx, 31, 0x417CA4u);
    ctx->pc = 0x417CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417C9Cu;
    // 0x417ca0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414698u, 0x417C9Cu, 0x417CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CA4u;
label_417ca4:
    // 0x417ca4: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x417CA4u;
    SET_GPR_U32(ctx, 31, 0x417CACu);
    ctx->pc = 0x417CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417CA4u;
    // 0x417ca8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x417CA4u, 0x417CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CACu;
label_417cac:
    // 0x417cac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x417cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x417cb0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x417CB0u;
    {
        const bool branch_taken_0x417cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x417cb0) {
            ctx->pc = 0x417CE0u;
            goto label_417ce0;
        }
    }
    ctx->pc = 0x417CB8u;
    // 0x417cb8: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x417CB8u;
    SET_GPR_U32(ctx, 31, 0x417CC0u);
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x417CB8u, 0x417CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CC0u;
label_417cc0:
    // 0x417cc0: 0xc1059c6  jal         func_416718
    ctx->pc = 0x417CC0u;
    SET_GPR_U32(ctx, 31, 0x417CC8u);
    ctx->pc = 0x417CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417CC0u;
    // 0x417cc4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x417CC0u, 0x417CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CC8u;
label_417cc8:
    // 0x417cc8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x417CC8u;
    SET_GPR_U32(ctx, 31, 0x417CD0u);
    ctx->pc = 0x417CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417CC8u;
    // 0x417ccc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x417CC8u, 0x417CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CD0u;
label_417cd0:
    // 0x417cd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417cd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x417cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417cd8: 0xc1051be  jal         func_4146F8
    ctx->pc = 0x417CD8u;
    SET_GPR_U32(ctx, 31, 0x417CE0u);
    ctx->pc = 0x417CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417CD8u;
    // 0x417cdc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4146F8u, 0x417CD8u, 0x417CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CE0u;
label_417ce0:
    // 0x417ce0: 0xc1059c6  jal         func_416718
    ctx->pc = 0x417CE0u;
    SET_GPR_U32(ctx, 31, 0x417CE8u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x417CE0u, 0x417CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CE8u;
label_417ce8:
    // 0x417ce8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x417CE8u;
    SET_GPR_U32(ctx, 31, 0x417CF0u);
    ctx->pc = 0x417CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417CE8u;
    // 0x417cec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x417CE8u, 0x417CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417CF0u;
label_417cf0:
    // 0x417cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417cf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x417cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417cf8: 0xc10579a  jal         func_415E68
    ctx->pc = 0x417CF8u;
    SET_GPR_U32(ctx, 31, 0x417D00u);
    ctx->pc = 0x417CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417CF8u;
    // 0x417cfc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x417CF8u, 0x417D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D00u;
label_417d00:
    // 0x417d00: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x417D00u;
    {
        const bool branch_taken_0x417d00 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x417d00) {
            ctx->pc = 0x417D28u;
            goto label_417d28;
        }
    }
    ctx->pc = 0x417D08u;
    // 0x417d08: 0xc1059c6  jal         func_416718
    ctx->pc = 0x417D08u;
    SET_GPR_U32(ctx, 31, 0x417D10u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x417D08u, 0x417D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D10u;
label_417d10:
    // 0x417d10: 0xc1059ca  jal         func_416728
    ctx->pc = 0x417D10u;
    SET_GPR_U32(ctx, 31, 0x417D18u);
    ctx->pc = 0x417D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417D10u;
    // 0x417d14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x417D10u, 0x417D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D18u;
label_417d18:
    // 0x417d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x417d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417d1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x417d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417d20: 0xc105184  jal         func_414610
    ctx->pc = 0x417D20u;
    SET_GPR_U32(ctx, 31, 0x417D28u);
    ctx->pc = 0x417D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417D20u;
    // 0x417d24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414610u, 0x417D20u, 0x417D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D28u;
label_417d28:
    // 0x417d28: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x417D28u;
    SET_GPR_U32(ctx, 31, 0x417D30u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x417D28u, 0x417D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D30u;
label_417d30:
    // 0x417d30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x417d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417d34: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x417d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x417d38: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x417d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x417d3c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x417D3Cu;
    SET_GPR_U32(ctx, 31, 0x417D44u);
    ctx->pc = 0x417D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417D3Cu;
    // 0x417d40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x417D3Cu, 0x417D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D44u;
label_417d44:
    // 0x417d44: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x417D44u;
    {
        const bool branch_taken_0x417d44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x417D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417D44u;
        // 0x417d48: 0x26a27ca0  addiu       $v0, $s5, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417d44) {
            ctx->pc = 0x417D60u;
            goto label_417d60;
        }
    }
    ctx->pc = 0x417D4Cu;
    // 0x417d4c: 0x8c450048  lw          $a1, 0x48($v0)
    ctx->pc = 0x417d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x417d50: 0xc10f0ca  jal         func_43C328
    ctx->pc = 0x417D50u;
    SET_GPR_U32(ctx, 31, 0x417D58u);
    ctx->pc = 0x417D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417D50u;
    // 0x417d54: 0x8c440044  lw          $a0, 0x44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C328u, 0x417D50u, 0x417D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D58u;
label_417d58:
    // 0x417d58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x417D58u;
    {
        const bool branch_taken_0x417d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x417d58) {
            ctx->pc = 0x417D74u;
            goto label_417d74;
        }
    }
    ctx->pc = 0x417D60u;
label_417d60:
    // 0x417d60: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x417d60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x417d64: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x417d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x417d68: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x417d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x417d6c: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x417D6Cu;
    SET_GPR_U32(ctx, 31, 0x417D74u);
    ctx->pc = 0x417D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417D6Cu;
    // 0x417d70: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x417D6Cu, 0x417D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D74u;
label_417d74:
    // 0x417d74: 0xc18ce54  jal         func_633950
    ctx->pc = 0x417D74u;
    SET_GPR_U32(ctx, 31, 0x417D7Cu);
    ctx->pc = 0x417D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417D74u;
    // 0x417d78: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x417D74u, 0x417D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417D7Cu;
label_417d7c:
    // 0x417d7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x417d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_417d80:
    // 0x417d80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x417d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x417d84: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x417d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x417d88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x417d88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x417d8c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x417d8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x417d90: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x417d90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x417d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x417d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x417d98: 0x3e00008  jr          $ra
    ctx->pc = 0x417D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417D98u;
        // 0x417d9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417DA0u;
}
