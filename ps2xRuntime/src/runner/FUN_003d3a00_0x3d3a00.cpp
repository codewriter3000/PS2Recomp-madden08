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

// Function: FUN_003d3a00
// Address: 0x3d3a00 - 0x3d3ad0
void FUN_003d3a00_0x3d3a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d3a00_0x3d3a00");
#endif

    switch (ctx->pc) {
        case 0x3d3a00u: goto label_3d3a00;
        case 0x3d3a04u: goto label_3d3a04;
        case 0x3d3a08u: goto label_3d3a08;
        case 0x3d3a0cu: goto label_3d3a0c;
        case 0x3d3a10u: goto label_3d3a10;
        case 0x3d3a14u: goto label_3d3a14;
        case 0x3d3a18u: goto label_3d3a18;
        case 0x3d3a1cu: goto label_3d3a1c;
        case 0x3d3a20u: goto label_3d3a20;
        case 0x3d3a24u: goto label_3d3a24;
        case 0x3d3a28u: goto label_3d3a28;
        case 0x3d3a2cu: goto label_3d3a2c;
        case 0x3d3a30u: goto label_3d3a30;
        case 0x3d3a34u: goto label_3d3a34;
        case 0x3d3a38u: goto label_3d3a38;
        case 0x3d3a3cu: goto label_3d3a3c;
        case 0x3d3a40u: goto label_3d3a40;
        case 0x3d3a44u: goto label_3d3a44;
        case 0x3d3a48u: goto label_3d3a48;
        case 0x3d3a4cu: goto label_3d3a4c;
        case 0x3d3a50u: goto label_3d3a50;
        case 0x3d3a54u: goto label_3d3a54;
        case 0x3d3a58u: goto label_3d3a58;
        case 0x3d3a5cu: goto label_3d3a5c;
        case 0x3d3a60u: goto label_3d3a60;
        case 0x3d3a64u: goto label_3d3a64;
        case 0x3d3a68u: goto label_3d3a68;
        case 0x3d3a6cu: goto label_3d3a6c;
        case 0x3d3a70u: goto label_3d3a70;
        case 0x3d3a74u: goto label_3d3a74;
        case 0x3d3a78u: goto label_3d3a78;
        case 0x3d3a7cu: goto label_3d3a7c;
        case 0x3d3a80u: goto label_3d3a80;
        case 0x3d3a84u: goto label_3d3a84;
        case 0x3d3a88u: goto label_3d3a88;
        case 0x3d3a8cu: goto label_3d3a8c;
        case 0x3d3a90u: goto label_3d3a90;
        case 0x3d3a94u: goto label_3d3a94;
        case 0x3d3a98u: goto label_3d3a98;
        case 0x3d3a9cu: goto label_3d3a9c;
        case 0x3d3aa0u: goto label_3d3aa0;
        case 0x3d3aa4u: goto label_3d3aa4;
        case 0x3d3aa8u: goto label_3d3aa8;
        case 0x3d3aacu: goto label_3d3aac;
        case 0x3d3ab0u: goto label_3d3ab0;
        case 0x3d3ab4u: goto label_3d3ab4;
        case 0x3d3ab8u: goto label_3d3ab8;
        case 0x3d3abcu: goto label_3d3abc;
        case 0x3d3ac0u: goto label_3d3ac0;
        case 0x3d3ac4u: goto label_3d3ac4;
        case 0x3d3ac8u: goto label_3d3ac8;
        case 0x3d3accu: goto label_3d3acc;
        default: break;
    }

    ctx->pc = 0x3d3a00u;

label_3d3a00:
    // 0x3d3a00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d3a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3d3a04:
    // 0x3d3a04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d3a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3d3a08:
    // 0x3d3a08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d3a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3d3a0c:
    // 0x3d3a0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d3a0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d3a10:
    // 0x3d3a10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d3a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3d3a14:
    // 0x3d3a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d3a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d3a18:
    // 0x3d3a18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d3a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3d3a1c:
    // 0x3d3a1c: 0x8e50401c  lw          $s0, 0x401C($s2)
    ctx->pc = 0x3d3a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16412)));
label_3d3a20:
    // 0x3d3a20: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
