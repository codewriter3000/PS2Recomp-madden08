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

// Function: FUN_004d3a80
// Address: 0x4d3a80 - 0x4d3e54
void FUN_004d3a80_0x4d3a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d3a80_0x4d3a80");
#endif

    switch (ctx->pc) {
        case 0x4d3ab0u: goto label_4d3ab0;
        case 0x4d3ad0u: goto label_4d3ad0;
        case 0x4d3adcu: goto label_4d3adc;
        case 0x4d3afcu: goto label_4d3afc;
        case 0x4d3b6cu: goto label_4d3b6c;
        case 0x4d3bc4u: goto label_4d3bc4;
        case 0x4d3c18u: goto label_4d3c18;
        case 0x4d3d40u: goto label_4d3d40;
        case 0x4d3d54u: goto label_4d3d54;
        case 0x4d3d60u: goto label_4d3d60;
        case 0x4d3db8u: goto label_4d3db8;
        case 0x4d3ddcu: goto label_4d3ddc;
        case 0x4d3de8u: goto label_4d3de8;
        default: break;
    }

    ctx->pc = 0x4d3a80u;

    // 0x4d3a80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4d3a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4d3a84: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4d3a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4d3a88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4d3a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4d3a8c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d3a8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3a90: 0x26930150  addiu       $s3, $s4, 0x150
    ctx->pc = 0x4d3a90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4d3a94: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4d3a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4d3a98: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4d3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4d3a9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4d3a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4d3aa0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4d3aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4d3aa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4d3aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4d3aa8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D3AA8u;
    SET_GPR_U32(ctx, 31, 0x4D3AB0u);
    ctx->pc = 0x4D3AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AA8u;
    // 0x4d3aac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D3AA8u, 0x4D3AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3AB0u;
label_4d3ab0:
    // 0x4d3ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d3ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3ab4: 0x120000dd  beqz        $s0, . + 4 + (0xDD << 2)
    ctx->pc = 0x4D3AB4u;
    {
        const bool branch_taken_0x4d3ab4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3AB4u;
        // 0x4d3ab8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ab4) {
            ctx->pc = 0x4D3E2Cu;
            goto label_4d3e2c;
        }
    }
    ctx->pc = 0x4D3ABCu;
    // 0x4d3abc: 0xa260001e  sb          $zero, 0x1E($s3)
    ctx->pc = 0x4d3abcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d3ac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d3ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3ac4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4d3ac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3ac8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4D3AC8u;
    SET_GPR_U32(ctx, 31, 0x4D3AD0u);
    ctx->pc = 0x4D3ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AC8u;
    // 0x4d3acc: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4D3AC8u, 0x4D3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3AD0u;
label_4d3ad0:
    // 0x4d3ad0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d3ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d3ad4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D3AD4u;
    SET_GPR_U32(ctx, 31, 0x4D3ADCu);
    ctx->pc = 0x4D3AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AD4u;
    // 0x4d3ad8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D3AD4u, 0x4D3ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3ADCu;
label_4d3adc:
    // 0x4d3adc: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d3adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3ae0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4d3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d3ae4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x4d3ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d3ae8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x4d3ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4d3aec: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3AECu;
    {
        const bool branch_taken_0x4d3aec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3AECu;
        // 0x4d3af0: 0x2462ffcd  addiu       $v0, $v1, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3aec) {
            ctx->pc = 0x4D3B04u;
            goto label_4d3b04;
        }
    }
    ctx->pc = 0x4D3AF4u;
    // 0x4d3af4: 0xc13ea38  jal         func_4FA8E0
    ctx->pc = 0x4D3AF4u;
    SET_GPR_U32(ctx, 31, 0x4D3AFCu);
    ctx->pc = 0x4D3AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AF4u;
    // 0x4d3af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8E0u, 0x4D3AF4u, 0x4D3AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3AFCu;
