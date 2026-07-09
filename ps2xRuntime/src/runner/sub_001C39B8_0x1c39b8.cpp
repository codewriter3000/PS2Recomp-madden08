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

// Function: sub_001C39B8
// Address: 0x1c39b8 - 0x1c3eb0
void sub_001C39B8_0x1c39b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C39B8_0x1c39b8");
#endif

    switch (ctx->pc) {
        case 0x1c3a04u: goto label_1c3a04;
        case 0x1c3a98u: goto label_1c3a98;
        case 0x1c3d54u: goto label_1c3d54;
        case 0x1c3d68u: goto label_1c3d68;
        case 0x1c3dacu: goto label_1c3dac;
        case 0x1c3dd0u: goto label_1c3dd0;
        case 0x1c3de0u: goto label_1c3de0;
        case 0x1c3e4cu: goto label_1c3e4c;
        case 0x1c3e74u: goto label_1c3e74;
        default: break;
    }

    ctx->pc = 0x1c39b8u;

    // 0x1c39b8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c39b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c39bc: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x1c39bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x1c39c0: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1c39c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c39c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c39c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39c8: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x1c39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x1c39cc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1c39ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39d0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c39d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c39d4: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x1c39d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x1c39d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c39d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39dc: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1c39dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x1c39e0: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c39e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1c39e4: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x1c39e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x1c39e8: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x1c39e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x1c39ec: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1c39ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x1c39f0: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x1c39f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x1c39f4: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x1c39f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x1c39f8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1c39f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1c39fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C39FCu;
    SET_GPR_U32(ctx, 31, 0x1C3A04u);
    ctx->pc = 0x1C3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C39FCu;
    // 0x1c3a00: 0x241e001f  addiu       $fp, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C39FCu, 0x1C3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A04u;