label_3d3a24:
    if (ctx->pc == 0x3D3A24u) {
        ctx->pc = 0x3D3A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A20u;
        // 0x3d3a24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A28u;
        goto label_3d3a28;
    }
    ctx->pc = 0x3D3A20u;
    {
        const bool branch_taken_0x3d3a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A20u;
        // 0x3d3a24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3a20) {
            ctx->pc = 0x3D3AB0u;
            goto label_3d3ab0;
        }
    }
    ctx->pc = 0x3D3A28u;
label_3d3a28:
    // 0x3d3a28: 0x10000016  b           . + 4 + (0x16 << 2)
label_3d3a2c:
    if (ctx->pc == 0x3D3A2Cu) {
        ctx->pc = 0x3D3A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A28u;
        // 0x3d3a2c: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A30u;
        goto label_3d3a30;
    }
    ctx->pc = 0x3D3A28u;
    {
        const bool branch_taken_0x3d3a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A28u;
        // 0x3d3a2c: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3a28) {
            ctx->pc = 0x3D3A84u;
            goto label_3d3a84;
        }
    }
    ctx->pc = 0x3D3A30u;
label_3d3a30:
    // 0x3d3a30: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3d3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3d3a34:
    // 0x3d3a34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3d3a38:
    if (ctx->pc == 0x3D3A38u) {
        ctx->pc = 0x3D3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A34u;
        // 0x3d3a38: 0x24f10010  addiu       $s1, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A3Cu;
        goto label_3d3a3c;
    }
    ctx->pc = 0x3D3A34u;
    {
        const bool branch_taken_0x3d3a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A34u;
        // 0x3d3a38: 0x24f10010  addiu       $s1, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3a34) {
            ctx->pc = 0x3D3A4Cu;
            goto label_3d3a4c;
        }
    }
    ctx->pc = 0x3D3A3Cu;
label_3d3a3c:
    // 0x3d3a3c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x3d3a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3d3a40:
    // 0x3d3a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d3a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d3a44:
    // 0x3d3a44: 0x40f809  jalr        $v0
label_3d3a48:
    if (ctx->pc == 0x3D3A48u) {
        ctx->pc = 0x3D3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A44u;
        // 0x3d3a48: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A4Cu;
        goto label_3d3a4c;
    }
    ctx->pc = 0x3D3A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D3A4Cu);
        ctx->pc = 0x3D3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A44u;
        // 0x3d3a48: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3A44u, 0x3D3A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D3A4Cu;
label_3d3a4c:
    // 0x3d3a4c: 0x8e060050  lw          $a2, 0x50($s0)
    ctx->pc = 0x3d3a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3a50:
    // 0x3d3a50: 0x226102a  slt         $v0, $s1, $a2
    ctx->pc = 0x3d3a50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3d3a54:
    // 0x3d3a54: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3d3a58:
    if (ctx->pc == 0x3D3A58u) {
        ctx->pc = 0x3D3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A54u;
        // 0x3d3a58: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A5Cu;
        goto label_3d3a5c;
    }
    ctx->pc = 0x3D3A54u;
    {
        const bool branch_taken_0x3d3a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3a54) {
            ctx->pc = 0x3D3A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3A54u;
            // 0x3d3a58: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3A64u;
            goto label_3d3a64;
        }
    }
    ctx->pc = 0x3D3A5Cu;
label_3d3a5c:
    // 0x3d3a5c: 0x10000007  b           . + 4 + (0x7 << 2)
label_3d3a60:
    if (ctx->pc == 0x3D3A60u) {
        ctx->pc = 0x3D3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A5Cu;
        // 0x3d3a60: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A64u;
        goto label_3d3a64;
    }
    ctx->pc = 0x3D3A5Cu;
    {
        const bool branch_taken_0x3d3a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A5Cu;
        // 0x3d3a60: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3a5c) {
            ctx->pc = 0x3D3A7Cu;
            goto label_3d3a7c;
        }
    }
    ctx->pc = 0x3D3A64u;
label_3d3a64:
    // 0x3d3a64: 0xd13023  subu        $a2, $a2, $s1
    ctx->pc = 0x3d3a64u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_3d3a68:
    // 0x3d3a68: 0xc1eb55c  jal         func_7AD570
