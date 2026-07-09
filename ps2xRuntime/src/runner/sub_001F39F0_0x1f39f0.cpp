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

// Function: sub_001F39F0
// Address: 0x1f39f0 - 0x1f3e10
void sub_001F39F0_0x1f39f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F39F0_0x1f39f0");
#endif

    switch (ctx->pc) {
        case 0x1f3a94u: goto label_1f3a94;
        case 0x1f3ac0u: goto label_1f3ac0;
        case 0x1f3af0u: goto label_1f3af0;
        case 0x1f3b18u: goto label_1f3b18;
        case 0x1f3b38u: goto label_1f3b38;
        case 0x1f3b60u: goto label_1f3b60;
        case 0x1f3b78u: goto label_1f3b78;
        case 0x1f3bdcu: goto label_1f3bdc;
        case 0x1f3c1cu: goto label_1f3c1c;
        case 0x1f3c54u: goto label_1f3c54;
        case 0x1f3cb8u: goto label_1f3cb8;
        case 0x1f3cecu: goto label_1f3cec;
        case 0x1f3d24u: goto label_1f3d24;
        case 0x1f3dccu: goto label_1f3dcc;
        default: break;
    }

    ctx->pc = 0x1f39f0u;

    // 0x1f39f0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1f39f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1f39f4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f39f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f39f8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1f39f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1f39fc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f39fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f3a00: 0x313e00ff  andi        $fp, $t1, 0xFF
    ctx->pc = 0x1f3a00u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1f3a04: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x1f3a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x1f3a08: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1f3a08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f3a0c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1f3a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1f3a10: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1f3a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1f3a14: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1f3a14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a18: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1f3a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1f3a1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f3a1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a20: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1f3a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1f3a24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f3a24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a28: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1f3a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1f3a2c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1f3a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1f3a30: 0x315700ff  andi        $s7, $t2, 0xFF
    ctx->pc = 0x1f3a30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1f3a34: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1f3a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1f3a38: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1f3a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1f3a3c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1f3a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a40: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1f3a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1f3a44: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1f3a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1f3a48: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x1f3a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x1f3a4c: 0xafa8005c  sw          $t0, 0x5C($sp)
    ctx->pc = 0x1f3a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 8));
    // 0x1f3a50: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1f3a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1f3a54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1f3a54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1f3a58: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1f3a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x1f3a5c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1f3a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1f3a60: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1f3a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1f3a64: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f3a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f3a68: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1f3a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1f3a6c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f3a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f3a70: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1f3a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1f3a74: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1f3a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1f3a78: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1f3a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1f3a7c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1f3a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1f3a80: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1f3a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1f3a84: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f3a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f3a88: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f3a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f3a8c: 0xc07c522  jal         func_1F1488
    ctx->pc = 0x1F3A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F3A94u);
    ctx->pc = 0x1F3A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3A8Cu;
    // 0x1f3a90: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1488u, 0x1F3A8Cu, 0x1F3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A94u;
label_1f3a94:
    // 0x1f3a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3a98: 0x14a000ca  bnez        $a1, . + 4 + (0xCA << 2)
    ctx->pc = 0x1F3A98u;
    {
        const bool branch_taken_0x1f3a98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3A98u;
        // 0x1f3a9c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3a98) {
            ctx->pc = 0x1F3DC4u;
            goto label_1f3dc4;
        }
    }
    ctx->pc = 0x1F3AA0u;
    // 0x1f3aa0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3aa8: 0x24a502d0  addiu       $a1, $a1, 0x2D0
    ctx->pc = 0x1f3aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 720));
    // 0x1f3aac: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1f3aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f3ab0: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1f3ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f3ab4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1f3ab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3AB8u;
    SET_GPR_U32(ctx, 31, 0x1F3AC0u);
    ctx->pc = 0x1F3ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3AB8u;
    // 0x1f3abc: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3AB8u, 0x1F3AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3AC0u;