label_1c3a04:
    // 0x1c3a04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c3a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c3a08: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x1c3a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1c3a0c: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x1c3a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x1c3a10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c3a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3a14: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x1c3a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
    // 0x1c3a18: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x1c3a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1c3a1c: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x1c3a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1c3a20: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c3a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c3a24: 0xafa400b4  sw          $a0, 0xB4($sp)
    ctx->pc = 0x1c3a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
    // 0x1c3a28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c3a2c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x1c3a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c3a30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c3a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c3a34: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c3a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c3a38: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x1c3a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
    // 0x1c3a3c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c3a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3a40: 0x106200c0  beq         $v1, $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x1C3A40u;
    {
        const bool branch_taken_0x1c3a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3A40u;
        // 0x1c3a44: 0xafa400a0  sw          $a0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3a40) {
            ctx->pc = 0x1C3D44u;
            goto label_1c3d44;
        }
    }
    ctx->pc = 0x1C3A48u;
    // 0x1c3a48: 0x3c054b54  lui         $a1, 0x4B54
    ctx->pc = 0x1c3a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19284 << 16));
    // 0x1c3a4c: 0x8fb60040  lw          $s6, 0x40($sp)
    ctx->pc = 0x1c3a4cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3a50: 0x8fb50044  lw          $s5, 0x44($sp)
    ctx->pc = 0x1c3a50u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1c3a54: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x1c3a54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x1c3a58: 0x8fb40048  lw          $s4, 0x48($sp)
    ctx->pc = 0x1c3a58u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c3a5c: 0x8fb3004c  lw          $s3, 0x4C($sp)
    ctx->pc = 0x1c3a5cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1c3a60: 0x8fb20050  lw          $s2, 0x50($sp)
    ctx->pc = 0x1c3a60u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3a64: 0x8fb90054  lw          $t9, 0x54($sp)
    ctx->pc = 0x1c3a64u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1c3a68: 0x8fb80058  lw          $t8, 0x58($sp)
    ctx->pc = 0x1c3a68u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c3a6c: 0x8fb1005c  lw          $s1, 0x5C($sp)
    ctx->pc = 0x1c3a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1c3a70: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x1c3a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3a74: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x1c3a74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1c3a78: 0x8fad0068  lw          $t5, 0x68($sp)
    ctx->pc = 0x1c3a78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c3a7c: 0x8fac006c  lw          $t4, 0x6C($sp)
    ctx->pc = 0x1c3a7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1c3a80: 0x8fab0070  lw          $t3, 0x70($sp)
    ctx->pc = 0x1c3a80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3a84: 0x8faa0074  lw          $t2, 0x74($sp)
    ctx->pc = 0x1c3a84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1c3a88: 0x8fa90078  lw          $t1, 0x78($sp)
    ctx->pc = 0x1c3a88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1c3a8c: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1c3a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1c3a90: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x1c3a90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c3a94: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1c3a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_1c3a98:
    // 0x1c3a98: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x1c3a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c3a9c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1c3a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1c3aa0: 0x10650080  beq         $v1, $a1, . + 4 + (0x80 << 2)
    ctx->pc = 0x1C3AA0u;
    {
        const bool branch_taken_0x1c3aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1C3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AA0u;
        // 0x1c3aa4: 0xa3102b  sltu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3aa0) {
            ctx->pc = 0x1C3CA4u;
            goto label_1c3ca4;
        }
    }
    ctx->pc = 0x1C3AA8u;
    // 0x1c3aa8: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C3AA8u;
    {
        const bool branch_taken_0x1c3aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AA8u;
        // 0x1c3aac: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3aa8) {
            ctx->pc = 0x1C3B70u;
            goto label_1c3b70;
        }
    }
    ctx->pc = 0x1C3AB0u;
    // 0x1c3ab0: 0x3c024850  lui         $v0, 0x4850
    ctx->pc = 0x1c3ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18512 << 16));
    // 0x1c3ab4: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x1c3ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x1c3ab8: 0x10620086  beq         $v1, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1C3AB8u;
    {
        const bool branch_taken_0x1c3ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AB8u;
        // 0x1c3abc: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ab8) {
            ctx->pc = 0x1C3CD4u;
            goto label_1c3cd4;
        }
    }
    ctx->pc = 0x1C3AC0u;
    // 0x1c3ac0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C3AC0u;
    {
        const bool branch_taken_0x1c3ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AC0u;
        // 0x1c3ac4: 0x3c024b41  lui         $v0, 0x4B41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ac0) {
            ctx->pc = 0x1C3B18u;
            goto label_1c3b18;
        }
    }
    ctx->pc = 0x1C3AC8u;
    // 0x1c3ac8: 0x3c024341  lui         $v0, 0x4341
    ctx->pc = 0x1c3ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17217 << 16));
    // 0x1c3acc: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x1c3accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x1c3ad0: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1C3AD0u;
    {
        const bool branch_taken_0x1c3ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AD0u;
        // 0x1c3ad4: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ad0) {
            ctx->pc = 0x1C3C9Cu;
            goto label_1c3c9c;
        }
    }
    ctx->pc = 0x1C3AD8u;
    // 0x1c3ad8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3AD8u;
    {
        const bool branch_taken_0x1c3ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AD8u;
        // 0x1c3adc: 0x3c024343  lui         $v0, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ad8) {
            ctx->pc = 0x1C3AF8u;
            goto label_1c3af8;
        }
    }
    ctx->pc = 0x1C3AE0u;
    // 0x1c3ae0: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x1c3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
    // 0x1c3ae4: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x1c3ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x1c3ae8: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1C3AE8u;
    {
        const bool branch_taken_0x1c3ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AE8u;
        // 0x1c3aec: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ae8) {
            ctx->pc = 0x1C3C8Cu;
            goto label_1c3c8c;
        }
    }
    ctx->pc = 0x1C3AF0u;
    // 0x1c3af0: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1C3AF0u;
    {
        const bool branch_taken_0x1c3af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3af0) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3AF8u;
