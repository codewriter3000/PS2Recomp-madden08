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

// Function: sub_006B5A38
// Address: 0x6b5a38 - 0x6b5f50
void sub_006B5A38_0x6b5a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B5A38_0x6b5a38");
#endif

    switch (ctx->pc) {
        case 0x6b5aa4u: goto label_6b5aa4;
        case 0x6b5ab4u: goto label_6b5ab4;
        case 0x6b5ac8u: goto label_6b5ac8;
        case 0x6b5b10u: goto label_6b5b10;
        case 0x6b5b60u: goto label_6b5b60;
        case 0x6b5b9cu: goto label_6b5b9c;
        case 0x6b5bc4u: goto label_6b5bc4;
        case 0x6b5be8u: goto label_6b5be8;
        case 0x6b5c08u: goto label_6b5c08;
        case 0x6b5c1cu: goto label_6b5c1c;
        case 0x6b5c34u: goto label_6b5c34;
        case 0x6b5c3cu: goto label_6b5c3c;
        case 0x6b5c5cu: goto label_6b5c5c;
        case 0x6b5cc8u: goto label_6b5cc8;
        case 0x6b5ce8u: goto label_6b5ce8;
        case 0x6b5d00u: goto label_6b5d00;
        case 0x6b5d58u: goto label_6b5d58;
        case 0x6b5db0u: goto label_6b5db0;
        case 0x6b5ddcu: goto label_6b5ddc;
        case 0x6b5e18u: goto label_6b5e18;
        case 0x6b5e3cu: goto label_6b5e3c;
        case 0x6b5e74u: goto label_6b5e74;
        case 0x6b5e88u: goto label_6b5e88;
        case 0x6b5eacu: goto label_6b5eac;
        case 0x6b5ed4u: goto label_6b5ed4;
        case 0x6b5f00u: goto label_6b5f00;
        default: break;
    }

    ctx->pc = 0x6b5a38u;

    // 0x6b5a38: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b5a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b5a3c: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6b5a3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6b5a40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b5a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b5a44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6b5a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6b5a48: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6b5a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6b5a4c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6b5a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b5a50: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6b5a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6b5a54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6b5a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5a58: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6b5a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6b5a5c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6b5a5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5a60: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6b5a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6b5a64: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x6b5a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x6b5a68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6b5a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6b5a6c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6b5a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6b5a70: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6b5a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6b5a74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b5a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b5a78: 0x10400126  beqz        $v0, . + 4 + (0x126 << 2)
    ctx->pc = 0x6B5A78u;
    {
        const bool branch_taken_0x6b5a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5A78u;
        // 0x6b5a7c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5a78) {
            ctx->pc = 0x6B5F14u;
            goto label_6b5f14;
        }
    }
    ctx->pc = 0x6B5A80u;
    // 0x6b5a80: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b5a84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b5a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b5a88: 0x24424c80  addiu       $v0, $v0, 0x4C80
    ctx->pc = 0x6b5a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19584));
    // 0x6b5a8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b5a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b5a90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b5a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b5a94: 0x800008  jr          $a0
    ctx->pc = 0x6B5A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B5A9Cu: goto label_6b5a9c;
            case 0x6B5AACu: goto label_6b5aac;
            case 0x6B5ABCu: goto label_6b5abc;
            case 0x6B5AD0u: goto label_6b5ad0;
            case 0x6B5AE0u: goto label_6b5ae0;
            case 0x6B5AECu: goto label_6b5aec;
            case 0x6B5B18u: goto label_6b5b18;
            case 0x6B5B68u: goto label_6b5b68;
            case 0x6B5BCCu: goto label_6b5bcc;
            case 0x6B5BD8u: goto label_6b5bd8;
            case 0x6B5BF8u: goto label_6b5bf8;
            case 0x6B5C24u: goto label_6b5c24;
            case 0x6B5C44u: goto label_6b5c44;
            case 0x6B5D60u: goto label_6b5d60;
            case 0x6B5E54u: goto label_6b5e54;
            case 0x6B5E5Cu: goto label_6b5e5c;
            case 0x6B5E90u: goto label_6b5e90;
            case 0x6B5F08u: goto label_6b5f08;
            case 0x6B5F14u: goto label_6b5f14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5A94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B5A9Cu;
