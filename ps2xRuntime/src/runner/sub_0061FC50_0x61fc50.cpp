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

// Function: sub_0061FC50
// Address: 0x61fc50 - 0x61ff60
void sub_0061FC50_0x61fc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061FC50_0x61fc50");
#endif

    switch (ctx->pc) {
        case 0x61fc6cu: goto label_61fc6c;
        case 0x61fc74u: goto label_61fc74;
        case 0x61fcb0u: goto label_61fcb0;
        case 0x61fcc8u: goto label_61fcc8;
        case 0x61fcdcu: goto label_61fcdc;
        case 0x61fd34u: goto label_61fd34;
        case 0x61fd80u: goto label_61fd80;
        case 0x61fd98u: goto label_61fd98;
        case 0x61fe24u: goto label_61fe24;
        case 0x61fea8u: goto label_61fea8;
        case 0x61ff18u: goto label_61ff18;
        default: break;
    }

    ctx->pc = 0x61fc50u;

    // 0x61fc50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x61fc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x61fc54: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fc58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x61fc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x61fc5c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x61FC5Cu;
    {
        const bool branch_taken_0x61fc5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FC5Cu;
        // 0x61fc60: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fc5c) {
            ctx->pc = 0x61FDF8u;
            goto label_61fdf8;
        }
    }
    ctx->pc = 0x61FC64u;
    // 0x61fc64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x61FC64u;
    SET_GPR_U32(ctx, 31, 0x61FC6Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x61FC64u, 0x61FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FC6Cu;
label_61fc6c:
    // 0x61fc6c: 0xc147460  jal         func_51D180
    ctx->pc = 0x61FC6Cu;
    SET_GPR_U32(ctx, 31, 0x61FC74u);
    ctx->pc = 0x61FC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FC6Cu;
    // 0x61fc70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x61FC6Cu, 0x61FC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FC74u;
label_61fc74:
    // 0x61fc74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61fc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fc78: 0x1200005f  beqz        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x61FC78u;
    {
        const bool branch_taken_0x61fc78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FC78u;
        // 0x61fc7c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fc78) {
            ctx->pc = 0x61FDF8u;
            goto label_61fdf8;
        }
    }
    ctx->pc = 0x61FC80u;
    // 0x61fc80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x61fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x61fc84: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x61fc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61fc88: 0x5443005c  bnel        $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x61FC88u;
    {
        const bool branch_taken_0x61fc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x61fc88) {
            ctx->pc = 0x61FC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FC88u;
            // 0x61fc8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FDFCu;
            goto label_61fdfc;
        }
    }
    ctx->pc = 0x61FC90u;
    // 0x61fc90: 0x93829cd8  lbu         $v0, -0x6328($gp)
    ctx->pc = 0x61fc90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941912)));
    // 0x61fc94: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x61FC94u;
    {
        const bool branch_taken_0x61fc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61fc94) {
            ctx->pc = 0x61FC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FC94u;
            // 0x61fc98: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FDFCu;
            goto label_61fdfc;
        }
    }
    ctx->pc = 0x61FC9Cu;
    // 0x61fc9c: 0x42c02  srl         $a1, $a0, 16
    ctx->pc = 0x61fc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x61fca0: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x61fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x61fca4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x61fca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x61fca8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x61FCA8u;
    SET_GPR_U32(ctx, 31, 0x61FCB0u);
    ctx->pc = 0x61FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FCA8u;
    // 0x61fcac: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x61FCA8u, 0x61FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FCB0u;
label_61fcb0:
    // 0x61fcb0: 0xaf829cdc  sw          $v0, -0x6324($gp)
    ctx->pc = 0x61fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941916), GPR_U32(ctx, 2));
    // 0x61fcb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x61fcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fcb8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x61fcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61fcbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61fcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fcc0: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x61FCC0u;
    SET_GPR_U32(ctx, 31, 0x61FCC8u);
    ctx->pc = 0x61FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FCC0u;
    // 0x61fcc4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x61FCC0u, 0x61FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FCC8u;
label_61fcc8:
    // 0x61fcc8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x61fcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x61fccc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x61fcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x61fcd0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x61fcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x61fcd4: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x61FCD4u;
    SET_GPR_U32(ctx, 31, 0x61FCDCu);
    ctx->pc = 0x61FCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FCD4u;
    // 0x61fcd8: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x61FCD4u, 0x61FCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FCDCu;
