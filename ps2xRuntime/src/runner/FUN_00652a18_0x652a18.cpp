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

// Function: FUN_00652a18
// Address: 0x652a18 - 0x652bc0
void FUN_00652a18_0x652a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00652a18_0x652a18");
#endif

    switch (ctx->pc) {
        case 0x652a68u: goto label_652a68;
        case 0x652a80u: goto label_652a80;
        case 0x652a9cu: goto label_652a9c;
        case 0x652ad0u: goto label_652ad0;
        default: break;
    }

    ctx->pc = 0x652a18u;

    // 0x652a18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x652a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x652a1c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x652a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x652a20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x652a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x652a24: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x652a24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x652a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x652a2c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x652a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a30: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x652a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x652a34: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x652a34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x652a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x652a3c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x652a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x652a40: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x652a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x652a44: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x652a44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x652a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x652a4c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x652a4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a50: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x652a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a54: 0x24a55830  addiu       $a1, $a1, 0x5830
    ctx->pc = 0x652a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22576));
    // 0x652a58: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x652a58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x652a5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652A60u;
    SET_GPR_U32(ctx, 31, 0x652A68u);
    ctx->pc = 0x652A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652A60u;
    // 0x652a64: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652A60u, 0x652A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652A68u;
label_652a68:
    // 0x652a68: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x652a68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x652a6c: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x652A6Cu;
    {
        const bool branch_taken_0x652a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x652A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652A6Cu;
        // 0x652a70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652a6c) {
            ctx->pc = 0x652B98u;
            goto label_652b98;
        }
    }
    ctx->pc = 0x652A74u;
    // 0x652a74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a78: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x652A78u;
    SET_GPR_U32(ctx, 31, 0x652A80u);
    ctx->pc = 0x652A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652A78u;
    // 0x652a7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x652A78u, 0x652A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652A80u;
label_652a80:
    // 0x652a80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x652a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a84: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x652A84u;
    {
        const bool branch_taken_0x652a84 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x652A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652A84u;
        // 0x652a88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652a84) {
            ctx->pc = 0x652AA4u;
            goto label_652aa4;
        }
    }
    ctx->pc = 0x652A8Cu;
    // 0x652a8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x652a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x652a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652a94: 0xc1949fc  jal         func_6527F0
    ctx->pc = 0x652A94u;
    SET_GPR_U32(ctx, 31, 0x652A9Cu);
    ctx->pc = 0x652A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652A94u;
    // 0x652a98: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6527F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6527F0u, 0x652A94u, 0x652A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652A9Cu;
label_652a9c:
    // 0x652a9c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x652A9Cu;
    {
        const bool branch_taken_0x652a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652A9Cu;
        // 0x652aa0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652a9c) {
            ctx->pc = 0x652B34u;
            goto label_652b34;
        }
    }
    ctx->pc = 0x652AA4u;
label_652aa4:
    // 0x652aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x652aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x652aa8: 0x16620022  bne         $s3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x652AA8u;
    {
        const bool branch_taken_0x652aa8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x652AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652AA8u;
        // 0x652aac: 0x8f83a0a0  lw          $v1, -0x5F60($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942880)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652aa8) {
            ctx->pc = 0x652B34u;
            goto label_652b34;
        }
    }
    ctx->pc = 0x652AB0u;
    // 0x652ab0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x652ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x652ab4: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x652ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x652ab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652abc: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x652abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x652ac0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x652ac0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x652ac4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x652ac4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x652ac8: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x652ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x652acc: 0x0  nop
    ctx->pc = 0x652accu;
    // NOP
label_652ad0:
    // 0x652ad0: 0x108a000e  beq         $a0, $t2, . + 4 + (0xE << 2)
    ctx->pc = 0x652AD0u;
    {
        const bool branch_taken_0x652ad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 10));
        ctx->pc = 0x652AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652AD0u;
        // 0x652ad4: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652ad0) {
            ctx->pc = 0x652B0Cu;
            goto label_652b0c;
        }
    }
    ctx->pc = 0x652AD8u;
    // 0x652ad8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x652AD8u;
    {
        const bool branch_taken_0x652ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x652ad8) {
            ctx->pc = 0x652AF0u;
            goto label_652af0;
        }
    }
    ctx->pc = 0x652AE0u;
    // 0x652ae0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652AE0u;
    {
        const bool branch_taken_0x652ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x652AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652AE0u;
        // 0x652ae4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652ae0) {
            ctx->pc = 0x652B00u;
            goto label_652b00;
        }
    }
    ctx->pc = 0x652AE8u;
    // 0x652ae8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x652AE8u;
    {
        const bool branch_taken_0x652ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652AE8u;
        // 0x652aec: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652ae8) {
            ctx->pc = 0x652B24u;
            goto label_652b24;
        }
    }
    ctx->pc = 0x652AF0u;