label_6b5a9c:
    // 0x6b5a9c: 0xc1ace10  jal         func_6B3840
    ctx->pc = 0x6B5A9Cu;
    SET_GPR_U32(ctx, 31, 0x6B5AA4u);
    ctx->pc = 0x6B5AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5A9Cu;
    // 0x6b5aa0: 0xa380b8be  sb          $zero, -0x4742($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949054), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3840u, 0x6B5A9Cu, 0x6B5AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5AA4u;
label_6b5aa4:
    // 0x6b5aa4: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x6B5AA4u;
    {
        const bool branch_taken_0x6b5aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5AA4u;
        // 0x6b5aa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5aa4) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5AACu;
label_6b5aac:
    // 0x6b5aac: 0xc1ace82  jal         func_6B3A08
    ctx->pc = 0x6B5AACu;
    SET_GPR_U32(ctx, 31, 0x6B5AB4u);
    ctx->pc = 0x6B3A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3A08u, 0x6B5AACu, 0x6B5AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5AB4u;
label_6b5ab4:
    // 0x6b5ab4: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x6B5AB4u;
    {
        const bool branch_taken_0x6b5ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5AB4u;
        // 0x6b5ab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5ab4) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5ABCu;
label_6b5abc:
    // 0x6b5abc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6b5abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5ac0: 0xc1ad24a  jal         func_6B4928
    ctx->pc = 0x6B5AC0u;
    SET_GPR_U32(ctx, 31, 0x6B5AC8u);
    ctx->pc = 0x6B5AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5AC0u;
    // 0x6b5ac4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4928u, 0x6B5AC0u, 0x6B5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5AC8u;
label_6b5ac8:
    // 0x6b5ac8: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x6B5AC8u;
    {
        const bool branch_taken_0x6b5ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5AC8u;
        // 0x6b5acc: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5ac8) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5AD0u;
label_6b5ad0:
    // 0x6b5ad0: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5ad4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6b5ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6b5ad8: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x6B5AD8u;
    {
        const bool branch_taken_0x6b5ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5AD8u;
        // 0x6b5adc: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5ad8) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5AE0u;
label_6b5ae0:
    // 0x6b5ae0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6b5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b5ae4: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x6B5AE4u;
    {
        const bool branch_taken_0x6b5ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5AE4u;
        // 0x6b5ae8: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5ae4) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5AECu;
label_6b5aec:
    // 0x6b5aec: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5af0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b5af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b5af4: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x6b5af4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6b5af8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b5af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b5afc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6b5afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5b00: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x6b5b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6b5b04: 0x90472a78  lbu         $a3, 0x2A78($v0)
    ctx->pc = 0x6b5b04u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5b08: 0xc1bd3e0  jal         func_6F4F80
    ctx->pc = 0x6B5B08u;
    SET_GPR_U32(ctx, 31, 0x6B5B10u);
    ctx->pc = 0x6B5B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5B08u;
    // 0x6b5b0c: 0x8d050008  lw          $a1, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x6B5B08u, 0x6B5B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5B10u;
label_6b5b10:
    // 0x6b5b10: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x6B5B10u;
    {
        const bool branch_taken_0x6b5b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5B10u;
        // 0x6b5b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5b10) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5B18u;
label_6b5b18:
    // 0x6b5b18: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5b1c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6b5b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6b5b20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b5b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b5b24: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b5b24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5b28: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B5B28u;
    {
        const bool branch_taken_0x6b5b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5B28u;
        // 0x6b5b2c: 0x8e660004  lw          $a2, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5b28) {
            ctx->pc = 0x6B5B40u;
            goto label_6b5b40;
        }
    }
    ctx->pc = 0x6B5B30u;
    // 0x6b5b30: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x6b5b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5b34: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b5b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b5b38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B5B38u;
    {
        const bool branch_taken_0x6b5b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5B38u;
        // 0x6b5b3c: 0x2442c6d0  addiu       $v0, $v0, -0x3930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5b38) {
            ctx->pc = 0x6B5B4Cu;
            goto label_6b5b4c;
        }
    }
    ctx->pc = 0x6B5B40u;
label_6b5b40:
    // 0x6b5b40: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x6b5b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5b44: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b5b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b5b48: 0x2442c6e0  addiu       $v0, $v0, -0x3920
    ctx->pc = 0x6b5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952672));
label_6b5b4c:
    // 0x6b5b4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b5b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b5b50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b5b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b5b54: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x6b5b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b5b58: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B5B58u;
    SET_GPR_U32(ctx, 31, 0x6B5B60u);
    ctx->pc = 0x6B5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5B58u;
    // 0x6b5b5c: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B5B58u, 0x6B5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5B60u;
label_6b5b60:
    // 0x6b5b60: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x6B5B60u;
    {
        const bool branch_taken_0x6b5b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5B60u;
        // 0x6b5b64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5b60) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5B68u;
label_6b5b68:
    // 0x6b5b68: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5b6c: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b5b6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b5b70: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b5b70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b5b74: 0x3c113254  lui         $s1, 0x3254
    ctx->pc = 0x6b5b74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12884 << 16));
    // 0x6b5b78: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b5b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b5b7c: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b5b7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b5b80: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b5b80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5b84: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b5b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b5b88: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6b5b88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5b8c: 0x3c103144  lui         $s0, 0x3144
    ctx->pc = 0x6b5b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12612 << 16));
    // 0x6b5b90: 0x223200b  movn        $a0, $s1, $v1
    ctx->pc = 0x6b5b90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    // 0x6b5b94: 0xc1ad3ce  jal         func_6B4F38
    ctx->pc = 0x6B5B94u;
    SET_GPR_U32(ctx, 31, 0x6B5B9Cu);
    ctx->pc = 0x6B5B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5B94u;
    // 0x6b5b98: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4F38u, 0x6B5B94u, 0x6B5B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5B9Cu;