label_4d3afc:
    // 0x4d3afc: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x4D3AFCu;
    {
        const bool branch_taken_0x4d3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3AFCu;
        // 0x4d3b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3afc) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3B04u;
label_4d3b04:
    // 0x4d3b04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4d3b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d3b08: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d3b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d3b0c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D3B0Cu;
    {
        const bool branch_taken_0x4d3b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3b0c) {
            ctx->pc = 0x4D3B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3B0Cu;
            // 0x4d3b10: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3B50u;
            goto label_4d3b50;
        }
    }
    ctx->pc = 0x4D3B14u;
    // 0x4d3b14: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x4d3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4d3b18: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3B18u;
    {
        const bool branch_taken_0x4d3b18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B18u;
        // 0x4d3b1c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b18) {
            ctx->pc = 0x4D3B28u;
            goto label_4d3b28;
        }
    }
    ctx->pc = 0x4D3B20u;
    // 0x4d3b20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4D3B20u;
    {
        const bool branch_taken_0x4d3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B20u;
        // 0x4d3b24: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b20) {
            ctx->pc = 0x4D3B50u;
            goto label_4d3b50;
        }
    }
    ctx->pc = 0x4D3B28u;
label_4d3b28:
    // 0x4d3b28: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d3b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4d3b2c: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d3b2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4d3b30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3b34: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x4d3b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d3b38: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d3b38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d3b3c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d3b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3b40: 0x0  nop
    ctx->pc = 0x4d3b40u;
    // NOP
    // 0x4d3b44: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3B44u;
    {
        const bool branch_taken_0x4d3b44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3b44) {
            ctx->pc = 0x4D3B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3B44u;
            // 0x4d3b48: 0x8e0401d0  lw          $a0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3B50u;
            goto label_4d3b50;
        }
    }
    ctx->pc = 0x4D3B4Cu;
    // 0x4d3b4c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4d3b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4d3b50:
    // 0x4d3b50: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d3b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d3b54: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4d3b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d3b58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3B58u;
    {
        const bool branch_taken_0x4d3b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B58u;
        // 0x4d3b5c: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b58) {
            ctx->pc = 0x4D3B64u;
            goto label_4d3b64;
        }
    }
    ctx->pc = 0x4D3B60u;
    // 0x4d3b60: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x4d3b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4d3b64:
    // 0x4d3b64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3B64u;
    SET_GPR_U32(ctx, 31, 0x4D3B6Cu);
    ctx->pc = 0x4D3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3B64u;
    // 0x4d3b68: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3B64u, 0x4D3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3B6Cu;
label_4d3b6c:
    // 0x4d3b6c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d3b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d3b70: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d3b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d3b74: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3b74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3b78: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x4D3B78u;
    {
        const bool branch_taken_0x4d3b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B78u;
        // 0x4d3b7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b78) {
            ctx->pc = 0x4D3C9Cu;
            goto label_4d3c9c;
        }
    }
    ctx->pc = 0x4D3B80u;
    // 0x4d3b80: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3b84: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4d3b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d3b88: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d3b88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3b8c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3B8Cu;
    {
        const bool branch_taken_0x4d3b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B8Cu;
        // 0x4d3b90: 0x90510004  lbu         $s1, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b8c) {
            ctx->pc = 0x4D3BA8u;
            goto label_4d3ba8;
        }
    }
    ctx->pc = 0x4D3B94u;
    // 0x4d3b94: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4d3b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4d3b98: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3B98u;
    {
        const bool branch_taken_0x4d3b98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B98u;
        // 0x4d3b9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b98) {
            ctx->pc = 0x4D3BA8u;
            goto label_4d3ba8;
        }
    }
    ctx->pc = 0x4D3BA0u;
    // 0x4d3ba0: 0x14820023  bne         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4D3BA0u;
    {
        const bool branch_taken_0x4d3ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3ba0) {
            ctx->pc = 0x4D3C30u;
            goto label_4d3c30;
        }
    }
    ctx->pc = 0x4D3BA8u;
label_4d3ba8:
    // 0x4d3ba8: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x4d3ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3bac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4d3bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3bb0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4d3bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d3bb4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4d3bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4d3bb8: 0xc6010154  lwc1        $f1, 0x154($s0)
    ctx->pc = 0x4d3bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3bbc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D3BBCu;
    SET_GPR_U32(ctx, 31, 0x4D3BC4u);
    ctx->pc = 0x4D3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3BBCu;
    // 0x4d3bc0: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D3BBCu, 0x4D3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3BC4u;