label_1c3af8:
    // 0x1c3af8: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x1c3af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x1c3afc: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1C3AFCu;
    {
        const bool branch_taken_0x1c3afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AFCu;
        // 0x1c3b00: 0x3c024450  lui         $v0, 0x4450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17488 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3afc) {
            ctx->pc = 0x1C3C64u;
            goto label_1c3c64;
        }
    }
    ctx->pc = 0x1C3B04u;
    // 0x1c3b04: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x1c3b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x1c3b08: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1C3B08u;
    {
        const bool branch_taken_0x1c3b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B08u;
        // 0x1c3b0c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b08) {
            ctx->pc = 0x1C3C5Cu;
            goto label_1c3c5c;
        }
    }
    ctx->pc = 0x1C3B10u;
    // 0x1c3b10: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1C3B10u;
    {
        const bool branch_taken_0x1c3b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b10) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3B18u;
label_1c3b18:
    // 0x1c3b18: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x1c3b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x1c3b1c: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1C3B1Cu;
    {
        const bool branch_taken_0x1c3b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B1Cu;
        // 0x1c3b20: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b1c) {
            ctx->pc = 0x1C3CACu;
            goto label_1c3cac;
        }
    }
    ctx->pc = 0x1C3B24u;
    // 0x1c3b24: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C3B24u;
    {
        const bool branch_taken_0x1c3b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B24u;
        // 0x1c3b28: 0x3c024b42  lui         $v0, 0x4B42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b24) {
            ctx->pc = 0x1C3B50u;
            goto label_1c3b50;
        }
    }
    ctx->pc = 0x1C3B2Cu;
    // 0x1c3b2c: 0x3c024854  lui         $v0, 0x4854
    ctx->pc = 0x1c3b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18516 << 16));
    // 0x1c3b30: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x1c3b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x1c3b34: 0x1062004f  beq         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1C3B34u;
    {
        const bool branch_taken_0x1c3b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B34u;
        // 0x1c3b38: 0x3c024947  lui         $v0, 0x4947 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b34) {
            ctx->pc = 0x1C3C74u;
            goto label_1c3c74;
        }
    }
    ctx->pc = 0x1C3B3Cu;
    // 0x1c3b3c: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x1c3b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x1c3b40: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1C3B40u;
    {
        const bool branch_taken_0x1c3b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B40u;
        // 0x1c3b44: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b40) {
            ctx->pc = 0x1C3C54u;
            goto label_1c3c54;
        }
    }
    ctx->pc = 0x1C3B48u;
    // 0x1c3b48: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1C3B48u;
    {
        const bool branch_taken_0x1c3b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b48) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3B50u;
label_1c3b50:
    // 0x1c3b50: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1c3b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1c3b54: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C3B54u;
    {
        const bool branch_taken_0x1c3b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B54u;
        // 0x1c3b58: 0x3c024b42  lui         $v0, 0x4B42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b54) {
            ctx->pc = 0x1C3CB4u;
            goto label_1c3cb4;
        }
    }
    ctx->pc = 0x1C3B5Cu;
    // 0x1c3b5c: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x1c3b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x1c3b60: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1C3B60u;
    {
        const bool branch_taken_0x1c3b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B60u;
        // 0x1c3b64: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b60) {
            ctx->pc = 0x1C3CBCu;
            goto label_1c3cbc;
        }
    }
    ctx->pc = 0x1C3B68u;
    // 0x1c3b68: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1C3B68u;
    {
        const bool branch_taken_0x1c3b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b68) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3B70u;