label_6b5b9c:
    // 0x6b5b9c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5ba0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x6b5ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6b5ba4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b5ba8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6b5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5bac: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b5bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5bb0: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x6b5bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6b5bb4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x6b5bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b5bb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b5bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5bbc: 0xc1ad10c  jal         func_6B4430
    ctx->pc = 0x6B5BBCu;
    SET_GPR_U32(ctx, 31, 0x6B5BC4u);
    ctx->pc = 0x6B5BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5BBCu;
    // 0x6b5bc0: 0x203200a  movz        $a0, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4430u, 0x6B5BBCu, 0x6B5BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5BC4u;
label_6b5bc4:
    // 0x6b5bc4: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x6B5BC4u;
    {
        const bool branch_taken_0x6b5bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5BC4u;
        // 0x6b5bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5bc4) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5BCCu;
label_6b5bcc:
    // 0x6b5bcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6b5bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b5bd0: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x6B5BD0u;
    {
        const bool branch_taken_0x6b5bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5BD0u;
        // 0x6b5bd4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5bd0) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5BD8u;
label_6b5bd8:
    // 0x6b5bd8: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x6b5bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6b5bdc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b5bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5be0: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B5BE0u;
    SET_GPR_U32(ctx, 31, 0x6B5BE8u);
    ctx->pc = 0x6B5BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5BE0u;
    // 0x6b5be4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B5BE0u, 0x6B5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5BE8u;
label_6b5be8:
    // 0x6b5be8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5bec: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6b5becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6b5bf0: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x6B5BF0u;
    {
        const bool branch_taken_0x6b5bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5BF0u;
        // 0x6b5bf4: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5bf0) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5BF8u;
label_6b5bf8:
    // 0x6b5bf8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6b5bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5bfc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b5bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5c00: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B5C00u;
    SET_GPR_U32(ctx, 31, 0x6B5C08u);
    ctx->pc = 0x6B5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5C00u;
    // 0x6b5c04: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B5C00u, 0x6B5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5C08u;
label_6b5c08:
    // 0x6b5c08: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x6b5c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x6b5c0c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x6b5c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x6b5c10: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6b5c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6b5c14: 0xc1ad1c8  jal         func_6B4720
    ctx->pc = 0x6B5C14u;
    SET_GPR_U32(ctx, 31, 0x6B5C1Cu);
    ctx->pc = 0x6B5C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5C14u;
    // 0x6b5c18: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4720u, 0x6B5C14u, 0x6B5C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5C1Cu;
label_6b5c1c:
    // 0x6b5c1c: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x6B5C1Cu;
    {
        const bool branch_taken_0x6b5c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5C1Cu;
        // 0x6b5c20: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5c1c) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5C24u;
label_6b5c24:
    // 0x6b5c24: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6b5c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5c28: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b5c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5c2c: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B5C2Cu;
    SET_GPR_U32(ctx, 31, 0x6B5C34u);
    ctx->pc = 0x6B5C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5C2Cu;
    // 0x6b5c30: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B5C2Cu, 0x6B5C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5C34u;
label_6b5c34:
    // 0x6b5c34: 0xc1ad1f8  jal         func_6B47E0
    ctx->pc = 0x6B5C34u;
    SET_GPR_U32(ctx, 31, 0x6B5C3Cu);
    ctx->pc = 0x6B5C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5C34u;
    // 0x6b5c38: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B47E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B47E0u, 0x6B5C34u, 0x6B5C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5C3Cu;
label_6b5c3c:
    // 0x6b5c3c: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x6B5C3Cu;
    {
        const bool branch_taken_0x6b5c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5C3Cu;
        // 0x6b5c40: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5c3c) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5C44u;
label_6b5c44:
    // 0x6b5c44: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5c48: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b5c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b5c4c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5c4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b5c50: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6b5c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5c54: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6B5C54u;
    SET_GPR_U32(ctx, 31, 0x6B5C5Cu);
    ctx->pc = 0x6B5C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5C54u;
    // 0x6b5c58: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6B5C54u, 0x6B5C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5C5Cu;
label_6b5c5c:
    // 0x6b5c5c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5c60: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b5c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b5c64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b5c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b5c68: 0x90642a78  lbu         $a0, 0x2A78($v1)
    ctx->pc = 0x6b5c68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5c6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B5C6Cu;
    {
        const bool branch_taken_0x6b5c6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5C6Cu;
        // 0x6b5c70: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5c6c) {
            ctx->pc = 0x6B5C7Cu;
            goto label_6b5c7c;
        }
    }
    ctx->pc = 0x6B5C74u;
    // 0x6b5c74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B5C74u;
    {
        const bool branch_taken_0x6b5c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5C74u;
        // 0x6b5c78: 0x2446ffe3  addiu       $a2, $v0, -0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967267));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5c74) {
            ctx->pc = 0x6B5C80u;
            goto label_6b5c80;
        }
    }
    ctx->pc = 0x6B5C7Cu;
label_6b5c7c:
    // 0x6b5c7c: 0x2446ffed  addiu       $a2, $v0, -0x13
    ctx->pc = 0x6b5c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
label_6b5c80:
    // 0x6b5c80: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b5c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5c84: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b5c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b5c88: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x6b5c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x6b5c8c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6b5c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6b5c90: 0x90822a78  lbu         $v0, 0x2A78($a0)
    ctx->pc = 0x6b5c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10872)));
    // 0x6b5c94: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B5C94u;
    {
        const bool branch_taken_0x6b5c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5C94u;
        // 0x6b5c98: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5c94) {
            ctx->pc = 0x6B5CD0u;
            goto label_6b5cd0;
        }
    }
    ctx->pc = 0x6B5C9Cu;
    // 0x6b5c9c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6b5c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5ca0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6b5ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6b5ca4: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x6b5ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x6b5ca8: 0x24080055  addiu       $t0, $zero, 0x55
    ctx->pc = 0x6b5ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x6b5cac: 0x2407004b  addiu       $a3, $zero, 0x4B
    ctx->pc = 0x6b5cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x6b5cb0: 0x90822a78  lbu         $v0, 0x2A78($a0)
    ctx->pc = 0x6b5cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10872)));
    // 0x6b5cb4: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6b5cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5cb8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x6b5cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6b5cbc: 0x24659070  addiu       $a1, $v1, -0x6F90
    ctx->pc = 0x6b5cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938736));
    // 0x6b5cc0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B5CC0u;
    SET_GPR_U32(ctx, 31, 0x6B5CC8u);
    ctx->pc = 0x6B5CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5CC0u;
    // 0x6b5cc4: 0x102380a  movz        $a3, $t0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B5CC0u, 0x6B5CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5CC8u;