label_1f3ac0:
    // 0x1f3ac0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ac4: 0x54a0000c  bnel        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1F3AC4u;
    {
        const bool branch_taken_0x1f3ac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3ac4) {
            ctx->pc = 0x1F3AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3AC4u;
            // 0x1f3ac8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3AF8u;
            goto label_1f3af8;
        }
    }
    ctx->pc = 0x1F3ACCu;
    // 0x1f3acc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1f3accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f3ad0: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1f3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f3ad4: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3AD4u;
    {
        const bool branch_taken_0x1f3ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f3ad4) {
            ctx->pc = 0x1F3AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3AD4u;
            // 0x1f3ad8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3AFCu;
            goto label_1f3afc;
        }
    }
    ctx->pc = 0x1F3ADCu;
    // 0x1f3adc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1f3adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f3ae0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f3ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ae4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f3ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ae8: 0xc07e63e  jal         func_1F98F8
    ctx->pc = 0x1F3AE8u;
    SET_GPR_U32(ctx, 31, 0x1F3AF0u);
    ctx->pc = 0x1F3AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3AE8u;
    // 0x1f3aec: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F98F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F98F8u, 0x1F3AE8u, 0x1F3AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3AF0u;
label_1f3af0:
    // 0x1f3af0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3AF0u;
    {
        const bool branch_taken_0x1f3af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AF0u;
        // 0x1f3af4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3af0) {
            ctx->pc = 0x1F3AFCu;
            goto label_1f3afc;
        }
    }
    ctx->pc = 0x1F3AF8u;
label_1f3af8:
    // 0x1f3af8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f3af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f3afc:
    // 0x1f3afc: 0x14a000b1  bnez        $a1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1F3AFCu;
    {
        const bool branch_taken_0x1f3afc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3AFCu;
        // 0x1f3b00: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3afc) {
            ctx->pc = 0x1F3DC4u;
            goto label_1f3dc4;
        }
    }
    ctx->pc = 0x1F3B04u;
    // 0x1f3b04: 0x24433f98  addiu       $v1, $v0, 0x3F98
    ctx->pc = 0x1f3b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16280));
    // 0x1f3b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3b0c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1f3b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1f3b10: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1f3b10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f3b14: 0x0  nop
    ctx->pc = 0x1f3b14u;
    // NOP
label_1f3b18:
    // 0x1f3b18: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f3b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1f3b1c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1F3B1Cu;
    {
        const bool branch_taken_0x1f3b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3b1c) {
            ctx->pc = 0x1F3BACu;
            goto label_1f3bac;
        }
    }
    ctx->pc = 0x1F3B24u;
    // 0x1f3b24: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1f3b24u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1f3b28: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1f3b28u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1f3b2c: 0x24140017  addiu       $s4, $zero, 0x17
    ctx->pc = 0x1f3b2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f3b30: 0x24110015  addiu       $s1, $zero, 0x15
    ctx->pc = 0x1f3b30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1f3b34: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x1f3b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1f3b38:
    // 0x1f3b38: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1f3b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1f3b3c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1f3b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f3b40: 0x24663f98  addiu       $a2, $v1, 0x3F98
    ctx->pc = 0x1f3b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16280));
    // 0x1f3b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3b48: 0x26c50328  addiu       $a1, $s6, 0x328
    ctx->pc = 0x1f3b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 808));
    // 0x1f3b4c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1f3b4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f3b50: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1f3b50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f3b54: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x1f3b54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f3b58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3B58u;
    SET_GPR_U32(ctx, 31, 0x1F3B60u);
    ctx->pc = 0x1F3B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3B58u;
    // 0x1f3b5c: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3B58u, 0x1F3B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B60u;
label_1f3b60:
    // 0x1f3b60: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f3b60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3b64: 0x26a503b0  addiu       $a1, $s5, 0x3B0
    ctx->pc = 0x1f3b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 944));
    // 0x1f3b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3b6c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f3b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f3b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3B70u;
    SET_GPR_U32(ctx, 31, 0x1F3B78u);
    ctx->pc = 0x1F3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3B70u;
    // 0x1f3b74: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3B70u, 0x1F3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3B78u;
