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

// Function: FUN_004f2ab0
// Address: 0x4f2ab0 - 0x4f2db0
void FUN_004f2ab0_0x4f2ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f2ab0_0x4f2ab0");
#endif

    switch (ctx->pc) {
        case 0x4f2af0u: goto label_4f2af0;
        case 0x4f2b40u: goto label_4f2b40;
        case 0x4f2b50u: goto label_4f2b50;
        case 0x4f2b74u: goto label_4f2b74;
        case 0x4f2b88u: goto label_4f2b88;
        case 0x4f2b90u: goto label_4f2b90;
        case 0x4f2c14u: goto label_4f2c14;
        case 0x4f2c4cu: goto label_4f2c4c;
        case 0x4f2c88u: goto label_4f2c88;
        case 0x4f2c98u: goto label_4f2c98;
        case 0x4f2cc0u: goto label_4f2cc0;
        case 0x4f2cc8u: goto label_4f2cc8;
        case 0x4f2cccu: goto label_4f2ccc;
        case 0x4f2ce0u: goto label_4f2ce0;
        case 0x4f2cf0u: goto label_4f2cf0;
        case 0x4f2cfcu: goto label_4f2cfc;
        case 0x4f2d7cu: goto label_4f2d7c;
        default: break;
    }

    ctx->pc = 0x4f2ab0u;

    // 0x4f2ab0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4f2ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4f2ab4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4f2ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4f2ab8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4f2ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4f2abc: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x4f2abcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4f2ac0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4f2ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4f2ac4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f2ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2ac8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f2ac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2acc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4f2accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4f2ad0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4f2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4f2ad4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4f2ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4f2ad8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4f2ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4f2adc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4f2adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4f2ae0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4f2ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4f2ae4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f2ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f2ae8: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F2AE8u;
    SET_GPR_U32(ctx, 31, 0x4F2AF0u);
    ctx->pc = 0x4F2AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2AE8u;
    // 0x4f2aec: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F2AE8u, 0x4F2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2AF0u;
label_4f2af0:
    // 0x4f2af0: 0x126000a2  beqz        $s3, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4F2AF0u;
    {
        const bool branch_taken_0x4f2af0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2AF0u;
        // 0x4f2af4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2af0) {
            ctx->pc = 0x4F2D7Cu;
            goto label_4f2d7c;
        }
    }
    ctx->pc = 0x4F2AF8u;
    // 0x4f2af8: 0x1203000c  beq         $s0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4F2AF8u;
    {
        const bool branch_taken_0x4f2af8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2AF8u;
        // 0x4f2afc: 0x2a020005  slti        $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2af8) {
            ctx->pc = 0x4F2B2Cu;
            goto label_4f2b2c;
        }
    }
    ctx->pc = 0x4F2B00u;
    // 0x4f2b00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2B00u;
    {
        const bool branch_taken_0x4f2b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2B00u;
        // 0x4f2b04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2b00) {
            ctx->pc = 0x4F2B18u;
            goto label_4f2b18;
        }
    }
    ctx->pc = 0x4F2B08u;
    // 0x4f2b08: 0x12020099  beq         $s0, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x4F2B08u;
    {
        const bool branch_taken_0x4f2b08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F2B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2B08u;
        // 0x4f2b0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2b08) {
            ctx->pc = 0x4F2D70u;
            goto label_4f2d70;
        }
    }
    ctx->pc = 0x4F2B10u;
    // 0x4f2b10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F2B10u;
    {
        const bool branch_taken_0x4f2b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2b10) {
            ctx->pc = 0x4F2B48u;
            goto label_4f2b48;
        }
    }
    ctx->pc = 0x4F2B18u;
label_4f2b18:
    // 0x4f2b18: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f2b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f2b1c: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2B1Cu;
    {
        const bool branch_taken_0x4f2b1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f2b1c) {
            ctx->pc = 0x4F2B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2B1Cu;
            // 0x4f2b20: 0xa26303fd  sb          $v1, 0x3FD($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2B34u;
            goto label_4f2b34;
        }
    }
    ctx->pc = 0x4F2B24u;
    // 0x4f2b24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F2B24u;
    {
        const bool branch_taken_0x4f2b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2b24) {
            ctx->pc = 0x4F2B48u;
            goto label_4f2b48;
        }
    }
    ctx->pc = 0x4F2B2Cu;