label_3d3a6c:
    if (ctx->pc == 0x3D3A6Cu) {
        ctx->pc = 0x3D3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A68u;
        // 0x3d3a6c: 0x912821  addu        $a1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A70u;
        goto label_3d3a70;
    }
    ctx->pc = 0x3D3A68u;
    SET_GPR_U32(ctx, 31, 0x3D3A70u);
    ctx->pc = 0x3D3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3A68u;
    // 0x3d3a6c: 0x912821  addu        $a1, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D3A68u, 0x3D3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3A70u;
label_3d3a70:
    // 0x3d3a70: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x3d3a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3a74:
    // 0x3d3a74: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x3d3a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_3d3a78:
    // 0x3d3a78: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x3d3a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
label_3d3a7c:
    // 0x3d3a7c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3d3a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_3d3a80:
    // 0x3d3a80: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3d3a80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3d3a84:
    // 0x3d3a84: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
label_3d3a88:
    if (ctx->pc == 0x3D3A88u) {
        ctx->pc = 0x3D3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A84u;
        // 0x3d3a88: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3A8Cu;
        goto label_3d3a8c;
    }
    ctx->pc = 0x3D3A84u;
    {
        const bool branch_taken_0x3d3a84 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3d3a84) {
            ctx->pc = 0x3D3A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3A84u;
            // 0x3d3a88: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3AA8u;
            goto label_3d3aa8;
        }
    }
    ctx->pc = 0x3D3A8Cu;
label_3d3a8c:
    // 0x3d3a8c: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x3d3a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_3d3a90:
    // 0x3d3a90: 0x8e434018  lw          $v1, 0x4018($s2)
    ctx->pc = 0x3d3a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16408)));
label_3d3a94:
    // 0x3d3a94: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d3a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d3a98:
    // 0x3d3a98: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3d3a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3d3a9c:
    // 0x3d3a9c: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
label_3d3aa0:
    if (ctx->pc == 0x3D3AA0u) {
        ctx->pc = 0x3D3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3A9Cu;
        // 0x3d3aa0: 0x8cc7000c  lw          $a3, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3AA4u;
        goto label_3d3aa4;
    }
    ctx->pc = 0x3D3A9Cu;
    {
        const bool branch_taken_0x3d3a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d3a9c) {
            ctx->pc = 0x3D3AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3A9Cu;
            // 0x3d3aa0: 0x8cc7000c  lw          $a3, 0xC($a2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3a30;
        }
    }
    ctx->pc = 0x3D3AA4u;
label_3d3aa4:
    // 0x3d3aa4: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x3d3aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d3aa8:
    // 0x3d3aa8: 0x5600fff6  bnel        $s0, $zero, . + 4 + (-0xA << 2)
label_3d3aac:
    if (ctx->pc == 0x3D3AACu) {
        ctx->pc = 0x3D3AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3AA8u;
        // 0x3d3aac: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3AB0u;
        goto label_3d3ab0;
    }
    ctx->pc = 0x3D3AA8u;
    {
        const bool branch_taken_0x3d3aa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3aa8) {
            ctx->pc = 0x3D3AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3AA8u;
            // 0x3d3aac: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3A84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3a84;
        }
    }
    ctx->pc = 0x3D3AB0u;
label_3d3ab0:
    // 0x3d3ab0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3d3ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3d3ab4:
    // 0x3d3ab4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d3ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3d3ab8:
    // 0x3d3ab8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d3ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d3abc:
    // 0x3d3abc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d3abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d3ac0:
    // 0x3d3ac0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d3ac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d3ac4:
    // 0x3d3ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d3ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d3ac8:
    // 0x3d3ac8: 0x3e00008  jr          $ra
label_3d3acc:
    if (ctx->pc == 0x3D3ACCu) {
        ctx->pc = 0x3D3ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3AC8u;
        // 0x3d3acc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3AD0u;
        goto label_fallthrough_0x3d3ac8;
    }
    ctx->pc = 0x3D3AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3AC8u;
        // 0x3d3acc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d3ac8:
    ctx->pc = 0x3D3AD0u;
}