label_1f3b78:
    // 0x1f3b78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3b7c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3B7Cu;
    {
        const bool branch_taken_0x1f3b7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3B7Cu;
        // 0x1f3b80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3b7c) {
            ctx->pc = 0x1F3B9Cu;
            goto label_1f3b9c;
        }
    }
    ctx->pc = 0x1F3B84u;
    // 0x1f3b84: 0x50b40006  beql        $a1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3B84u;
    {
        const bool branch_taken_0x1f3b84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        if (branch_taken_0x1f3b84) {
            ctx->pc = 0x1F3B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3B84u;
            // 0x1f3b88: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3BA0u;
            goto label_1f3ba0;
        }
    }
    ctx->pc = 0x1F3B8Cu;
    // 0x1f3b8c: 0x50b10004  beql        $a1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3B8Cu;
    {
        const bool branch_taken_0x1f3b8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x1f3b8c) {
            ctx->pc = 0x1F3B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3B8Cu;
            // 0x1f3b90: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3BA0u;
            goto label_1f3ba0;
        }
    }
    ctx->pc = 0x1F3B94u;
    // 0x1f3b94: 0x14b00003  bne         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3B94u;
    {
        const bool branch_taken_0x1f3b94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        ctx->pc = 0x1F3B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3B94u;
        // 0x1f3b98: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3b94) {
            ctx->pc = 0x1F3BA4u;
            goto label_1f3ba4;
        }
    }
    ctx->pc = 0x1F3B9Cu;
label_1f3b9c:
    // 0x1f3b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f3b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f3ba0:
    // 0x1f3ba0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1f3ba4:
    // 0x1f3ba4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F3BA4u;
    {
        const bool branch_taken_0x1f3ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3BA4u;
        // 0x1f3ba8: 0x3280b  movn        $a1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3ba4) {
            ctx->pc = 0x1F3B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f3b38;
        }
    }
    ctx->pc = 0x1F3BACu;
label_1f3bac:
    // 0x1f3bac: 0x14a00077  bnez        $a1, . + 4 + (0x77 << 2)
    ctx->pc = 0x1F3BACu;
    {
        const bool branch_taken_0x1f3bac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3BACu;
        // 0x1f3bb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3bac) {
            ctx->pc = 0x1F3D8Cu;
            goto label_1f3d8c;
        }
    }
    ctx->pc = 0x1F3BB4u;
    // 0x1f3bb4: 0x27b10038  addiu       $s1, $sp, 0x38
    ctx->pc = 0x1f3bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1f3bb8: 0x27b0003c  addiu       $s0, $sp, 0x3C
    ctx->pc = 0x1f3bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1f3bbc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f3bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f3bc0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1f3bc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3bc4: 0x24450420  addiu       $a1, $v0, 0x420
    ctx->pc = 0x1f3bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    // 0x1f3bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3bcc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1f3bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3bd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f3bd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3bd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3BD4u;
    SET_GPR_U32(ctx, 31, 0x1F3BDCu);
    ctx->pc = 0x1F3BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3BD4u;
    // 0x1f3bd8: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3BD4u, 0x1F3BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3BDCu;
label_1f3bdc:
    // 0x1f3bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3be0: 0x14a0006a  bnez        $a1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1F3BE0u;
    {
        const bool branch_taken_0x1f3be0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3BE0u;
        // 0x1f3be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3be0) {
            ctx->pc = 0x1F3D8Cu;
            goto label_1f3d8c;
        }
    }
    ctx->pc = 0x1F3BE8u;
    // 0x1f3be8: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1f3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f3bec: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1f3becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3bf0: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1f3bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f3bf4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f3bf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3bf8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1f3bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f3bfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f3bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c00: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x1f3c00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f3c04: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f3c04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c08: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x1f3c08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f3c0c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x1f3c0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f3c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f3c14: 0xc07c63e  jal         func_1F18F8
    ctx->pc = 0x1F3C14u;
    SET_GPR_U32(ctx, 31, 0x1F3C1Cu);
    ctx->pc = 0x1F3C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C14u;
    // 0x1f3c18: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F8u, 0x1F3C14u, 0x1F3C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C1Cu;