label_6b5cc8:
    // 0x6b5cc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B5CC8u;
    {
        const bool branch_taken_0x6b5cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5CC8u;
        // 0x6b5ccc: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5cc8) {
            ctx->pc = 0x6B5CECu;
            goto label_6b5cec;
        }
    }
    ctx->pc = 0x6B5CD0u;
label_6b5cd0:
    // 0x6b5cd0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x6b5cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5cd4: 0x24659070  addiu       $a1, $v1, -0x6F90
    ctx->pc = 0x6b5cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938736));
    // 0x6b5cd8: 0x24070051  addiu       $a3, $zero, 0x51
    ctx->pc = 0x6b5cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x6b5cdc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6b5cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b5ce0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B5CE0u;
    SET_GPR_U32(ctx, 31, 0x6B5CE8u);
    ctx->pc = 0x6B5CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5CE0u;
    // 0x6b5ce4: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B5CE0u, 0x6B5CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5CE8u;
label_6b5ce8:
    // 0x6b5ce8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b5cec:
    // 0x6b5cec: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6b5cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6b5cf0: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6b5cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6b5cf4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6b5cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5cf8: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6B5CF8u;
    SET_GPR_U32(ctx, 31, 0x6B5D00u);
    ctx->pc = 0x6B5CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5CF8u;
    // 0x6b5cfc: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6B5CF8u, 0x6B5D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5D00u;