label_1c3b70:
    // 0x1c3b70: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x1c3b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x1c3b74: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1C3B74u;
    {
        const bool branch_taken_0x1c3b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B74u;
        // 0x1c3b78: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b74) {
            ctx->pc = 0x1C3C7Cu;
            goto label_1c3c7c;
        }
    }
    ctx->pc = 0x1C3B7Cu;
    // 0x1c3b7c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C3B7Cu;
    {
        const bool branch_taken_0x1c3b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B7Cu;
        // 0x1c3b80: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b7c) {
            ctx->pc = 0x1C3BD4u;
            goto label_1c3bd4;
        }
    }
    ctx->pc = 0x1C3B84u;
    // 0x1c3b84: 0x3c025048  lui         $v0, 0x5048
    ctx->pc = 0x1c3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20552 << 16));
    // 0x1c3b88: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x1c3b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x1c3b8c: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C3B8Cu;
    {
        const bool branch_taken_0x1c3b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B8Cu;
        // 0x1c3b90: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b8c) {
            ctx->pc = 0x1C3C84u;
            goto label_1c3c84;
        }
    }
    ctx->pc = 0x1C3B94u;
    // 0x1c3b94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3B94u;
    {
        const bool branch_taken_0x1c3b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B94u;
        // 0x1c3b98: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b94) {
            ctx->pc = 0x1C3BB4u;
            goto label_1c3bb4;
        }
    }
    ctx->pc = 0x1C3B9Cu;
    // 0x1c3b9c: 0x3c024e45  lui         $v0, 0x4E45
    ctx->pc = 0x1c3b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20037 << 16));
    // 0x1c3ba0: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x1c3ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x1c3ba4: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C3BA4u;
    {
        const bool branch_taken_0x1c3ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BA4u;
        // 0x1c3ba8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ba4) {
            ctx->pc = 0x1C3C40u;
            goto label_1c3c40;
        }
    }
    ctx->pc = 0x1C3BACu;
    // 0x1c3bac: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1C3BACu;
    {
        const bool branch_taken_0x1c3bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3bac) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3BB4u;
label_1c3bb4:
    // 0x1c3bb4: 0x34424a50  ori         $v0, $v0, 0x4A50
    ctx->pc = 0x1c3bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19024);
    // 0x1c3bb8: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1C3BB8u;
    {
        const bool branch_taken_0x1c3bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BB8u;
        // 0x1c3bbc: 0x3c025052  lui         $v0, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bb8) {
            ctx->pc = 0x1C3CC4u;
            goto label_1c3cc4;
        }
    }
    ctx->pc = 0x1C3BC0u;
    // 0x1c3bc0: 0x34425950  ori         $v0, $v0, 0x5950
    ctx->pc = 0x1c3bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22864);
    // 0x1c3bc4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C3BC4u;
    {
        const bool branch_taken_0x1c3bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BC4u;
        // 0x1c3bc8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bc4) {
            ctx->pc = 0x1C3C34u;
            goto label_1c3c34;
        }
    }
    ctx->pc = 0x1C3BCCu;
    // 0x1c3bcc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1C3BCCu;
    {
        const bool branch_taken_0x1c3bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3bcc) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3BD4u;
label_1c3bd4:
    // 0x1c3bd4: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x1c3bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x1c3bd8: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C3BD8u;
    {
        const bool branch_taken_0x1c3bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BD8u;
        // 0x1c3bdc: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bd8) {
            ctx->pc = 0x1C3C6Cu;
            goto label_1c3c6c;
        }
    }
    ctx->pc = 0x1C3BE0u;
    // 0x1c3be0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C3BE0u;
    {
        const bool branch_taken_0x1c3be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BE0u;
        // 0x1c3be4: 0x3c02534f  lui         $v0, 0x534F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3be0) {
            ctx->pc = 0x1C3C0Cu;
            goto label_1c3c0c;
        }
    }
    ctx->pc = 0x1C3BE8u;
    // 0x1c3be8: 0x3c025250  lui         $v0, 0x5250
    ctx->pc = 0x1c3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21072 << 16));
    // 0x1c3bec: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x1c3becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x1c3bf0: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C3BF0u;
    {
        const bool branch_taken_0x1c3bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BF0u;
        // 0x1c3bf4: 0x3c025254  lui         $v0, 0x5254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bf0) {
            ctx->pc = 0x1C3C94u;
            goto label_1c3c94;
        }
    }
    ctx->pc = 0x1C3BF8u;
    // 0x1c3bf8: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x1c3bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x1c3bfc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C3BFCu;
    {
        const bool branch_taken_0x1c3bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BFCu;
        // 0x1c3c00: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bfc) {
            ctx->pc = 0x1C3C4Cu;
            goto label_1c3c4c;
        }
    }
    ctx->pc = 0x1C3C04u;
    // 0x1c3c04: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1C3C04u;
    {
        const bool branch_taken_0x1c3c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c04) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3C0Cu;