label_1f3c1c:
    // 0x1f3c1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c20: 0x14a0005a  bnez        $a1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1F3C20u;
    {
        const bool branch_taken_0x1f3c20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C20u;
        // 0x1f3c24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c20) {
            ctx->pc = 0x1F3D8Cu;
            goto label_1f3d8c;
        }
    }
    ctx->pc = 0x1F3C28u;
    // 0x1f3c28: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f3c28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3c2c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F3C2Cu;
    {
        const bool branch_taken_0x1f3c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C2Cu;
        // 0x1f3c30: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c2c) {
            ctx->pc = 0x1F3C58u;
            goto label_1f3c58;
        }
    }
    ctx->pc = 0x1F3C34u;
    // 0x1f3c34: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1f3c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3c38: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1f3c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f3c3c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1f3c3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c40: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1f3c40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f3c44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f3c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c48: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f3c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3c4c: 0xc07c6be  jal         func_1F1AF8
    ctx->pc = 0x1F3C4Cu;
    SET_GPR_U32(ctx, 31, 0x1F3C54u);
    ctx->pc = 0x1F3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3C4Cu;
    // 0x1f3c50: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1AF8u, 0x1F3C4Cu, 0x1F3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3C54u;
label_1f3c54:
    // 0x1f3c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3c58:
    // 0x1f3c58: 0x14a0004c  bnez        $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1F3C58u;
    {
        const bool branch_taken_0x1f3c58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C58u;
        // 0x1f3c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c58) {
            ctx->pc = 0x1F3D8Cu;
            goto label_1f3d8c;
        }
    }
    ctx->pc = 0x1F3C60u;
    // 0x1f3c60: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f3c60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3c64: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1F3C64u;
    {
        const bool branch_taken_0x1f3c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C64u;
        // 0x1f3c68: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c64) {
            ctx->pc = 0x1F3D88u;
            goto label_1f3d88;
        }
    }
    ctx->pc = 0x1F3C6Cu;
    // 0x1f3c6c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1f3c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f3c70: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1f3c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f3c74: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3C74u;
    {
        const bool branch_taken_0x1f3c74 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C74u;
        // 0x1f3c78: 0x2842000a  slti        $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c74) {
            ctx->pc = 0x1F3C8Cu;
            goto label_1f3c8c;
        }
    }
    ctx->pc = 0x1F3C7Cu;
    // 0x1f3c7c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3C7Cu;
    {
        const bool branch_taken_0x1f3c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C7Cu;
        // 0x1f3c80: 0x3c030013  lui         $v1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c7c) {
            ctx->pc = 0x1F3C9Cu;
            goto label_1f3c9c;
        }
    }
    ctx->pc = 0x1F3C84u;
    // 0x1f3c84: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1F3C84u;
    {
        const bool branch_taken_0x1f3c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C84u;
        // 0x1f3c88: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c84) {
            ctx->pc = 0x1F3D54u;
            goto label_1f3d54;
        }
    }
    ctx->pc = 0x1F3C8Cu;
label_1f3c8c:
    // 0x1f3c8c: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x1f3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f3c90: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x1f3c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1f3c94: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F3C94u;
    {
        const bool branch_taken_0x1f3c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3C94u;
        // 0x1f3c98: 0x3c030013  lui         $v1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3c94) {
            ctx->pc = 0x1F3D50u;
            goto label_1f3d50;
        }
    }
    ctx->pc = 0x1F3C9Cu;
label_1f3c9c:
    // 0x1f3c9c: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x1f3c9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f3ca0: 0x2465fb60  addiu       $a1, $v1, -0x4A0
    ctx->pc = 0x1f3ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966112));
    // 0x1f3ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ca8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1f3ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f3cac: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1f3cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1f3cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3CB0u;
    SET_GPR_U32(ctx, 31, 0x1F3CB8u);
    ctx->pc = 0x1F3CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CB0u;
    // 0x1f3cb4: 0x27a80048  addiu       $t0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3CB0u, 0x1F3CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CB8u;
