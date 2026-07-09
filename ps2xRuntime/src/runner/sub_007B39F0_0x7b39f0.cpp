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

// Function: sub_007B39F0
// Address: 0x7b39f0 - 0x7b3ab8
void sub_007B39F0_0x7b39f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B39F0_0x7b39f0");
#endif

    switch (ctx->pc) {
        case 0x7b39f0u: goto label_7b39f0;
        case 0x7b39f4u: goto label_7b39f4;
        case 0x7b39f8u: goto label_7b39f8;
        case 0x7b39fcu: goto label_7b39fc;
        case 0x7b3a00u: goto label_7b3a00;
        case 0x7b3a04u: goto label_7b3a04;
        case 0x7b3a08u: goto label_7b3a08;
        case 0x7b3a0cu: goto label_7b3a0c;
        case 0x7b3a10u: goto label_7b3a10;
        case 0x7b3a14u: goto label_7b3a14;
        case 0x7b3a18u: goto label_7b3a18;
        case 0x7b3a1cu: goto label_7b3a1c;
        case 0x7b3a20u: goto label_7b3a20;
        case 0x7b3a24u: goto label_7b3a24;
        case 0x7b3a28u: goto label_7b3a28;
        case 0x7b3a2cu: goto label_7b3a2c;
        case 0x7b3a30u: goto label_7b3a30;
        case 0x7b3a34u: goto label_7b3a34;
        case 0x7b3a38u: goto label_7b3a38;
        case 0x7b3a3cu: goto label_7b3a3c;
        case 0x7b3a40u: goto label_7b3a40;
        case 0x7b3a44u: goto label_7b3a44;
        case 0x7b3a48u: goto label_7b3a48;
        case 0x7b3a4cu: goto label_7b3a4c;
        case 0x7b3a50u: goto label_7b3a50;
        case 0x7b3a54u: goto label_7b3a54;
        case 0x7b3a58u: goto label_7b3a58;
        case 0x7b3a5cu: goto label_7b3a5c;
        case 0x7b3a60u: goto label_7b3a60;
        case 0x7b3a64u: goto label_7b3a64;
        case 0x7b3a68u: goto label_7b3a68;
        case 0x7b3a6cu: goto label_7b3a6c;
        case 0x7b3a70u: goto label_7b3a70;
        case 0x7b3a74u: goto label_7b3a74;
        case 0x7b3a78u: goto label_7b3a78;
        case 0x7b3a7cu: goto label_7b3a7c;
        case 0x7b3a80u: goto label_7b3a80;
        case 0x7b3a84u: goto label_7b3a84;
        case 0x7b3a88u: goto label_7b3a88;
        case 0x7b3a8cu: goto label_7b3a8c;
        case 0x7b3a90u: goto label_7b3a90;
        case 0x7b3a94u: goto label_7b3a94;
        case 0x7b3a98u: goto label_7b3a98;
        case 0x7b3a9cu: goto label_7b3a9c;
        case 0x7b3aa0u: goto label_7b3aa0;
        case 0x7b3aa4u: goto label_7b3aa4;
        case 0x7b3aa8u: goto label_7b3aa8;
        case 0x7b3aacu: goto label_7b3aac;
        case 0x7b3ab0u: goto label_7b3ab0;
        case 0x7b3ab4u: goto label_7b3ab4;
        default: break;
    }

    ctx->pc = 0x7b39f0u;

label_7b39f0:
    // 0x7b39f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b39f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b39f4:
    // 0x7b39f4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7b39f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b39f8:
    // 0x7b39f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b39f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b39fc:
    // 0x7b39fc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7b39fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_7b3a00:
    // 0x7b3a00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b3a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b3a04:
    // 0x7b3a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b3a08:
    // 0x7b3a08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b3a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b3a0c:
    // 0x7b3a0c: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
label_7b3a10:
    if (ctx->pc == 0x7B3A10u) {
        ctx->pc = 0x7B3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A0Cu;
        // 0x7b3a10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3A14u;
        goto label_7b3a14;
    }
    ctx->pc = 0x7B3A0Cu;
    {
        const bool branch_taken_0x7b3a0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A0Cu;
        // 0x7b3a10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3a0c) {
            ctx->pc = 0x7B3A40u;
            goto label_7b3a40;
        }
    }
    ctx->pc = 0x7B3A14u;
label_7b3a14:
    // 0x7b3a14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7b3a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3a18:
    // 0x7b3a18: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x7b3a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3a1c:
    // 0x7b3a1c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b3a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7b3a20:
    // 0x7b3a20: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x7b3a20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_7b3a24:
    // 0x7b3a24: 0x24622ae8  addiu       $v0, $v1, 0x2AE8
    ctx->pc = 0x7b3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10984));