label_4d3bc4:
    // 0x4d3bc4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d3bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d3bc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3bcc: 0x0  nop
    ctx->pc = 0x4d3bccu;
    // NOP
    // 0x4d3bd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3bd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3bd4: 0x0  nop
    ctx->pc = 0x4d3bd4u;
    // NOP
    // 0x4d3bd8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4D3BD8u;
    {
        const bool branch_taken_0x4d3bd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BD8u;
        // 0x4d3bdc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3bd8) {
            ctx->pc = 0x4D3C30u;
            goto label_4d3c30;
        }
    }
    ctx->pc = 0x4D3BE0u;
    // 0x4d3be0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3BE0u;
    {
        const bool branch_taken_0x4d3be0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BE0u;
        // 0x4d3be4: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3be0) {
            ctx->pc = 0x4D3BF8u;
            goto label_4d3bf8;
        }
    }
    ctx->pc = 0x4D3BE8u;
    // 0x4d3be8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3BE8u;
    {
        const bool branch_taken_0x4d3be8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BE8u;
        // 0x4d3bec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3be8) {
            ctx->pc = 0x4D3BF8u;
            goto label_4d3bf8;
        }
    }
    ctx->pc = 0x4D3BF0u;
    // 0x4d3bf0: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D3BF0u;
    {
        const bool branch_taken_0x4d3bf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BF0u;
        // 0x4d3bf4: 0x3a220014  xori        $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3bf0) {
            ctx->pc = 0x4D3C2Cu;
            goto label_4d3c2c;
        }
    }
    ctx->pc = 0x4D3BF8u;
label_4d3bf8:
    // 0x4d3bf8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d3bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3bfc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d3c00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3c04: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d3c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d3c08: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x4d3c08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4d3c0c: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4d3c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4d3c10: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3C10u;
    SET_GPR_U32(ctx, 31, 0x4D3C18u);
    ctx->pc = 0x4D3C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3C10u;
    // 0x4d3c14: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3C10u, 0x4D3C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3C18u;
label_4d3c18:
    // 0x4d3c18: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d3c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d3c1c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d3c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d3c20: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3c20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3c24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3C24u;
    {
        const bool branch_taken_0x4d3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C24u;
        // 0x4d3c28: 0x38720001  xori        $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c24) {
            ctx->pc = 0x4D3C30u;
            goto label_4d3c30;
        }
    }
    ctx->pc = 0x4D3C2Cu;
label_4d3c2c:
    // 0x4d3c2c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x4d3c2cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4d3c30:
    // 0x4d3c30: 0x1240007f  beqz        $s2, . + 4 + (0x7F << 2)
    ctx->pc = 0x4D3C30u;
    {
        const bool branch_taken_0x4d3c30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C30u;
        // 0x4d3c34: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c30) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3C38u;
    // 0x4d3c38: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d3c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3c3c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4d3c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3c40: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d3c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d3c44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3c48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d3c48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d3c4c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d3c4cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d3c50: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d3c50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3c54: 0x0  nop
    ctx->pc = 0x4d3c54u;
    // NOP
    // 0x4d3c58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D3C58u;
    {
        const bool branch_taken_0x4d3c58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3c58) {
            ctx->pc = 0x4D3C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3C58u;
            // 0x4d3c5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3C60u;
            goto label_4d3c60;
        }
    }
    ctx->pc = 0x4D3C60u;