label_4f2b2c:
    // 0x4f2b2c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x4F2B2Cu;
    {
        const bool branch_taken_0x4f2b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2B2Cu;
        // 0x4f2b30: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2b2c) {
            ctx->pc = 0x4F2D70u;
            goto label_4f2d70;
        }
    }
    ctx->pc = 0x4F2B34u;
label_4f2b34:
    // 0x4f2b34: 0x2404006a  addiu       $a0, $zero, 0x6A
    ctx->pc = 0x4f2b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x4f2b38: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4F2B38u;
    SET_GPR_U32(ctx, 31, 0x4F2B40u);
    ctx->pc = 0x4F2B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2B38u;
    // 0x4f2b3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4F2B38u, 0x4F2B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2B40u;
label_4f2b40:
    // 0x4f2b40: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x4F2B40u;
    {
        const bool branch_taken_0x4f2b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2b40) {
            ctx->pc = 0x4F2D74u;
            goto label_4f2d74;
        }
    }
    ctx->pc = 0x4F2B48u;
label_4f2b48:
    // 0x4f2b48: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F2B48u;
    SET_GPR_U32(ctx, 31, 0x4F2B50u);
    ctx->pc = 0x4F2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2B48u;
    // 0x4f2b4c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F2B48u, 0x4F2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2B50u;
label_4f2b50:
    // 0x4f2b50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f2b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2b54: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F2B54u;
    {
        const bool branch_taken_0x4f2b54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2B54u;
        // 0x4f2b58: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2b54) {
            ctx->pc = 0x4F2B78u;
            goto label_4f2b78;
        }
    }
    ctx->pc = 0x4F2B5Cu;
    // 0x4f2b5c: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x4f2b5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4f2b60: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2B60u;
    {
        const bool branch_taken_0x4f2b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f2b60) {
            ctx->pc = 0x4F2B78u;
            goto label_4f2b78;
        }
    }
    ctx->pc = 0x4F2B68u;
    // 0x4f2b68: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4f2b68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4f2b6c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F2B6Cu;
    SET_GPR_U32(ctx, 31, 0x4F2B74u);
    ctx->pc = 0x4F2B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2B6Cu;
    // 0x4f2b70: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F2B6Cu, 0x4F2B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2B74u;
label_4f2b74:
    // 0x4f2b74: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4f2b74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4f2b78:
    // 0x4f2b78: 0x12e00024  beqz        $s7, . + 4 + (0x24 << 2)
    ctx->pc = 0x4F2B78u;
    {
        const bool branch_taken_0x4f2b78 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2B78u;
        // 0x4f2b7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2b78) {
            ctx->pc = 0x4F2C0Cu;
            goto label_4f2c0c;
        }
    }
    ctx->pc = 0x4F2B80u;
    // 0x4f2b80: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F2B80u;
    SET_GPR_U32(ctx, 31, 0x4F2B88u);
    ctx->pc = 0x4F2B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2B80u;
    // 0x4f2b84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F2B80u, 0x4F2B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2B88u;
label_4f2b88:
    // 0x4f2b88: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F2B88u;
    SET_GPR_U32(ctx, 31, 0x4F2B90u);
    ctx->pc = 0x4F2B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2B88u;
    // 0x4f2b8c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F2B88u, 0x4F2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2B90u;
label_4f2b90:
    // 0x4f2b90: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f2b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f2b94: 0x3c014410  lui         $at, 0x4410
    ctx->pc = 0x4f2b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17424 << 16));
    // 0x4f2b98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f2b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f2b9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f2b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f2ba0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f2ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f2ba4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4f2ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4f2ba8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4f2ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4f2bac: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f2bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f2bb0: 0xc6e101b4  lwc1        $f1, 0x1B4($s7)
    ctx->pc = 0x4f2bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f2bb4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f2bb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f2bb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f2bb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2bbc: 0x0  nop
    ctx->pc = 0x4f2bbcu;
    // NOP
    // 0x4f2bc0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4F2BC0u;
    {
        const bool branch_taken_0x4f2bc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2bc0) {
            ctx->pc = 0x4F2BF4u;
            goto label_4f2bf4;
        }
    }
    ctx->pc = 0x4F2BC8u;
    // 0x4f2bc8: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x4f2bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x4f2bcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f2bccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2bd0: 0x0  nop
    ctx->pc = 0x4f2bd0u;
    // NOP
    // 0x4f2bd4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f2bd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2bd8: 0x0  nop
    ctx->pc = 0x4f2bd8u;
    // NOP
    // 0x4f2bdc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2BDCu;
    {
        const bool branch_taken_0x4f2bdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2bdc) {
            ctx->pc = 0x4F2BF4u;
            goto label_4f2bf4;
        }
    }
    ctx->pc = 0x4F2BE4u;
    // 0x4f2be4: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x4f2be4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2be8: 0x0  nop
    ctx->pc = 0x4f2be8u;
    // NOP
    // 0x4f2bec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F2BECu;
    {
        const bool branch_taken_0x4f2bec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f2bec) {
            ctx->pc = 0x4F2BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2BECu;
            // 0x4f2bf0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2BF4u;
            goto label_4f2bf4;
        }
    }
    ctx->pc = 0x4F2BF4u;