label_61fcdc:
    // 0x61fcdc: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fce0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x61fce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fce4: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x61fce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fce8: 0xc4420010  lwc1        $f2, 0x10($v0)
    ctx->pc = 0x61fce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61fcec: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x61fcecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x61fcf0: 0xe4410028  swc1        $f1, 0x28($v0)
    ctx->pc = 0x61fcf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x61fcf4: 0xe442002c  swc1        $f2, 0x2C($v0)
    ctx->pc = 0x61fcf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x61fcf8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61fcf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fcfc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x61fcfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61fd00: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61fd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fd04: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x61fd04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x61fd08: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x61fd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fd0c: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x61fd0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x61fd10: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x61fd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fd14: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x61fd14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x61fd18: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x61fd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fd1c: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x61fd1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x61fd20: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x61fd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fd24: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x61fd24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x61fd28: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x61fd28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fd2c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x61FD2Cu;
    SET_GPR_U32(ctx, 31, 0x61FD34u);
    ctx->pc = 0x61FD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FD2Cu;
    // 0x61fd30: 0xe4400020  swc1        $f0, 0x20($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x61FD2Cu, 0x61FD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FD34u;
label_61fd34:
    // 0x61fd34: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x61FD34u;
    {
        const bool branch_taken_0x61fd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FD34u;
        // 0x61fd38: 0x8f839cd0  lw          $v1, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fd34) {
            ctx->pc = 0x61FDA0u;
            goto label_61fda0;
        }
    }
    ctx->pc = 0x61FD3Cu;
    // 0x61fd3c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x61fd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x61fd40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61fd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fd44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61fd44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fd48: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x61fd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fd4c: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x61fd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x61fd50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x61fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61fd54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x61fd54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fd58: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x61fd58u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x61fd5c: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x61fd5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x61fd60: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x61fd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fd64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x61fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61fd68: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61fd68u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61fd6c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x61fd6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61fd70: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x61fd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fd74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x61fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61fd78: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x61FD78u;
    SET_GPR_U32(ctx, 31, 0x61FD80u);
    ctx->pc = 0x61FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FD78u;
    // 0x61fd7c: 0xe441000c  swc1        $f1, 0xC($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x61FD78u, 0x61FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FD80u;
label_61fd80:
    // 0x61fd80: 0x8f869cd0  lw          $a2, -0x6330($gp)
    ctx->pc = 0x61fd80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fd84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61fd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fd88: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x61fd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x61fd8c: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x61fd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x61fd90: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x61FD90u;
    SET_GPR_U32(ctx, 31, 0x61FD98u);
    ctx->pc = 0x61FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FD90u;
    // 0x61fd94: 0x2484007c  addiu       $a0, $a0, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x61FD90u, 0x61FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FD98u;
label_61fd98:
    // 0x61fd98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x61FD98u;
    {
        const bool branch_taken_0x61fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FD98u;
        // 0x61fd9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fd98) {
            ctx->pc = 0x61FDFCu;
            goto label_61fdfc;
        }
    }
    ctx->pc = 0x61FDA0u;
label_61fda0:
    // 0x61fda0: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fda4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x61fda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fda8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x61fda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fdac: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x61fdacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x61fdb0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61fdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fdb4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x61fdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fdb8: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x61fdb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x61fdbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x61fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fdc0: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x61fdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fdc4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x61fdc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x61fdc8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61fdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fdcc: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x61fdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fdd0: 0xe480007c  swc1        $f0, 0x7C($a0)
    ctx->pc = 0x61fdd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 124), bits); }
    // 0x61fdd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x61fdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fdd8: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x61fdd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fddc: 0xe4600080  swc1        $f0, 0x80($v1)
    ctx->pc = 0x61fddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x61fde0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fde4: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x61fde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fde8: 0xe4800084  swc1        $f0, 0x84($a0)
    ctx->pc = 0x61fde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
    // 0x61fdec: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x61fdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fdf0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x61fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61fdf4: 0xe4610088  swc1        $f1, 0x88($v1)
    ctx->pc = 0x61fdf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 136), bits); }