label_6b5d00:
    // 0x6b5d00: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5d04: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b5d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b5d08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b5d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b5d0c: 0x90642a78  lbu         $a0, 0x2A78($v1)
    ctx->pc = 0x6b5d0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5d10: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B5D10u;
    {
        const bool branch_taken_0x6b5d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5D10u;
        // 0x6b5d14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5d10) {
            ctx->pc = 0x6B5D20u;
            goto label_6b5d20;
        }
    }
    ctx->pc = 0x6B5D18u;
    // 0x6b5d18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B5D18u;
    {
        const bool branch_taken_0x6b5d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5D18u;
        // 0x6b5d1c: 0x2448fff6  addiu       $t0, $v0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5d18) {
            ctx->pc = 0x6B5D24u;
            goto label_6b5d24;
        }
    }
    ctx->pc = 0x6B5D20u;
label_6b5d20:
    // 0x6b5d20: 0x2448fffa  addiu       $t0, $v0, -0x6
    ctx->pc = 0x6b5d20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
label_6b5d24:
    // 0x6b5d24: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5d28: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b5d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b5d2c: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x6b5d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x6b5d30: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x6b5d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6b5d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b5d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b5d38: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x6b5d38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6b5d3c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x6b5d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6b5d40: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b5d40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5d44: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x6b5d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6b5d48: 0xc3380a  movz        $a3, $a2, $v1
    ctx->pc = 0x6b5d48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
    // 0x6b5d4c: 0x26059070  addiu       $a1, $s0, -0x6F90
    ctx->pc = 0x6b5d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938736));
    // 0x6b5d50: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B5D50u;
    SET_GPR_U32(ctx, 31, 0x6B5D58u);
    ctx->pc = 0x6B5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5D50u;
    // 0x6b5d54: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B5D50u, 0x6B5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5D58u;