label_652af0:
    // 0x652af0: 0x10890009  beq         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x652AF0u;
    {
        const bool branch_taken_0x652af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        ctx->pc = 0x652AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652AF0u;
        // 0x652af4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652af0) {
            ctx->pc = 0x652B18u;
            goto label_652b18;
        }
    }
    ctx->pc = 0x652AF8u;
    // 0x652af8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x652AF8u;
    {
        const bool branch_taken_0x652af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652AF8u;
        // 0x652afc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652af8) {
            ctx->pc = 0x652B24u;
            goto label_652b24;
        }
    }
    ctx->pc = 0x652B00u;
label_652b00:
    // 0x652b00: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x652b00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x652b04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x652B04u;
    {
        const bool branch_taken_0x652b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652B04u;
        // 0x652b08: 0x1024021  addu        $t0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652b04) {
            ctx->pc = 0x652B1Cu;
            goto label_652b1c;
        }
    }
    ctx->pc = 0x652B0Cu;
label_652b0c:
    // 0x652b0c: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x652b0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x652b10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x652B10u;
    {
        const bool branch_taken_0x652b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652B10u;
        // 0x652b14: 0x1024021  addu        $t0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652b10) {
            ctx->pc = 0x652B1Cu;
            goto label_652b1c;
        }
    }
    ctx->pc = 0x652B18u;
label_652b18:
    // 0x652b18: 0xe84023  subu        $t0, $a3, $t0
    ctx->pc = 0x652b18u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_652b1c:
    // 0x652b1c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x652b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x652b20: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x652b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_652b24:
    // 0x652b24: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x652b24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x652b28: 0x1060ffe9  beqz        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x652B28u;
    {
        const bool branch_taken_0x652b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x652b28) {
            ctx->pc = 0x652AD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_652ad0;
        }
    }
    ctx->pc = 0x652B30u;
    // 0x652b30: 0x1104023  subu        $t0, $t0, $s0
    ctx->pc = 0x652b30u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
label_652b34:
    // 0x652b34: 0x19000018  blez        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x652B34u;
    {
        const bool branch_taken_0x652b34 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x652B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652B34u;
        // 0x652b38: 0x2e22003c  sltiu       $v0, $s1, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652b34) {
            ctx->pc = 0x652B98u;
            goto label_652b98;
        }
    }
    ctx->pc = 0x652B3Cu;
    // 0x652b3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652B3Cu;
    {
        const bool branch_taken_0x652b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652B3Cu;
        // 0x652b40: 0x2405007e  addiu       $a1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652b3c) {
            ctx->pc = 0x652B4Cu;
            goto label_652b4c;
        }
    }
    ctx->pc = 0x652B44u;
    // 0x652b44: 0x2622ffc4  addiu       $v0, $s1, -0x3C
    ctx->pc = 0x652b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967236));
    // 0x652b48: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x652b48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_652b4c:
    // 0x652b4c: 0x2e030013  sltiu       $v1, $s0, 0x13
    ctx->pc = 0x652b4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x652b50: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x652b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x652b54: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x652b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x652b58: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x652b58u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x652b5c: 0x8f86a0a4  lw          $a2, -0x5F5C($gp)
    ctx->pc = 0x652b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942884)));
    // 0x652b60: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x652b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x652b64: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x652b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x652b68: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x652b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x652b6c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x652B6Cu;
    {
        const bool branch_taken_0x652b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x652b6c) {
            ctx->pc = 0x652B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652B6Cu;
            // 0x652b70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x652B74u;
            goto label_652b74;
        }
    }
    ctx->pc = 0x652B74u;
label_652b74:
    // 0x652b74: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x652b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x652b78: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x652b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x652b7c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x652b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x652b80: 0x9062ffff  lbu         $v0, -0x1($v1)
    ctx->pc = 0x652b80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x652b84: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x652b84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x652b88: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x652b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x652b8c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x652b8cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x652b90: 0x1012  mflo        $v0
    ctx->pc = 0x652b90u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x652b94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x652b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_652b98:
    // 0x652b98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x652b98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652b9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x652b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x652ba0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x652ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x652ba4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x652ba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x652ba8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x652ba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x652bac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x652bacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x652bb0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x652bb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x652bb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x652bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x652bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x652BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652BB8u;
        // 0x652bbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652BC0u;
}