label_1c3c0c:
    // 0x1c3c0c: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1c3c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1c3c10: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3C10u;
    {
        const bool branch_taken_0x1c3c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C10u;
        // 0x1c3c14: 0x3c025452  lui         $v0, 0x5452 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21586 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c10) {
            ctx->pc = 0x1C3C2Cu;
            goto label_1c3c2c;
        }
    }
    ctx->pc = 0x1C3C18u;
    // 0x1c3c18: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x1c3c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x1c3c1c: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C3C1Cu;
    {
        const bool branch_taken_0x1c3c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C1Cu;
        // 0x1c3c20: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c1c) {
            ctx->pc = 0x1C3CCCu;
            goto label_1c3ccc;
        }
    }
    ctx->pc = 0x1C3C24u;
    // 0x1c3c24: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1C3C24u;
    {
        const bool branch_taken_0x1c3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c24) {
            ctx->pc = 0x1C3CE0u;
            goto label_1c3ce0;
        }
    }
    ctx->pc = 0x1C3C2Cu;
label_1c3c2c:
    // 0x1c3c2c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C3C2Cu;
    {
        const bool branch_taken_0x1c3c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C2Cu;
        // 0x1c3c30: 0x8c9e0000  lw          $fp, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c2c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C34u;
label_1c3c34:
    // 0x1c3c34: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1c3c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3c38: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1C3C38u;
    {
        const bool branch_taken_0x1c3c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C38u;
        // 0x1c3c3c: 0xafa400a4  sw          $a0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c38) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C40u;
label_1c3c40:
    // 0x1c3c40: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1c3c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3c44: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C3C44u;
    {
        const bool branch_taken_0x1c3c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C44u;
        // 0x1c3c48: 0xafa400a8  sw          $a0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c44) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C4Cu;
label_1c3c4c:
    // 0x1c3c4c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C3C4Cu;
    {
        const bool branch_taken_0x1c3c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C4Cu;
        // 0x1c3c50: 0x8c960000  lw          $s6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c4c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C54u;
label_1c3c54:
    // 0x1c3c54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1C3C54u;
    {
        const bool branch_taken_0x1c3c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C54u;
        // 0x1c3c58: 0x8c950000  lw          $s5, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c54) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C5Cu;
label_1c3c5c:
    // 0x1c3c5c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C3C5Cu;
    {
        const bool branch_taken_0x1c3c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C5Cu;
        // 0x1c3c60: 0x8c940000  lw          $s4, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c5c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C64u;
label_1c3c64:
    // 0x1c3c64: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1C3C64u;
    {
        const bool branch_taken_0x1c3c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C64u;
        // 0x1c3c68: 0x8c930000  lw          $s3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c64) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C6Cu;
label_1c3c6c:
    // 0x1c3c6c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1C3C6Cu;
    {
        const bool branch_taken_0x1c3c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C6Cu;
        // 0x1c3c70: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c6c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C74u;
label_1c3c74:
    // 0x1c3c74: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C3C74u;
    {
        const bool branch_taken_0x1c3c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C74u;
        // 0x1c3c78: 0x8c990000  lw          $t9, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c74) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C7Cu;
label_1c3c7c:
    // 0x1c3c7c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1C3C7Cu;
    {
        const bool branch_taken_0x1c3c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C7Cu;
        // 0x1c3c80: 0x8c980000  lw          $t8, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c7c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C84u;
label_1c3c84:
    // 0x1c3c84: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C3C84u;
    {
        const bool branch_taken_0x1c3c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C84u;
        // 0x1c3c88: 0x8c910000  lw          $s1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c84) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C8Cu;
label_1c3c8c:
    // 0x1c3c8c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C3C8Cu;
    {
        const bool branch_taken_0x1c3c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C8Cu;
        // 0x1c3c90: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c8c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C94u;
label_1c3c94:
    // 0x1c3c94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C3C94u;
    {
        const bool branch_taken_0x1c3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C94u;
        // 0x1c3c98: 0x8c8e0000  lw          $t6, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c94) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3C9Cu;
label_1c3c9c:
    // 0x1c3c9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C3C9Cu;
    {
        const bool branch_taken_0x1c3c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C9Cu;
        // 0x1c3ca0: 0x8c8d0000  lw          $t5, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c9c) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CA4u;
label_1c3ca4:
    // 0x1c3ca4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C3CA4u;
    {
        const bool branch_taken_0x1c3ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CA4u;
        // 0x1c3ca8: 0x8c8c0000  lw          $t4, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ca4) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CACu;
label_1c3cac:
    // 0x1c3cac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C3CACu;
    {
        const bool branch_taken_0x1c3cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CACu;
        // 0x1c3cb0: 0x8c8b0000  lw          $t3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cac) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CB4u;
label_1c3cb4:
    // 0x1c3cb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3CB4u;
    {
        const bool branch_taken_0x1c3cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CB4u;
        // 0x1c3cb8: 0x8c8a0000  lw          $t2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cb4) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CBCu;
label_1c3cbc:
    // 0x1c3cbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3CBCu;
    {
        const bool branch_taken_0x1c3cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CBCu;
        // 0x1c3cc0: 0x8c890000  lw          $t1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cbc) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CC4u;
label_1c3cc4:
    // 0x1c3cc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3CC4u;
    {
        const bool branch_taken_0x1c3cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CC4u;
        // 0x1c3cc8: 0x8c880000  lw          $t0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cc4) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CCCu;
label_1c3ccc:
    // 0x1c3ccc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3CCCu;
    {
        const bool branch_taken_0x1c3ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CCCu;
        // 0x1c3cd0: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3ccc) {
            ctx->pc = 0x1C3CDCu;
            goto label_1c3cdc;
        }
    }
    ctx->pc = 0x1C3CD4u;
label_1c3cd4:
    // 0x1c3cd4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1c3cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3cd8: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x1c3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
label_1c3cdc:
    // 0x1c3cdc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1c3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1c3ce0:
    // 0x1c3ce0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1c3ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x1c3ce4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1c3ce4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c3ce8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1c3ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1c3cec: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1c3cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1c3cf0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c3cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c3cf4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1c3cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c3cf8: 0x1464ff67  bne         $v1, $a0, . + 4 + (-0x99 << 2)
    ctx->pc = 0x1C3CF8u;
    {
        const bool branch_taken_0x1c3cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3CF8u;
        // 0x1c3cfc: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3cf8) {
            ctx->pc = 0x1C3A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c3a98;
        }
    }
    ctx->pc = 0x1C3D00u;
    // 0x1c3d00: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x1c3d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x1c3d04: 0xafa8007c  sw          $t0, 0x7C($sp)
    ctx->pc = 0x1c3d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 8));
    // 0x1c3d08: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x1c3d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x1c3d0c: 0xafaa0074  sw          $t2, 0x74($sp)
    ctx->pc = 0x1c3d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 10));
    // 0x1c3d10: 0xafab0070  sw          $t3, 0x70($sp)
    ctx->pc = 0x1c3d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 11));
    // 0x1c3d14: 0xafac006c  sw          $t4, 0x6C($sp)
    ctx->pc = 0x1c3d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 12));
    // 0x1c3d18: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x1c3d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
    // 0x1c3d1c: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x1c3d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
    // 0x1c3d20: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1c3d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1c3d24: 0xafb1005c  sw          $s1, 0x5C($sp)
    ctx->pc = 0x1c3d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 17));
    // 0x1c3d28: 0xafb80058  sw          $t8, 0x58($sp)
    ctx->pc = 0x1c3d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 24));
    // 0x1c3d2c: 0xafb90054  sw          $t9, 0x54($sp)
    ctx->pc = 0x1c3d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 25));
    // 0x1c3d30: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x1c3d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
    // 0x1c3d34: 0xafb3004c  sw          $s3, 0x4C($sp)
    ctx->pc = 0x1c3d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 19));
    // 0x1c3d38: 0xafb40048  sw          $s4, 0x48($sp)
    ctx->pc = 0x1c3d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    // 0x1c3d3c: 0xafb50044  sw          $s5, 0x44($sp)
    ctx->pc = 0x1c3d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 21));
    // 0x1c3d40: 0xafb60040  sw          $s6, 0x40($sp)
    ctx->pc = 0x1c3d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 22));