label_7b3a28:
    // 0x7b3a28: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7b3a28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7b3a2c:
    // 0x7b3a2c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7b3a2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b3a30:
    // 0x7b3a30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b3a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7b3a34:
    // 0x7b3a34: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3a38:
    // 0x7b3a38: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b3a3c:
    if (ctx->pc == 0x7B3A3Cu) {
        ctx->pc = 0x7B3A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A38u;
        // 0x7b3a3c: 0xe32823  subu        $a1, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3A40u;
        goto label_7b3a40;
    }
    ctx->pc = 0x7B3A38u;
    {
        const bool branch_taken_0x7b3a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A38u;
        // 0x7b3a3c: 0xe32823  subu        $a1, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3a38) {
            ctx->pc = 0x7B3A4Cu;
            goto label_7b3a4c;
        }
    }
    ctx->pc = 0x7B3A40u;
label_7b3a40:
    // 0x7b3a40: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x7b3a40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3a44:
    // 0x7b3a44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b3a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3a48:
    // 0x7b3a48: 0x3c090095  lui         $t1, 0x95
    ctx->pc = 0x7b3a48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)149 << 16));
label_7b3a4c:
    // 0x7b3a4c: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x7b3a4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b3a50:
    // 0x7b3a50: 0x25312ae8  addiu       $s1, $t1, 0x2AE8
    ctx->pc = 0x7b3a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), 10984));
label_7b3a54:
    // 0x7b3a54: 0x1121818  mult        $v1, $t0, $s2
    ctx->pc = 0x7b3a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3a58:
    // 0x7b3a58: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7b3a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7b3a5c:
    // 0x7b3a5c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7b3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7b3a60:
    // 0x7b3a60: 0x40f809  jalr        $v0
label_7b3a64:
    if (ctx->pc == 0x7B3A64u) {
        ctx->pc = 0x7B3A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A60u;
        // 0x7b3a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3A68u;
        goto label_7b3a68;
    }
    ctx->pc = 0x7B3A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B3A68u);
        ctx->pc = 0x7B3A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A60u;
        // 0x7b3a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3A60u, 0x7B3A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B3A68u;
label_7b3a68:
    // 0x7b3a68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7b3a68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b3a6c:
    // 0x7b3a6c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x7b3a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_7b3a70:
    // 0x7b3a70: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7b3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7b3a74:
    // 0x7b3a74: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b3a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7b3a78:
    // 0x7b3a78: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_7b3a7c:
    if (ctx->pc == 0x7B3A7Cu) {
        ctx->pc = 0x7B3A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A78u;
        // 0x7b3a7c: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3A80u;
        goto label_7b3a80;
    }
    ctx->pc = 0x7B3A78u;
    {
        const bool branch_taken_0x7b3a78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A78u;
        // 0x7b3a7c: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3a78) {
            ctx->pc = 0x7B3A98u;
            goto label_7b3a98;
        }
    }
    ctx->pc = 0x7B3A80u;
label_7b3a80:
    // 0x7b3a80: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b3a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b3a84:
    // 0x7b3a84: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x7b3a84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7b3a88:
    // 0x7b3a88: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x7b3a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7b3a8c:
    // 0x7b3a8c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x7b3a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7b3a90:
    // 0x7b3a90: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b3a94:
    if (ctx->pc == 0x7B3A94u) {
        ctx->pc = 0x7B3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A90u;
        // 0x7b3a94: 0xe31021  addu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3A98u;
        goto label_7b3a98;
    }
    ctx->pc = 0x7B3A90u;
    {
        const bool branch_taken_0x7b3a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3A90u;
        // 0x7b3a94: 0xe31021  addu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3a90) {
            ctx->pc = 0x7B3A9Cu;
            goto label_7b3a9c;
        }
    }
    ctx->pc = 0x7B3A98u;
label_7b3a98:
    // 0x7b3a98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b3a98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b3a9c:
    // 0x7b3a9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b3a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b3aa0:
    // 0x7b3aa0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b3aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b3aa4:
    // 0x7b3aa4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b3aa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b3aa8:
    // 0x7b3aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b3aac:
    // 0x7b3aac: 0x3e00008  jr          $ra
label_7b3ab0:
    if (ctx->pc == 0x7B3AB0u) {
        ctx->pc = 0x7B3AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3AACu;
        // 0x7b3ab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B3AB4u;
        goto label_7b3ab4;
    }
    ctx->pc = 0x7B3AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3AACu;
        // 0x7b3ab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3AB4u;
label_7b3ab4:
    // 0x7b3ab4: 0x0  nop
    ctx->pc = 0x7b3ab4u;
    // NOP
}