label_4d3c60:
    // 0x4d3c60: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x4D3C60u;
    {
        const bool branch_taken_0x4d3c60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C60u;
        // 0x4d3c64: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c60) {
            ctx->pc = 0x4D3C94u;
            goto label_4d3c94;
        }
    }
    ctx->pc = 0x4D3C68u;
    // 0x4d3c68: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4d3c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4d3c6c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d3c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d3c70: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d3c70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d3c74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3c78: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4d3c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3c7c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d3c7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d3c80: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d3c80u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d3c84: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d3c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d3c88: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x4d3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4d3c8c: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x4d3c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x4d3c90: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4d3c90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_4d3c94:
    // 0x4d3c94: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x4D3C94u;
    {
        const bool branch_taken_0x4d3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C94u;
        // 0x4d3c98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c94) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3C9Cu;
label_4d3c9c:
    // 0x4d3c9c: 0xc60101d8  lwc1        $f1, 0x1D8($s0)
    ctx->pc = 0x4d3c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3ca0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4d3ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4d3ca4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3ca8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4d3ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3cac: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d3cacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d3cb0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4d3cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4d3cb4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d3cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d3cb8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d3cb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d3cbc: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x4d3cbcu;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x4d3cc0: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4d3cc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3cc4: 0x0  nop
    ctx->pc = 0x4d3cc4u;
    // NOP
    // 0x4d3cc8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3CC8u;
    {
        const bool branch_taken_0x4d3cc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3CC8u;
        // 0x4d3ccc: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3cc8) {
            ctx->pc = 0x4D3CE4u;
            goto label_4d3ce4;
        }
    }
    ctx->pc = 0x4D3CD0u;
    // 0x4d3cd0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3cd4: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x4d3cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4d3cd8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d3cd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3cdc: 0x14640054  bne         $v1, $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4D3CDCu;
    {
        const bool branch_taken_0x4d3cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3CDCu;
        // 0x4d3ce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3cdc) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3CE4u;
label_4d3ce4:
    // 0x4d3ce4: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d3ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d3ce8: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4d3ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4d3cec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3cf0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d3cf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d3cf4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4d3cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4d3cf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3CF8u;
    {
        const bool branch_taken_0x4d3cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3CF8u;
        // 0x4d3cfc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3cf8) {
            ctx->pc = 0x4D3D08u;
            goto label_4d3d08;
        }
    }
    ctx->pc = 0x4D3D00u;
    // 0x4d3d00: 0x3c01c020  lui         $at, 0xC020
    ctx->pc = 0x4d3d00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49184 << 16));
    // 0x4d3d04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d3d08:
    // 0x4d3d08: 0x0  nop
    ctx->pc = 0x4d3d08u;
    // NOP
    // 0x4d3d0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3d10: 0x0  nop
    ctx->pc = 0x4d3d10u;
    // NOP
    // 0x4d3d14: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x4D3D14u;
    {
        const bool branch_taken_0x4d3d14 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D14u;
        // 0x4d3d18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d14) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3D1Cu;
    // 0x4d3d1c: 0x3c01c0e0  lui         $at, 0xC0E0
    ctx->pc = 0x4d3d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49376 << 16));
    // 0x4d3d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3d24: 0x0  nop
    ctx->pc = 0x4d3d24u;
    // NOP
    // 0x4d3d28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3d28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3d2c: 0x0  nop
    ctx->pc = 0x4d3d2cu;
    // NOP
    // 0x4d3d30: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3D30u;
    {
        const bool branch_taken_0x4d3d30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3d30) {
            ctx->pc = 0x4D3D4Cu;
            goto label_4d3d4c;
        }
    }
    ctx->pc = 0x4D3D38u;
    // 0x4d3d38: 0xc183808  jal         func_60E020
    ctx->pc = 0x4D3D38u;
    SET_GPR_U32(ctx, 31, 0x4D3D40u);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D3D38u, 0x4D3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3D40u;
label_4d3d40:
    // 0x4d3d40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d3d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d3d44: 0x5443003a  bnel        $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x4D3D44u;
    {
        const bool branch_taken_0x4d3d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d3d44) {
            ctx->pc = 0x4D3D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3D44u;
            // 0x4d3d48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3D4Cu;
label_4d3d4c:
    // 0x4d3d4c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D3D4Cu;
    SET_GPR_U32(ctx, 31, 0x4D3D54u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D3D4Cu, 0x4D3D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3D54u;
label_4d3d54:
    // 0x4d3d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d3d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3d58: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D3D58u;
    SET_GPR_U32(ctx, 31, 0x4D3D60u);
    ctx->pc = 0x4D3D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3D58u;
    // 0x4d3d5c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D3D58u, 0x4D3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3D60u;
label_4d3d60:
    // 0x4d3d60: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d3d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d3d64: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4d3d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3d68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4d3d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3d6c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d3d6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d3d70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3d70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3d74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d3d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d3d78: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3D78u;
    {
        const bool branch_taken_0x4d3d78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D78u;
        // 0x4d3d7c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d78) {
            ctx->pc = 0x4D3D94u;
            goto label_4d3d94;
        }
    }
    ctx->pc = 0x4D3D80u;
    // 0x4d3d80: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d3d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d3d84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3D84u;
    {
        const bool branch_taken_0x4d3d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D84u;
        // 0x4d3d88: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d84) {
            ctx->pc = 0x4D3D9Cu;
            goto label_4d3d9c;
        }
    }
    ctx->pc = 0x4D3D8Cu;
    // 0x4d3d8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4D3D8Cu;
    {
        const bool branch_taken_0x4d3d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D8Cu;
        // 0x4d3d90: 0x3c05000a  lui         $a1, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d8c) {
            ctx->pc = 0x4D3DC4u;
            goto label_4d3dc4;
        }
    }
    ctx->pc = 0x4D3D94u;