label_1c3d44:
    // 0x1c3d44: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c3d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c3d48: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c3d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d4c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x1C3D4Cu;
    SET_GPR_U32(ctx, 31, 0x1C3D54u);
    ctx->pc = 0x1C3D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3D4Cu;
    // 0x1c3d50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x1C3D4Cu, 0x1C3D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D54u;
label_1c3d54:
    // 0x1c3d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c3d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d5c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1c3d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d60: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1C3D60u;
    SET_GPR_U32(ctx, 31, 0x1C3D68u);
    ctx->pc = 0x1C3D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3D60u;
    // 0x1c3d64: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1C3D60u, 0x1C3D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D68u;
label_1c3d68:
    // 0x1c3d68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c3d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d6c: 0x9383d7bd  lbu         $v1, -0x2843($gp)
    ctx->pc = 0x1c3d6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956989)));
    // 0x1c3d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3d74: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3D74u;
    {
        const bool branch_taken_0x1c3d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D74u;
        // 0x1c3d78: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d74) {
            ctx->pc = 0x1C3D84u;
            goto label_1c3d84;
        }
    }
    ctx->pc = 0x1C3D7Cu;
    // 0x1c3d7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3D7Cu;
    {
        const bool branch_taken_0x1c3d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3D7Cu;
        // 0x1c3d80: 0xafa3009c  sw          $v1, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3d7c) {
            ctx->pc = 0x1C3D88u;
            goto label_1c3d88;
        }
    }
    ctx->pc = 0x1C3D84u;