label_61fdf8:
    // 0x61fdf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x61fdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_61fdfc:
    // 0x61fdfc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x61fdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61fe00: 0x3e00008  jr          $ra
    ctx->pc = 0x61FE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FE00u;
        // 0x61fe04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61FE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61FE08u;
    // 0x61fe08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61fe08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61fe0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61fe0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61fe10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61fe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61fe14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61fe14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61fe18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61fe18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fe1c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x61FE1Cu;
    SET_GPR_U32(ctx, 31, 0x61FE24u);
    ctx->pc = 0x61FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61FE1Cu;
    // 0x61fe20: 0x8f909cd0  lw          $s0, -0x6330($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x61FE1Cu, 0x61FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FE24u;
label_61fe24:
    // 0x61fe24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61FE24u;
    {
        const bool branch_taken_0x61fe24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FE24u;
        // 0x61fe28: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fe24) {
            ctx->pc = 0x61FE40u;
            goto label_61fe40;
        }
    }
    ctx->pc = 0x61FE2Cu;
    // 0x61fe2c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61fe2cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61fe30: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61fe30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61fe34: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x61fe34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fe38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61FE38u;
    {
        const bool branch_taken_0x61fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FE38u;
        // 0x61fe3c: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fe38) {
            ctx->pc = 0x61FE48u;
            goto label_61fe48;
        }
    }
    ctx->pc = 0x61FE40u;
label_61fe40:
    // 0x61fe40: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61fe40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61fe44: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x61fe44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_61fe48:
    // 0x61fe48: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x61fe48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x61fe4c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x61fe4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fe50: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x61fe50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x61fe54: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61fe58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61fe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fe5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61fe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61fe60: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x61fe60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x61fe64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x61fe64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61fe68: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x61fe68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fe6c: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x61fe6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61fe70: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x61fe70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x61fe74: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x61fe74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x61fe78: 0xc7a50008  lwc1        $f5, 0x8($sp)
    ctx->pc = 0x61fe78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x61fe7c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x61fe7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x61fe80: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61fe80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61fe84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61fe84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61fe88: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x61fe88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x61fe8c: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x61fe8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fe90: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x61fe90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x61fe94: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x61fe94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x61fe98: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x61fe98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x61fe9c: 0xe6240004  swc1        $f4, 0x4($s1)
    ctx->pc = 0x61fe9cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x61fea0: 0xe6250008  swc1        $f5, 0x8($s1)
    ctx->pc = 0x61fea0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x61fea4: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x61fea4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
label_61fea8:
    // 0x61fea8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x61fea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x61feac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x61feacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x61feb0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61feb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61feb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x61feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x61feb8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x61feb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x61febc: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x61febcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x61fec0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61fec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fec4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x61fec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x61fec8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x61fec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fecc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x61feccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61fed0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x61fed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fed4: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x61fed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x61fed8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61fed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fedc: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x61fedcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x61fee0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x61fee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fee4: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x61fee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x61fee8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61fee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61feec: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x61feecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x61fef0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61fef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61fef4: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x61fef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x61fef8: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x61fef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61fefc: 0x461ffea  bgez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x61FEFCu;
    {
        const bool branch_taken_0x61fefc = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x61FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FEFCu;
        // 0x61ff00: 0xe4410028  swc1        $f1, 0x28($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61fefc) {
            ctx->pc = 0x61FEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61fea8;
        }
    }
    ctx->pc = 0x61FF04u;
    // 0x61ff04: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x61ff04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x61ff08: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61ff08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61ff0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ff0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ff10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61ff10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ff14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61ff14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61ff18:
    // 0x61ff18: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x61ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x61ff1c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x61ff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x61ff20: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x61ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x61ff24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x61ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x61ff28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x61ff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x61ff2c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x61ff2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x61ff30: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x61ff30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x61ff34: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x61ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x61ff38: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x61ff38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x61ff3c: 0x4a1fff6  bgez        $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x61FF3Cu;
    {
        const bool branch_taken_0x61ff3c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x61FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FF3Cu;
        // 0x61ff40: 0xe440000c  swc1        $f0, 0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ff3c) {
            ctx->pc = 0x61FF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61ff18;
        }
    }
    ctx->pc = 0x61FF44u;
    // 0x61ff44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61ff44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61ff48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61ff48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61ff4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61ff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ff50: 0x3e00008  jr          $ra
    ctx->pc = 0x61FF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FF50u;
        // 0x61ff54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61FF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61FF58u;
    // 0x61ff58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x61ff58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61ff5c: 0x0  nop
    ctx->pc = 0x61ff5cu;
    // NOP
}