label_6b5d58:
    // 0x6b5d58: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x6B5D58u;
    {
        const bool branch_taken_0x6b5d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5D58u;
        // 0x6b5d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5d58) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5D60u;
label_6b5d60:
    // 0x6b5d60: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x6b5d60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6b5d64: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b5d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b5d68: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x6b5d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x6b5d6c: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x6b5d6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6b5d70: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5d74: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6b5d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b5d78: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6b5d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6b5d7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b5d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5d80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6b5d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6b5d84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6b5d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b5d88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6b5d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6b5d8c: 0x90652a78  lbu         $a1, 0x2A78($v1)
    ctx->pc = 0x6b5d8cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5d90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b5d94: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6b5d94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b5d98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b5d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b5d9c: 0xe5b00b  movn        $s6, $a3, $a1
    ctx->pc = 0x6b5d9cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 7));
    // 0x6b5da0: 0xc2a021  addu        $s4, $a2, $v0
    ctx->pc = 0x6b5da0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6b5da4: 0x1049021  addu        $s2, $t0, $a0
    ctx->pc = 0x6b5da4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x6b5da8: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x6b5da8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x6b5dac: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x6b5dacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_6b5db0:
    // 0x6b5db0: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5db4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b5db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5db8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6b5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b5dbc: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x6b5dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x6b5dc0: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x6b5dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5dc4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5dc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5dc8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6b5dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6b5dcc: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6b5dccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b5dd0: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6b5dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b5dd4: 0xc1a548c  jal         func_695230
    ctx->pc = 0x6B5DD4u;
    SET_GPR_U32(ctx, 31, 0x6B5DDCu);
    ctx->pc = 0x6B5DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5DD4u;
    // 0x6b5dd8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695230u, 0x6B5DD4u, 0x6B5DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5DDCu;