label_1c3d84:
    // 0x1c3d84: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1c3d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
label_1c3d88:
    // 0x1c3d88: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1c3d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c3d8c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c3d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3d90: 0x8fa900ac  lw          $t1, 0xAC($sp)
    ctx->pc = 0x1c3d90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1c3d94: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1c3d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c3d98: 0x8faa00b0  lw          $t2, 0xB0($sp)
    ctx->pc = 0x1c3d98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c3d9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c3d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3da0: 0x8fab00b4  lw          $t3, 0xB4($sp)
    ctx->pc = 0x1c3da0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1c3da4: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x1C3DA4u;
    SET_GPR_U32(ctx, 31, 0x1C3DACu);
    ctx->pc = 0x1C3DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DA4u;
    // 0x1c3da8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1C3DA4u, 0x1C3DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DACu;
label_1c3dac:
    // 0x1c3dac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c3dacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3db0: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C3DB0u;
    {
        const bool branch_taken_0x1c3db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3DB0u;
        // 0x1c3db4: 0x93a20090  lbu         $v0, 0x90($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3db0) {
            ctx->pc = 0x1C3E54u;
            goto label_1c3e54;
        }
    }
    ctx->pc = 0x1C3DB8u;
    // 0x1c3db8: 0x8fa6009c  lw          $a2, 0x9C($sp)
    ctx->pc = 0x1c3db8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c3dbc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c3dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3dc0: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1c3dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1c3dc4: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x1c3dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1c3dc8: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x1C3DC8u;
    SET_GPR_U32(ctx, 31, 0x1C3DD0u);
    ctx->pc = 0x1C3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DC8u;
    // 0x1c3dcc: 0x8fa50098  lw          $a1, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1C3DC8u, 0x1C3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DD0u;