label_4f2bf4:
    // 0x4f2bf4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2BF4u;
    {
        const bool branch_taken_0x4f2bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2bf4) {
            ctx->pc = 0x4F2C0Cu;
            goto label_4f2c0c;
        }
    }
    ctx->pc = 0x4F2BFCu;
    // 0x4f2bfc: 0x3c014410  lui         $at, 0x4410
    ctx->pc = 0x4f2bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17424 << 16));
    // 0x4f2c00: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f2c00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f2c04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2C04u;
    {
        const bool branch_taken_0x4f2c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2C04u;
        // 0x4f2c08: 0x96630b30  lhu         $v1, 0xB30($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2c04) {
            ctx->pc = 0x4F2C1Cu;
            goto label_4f2c1c;
        }
    }
    ctx->pc = 0x4F2C0Cu;
label_4f2c0c:
    // 0x4f2c0c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F2C0Cu;
    SET_GPR_U32(ctx, 31, 0x4F2C14u);
    ctx->pc = 0x4F2C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2C0Cu;
    // 0x4f2c10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F2C0Cu, 0x4F2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2C14u;
label_4f2c14:
    // 0x4f2c14: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f2c14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f2c18: 0x96630b30  lhu         $v1, 0xB30($s3)
    ctx->pc = 0x4f2c18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2864)));
label_4f2c1c:
    // 0x4f2c1c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x4f2c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x4f2c20: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4F2C20u;
    {
        const bool branch_taken_0x4f2c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f2c20) {
            ctx->pc = 0x4F2C5Cu;
            goto label_4f2c5c;
        }
    }
    ctx->pc = 0x4F2C28u;
    // 0x4f2c28: 0x3c014410  lui         $at, 0x4410
    ctx->pc = 0x4f2c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17424 << 16));
    // 0x4f2c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f2c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2c30: 0x0  nop
    ctx->pc = 0x4f2c30u;
    // NOP
    // 0x4f2c34: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4f2c34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2c38: 0x0  nop
    ctx->pc = 0x4f2c38u;
    // NOP
    // 0x4f2c3c: 0x4501004c  bc1t        . + 4 + (0x4C << 2)
    ctx->pc = 0x4F2C3Cu;
    {
        const bool branch_taken_0x4f2c3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2C3Cu;
        // 0x4f2c40: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2c3c) {
            ctx->pc = 0x4F2D70u;
            goto label_4f2d70;
        }
    }
    ctx->pc = 0x4F2C44u;
    // 0x4f2c44: 0xc13c208  jal         func_4F0820
    ctx->pc = 0x4F2C44u;
    SET_GPR_U32(ctx, 31, 0x4F2C4Cu);
    ctx->pc = 0x4F0820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0820u, 0x4F2C44u, 0x4F2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2C4Cu;
label_4f2c4c:
    // 0x4f2c4c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4F2C4Cu;
    {
        const bool branch_taken_0x4f2c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2C4Cu;
        // 0x4f2c50: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2c4c) {
            ctx->pc = 0x4F2D6Cu;
            goto label_4f2d6c;
        }
    }
    ctx->pc = 0x4F2C54u;
    // 0x4f2c54: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x4F2C54u;
    {
        const bool branch_taken_0x4f2c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2C54u;
        // 0x4f2c58: 0xa26203fd  sb          $v0, 0x3FD($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2c54) {
            ctx->pc = 0x4F2D74u;
            goto label_4f2d74;
        }
    }
    ctx->pc = 0x4F2C5Cu;