label_6b5ddc:
    // 0x6b5ddc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6b5ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6b5de0: 0x2161021  addu        $v0, $s0, $s6
    ctx->pc = 0x6b5de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x6b5de4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6b5de4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6b5de8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x6b5de8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x6b5dec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6b5decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6b5df0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x6b5df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b5df4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B5DF4u;
    {
        const bool branch_taken_0x6b5df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B5DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5DF4u;
        // 0x6b5df8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5df4) {
            ctx->pc = 0x6B5DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5db0;
        }
    }
    ctx->pc = 0x6B5DFCu;
    // 0x6b5dfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b5dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b5e00: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x6b5e00u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x6b5e04: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x6b5e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5e08: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6B5E08u;
    {
        const bool branch_taken_0x6b5e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5E08u;
        // 0x6b5e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5e08) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5E10u;
    // 0x6b5e10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b5e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5e14: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b5e14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
label_6b5e18:
    // 0x6b5e18: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x6b5e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b5e1c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6B5E1Cu;
    {
        const bool branch_taken_0x6b5e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5E1Cu;
        // 0x6b5e20: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5e1c) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5E24u;
    // 0x6b5e24: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x6b5e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6b5e28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b5e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5e2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b5e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b5e30: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5e30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5e34: 0xc16a544  jal         func_5A9510
    ctx->pc = 0x6B5E34u;
    SET_GPR_U32(ctx, 31, 0x6B5E3Cu);
    ctx->pc = 0x6B5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5E34u;
    // 0x6b5e38: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9510u, 0x6B5E34u, 0x6B5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5E3Cu;
label_6b5e3c:
    // 0x6b5e3c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5e40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b5e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b5e44: 0x5444fff4  bnel        $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B5E44u;
    {
        const bool branch_taken_0x6b5e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6b5e44) {
            ctx->pc = 0x6B5E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B5E44u;
            // 0x6b5e48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B5E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5e18;
        }
    }
    ctx->pc = 0x6B5E4Cu;
    // 0x6b5e4c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6B5E4Cu;
    {
        const bool branch_taken_0x6b5e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5E4Cu;
        // 0x6b5e50: 0xaeb00000  sw          $s0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5e4c) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5E54u;
label_6b5e54:
    // 0x6b5e54: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6B5E54u;
    {
        const bool branch_taken_0x6b5e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5E54u;
        // 0x6b5e58: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5e54) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5E5Cu;
label_6b5e5c:
    // 0x6b5e5c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5e60: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b5e60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b5e64: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5e68: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5e68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5e6c: 0xc1b8a82  jal         func_6E2A08
    ctx->pc = 0x6B5E6Cu;
    SET_GPR_U32(ctx, 31, 0x6B5E74u);
    ctx->pc = 0x6B5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5E6Cu;
    // 0x6b5e70: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A08u, 0x6B5E6Cu, 0x6B5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5E74u;
label_6b5e74:
    // 0x6b5e74: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b5e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5e7c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6b5e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b5e80: 0xc1b800a  jal         func_6E0028
    ctx->pc = 0x6B5E80u;
    SET_GPR_U32(ctx, 31, 0x6B5E88u);
    ctx->pc = 0x6B5E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5E80u;
    // 0x6b5e84: 0x90652a78  lbu         $a1, 0x2A78($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0028u, 0x6B5E80u, 0x6B5E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5E88u;
label_6b5e88:
    // 0x6b5e88: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6B5E88u;
    {
        const bool branch_taken_0x6b5e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5E88u;
        // 0x6b5e8c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5e88) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5E90u;
label_6b5e90:
    // 0x6b5e90: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x6b5e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b5e94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b5e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5e98: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x6b5e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6b5e9c: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b5e9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b5ea0: 0x3c103254  lui         $s0, 0x3254
    ctx->pc = 0x6b5ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12884 << 16));
    // 0x6b5ea4: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B5EA4u;
    SET_GPR_U32(ctx, 31, 0x6B5EACu);
    ctx->pc = 0x6B5EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5EA4u;
    // 0x6b5ea8: 0x3c113144  lui         $s1, 0x3144 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12612 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B5EA4u, 0x6B5EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5EACu;
label_6b5eac:
    // 0x6b5eac: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6b5eacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6b5eb0: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5eb4: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b5eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b5eb8: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b5eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b5ebc: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x6b5ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x6b5ec0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6b5ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6b5ec4: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b5ec4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b5ec8: 0x90622a78  lbu         $v0, 0x2A78($v1)
    ctx->pc = 0x6b5ec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5ecc: 0xc1ad3ce  jal         func_6B4F38
    ctx->pc = 0x6B5ECCu;
    SET_GPR_U32(ctx, 31, 0x6B5ED4u);
    ctx->pc = 0x6B5ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5ECCu;
    // 0x6b5ed0: 0x202200b  movn        $a0, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4F38u, 0x6B5ECCu, 0x6B5ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5ED4u;
label_6b5ed4:
    // 0x6b5ed4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5ed8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b5ed8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5edc: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x6b5edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x6b5ee0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x6b5ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6b5ee4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x6b5ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x6b5ee8: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b5ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5eec: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x6b5eecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6b5ef0: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x6b5ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b5ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b5ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5ef8: 0xc1ad14e  jal         func_6B4538
    ctx->pc = 0x6B5EF8u;
    SET_GPR_U32(ctx, 31, 0x6B5F00u);
    ctx->pc = 0x6B5EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5EF8u;
    // 0x6b5efc: 0x223200a  movz        $a0, $s1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4538u, 0x6B5EF8u, 0x6B5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5F00u;
label_6b5f00:
    // 0x6b5f00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B5F00u;
    {
        const bool branch_taken_0x6b5f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5F00u;
        // 0x6b5f04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5f00) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5F08u;
label_6b5f08:
    // 0x6b5f08: 0x9382b8be  lbu         $v0, -0x4742($gp)
    ctx->pc = 0x6b5f08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949054)));
    // 0x6b5f0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B5F0Cu;
    {
        const bool branch_taken_0x6b5f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5F0Cu;
        // 0x6b5f10: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5f0c) {
            ctx->pc = 0x6B5F1Cu;
            goto label_6b5f1c;
        }
    }
    ctx->pc = 0x6B5F14u;
label_6b5f14:
    // 0x6b5f14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B5F14u;
    {
        const bool branch_taken_0x6b5f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5F14u;
        // 0x6b5f18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5f14) {
            ctx->pc = 0x6B5F20u;
            goto label_6b5f20;
        }
    }
    ctx->pc = 0x6B5F1Cu;
label_6b5f1c:
    // 0x6b5f1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b5f20:
    // 0x6b5f20: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6b5f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b5f24: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6b5f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b5f28: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6b5f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b5f2c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6b5f2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b5f30: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6b5f30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b5f34: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6b5f34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b5f38: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6b5f38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b5f3c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6b5f3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b5f40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b5f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b5f44: 0x3e00008  jr          $ra
    ctx->pc = 0x6B5F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B5F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5F44u;
        // 0x6b5f48: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B5F4Cu;
    // 0x6b5f4c: 0x0  nop
    ctx->pc = 0x6b5f4cu;
    // NOP
}