label_1f3cb8:
    // 0x1f3cb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3cbc: 0x14a00025  bnez        $a1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F3CBCu;
    {
        const bool branch_taken_0x1f3cbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3CBCu;
        // 0x1f3cc0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3cbc) {
            ctx->pc = 0x1F3D54u;
            goto label_1f3d54;
        }
    }
    ctx->pc = 0x1F3CC4u;
    // 0x1f3cc4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1f3cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f3cc8: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x1f3cc8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ccc: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1f3cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3cd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f3cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3cd4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x1f3cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1f3cd8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f3cd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3cdc: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x1f3cdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f3ce0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1f3ce0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3ce4: 0xc07c63e  jal         func_1F18F8
    ctx->pc = 0x1F3CE4u;
    SET_GPR_U32(ctx, 31, 0x1F3CECu);
    ctx->pc = 0x1F3CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3CE4u;
    // 0x1f3ce8: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F8u, 0x1F3CE4u, 0x1F3CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3CECu;
label_1f3cec:
    // 0x1f3cec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3cf0: 0x14a00018  bnez        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F3CF0u;
    {
        const bool branch_taken_0x1f3cf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3CF0u;
        // 0x1f3cf4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3cf0) {
            ctx->pc = 0x1F3D54u;
            goto label_1f3d54;
        }
    }
    ctx->pc = 0x1F3CF8u;
    // 0x1f3cf8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f3cf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3cfc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F3CFCu;
    {
        const bool branch_taken_0x1f3cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3CFCu;
        // 0x1f3d00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3cfc) {
            ctx->pc = 0x1F3D28u;
            goto label_1f3d28;
        }
    }
    ctx->pc = 0x1F3D04u;
    // 0x1f3d04: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1f3d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f3d08: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1f3d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3d0c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f3d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3d10: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1f3d10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f3d14: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1f3d14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3d18: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x1f3d18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1f3d1c: 0xc07c6be  jal         func_1F1AF8
    ctx->pc = 0x1F3D1Cu;
    SET_GPR_U32(ctx, 31, 0x1F3D24u);
    ctx->pc = 0x1F3D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3D1Cu;
    // 0x1f3d20: 0x27aa0050  addiu       $t2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1AF8u, 0x1F3D1Cu, 0x1F3D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3D24u;
label_1f3d24:
    // 0x1f3d24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f3d28:
    // 0x1f3d28: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F3D28u;
    {
        const bool branch_taken_0x1f3d28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D28u;
        // 0x1f3d2c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d28) {
            ctx->pc = 0x1F3D54u;
            goto label_1f3d54;
        }
    }
    ctx->pc = 0x1F3D30u;
    // 0x1f3d30: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f3d30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3d34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3D34u;
    {
        const bool branch_taken_0x1f3d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D34u;
        // 0x1f3d38: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d34) {
            ctx->pc = 0x1F3D50u;
            goto label_1f3d50;
        }
    }
    ctx->pc = 0x1F3D3Cu;
    // 0x1f3d3c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1f3d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f3d40: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1f3d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1f3d44: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1f3d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1f3d48: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1f3d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1f3d4c: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x1f3d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
label_1f3d50:
    // 0x1f3d50: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1f3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1f3d54:
    // 0x1f3d54: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1f3d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1f3d58: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1f3d58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1f3d5c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1f3d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f3d60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3D60u;
    {
        const bool branch_taken_0x1f3d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D60u;
        // 0x1f3d64: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d60) {
            ctx->pc = 0x1F3D70u;
            goto label_1f3d70;
        }
    }
    ctx->pc = 0x1F3D68u;
    // 0x1f3d68: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1f3d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f3d6c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1f3d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1f3d70:
    // 0x1f3d70: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1f3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1f3d74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3D74u;
    {
        const bool branch_taken_0x1f3d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D74u;
        // 0x1f3d78: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d74) {
            ctx->pc = 0x1F3D94u;
            goto label_1f3d94;
        }
    }
    ctx->pc = 0x1F3D7Cu;
    // 0x1f3d7c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1f3d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1f3d80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3D80u;
    {
        const bool branch_taken_0x1f3d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D80u;
        // 0x1f3d84: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d80) {
            ctx->pc = 0x1F3D94u;
            goto label_1f3d94;
        }
    }
    ctx->pc = 0x1F3D88u;