label_4f2c5c:
    // 0x4f2c5c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f2c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f2c60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f2c60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2c64: 0x0  nop
    ctx->pc = 0x4f2c64u;
    // NOP
    // 0x4f2c68: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f2c68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2c6c: 0x0  nop
    ctx->pc = 0x4f2c6cu;
    // NOP
    // 0x4f2c70: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x4F2C70u;
    {
        const bool branch_taken_0x4f2c70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2C70u;
        // 0x4f2c74: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2c70) {
            ctx->pc = 0x4F2D44u;
            goto label_4f2d44;
        }
    }
    ctx->pc = 0x4F2C78u;
    // 0x4f2c78: 0x12e00032  beqz        $s7, . + 4 + (0x32 << 2)
    ctx->pc = 0x4F2C78u;
    {
        const bool branch_taken_0x4f2c78 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2C78u;
        // 0x4f2c7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2c78) {
            ctx->pc = 0x4F2D44u;
            goto label_4f2d44;
        }
    }
    ctx->pc = 0x4F2C80u;
    // 0x4f2c80: 0xc14e186  jal         func_538618
    ctx->pc = 0x4F2C80u;
    SET_GPR_U32(ctx, 31, 0x4F2C88u);
    ctx->pc = 0x4F2C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2C80u;
    // 0x4f2c84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4F2C80u, 0x4F2C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2C88u;
label_4f2c88:
    // 0x4f2c88: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4f2c88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2c8c: 0x8ee501c8  lw          $a1, 0x1C8($s7)
    ctx->pc = 0x4f2c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 456)));
    // 0x4f2c90: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F2C90u;
    SET_GPR_U32(ctx, 31, 0x4F2C98u);
    ctx->pc = 0x4F2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2C90u;
    // 0x4f2c94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F2C90u, 0x4F2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2C98u;
label_4f2c98:
    // 0x4f2c98: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x4f2c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x4f2c9c: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4f2c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4f2ca0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f2ca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f2ca4: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x4F2CA4u;
    {
        const bool branch_taken_0x4f2ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2CA4u;
        // 0x4f2ca8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2ca4) {
            ctx->pc = 0x4F2D48u;
            goto label_4f2d48;
        }
    }
    ctx->pc = 0x4F2CACu;
    // 0x4f2cac: 0x3c15000e  lui         $s5, 0xE
    ctx->pc = 0x4f2cacu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)14 << 16));
    // 0x4f2cb0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4f2cb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2cb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4f2cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2cb8: 0x36b538e2  ori         $s5, $s5, 0x38E2
    ctx->pc = 0x4f2cb8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)14562);
    // 0x4f2cbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f2cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f2cc0:
    // 0x4f2cc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F2CC0u;
    {
        const bool branch_taken_0x4f2cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2CC0u;
        // 0x4f2cc4: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2cc0) {
            ctx->pc = 0x4F2CCCu;
            goto label_4f2ccc;
        }
    }
    ctx->pc = 0x4F2CC8u;
label_4f2cc8:
    // 0x4f2cc8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4f2cc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4f2ccc:
    // 0x4f2ccc: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4f2cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f2cd0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F2CD0u;
    {
        const bool branch_taken_0x4f2cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2CD0u;
        // 0x4f2cd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2cd0) {
            ctx->pc = 0x4F2D1Cu;
            goto label_4f2d1c;
        }
    }
    ctx->pc = 0x4F2CD8u;
    // 0x4f2cd8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F2CD8u;
    SET_GPR_U32(ctx, 31, 0x4F2CE0u);
    ctx->pc = 0x4F2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2CD8u;
    // 0x4f2cdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F2CD8u, 0x4F2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2CE0u;
label_4f2ce0:
    // 0x4f2ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f2ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2ce4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f2ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2ce8: 0xc14e186  jal         func_538618
    ctx->pc = 0x4F2CE8u;
    SET_GPR_U32(ctx, 31, 0x4F2CF0u);
    ctx->pc = 0x4F2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2CE8u;
    // 0x4f2cec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4F2CE8u, 0x4F2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2CF0u;
label_4f2cf0:
    // 0x4f2cf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f2cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2cf4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F2CF4u;
    SET_GPR_U32(ctx, 31, 0x4F2CFCu);
    ctx->pc = 0x4F2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2CF4u;
    // 0x4f2cf8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F2CF4u, 0x4F2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2CFCu;