label_4d3d94:
    // 0x4d3d94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D3D94u;
    {
        const bool branch_taken_0x4d3d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D94u;
        // 0x4d3d98: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d94) {
            ctx->pc = 0x4D3DC0u;
            goto label_4d3dc0;
        }
    }
    ctx->pc = 0x4D3D9Cu;
label_4d3d9c:
    // 0x4d3d9c: 0x3c05fff5  lui         $a1, 0xFFF5
    ctx->pc = 0x4d3d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65525 << 16));
    // 0x4d3da0: 0x34a55556  ori         $a1, $a1, 0x5556
    ctx->pc = 0x4d3da0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21846);
    // 0x4d3da4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d3da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d3da8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d3da8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d3dac: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x4d3dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4d3db0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D3DB0u;
    SET_GPR_U32(ctx, 31, 0x4D3DB8u);
    ctx->pc = 0x4D3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3DB0u;
    // 0x4d3db4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D3DB0u, 0x4D3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3DB8u;
label_4d3db8:
    // 0x4d3db8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4D3DB8u;
    {
        const bool branch_taken_0x4d3db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3DB8u;
        // 0x4d3dbc: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3db8) {
            ctx->pc = 0x4D3DE0u;
            goto label_4d3de0;
        }
    }
    ctx->pc = 0x4D3DC0u;
label_4d3dc0:
    // 0x4d3dc0: 0x3c05000a  lui         $a1, 0xA
    ctx->pc = 0x4d3dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
label_4d3dc4:
    // 0x4d3dc4: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
    ctx->pc = 0x4d3dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    // 0x4d3dc8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d3dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d3dcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d3dccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d3dd0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x4d3dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4d3dd4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D3DD4u;
    SET_GPR_U32(ctx, 31, 0x4D3DDCu);
    ctx->pc = 0x4D3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3DD4u;
    // 0x4d3dd8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D3DD4u, 0x4D3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3DDCu;
label_4d3ddc:
    // 0x4d3ddc: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d3ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d3de0:
    // 0x4d3de0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D3DE0u;
    SET_GPR_U32(ctx, 31, 0x4D3DE8u);
    ctx->pc = 0x4D3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3DE0u;
    // 0x4d3de4: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D3DE0u, 0x4D3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3DE8u;
label_4d3de8:
    // 0x4d3de8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d3de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3dec: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x4d3decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x4d3df0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3df4: 0x0  nop
    ctx->pc = 0x4d3df4u;
    // NOP
    // 0x4d3df8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3df8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3dfc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d3dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d3e00: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d3e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d3e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3e08: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3E08u;
    {
        const bool branch_taken_0x4d3e08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E08u;
        // 0x4d3e0c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3e08) {
            ctx->pc = 0x4D3E18u;
            goto label_4d3e18;
        }
    }
    ctx->pc = 0x4D3E10u;
    // 0x4d3e10: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d3e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d3e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d3e18:
    // 0x4d3e18: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d3e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4d3e1c: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d3e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d3e20: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4d3e20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4d3e24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3E24u;
    {
        const bool branch_taken_0x4d3e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E24u;
        // 0x4d3e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3e24) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3E2Cu;
label_4d3e2c:
    // 0x4d3e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3e30:
    // 0x4d3e30: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4d3e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d3e34: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4d3e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d3e38: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4d3e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d3e3c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4d3e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d3e40: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4d3e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d3e44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4d3e44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d3e48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4d3e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d3e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E4Cu;
        // 0x4d3e50: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3E54u;
}