label_1c3dd0:
    // 0x1c3dd0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c3dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c3dd4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c3dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3dd8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1C3DD8u;
    SET_GPR_U32(ctx, 31, 0x1C3DE0u);
    ctx->pc = 0x1C3DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3DD8u;
    // 0x1c3ddc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1C3DD8u, 0x1C3DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DE0u;
label_1c3de0:
    // 0x1c3de0: 0x2315818  mult        $t3, $s1, $s1
    ctx->pc = 0x1c3de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1c3de4: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x1c3de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1c3de8: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x1c3de8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c3dec: 0x240c0007  addiu       $t4, $zero, 0x7
    ctx->pc = 0x1c3decu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3df0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C3DF0u;
    {
        const bool branch_taken_0x1c3df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3df0) {
            ctx->pc = 0x1C3DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3DF0u;
            // 0x1c3df4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3DF8u;
            goto label_1c3df8;
        }
    }
    ctx->pc = 0x1C3DF8u;
label_1c3df8:
    // 0x1c3df8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c3df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3dfc: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x1c3dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1c3e00: 0x24a51980  addiu       $a1, $a1, 0x1980
    ctx->pc = 0x1c3e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6528));
    // 0x1c3e04: 0x163001b  divu        $zero, $t3, $v1
    ctx->pc = 0x1c3e04u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x1c3e08: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1c3e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c3e0c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1c3e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1c3e10: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1c3e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e14: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1c3e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1c3e18: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c3e18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e1c: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1c3e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1c3e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e24: 0x8fa900a8  lw          $t1, 0xA8($sp)
    ctx->pc = 0x1c3e24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1c3e28: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1c3e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e2c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1c3e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1c3e30: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1c3e30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e34: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1c3e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1c3e38: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1c3e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1c3e3c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1c3e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1c3e40: 0x5812  mflo        $t3
    ctx->pc = 0x1c3e40u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1c3e44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C3E44u;
    SET_GPR_U32(ctx, 31, 0x1C3E4Cu);
    ctx->pc = 0x1C3E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E44u;
    // 0x1c3e48: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C3E44u, 0x1C3E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E4Cu;
label_1c3e4c:
    // 0x1c3e4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c3e4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e50: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x1c3e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
label_1c3e54:
    // 0x1c3e54: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3E54u;
    {
        const bool branch_taken_0x1c3e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E54u;
        // 0x1c3e58: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e54) {
            ctx->pc = 0x1C3E7Cu;
            goto label_1c3e7c;
        }
    }
    ctx->pc = 0x1C3E5Cu;
    // 0x1c3e5c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3E5Cu;
    {
        const bool branch_taken_0x1c3e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3E5Cu;
        // 0x1c3e60: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3e5c) {
            ctx->pc = 0x1C3E80u;
            goto label_1c3e80;
        }
    }
    ctx->pc = 0x1C3E64u;
    // 0x1c3e64: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1c3e64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c3e68: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c3e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e6c: 0xc085266  jal         func_214998
    ctx->pc = 0x1C3E6Cu;
    SET_GPR_U32(ctx, 31, 0x1C3E74u);
    ctx->pc = 0x1C3E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3E6Cu;
    // 0x1c3e70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214998u, 0x1C3E6Cu, 0x1C3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3E74u;
label_1c3e74:
    // 0x1c3e74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c3e74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3e78: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1c3e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_1c3e7c:
    // 0x1c3e7c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c3e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c3e80:
    // 0x1c3e80: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x1c3e80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c3e84: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x1c3e84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c3e88: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x1c3e88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c3e8c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x1c3e8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c3e90: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x1c3e90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c3e94: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x1c3e94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c3e98: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x1c3e98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c3e9c: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x1c3e9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c3ea0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1c3ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c3ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3EA4u;
        // 0x1c3ea8: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3EACu;
    // 0x1c3eac: 0x0  nop
    ctx->pc = 0x1c3eacu;
    // NOP
}