label_1f3d88:
    // 0x1f3d88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f3d8c:
    // 0x1f3d8c: 0x10a0ff62  beqz        $a1, . + 4 + (-0x9E << 2)
    ctx->pc = 0x1F3D8Cu;
    {
        const bool branch_taken_0x1f3d8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D8Cu;
        // 0x1f3d90: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d8c) {
            ctx->pc = 0x1F3B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f3b18;
        }
    }
    ctx->pc = 0x1F3D94u;
label_1f3d94:
    // 0x1f3d94: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F3D94u;
    {
        const bool branch_taken_0x1f3d94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3D94u;
        // 0x1f3d98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3d94) {
            ctx->pc = 0x1F3DB8u;
            goto label_1f3db8;
        }
    }
    ctx->pc = 0x1F3D9Cu;
    // 0x1f3d9c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f3da0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3DA0u;
    {
        const bool branch_taken_0x1f3da0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3DA0u;
        // 0x1f3da4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3da0) {
            ctx->pc = 0x1F3DB8u;
            goto label_1f3db8;
        }
    }
    ctx->pc = 0x1F3DA8u;
    // 0x1f3da8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3DA8u;
    {
        const bool branch_taken_0x1f3da8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F3DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3DA8u;
        // 0x1f3dac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3da8) {
            ctx->pc = 0x1F3DB8u;
            goto label_1f3db8;
        }
    }
    ctx->pc = 0x1F3DB0u;
    // 0x1f3db0: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3DB0u;
    {
        const bool branch_taken_0x1f3db0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f3db0) {
            ctx->pc = 0x1F3DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3DB0u;
            // 0x1f3db4: 0x3280b  movn        $a1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3DC0u;
            goto label_1f3dc0;
        }
    }
    ctx->pc = 0x1F3DB8u;
label_1f3db8:
    // 0x1f3db8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3dbc: 0x3280b  movn        $a1, $zero, $v1
    ctx->pc = 0x1f3dbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_1f3dc0:
    // 0x1f3dc0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1f3dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1f3dc4:
    // 0x1f3dc4: 0xc07c4ac  jal         func_1F12B0
    ctx->pc = 0x1F3DC4u;
    SET_GPR_U32(ctx, 31, 0x1F3DCCu);
    ctx->pc = 0x1F3DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3DC4u;
    // 0x1f3dc8: 0x24443f98  addiu       $a0, $v0, 0x3F98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F12B0u, 0x1F3DC4u, 0x1F3DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3DCCu;
label_1f3dcc:
    // 0x1f3dcc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f3dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f3dd0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1f3dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f3dd4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1f3dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f3dd8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1f3dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f3ddc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1f3ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f3de0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1f3de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f3de4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1f3de4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f3de8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1f3de8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f3dec: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1f3decu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f3df0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1f3df0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f3df4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1f3df4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f3df8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1f3df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f3dfc: 0xaf83d870  sw          $v1, -0x2790($gp)
    ctx->pc = 0x1f3dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957168), GPR_U32(ctx, 3));
    // 0x1f3e00: 0xaf84d874  sw          $a0, -0x278C($gp)
    ctx->pc = 0x1f3e00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957172), GPR_U32(ctx, 4));
    // 0x1f3e04: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3E04u;
        // 0x1f3e08: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3E0Cu;
    // 0x1f3e0c: 0x0  nop
    ctx->pc = 0x1f3e0cu;
    // NOP
}