label_4f2cfc:
    // 0x4f2cfc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x4f2cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f2d00: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x4F2D00u;
    {
        const bool branch_taken_0x4f2d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2D00u;
        // 0x4f2d04: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2d00) {
            ctx->pc = 0x4F2CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2cc8;
        }
    }
    ctx->pc = 0x4F2D08u;
    // 0x4f2d08: 0x5217fff0  beql        $s0, $s7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4F2D08u;
    {
        const bool branch_taken_0x4f2d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x4f2d08) {
            ctx->pc = 0x4F2D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2D08u;
            // 0x4f2d0c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2CCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2ccc;
        }
    }
    ctx->pc = 0x4F2D10u;
    // 0x4f2d10: 0x5213ffee  beql        $s0, $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4F2D10u;
    {
        const bool branch_taken_0x4f2d10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x4f2d10) {
            ctx->pc = 0x4F2D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2D10u;
            // 0x4f2d14: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2CCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2ccc;
        }
    }
    ctx->pc = 0x4F2D18u;
    // 0x4f2d18: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4f2d18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f2d1c:
    // 0x4f2d1c: 0x329200ff  andi        $s2, $s4, 0xFF
    ctx->pc = 0x4f2d1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x4f2d20: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x4f2d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f2d24: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4F2D24u;
    {
        const bool branch_taken_0x4f2d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2d24) {
            ctx->pc = 0x4F2D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2D24u;
            // 0x4f2d28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2CC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2cc0;
        }
    }
    ctx->pc = 0x4F2D2Cu;
    // 0x4f2d2c: 0x17c00006  bnez        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F2D2Cu;
    {
        const bool branch_taken_0x4f2d2c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2D2Cu;
        // 0x4f2d30: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2d2c) {
            ctx->pc = 0x4F2D48u;
            goto label_4f2d48;
        }
    }
    ctx->pc = 0x4F2D34u;
    // 0x4f2d34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f2d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2d38: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4f2d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f2d3c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4f2d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4f2d40: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4f2d40u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
label_4f2d44:
    // 0x4f2d44: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4f2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4f2d48:
    // 0x4f2d48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F2D48u;
    {
        const bool branch_taken_0x4f2d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2d48) {
            ctx->pc = 0x4F2D74u;
            goto label_4f2d74;
        }
    }
    ctx->pc = 0x4F2D50u;
    // 0x4f2d50: 0x3c014410  lui         $at, 0x4410
    ctx->pc = 0x4f2d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17424 << 16));
    // 0x4f2d54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f2d54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2d58: 0x0  nop
    ctx->pc = 0x4f2d58u;
    // NOP
    // 0x4f2d5c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4f2d5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2d60: 0x0  nop
    ctx->pc = 0x4f2d60u;
    // NOP
    // 0x4f2d64: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F2D64u;
    {
        const bool branch_taken_0x4f2d64 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2D64u;
        // 0x4f2d68: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2d64) {
            ctx->pc = 0x4F2D70u;
            goto label_4f2d70;
        }
    }
    ctx->pc = 0x4F2D6Cu;
label_4f2d6c:
    // 0x4f2d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f2d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f2d70:
    // 0x4f2d70: 0xa26203fd  sb          $v0, 0x3FD($s3)
    ctx->pc = 0x4f2d70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1021), (uint8_t)GPR_U32(ctx, 2));
label_4f2d74:
    // 0x4f2d74: 0xc13ca1c  jal         func_4F2870
    ctx->pc = 0x4F2D74u;
    SET_GPR_U32(ctx, 31, 0x4F2D7Cu);
    ctx->pc = 0x4F2D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2D74u;
    // 0x4f2d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2870u, 0x4F2D74u, 0x4F2D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2D7Cu;
label_4f2d7c:
    // 0x4f2d7c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4f2d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f2d80: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4f2d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f2d84: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4f2d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f2d88: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4f2d88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f2d8c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4f2d8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f2d90: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4f2d90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f2d94: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4f2d94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f2d98: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4f2d98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f2d9c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4f2d9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f2da0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f2da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f2da4: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4f2da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f2da8: 0x3e00008  jr          $ra
    ctx->pc = 0x4F2DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2DA8u;
        // 0x4f2dac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2DB0u;
}
