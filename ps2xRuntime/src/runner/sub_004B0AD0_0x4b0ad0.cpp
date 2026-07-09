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

// Function: sub_004B0AD0
// Address: 0x4b0ad0 - 0x4b1428
void sub_004B0AD0_0x4b0ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B0AD0_0x4b0ad0");
#endif

    switch (ctx->pc) {
        case 0x4b0b18u: goto label_4b0b18;
        case 0x4b0b30u: goto label_4b0b30;
        case 0x4b0b44u: goto label_4b0b44;
        case 0x4b0b58u: goto label_4b0b58;
        case 0x4b0b9cu: goto label_4b0b9c;
        case 0x4b0bdcu: goto label_4b0bdc;
        case 0x4b0bf0u: goto label_4b0bf0;
        case 0x4b0c30u: goto label_4b0c30;
        case 0x4b0c78u: goto label_4b0c78;
        case 0x4b0cb8u: goto label_4b0cb8;
        case 0x4b0cccu: goto label_4b0ccc;
        case 0x4b0d0cu: goto label_4b0d0c;
        case 0x4b0d9cu: goto label_4b0d9c;
        case 0x4b0dd4u: goto label_4b0dd4;
        case 0x4b0ddcu: goto label_4b0ddc;
        case 0x4b0de4u: goto label_4b0de4;
        case 0x4b0decu: goto label_4b0dec;
        case 0x4b0e08u: goto label_4b0e08;
        case 0x4b0e24u: goto label_4b0e24;
        case 0x4b0e38u: goto label_4b0e38;
        case 0x4b0e50u: goto label_4b0e50;
        case 0x4b0e6cu: goto label_4b0e6c;
        case 0x4b0e9cu: goto label_4b0e9c;
        case 0x4b0eb8u: goto label_4b0eb8;
        case 0x4b0ed4u: goto label_4b0ed4;
        case 0x4b0ee8u: goto label_4b0ee8;
        case 0x4b0ef8u: goto label_4b0ef8;
        case 0x4b0f1cu: goto label_4b0f1c;
        case 0x4b0f34u: goto label_4b0f34;
        case 0x4b0f54u: goto label_4b0f54;
        case 0x4b0f64u: goto label_4b0f64;
        case 0x4b0f78u: goto label_4b0f78;
        case 0x4b0fb0u: goto label_4b0fb0;
        case 0x4b0fccu: goto label_4b0fcc;
        case 0x4b0fe8u: goto label_4b0fe8;
        case 0x4b0ffcu: goto label_4b0ffc;
        case 0x4b1048u: goto label_4b1048;
        case 0x4b105cu: goto label_4b105c;
        case 0x4b1070u: goto label_4b1070;
        case 0x4b1088u: goto label_4b1088;
        case 0x4b10b4u: goto label_4b10b4;
        case 0x4b10f4u: goto label_4b10f4;
        case 0x4b1108u: goto label_4b1108;
        case 0x4b1148u: goto label_4b1148;
        case 0x4b115cu: goto label_4b115c;
        case 0x4b1170u: goto label_4b1170;
        case 0x4b1184u: goto label_4b1184;
        case 0x4b11b0u: goto label_4b11b0;
        case 0x4b11f0u: goto label_4b11f0;
        case 0x4b1204u: goto label_4b1204;
        case 0x4b1244u: goto label_4b1244;
        case 0x4b1258u: goto label_4b1258;
        case 0x4b126cu: goto label_4b126c;
        case 0x4b12bcu: goto label_4b12bc;
        case 0x4b12f0u: goto label_4b12f0;
        case 0x4b1330u: goto label_4b1330;
        case 0x4b1340u: goto label_4b1340;
        case 0x4b1370u: goto label_4b1370;
        case 0x4b139cu: goto label_4b139c;
        case 0x4b13b8u: goto label_4b13b8;
        case 0x4b13d8u: goto label_4b13d8;
        case 0x4b13ecu: goto label_4b13ec;
        default: break;
    }

    ctx->pc = 0x4b0ad0u;

label_4b0ad0:
    // 0x4b0ad0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b0ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b0ad4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b0ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b0ad8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b0ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b0adc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b0adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b0ae0: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x4b0ae0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4b0ae4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b0ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b0ae8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4b0ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0aec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b0aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b0af0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4b0af0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0af4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4b0af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4b0af8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4b0af8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0afc: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4b0afcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4b0b00: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4b0b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4b0b04: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4b0b04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4b0b08: 0x24a56310  addiu       $a1, $a1, 0x6310
    ctx->pc = 0x4b0b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25360));
    // 0x4b0b0c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4b0b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b0b10: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4B0B10u;
    SET_GPR_U32(ctx, 31, 0x4B0B18u);
    ctx->pc = 0x4B0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0B10u;
    // 0x4b0b14: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4B0B10u, 0x4B0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0B18u;
label_4b0b18:
    // 0x4b0b18: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4b0b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4b0b1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4b0b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0b20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b0b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0b24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b0b24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0b28: 0xc14dfd6  jal         func_537F58
    ctx->pc = 0x4B0B28u;
    SET_GPR_U32(ctx, 31, 0x4B0B30u);
    ctx->pc = 0x4B0B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0B28u;
    // 0x4b0b2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F58u, 0x4B0B28u, 0x4B0B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0B30u;
label_4b0b30:
    // 0x4b0b30: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4b0b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b0b34: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4b0b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4b0b38: 0x24a56318  addiu       $a1, $a1, 0x6318
    ctx->pc = 0x4b0b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25368));
    // 0x4b0b3c: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4B0B3Cu;
    SET_GPR_U32(ctx, 31, 0x4B0B44u);
    ctx->pc = 0x4B0B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0B3Cu;
    // 0x4b0b40: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4B0B3Cu, 0x4B0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0B44u;
label_4b0b44:
    // 0x4b0b44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4b0b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0b48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b0b48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0b4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b0b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0b50: 0xc14dfd6  jal         func_537F58
    ctx->pc = 0x4B0B50u;
    SET_GPR_U32(ctx, 31, 0x4B0B58u);
    ctx->pc = 0x4B0B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0B50u;
    // 0x4b0b54: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F58u, 0x4B0B50u, 0x4B0B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0B58u;
label_4b0b58:
    // 0x4b0b58: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x4B0B58u;
    {
        const bool branch_taken_0x4b0b58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0B58u;
        // 0x4b0b5c: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0b58) {
            ctx->pc = 0x4B0C38u;
            goto label_4b0c38;
        }
    }
    ctx->pc = 0x4B0B60u;
    // 0x4b0b60: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x4b0b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b0b64: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b0b64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0b68: 0x0  nop
    ctx->pc = 0x4b0b68u;
    // NOP
    // 0x4b0b6c: 0x45000067  bc1f        . + 4 + (0x67 << 2)
    ctx->pc = 0x4B0B6Cu;
    {
        const bool branch_taken_0x4b0b6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B0B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0B6Cu;
        // 0x4b0b70: 0x2411007c  addiu       $s1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0b6c) {
            ctx->pc = 0x4B0D0Cu;
            goto label_4b0d0c;
        }
    }
    ctx->pc = 0x4B0B74u;
    // 0x4b0b74: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4b0b74u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b0b78: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4b0b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4b0b7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b0b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b0b80: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b0b80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0b84: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4b0b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4b0b88: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4b0b88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4b0b8c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b0b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b0b90: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b0b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b0b94: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B0B94u;
    SET_GPR_U32(ctx, 31, 0x4B0B9Cu);
    ctx->pc = 0x4B0B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0B94u;
    // 0x4b0b98: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B0B94u, 0x4B0B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0B9Cu;
label_4b0b9c:
    // 0x4b0b9c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b0b9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b0ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b0ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0ba4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b0ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0ba8: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x4b0ba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0bac: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b0bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0bb0: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b0bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b0bb4: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b0bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b0bb8: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b0bb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b0bbc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b0bbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0bc0: 0x0  nop
    ctx->pc = 0x4b0bc0u;
    // NOP
    // 0x4b0bc4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b0bc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b0bc8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b0bc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b0bcc: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b0bccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b0bd0: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b0bd0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b0bd4: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B0BD4u;
    SET_GPR_U32(ctx, 31, 0x4B0BDCu);
    ctx->pc = 0x4B0BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0BD4u;
    // 0x4b0bd8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B0BD4u, 0x4B0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0BDCu;
label_4b0bdc:
    // 0x4b0bdc: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4b0bdcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b0be0: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b0be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0be4: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b0be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b0be8: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B0BE8u;
    SET_GPR_U32(ctx, 31, 0x4B0BF0u);
    ctx->pc = 0x4B0BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0BE8u;
    // 0x4b0bec: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B0BE8u, 0x4B0BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0BF0u;
label_4b0bf0:
    // 0x4b0bf0: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b0bf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b0bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b0bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0bf8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b0bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0bfc: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x4b0bfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0c00: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b0c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0c04: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b0c04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b0c08: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b0c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b0c0c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b0c0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b0c10: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b0c10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0c14: 0x0  nop
    ctx->pc = 0x4b0c14u;
    // NOP
    // 0x4b0c18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b0c18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b0c1c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b0c1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b0c20: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b0c20u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b0c24: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b0c24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b0c28: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B0C28u;
    SET_GPR_U32(ctx, 31, 0x4B0C30u);
    ctx->pc = 0x4B0C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0C28u;
    // 0x4b0c2c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B0C28u, 0x4B0C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0C30u;
label_4b0c30:
    // 0x4b0c30: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x4B0C30u;
    {
        const bool branch_taken_0x4b0c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0C30u;
        // 0x4b0c34: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0c30) {
            ctx->pc = 0x4B0D10u;
            goto label_4b0d10;
        }
    }
    ctx->pc = 0x4B0C38u;
label_4b0c38:
    // 0x4b0c38: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4b0c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b0c3c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x4b0c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b0c40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b0c40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0c44: 0x0  nop
    ctx->pc = 0x4b0c44u;
    // NOP
    // 0x4b0c48: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x4B0C48u;
    {
        const bool branch_taken_0x4b0c48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0C48u;
        // 0x4b0c4c: 0x2411007c  addiu       $s1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0c48) {
            ctx->pc = 0x4B0D0Cu;
            goto label_4b0d0c;
        }
    }
    ctx->pc = 0x4B0C50u;
    // 0x4b0c50: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4b0c50u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b0c54: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4b0c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4b0c58: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b0c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b0c5c: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b0c5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0c60: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4b0c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4b0c64: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4b0c64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4b0c68: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b0c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b0c6c: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b0c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b0c70: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B0C70u;
    SET_GPR_U32(ctx, 31, 0x4B0C78u);
    ctx->pc = 0x4B0C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0C70u;
    // 0x4b0c74: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B0C70u, 0x4B0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0C78u;
label_4b0c78:
    // 0x4b0c78: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b0c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b0c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b0c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0c80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b0c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0c84: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x4b0c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0c88: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b0c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0c8c: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b0c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b0c90: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b0c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b0c94: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b0c94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b0c98: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b0c98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0c9c: 0x0  nop
    ctx->pc = 0x4b0c9cu;
    // NOP
    // 0x4b0ca0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b0ca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b0ca4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b0ca4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b0ca8: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b0ca8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b0cac: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b0cacu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b0cb0: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B0CB0u;
    SET_GPR_U32(ctx, 31, 0x4B0CB8u);
    ctx->pc = 0x4B0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0CB0u;
    // 0x4b0cb4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B0CB0u, 0x4B0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0CB8u;
label_4b0cb8:
    // 0x4b0cb8: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4b0cb8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b0cbc: 0x2111018  mult        $v0, $s0, $s1
    ctx->pc = 0x4b0cbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0cc0: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b0cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b0cc4: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B0CC4u;
    SET_GPR_U32(ctx, 31, 0x4B0CCCu);
    ctx->pc = 0x4B0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0CC4u;
    // 0x4b0cc8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B0CC4u, 0x4B0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0CCCu;
label_4b0ccc:
    // 0x4b0ccc: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b0cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b0cd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b0cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0cd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b0cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0cd8: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x4b0cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b0cdc: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b0cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b0ce0: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b0ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b0ce4: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b0ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b0ce8: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b0ce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b0cec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b0cecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0cf0: 0x0  nop
    ctx->pc = 0x4b0cf0u;
    // NOP
    // 0x4b0cf4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b0cf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b0cf8: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b0cf8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b0cfc: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b0cfcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b0d00: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b0d00u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b0d04: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B0D04u;
    SET_GPR_U32(ctx, 31, 0x4B0D0Cu);
    ctx->pc = 0x4B0D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0D04u;
    // 0x4b0d08: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B0D04u, 0x4B0D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0D0Cu;
label_4b0d0c:
    // 0x4b0d0c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b0d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4b0d10:
    // 0x4b0d10: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b0d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b0d14: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b0d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b0d18: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b0d18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b0d1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b0d1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b0d20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4b0d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b0d24: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4b0d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b0d28: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4b0d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b0d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B0D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0D2Cu;
        // 0x4b0d30: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B0D34u;
    // 0x4b0d34: 0x0  nop
    ctx->pc = 0x4b0d34u;
    // NOP
    // 0x4b0d38: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4b0d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4b0d3c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4b0d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b0d40: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4b0d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4b0d44: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4b0d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4b0d48: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b0d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0d4c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4b0d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4b0d50: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4b0d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4b0d54: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x4b0d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0d58: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4b0d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4b0d5c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4b0d5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0d60: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4b0d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4b0d64: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x4b0d64u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b0d68: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4b0d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4b0d6c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b0d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0d70: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4b0d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4b0d74: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4b0d74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0d78: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4b0d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4b0d7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4b0d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4b0d80: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x4b0d80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x4b0d84: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4b0d84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4b0d88: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x4b0d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x4b0d8c: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b0d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b0d90: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x4b0d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x4b0d94: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B0D94u;
    SET_GPR_U32(ctx, 31, 0x4B0D9Cu);
    ctx->pc = 0x4B0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0D94u;
    // 0x4b0d98: 0xa3a20011  sb          $v0, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B0D94u, 0x4B0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0D9Cu;
label_4b0d9c:
    // 0x4b0d9c: 0x121e0193  beq         $s0, $fp, . + 4 + (0x193 << 2)
    ctx->pc = 0x4B0D9Cu;
    {
        const bool branch_taken_0x4b0d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x4B0DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0D9Cu;
        // 0x4b0da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0d9c) {
            ctx->pc = 0x4B13ECu;
            goto label_4b13ec;
        }
    }
    ctx->pc = 0x4B0DA4u;
    // 0x4b0da4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B0DA4u;
    {
        const bool branch_taken_0x4b0da4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0DA4u;
        // 0x4b0da8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0da4) {
            ctx->pc = 0x4B0DC4u;
            goto label_4b0dc4;
        }
    }
    ctx->pc = 0x4B0DACu;
    // 0x4b0dac: 0x1202006b  beq         $s0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x4B0DACu;
    {
        const bool branch_taken_0x4b0dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0DACu;
        // 0x4b0db0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0dac) {
            ctx->pc = 0x4B0F5Cu;
            goto label_4b0f5c;
        }
    }
    ctx->pc = 0x4B0DB4u;
    // 0x4b0db4: 0x1202017b  beq         $s0, $v0, . + 4 + (0x17B << 2)
    ctx->pc = 0x4B0DB4u;
    {
        const bool branch_taken_0x4b0db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0DB4u;
        // 0x4b0db8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0db4) {
            ctx->pc = 0x4B13A4u;
            goto label_4b13a4;
        }
    }
    ctx->pc = 0x4B0DBCu;
    // 0x4b0dbc: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x4B0DBCu;
    {
        const bool branch_taken_0x4b0dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0DBCu;
        // 0x4b0dc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0dbc) {
            ctx->pc = 0x4B13F4u;
            goto label_4b13f4;
        }
    }
    ctx->pc = 0x4B0DC4u;
label_4b0dc4:
    // 0x4b0dc4: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4b0dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4b0dc8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b0dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0dcc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B0DCCu;
    SET_GPR_U32(ctx, 31, 0x4B0DD4u);
    ctx->pc = 0x4B0DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0DCCu;
    // 0x4b0dd0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B0DCCu, 0x4B0DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0DD4u;
label_4b0dd4:
    // 0x4b0dd4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4B0DD4u;
    SET_GPR_U32(ctx, 31, 0x4B0DDCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4B0DD4u, 0x4B0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0DDCu;
label_4b0ddc:
    // 0x4b0ddc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B0DDCu;
    SET_GPR_U32(ctx, 31, 0x4B0DE4u);
    ctx->pc = 0x4B0DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0DDCu;
    // 0x4b0de0: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B0DDCu, 0x4B0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0DE4u;
label_4b0de4:
    // 0x4b0de4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B0DE4u;
    SET_GPR_U32(ctx, 31, 0x4B0DECu);
    ctx->pc = 0x4B0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0DE4u;
    // 0x4b0de8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B0DE4u, 0x4B0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0DECu;
label_4b0dec:
    // 0x4b0dec: 0x38500003  xori        $s0, $v0, 0x3
    ctx->pc = 0x4b0decu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x4b0df0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x4b0df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4b0df4: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x4b0df4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4b0df8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b0df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0dfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4b0dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e00: 0xc12bdd2  jal         func_4AF748
    ctx->pc = 0x4B0E00u;
    SET_GPR_U32(ctx, 31, 0x4B0E08u);
    ctx->pc = 0x4B0E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0E00u;
    // 0x4b0e04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF748u, 0x4B0E00u, 0x4B0E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0E08u;
label_4b0e08:
    // 0x4b0e08: 0xa242002c  sb          $v0, 0x2C($s2)
    ctx->pc = 0x4b0e08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b0e0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b0e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b0e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b0e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e18: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x4b0e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4b0e1c: 0xc12be58  jal         func_4AF960
    ctx->pc = 0x4B0E1Cu;
    SET_GPR_U32(ctx, 31, 0x4B0E24u);
    ctx->pc = 0x4B0E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0E1Cu;
    // 0x4b0e20: 0x93a80010  lbu         $t0, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF960u, 0x4B0E1Cu, 0x4B0E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0E24u;
label_4b0e24:
    // 0x4b0e24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b0e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b0e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0e2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b0e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e30: 0xc12c1c2  jal         func_4B0708
    ctx->pc = 0x4B0E30u;
    SET_GPR_U32(ctx, 31, 0x4B0E38u);
    ctx->pc = 0x4B0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0E30u;
    // 0x4b0e34: 0xa242002d  sb          $v0, 0x2D($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 45), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B0708u, 0x4B0E30u, 0x4B0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0E38u;
label_4b0e38:
    // 0x4b0e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b0e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e3c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4b0e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b0e40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b0e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e44: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b0e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e48: 0xc12bce0  jal         func_4AF380
    ctx->pc = 0x4B0E48u;
    SET_GPR_U32(ctx, 31, 0x4B0E50u);
    ctx->pc = 0x4B0E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0E48u;
    // 0x4b0e4c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF380u, 0x4B0E48u, 0x4B0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0E50u;
label_4b0e50:
    // 0x4b0e50: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4b0e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b0e54: 0x10a00165  beqz        $a1, . + 4 + (0x165 << 2)
    ctx->pc = 0x4B0E54u;
    {
        const bool branch_taken_0x4b0e54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0E54u;
        // 0x4b0e58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0e54) {
            ctx->pc = 0x4B13ECu;
            goto label_4b13ec;
        }
    }
    ctx->pc = 0x4B0E5Cu;
    // 0x4b0e5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b0e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b0e60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b0e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b0e64: 0xc12bd5e  jal         func_4AF578
    ctx->pc = 0x4B0E64u;
    SET_GPR_U32(ctx, 31, 0x4B0E6Cu);
    ctx->pc = 0x4B0E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0E64u;
    // 0x4b0e68: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF578u, 0x4B0E64u, 0x4B0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0E6Cu;
label_4b0e6c:
    // 0x4b0e6c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b0e6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e70: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4b0e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b0e74: 0xa6560024  sh          $s6, 0x24($s2)
    ctx->pc = 0x4b0e74u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 22));
    // 0x4b0e78: 0x164600  sll         $t0, $s6, 24
    ctx->pc = 0x4b0e78u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
    // 0x4b0e7c: 0x92470028  lbu         $a3, 0x28($s2)
    ctx->pc = 0x4b0e7cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x4b0e80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b0e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e84: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x4b0e84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b0e88: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b0e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e8c: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4b0e8cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4b0e90: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4b0e90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0e94: 0xc12ca3e  jal         func_4B28F8
    ctx->pc = 0x4B0E94u;
    SET_GPR_U32(ctx, 31, 0x4B0E9Cu);
    ctx->pc = 0x4B0E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0E94u;
    // 0x4b0e98: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B28F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B28F8u, 0x4B0E94u, 0x4B0E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0E9Cu;
label_4b0e9c:
    // 0x4b0e9c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4b0e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b0ea0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b0ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0ea4: 0xa242001c  sb          $v0, 0x1C($s2)
    ctx->pc = 0x4b0ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b0ea8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b0ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0eac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4b0eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0eb0: 0xc12c2b4  jal         func_4B0AD0
    ctx->pc = 0x4B0EB0u;
    SET_GPR_U32(ctx, 31, 0x4B0EB8u);
    ctx->pc = 0x4B0EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0EB0u;
    // 0x4b0eb4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0AD0u;
    goto label_4b0ad0;
    ctx->pc = 0x4B0EB8u;
label_4b0eb8:
    // 0x4b0eb8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B0EB8u;
    {
        const bool branch_taken_0x4b0eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0EB8u;
        // 0x4b0ebc: 0x2410007c  addiu       $s0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0eb8) {
            ctx->pc = 0x4B0EE8u;
            goto label_4b0ee8;
        }
    }
    ctx->pc = 0x4B0EC0u;
    // 0x4b0ec0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4b0ec0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b0ec4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b0ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0ec8: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b0ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0ecc: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B0ECCu;
    SET_GPR_U32(ctx, 31, 0x4B0ED4u);
    ctx->pc = 0x4B0ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0ECCu;
    // 0x4b0ed0: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B0ECCu, 0x4B0ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0ED4u;
label_4b0ed4:
    // 0x4b0ed4: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4b0ed4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b0ed8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b0ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0edc: 0x901018  mult        $v0, $a0, $s0
    ctx->pc = 0x4b0edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0ee0: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B0EE0u;
    SET_GPR_U32(ctx, 31, 0x4B0EE8u);
    ctx->pc = 0x4B0EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0EE0u;
    // 0x4b0ee4: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B0EE0u, 0x4B0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0EE8u;
label_4b0ee8:
    // 0x4b0ee8: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4b0ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4b0eec: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x4b0eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4b0ef0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B0EF0u;
    SET_GPR_U32(ctx, 31, 0x4B0EF8u);
    ctx->pc = 0x4B0EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0EF0u;
    // 0x4b0ef4: 0xc67401cc  lwc1        $f20, 0x1CC($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B0EF0u, 0x4B0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0EF8u;
label_4b0ef8:
    // 0x4b0ef8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x4b0ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x4b0efc: 0x3463c16c  ori         $v1, $v1, 0xC16C
    ctx->pc = 0x4b0efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49516);
    // 0x4b0f00: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b0f00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b0f04: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B0F04u;
    {
        const bool branch_taken_0x4b0f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0F04u;
        // 0x4b0f08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0f04) {
            ctx->pc = 0x4B0F24u;
            goto label_4b0f24;
        }
    }
    ctx->pc = 0x4B0F0Cu;
    // 0x4b0f0c: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x4b0f0cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
    // 0x4b0f10: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4b0f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b0f14: 0xc12bd78  jal         func_4AF5E0
    ctx->pc = 0x4B0F14u;
    SET_GPR_U32(ctx, 31, 0x4B0F1Cu);
    ctx->pc = 0x4B0F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0F14u;
    // 0x4b0f18: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF5E0u, 0x4B0F14u, 0x4B0F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0F1Cu;
label_4b0f1c:
    // 0x4b0f1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B0F1Cu;
    {
        const bool branch_taken_0x4b0f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0F1Cu;
        // 0x4b0f20: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0f1c) {
            ctx->pc = 0x4B0F38u;
            goto label_4b0f38;
        }
    }
    ctx->pc = 0x4B0F24u;
label_4b0f24:
    // 0x4b0f24: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4b0f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b0f28: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b0f28u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b0f2c: 0xc12bd78  jal         func_4AF5E0
    ctx->pc = 0x4B0F2Cu;
    SET_GPR_U32(ctx, 31, 0x4B0F34u);
    ctx->pc = 0x4B0F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0F2Cu;
    // 0x4b0f30: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF5E0u, 0x4B0F2Cu, 0x4B0F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0F34u;
label_4b0f34:
    // 0x4b0f34: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4b0f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4b0f38:
    // 0x4b0f38: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b0f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0f3c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x4b0f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b0f40: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4b0f40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0f44: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x4b0f44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4b0f48: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4b0f48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0f4c: 0xc12c05e  jal         func_4B0178
    ctx->pc = 0x4B0F4Cu;
    SET_GPR_U32(ctx, 31, 0x4B0F54u);
    ctx->pc = 0x4B0F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0F4Cu;
    // 0x4b0f50: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B0178u, 0x4B0F4Cu, 0x4B0F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0F54u;
label_4b0f54:
    // 0x4b0f54: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x4B0F54u;
    {
        const bool branch_taken_0x4b0f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0F54u;
        // 0x4b0f58: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0f54) {
            ctx->pc = 0x4B13F0u;
            goto label_4b13f0;
        }
    }
    ctx->pc = 0x4B0F5Cu;
label_4b0f5c:
    // 0x4b0f5c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B0F5Cu;
    SET_GPR_U32(ctx, 31, 0x4B0F64u);
    ctx->pc = 0x4B0F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0F5Cu;
    // 0x4b0f60: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B0F5Cu, 0x4B0F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0F64u;
label_4b0f64:
    // 0x4b0f64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b0f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b0f68: 0x14570121  bne         $v0, $s7, . + 4 + (0x121 << 2)
    ctx->pc = 0x4B0F68u;
    {
        const bool branch_taken_0x4b0f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x4B0F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0F68u;
        // 0x4b0f6c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0f68) {
            ctx->pc = 0x4B13F0u;
            goto label_4b13f0;
        }
    }
    ctx->pc = 0x4B0F70u;
    // 0x4b0f70: 0xc147480  jal         func_51D200
    ctx->pc = 0x4B0F70u;
    SET_GPR_U32(ctx, 31, 0x4B0F78u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4B0F70u, 0x4B0F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0F78u;
label_4b0f78:
    // 0x4b0f78: 0x9243002e  lbu         $v1, 0x2E($s2)
    ctx->pc = 0x4b0f78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x4b0f7c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x4b0f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x4b0f80: 0x2c6200f0  sltiu       $v0, $v1, 0xF0
    ctx->pc = 0x4b0f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)240) ? 1 : 0);
    // 0x4b0f84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B0F84u;
    {
        const bool branch_taken_0x4b0f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0F84u;
        // 0x4b0f88: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0f84) {
            ctx->pc = 0x4B0F90u;
            goto label_4b0f90;
        }
    }
    ctx->pc = 0x4B0F8Cu;
    // 0x4b0f8c: 0xa242002e  sb          $v0, 0x2E($s2)
    ctx->pc = 0x4b0f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 46), (uint8_t)GPR_U32(ctx, 2));
label_4b0f90:
    // 0x4b0f90: 0x82420027  lb          $v0, 0x27($s2)
    ctx->pc = 0x4b0f90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
    // 0x4b0f94: 0x1c4000ba  bgtz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x4B0F94u;
    {
        const bool branch_taken_0x4b0f94 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x4B0F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0F94u;
        // 0x4b0f98: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0f94) {
            ctx->pc = 0x4B1280u;
            goto label_4b1280;
        }
    }
    ctx->pc = 0x4B0F9Cu;
    // 0x4b0f9c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4b0f9cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b0fa0: 0x2415007c  addiu       $s5, $zero, 0x7C
    ctx->pc = 0x4b0fa0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b0fa4: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b0fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b0fa8: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x4B0FA8u;
    SET_GPR_U32(ctx, 31, 0x4B0FB0u);
    ctx->pc = 0x4B0FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0FA8u;
    // 0x4b0fac: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x4B0FA8u, 0x4B0FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0FB0u;
label_4b0fb0:
    // 0x4b0fb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b0fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0fb4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4b0fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b0fb8: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x4b0fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4b0fbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b0fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0fc0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b0fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0fc4: 0xc12bfee  jal         func_4AFFB8
    ctx->pc = 0x4B0FC4u;
    SET_GPR_U32(ctx, 31, 0x4B0FCCu);
    ctx->pc = 0x4B0FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0FC4u;
    // 0x4b0fc8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AFFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AFFB8u, 0x4B0FC4u, 0x4B0FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0FCCu;
label_4b0fcc:
    // 0x4b0fcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b0fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0fd0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4b0fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b0fd4: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x4B0FD4u;
    {
        const bool branch_taken_0x4b0fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0FD4u;
        // 0x4b0fd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0fd4) {
            ctx->pc = 0x4B12CCu;
            goto label_4b12cc;
        }
    }
    ctx->pc = 0x4B0FDCu;
    // 0x4b0fdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b0fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0fe0: 0xc12bd08  jal         func_4AF420
    ctx->pc = 0x4B0FE0u;
    SET_GPR_U32(ctx, 31, 0x4B0FE8u);
    ctx->pc = 0x4B0FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0FE0u;
    // 0x4b0fe4: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF420u, 0x4B0FE0u, 0x4B0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0FE8u;
label_4b0fe8:
    // 0x4b0fe8: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x4b0fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x4b0fec: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4b0fecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b0ff0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4b0ff0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b0ff4: 0xc12bd5e  jal         func_4AF578
    ctx->pc = 0x4B0FF4u;
    SET_GPR_U32(ctx, 31, 0x4B0FFCu);
    ctx->pc = 0x4B0FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0FF4u;
    // 0x4b0ff8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF578u, 0x4B0FF4u, 0x4B0FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0FFCu;
label_4b0ffc:
    // 0x4b0ffc: 0x86430024  lh          $v1, 0x24($s2)
    ctx->pc = 0x4b0ffcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x4b1000: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b1000u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1004: 0x16c30003  bne         $s6, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B1004u;
    {
        const bool branch_taken_0x4b1004 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1004u;
        // 0x4b1008: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1004) {
            ctx->pc = 0x4B1014u;
            goto label_4b1014;
        }
    }
    ctx->pc = 0x4B100Cu;
    // 0x4b100c: 0x122000b0  beqz        $s1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x4B100Cu;
    {
        const bool branch_taken_0x4b100c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B100Cu;
        // 0x4b1010: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b100c) {
            ctx->pc = 0x4B12D0u;
            goto label_4b12d0;
        }
    }
    ctx->pc = 0x4B1014u;
label_4b1014:
    // 0x4b1014: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x4B1014u;
    {
        const bool branch_taken_0x4b1014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B1018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1014u;
        // 0x4b1018: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1014) {
            ctx->pc = 0x4B12CCu;
            goto label_4b12cc;
        }
    }
    ctx->pc = 0x4B101Cu;
    // 0x4b101c: 0x164600  sll         $t0, $s6, 24
    ctx->pc = 0x4b101cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), 24));
    // 0x4b1020: 0x92470028  lbu         $a3, 0x28($s2)
    ctx->pc = 0x4b1020u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x4b1024: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4b1024u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4b1028: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4b1028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4b102c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b102cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1030: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x4b1030u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b1034: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b1034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1038: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4b1038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4b103c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x4b103cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1040: 0xc12ca82  jal         func_4B2A08
    ctx->pc = 0x4B1040u;
    SET_GPR_U32(ctx, 31, 0x4B1048u);
    ctx->pc = 0x4B1044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1040u;
    // 0x4b1044: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2A08u, 0x4B1040u, 0x4B1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1048u;
label_4b1048:
    // 0x4b1048: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4b1048u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b104c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b104cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1050: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b1050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1054: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B1054u;
    SET_GPR_U32(ctx, 31, 0x4B105Cu);
    ctx->pc = 0x4B1058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1054u;
    // 0x4b1058: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B1054u, 0x4B105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B105Cu;
label_4b105c:
    // 0x4b105c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4b105cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b1060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b1060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1064: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b1064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1068: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B1068u;
    SET_GPR_U32(ctx, 31, 0x4B1070u);
    ctx->pc = 0x4B106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1068u;
    // 0x4b106c: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B1068u, 0x4B1070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1070u;
label_4b1070:
    // 0x4b1070: 0x161e0041  bne         $s0, $fp, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B1070u;
    {
        const bool branch_taken_0x4b1070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        ctx->pc = 0x4B1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1070u;
        // 0x4b1074: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1070) {
            ctx->pc = 0x4B1178u;
            goto label_4b1178;
        }
    }
    ctx->pc = 0x4B1078u;
    // 0x4b1078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b1078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b107c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b107cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1080: 0xc12c1c2  jal         func_4B0708
    ctx->pc = 0x4B1080u;
    SET_GPR_U32(ctx, 31, 0x4B1088u);
    ctx->pc = 0x4B1084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1080u;
    // 0x4b1084: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B0708u, 0x4B1080u, 0x4B1088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1088u;
label_4b1088:
    // 0x4b1088: 0x54400079  bnel        $v0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x4B1088u;
    {
        const bool branch_taken_0x4b1088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b1088) {
            ctx->pc = 0x4B108Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1088u;
            // 0x4b108c: 0xa6560024  sh          $s6, 0x24($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1270u;
            goto label_4b1270;
        }
    }
    ctx->pc = 0x4B1090u;
    // 0x4b1090: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4b1090u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b1094: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4b1094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4b1098: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b1098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b109c: 0x2151018  mult        $v0, $s0, $s5
    ctx->pc = 0x4b109cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b10a0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4b10a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4b10a4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b10a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b10a8: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b10a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b10ac: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B10ACu;
    SET_GPR_U32(ctx, 31, 0x4B10B4u);
    ctx->pc = 0x4B10B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B10ACu;
    // 0x4b10b0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B10ACu, 0x4B10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B10B4u;
label_4b10b4:
    // 0x4b10b4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b10b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b10b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b10b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b10bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b10bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b10c0: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x4b10c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b10c4: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b10c8: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b10c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b10cc: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b10ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b10d0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b10d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b10d4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b10d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b10d8: 0x0  nop
    ctx->pc = 0x4b10d8u;
    // NOP
    // 0x4b10dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b10dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b10e0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b10e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b10e4: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b10e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b10e8: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b10e8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b10ec: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B10ECu;
    SET_GPR_U32(ctx, 31, 0x4B10F4u);
    ctx->pc = 0x4B10F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B10ECu;
    // 0x4b10f0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B10ECu, 0x4B10F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B10F4u;
label_4b10f4:
    // 0x4b10f4: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4b10f4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b10f8: 0x2151018  mult        $v0, $s0, $s5
    ctx->pc = 0x4b10f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b10fc: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b10fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b1100: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B1100u;
    SET_GPR_U32(ctx, 31, 0x4B1108u);
    ctx->pc = 0x4B1104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1100u;
    // 0x4b1104: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B1100u, 0x4B1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1108u;
label_4b1108:
    // 0x4b1108: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b1108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b110c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1110: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b1110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1114: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x4b1114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b1118: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b1118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b111c: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b111cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b1120: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b1120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b1124: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b1124u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b1128: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b1128u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b112c: 0x0  nop
    ctx->pc = 0x4b112cu;
    // NOP
    // 0x4b1130: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b1130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b1134: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b1134u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b1138: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b1138u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b113c: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b113cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b1140: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B1140u;
    SET_GPR_U32(ctx, 31, 0x4B1148u);
    ctx->pc = 0x4B1144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1140u;
    // 0x4b1144: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B1140u, 0x4B1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1148u;
label_4b1148:
    // 0x4b1148: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4b1148u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b114c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b114cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1150: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b1150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1154: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B1154u;
    SET_GPR_U32(ctx, 31, 0x4B115Cu);
    ctx->pc = 0x4B1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1154u;
    // 0x4b1158: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B1154u, 0x4B115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B115Cu;
label_4b115c:
    // 0x4b115c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4b115cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b1160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b1160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1164: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b1164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1168: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B1168u;
    SET_GPR_U32(ctx, 31, 0x4B1170u);
    ctx->pc = 0x4B116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1168u;
    // 0x4b116c: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B1168u, 0x4B1170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1170u;
label_4b1170:
    // 0x4b1170: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4B1170u;
    {
        const bool branch_taken_0x4b1170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1170u;
        // 0x4b1174: 0xa6560024  sh          $s6, 0x24($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1170) {
            ctx->pc = 0x4B1270u;
            goto label_4b1270;
        }
    }
    ctx->pc = 0x4B1178u;
label_4b1178:
    // 0x4b1178: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b1178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b117c: 0xc12c1c2  jal         func_4B0708
    ctx->pc = 0x4B117Cu;
    SET_GPR_U32(ctx, 31, 0x4B1184u);
    ctx->pc = 0x4B1180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B117Cu;
    // 0x4b1180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B0708u, 0x4B117Cu, 0x4B1184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1184u;
label_4b1184:
    // 0x4b1184: 0x545e003a  bnel        $v0, $fp, . + 4 + (0x3A << 2)
    ctx->pc = 0x4B1184u;
    {
        const bool branch_taken_0x4b1184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x4b1184) {
            ctx->pc = 0x4B1188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1184u;
            // 0x4b1188: 0xa6560024  sh          $s6, 0x24($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1270u;
            goto label_4b1270;
        }
    }
    ctx->pc = 0x4B118Cu;
    // 0x4b118c: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x4b118cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b1190: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x4b1190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x4b1194: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b1194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b1198: 0x2151018  mult        $v0, $s0, $s5
    ctx->pc = 0x4b1198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b119c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4b119cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4b11a0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b11a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b11a4: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b11a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b11a8: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B11A8u;
    SET_GPR_U32(ctx, 31, 0x4B11B0u);
    ctx->pc = 0x4B11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B11A8u;
    // 0x4b11ac: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B11A8u, 0x4B11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B11B0u;
label_4b11b0:
    // 0x4b11b0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b11b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b11b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b11b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b11b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b11b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b11bc: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x4b11bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b11c0: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b11c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b11c4: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b11c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b11c8: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b11c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b11cc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b11ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b11d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b11d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b11d4: 0x0  nop
    ctx->pc = 0x4b11d4u;
    // NOP
    // 0x4b11d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b11d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b11dc: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b11dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b11e0: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b11e0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b11e4: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b11e4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b11e8: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B11E8u;
    SET_GPR_U32(ctx, 31, 0x4B11F0u);
    ctx->pc = 0x4B11ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B11E8u;
    // 0x4b11ec: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B11E8u, 0x4B11F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B11F0u;
label_4b11f0:
    // 0x4b11f0: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x4b11f0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b11f4: 0x2151018  mult        $v0, $s0, $s5
    ctx->pc = 0x4b11f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b11f8: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x4b11f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4b11fc: 0xc1ea544  jal         func_7A9510
    ctx->pc = 0x4B11FCu;
    SET_GPR_U32(ctx, 31, 0x4B1204u);
    ctx->pc = 0x4B1200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B11FCu;
    // 0x4b1200: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9510u, 0x4B11FCu, 0x4B1204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1204u;
label_4b1204:
    // 0x4b1204: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b1204u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b1208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b1208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b120c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b120cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1210: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x4b1210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b1214: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4b1214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4b1218: 0x8c46004c  lw          $a2, 0x4C($v0)
    ctx->pc = 0x4b1218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x4b121c: 0xc44c0050  lwc1        $f12, 0x50($v0)
    ctx->pc = 0x4b121cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b1220: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4b1220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4b1224: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4b1224u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b1228: 0x0  nop
    ctx->pc = 0x4b1228u;
    // NOP
    // 0x4b122c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4b122cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4b1230: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4b1230u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4b1234: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4b1234u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4b1238: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x4b1238u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x4b123c: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x4B123Cu;
    SET_GPR_U32(ctx, 31, 0x4B1244u);
    ctx->pc = 0x4B1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B123Cu;
    // 0x4b1240: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x4B123Cu, 0x4B1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1244u;
label_4b1244:
    // 0x4b1244: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4b1244u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b1248: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b1248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b124c: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b124cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1250: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B1250u;
    SET_GPR_U32(ctx, 31, 0x4B1258u);
    ctx->pc = 0x4B1254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1250u;
    // 0x4b1254: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B1250u, 0x4B1258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1258u;
label_4b1258:
    // 0x4b1258: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4b1258u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b125c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1260: 0x951018  mult        $v0, $a0, $s5
    ctx->pc = 0x4b1260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b1264: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4B1264u;
    SET_GPR_U32(ctx, 31, 0x4B126Cu);
    ctx->pc = 0x4B1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1264u;
    // 0x4b1268: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4B1264u, 0x4B126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B126Cu;
label_4b126c:
    // 0x4b126c: 0xa6560024  sh          $s6, 0x24($s2)
    ctx->pc = 0x4b126cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 36), (uint16_t)GPR_U32(ctx, 22));
label_4b1270:
    // 0x4b1270: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x4b1270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x4b1274: 0xa2420027  sb          $v0, 0x27($s2)
    ctx->pc = 0x4b1274u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 39), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b1278: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4B1278u;
    {
        const bool branch_taken_0x4b1278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1278u;
        // 0x4b127c: 0xa2420026  sb          $v0, 0x26($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 38), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1278) {
            ctx->pc = 0x4B12CCu;
            goto label_4b12cc;
        }
    }
    ctx->pc = 0x4B1280u;
label_4b1280:
    // 0x4b1280: 0x16630013  bne         $s3, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B1280u;
    {
        const bool branch_taken_0x4b1280 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B1284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1280u;
        // 0x4b1284: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1280) {
            ctx->pc = 0x4B12D0u;
            goto label_4b12d0;
        }
    }
    ctx->pc = 0x4B1288u;
    // 0x4b1288: 0x92630225  lbu         $v1, 0x225($s3)
    ctx->pc = 0x4b1288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
    // 0x4b128c: 0x2462fffa  addiu       $v0, $v1, -0x6
    ctx->pc = 0x4b128cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
    // 0x4b1290: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b1290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b1294: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4B1294u;
    {
        const bool branch_taken_0x4b1294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B1298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1294u;
        // 0x4b1298: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1294) {
            ctx->pc = 0x4B12D4u;
            goto label_4b12d4;
        }
    }
    ctx->pc = 0x4B129Cu;
    // 0x4b129c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x4b129cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4b12a0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x4b12a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4b12a4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B12A4u;
    {
        const bool branch_taken_0x4b12a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B12A4u;
        // 0x4b12a8: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b12a4) {
            ctx->pc = 0x4B12D4u;
            goto label_4b12d4;
        }
    }
    ctx->pc = 0x4B12ACu;
    // 0x4b12ac: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B12ACu;
    {
        const bool branch_taken_0x4b12ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B12ACu;
        // 0x4b12b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b12ac) {
            ctx->pc = 0x4B12D4u;
            goto label_4b12d4;
        }
    }
    ctx->pc = 0x4B12B4u;
    // 0x4b12b4: 0xc12b284  jal         func_4ACA10
    ctx->pc = 0x4B12B4u;
    SET_GPR_U32(ctx, 31, 0x4B12BCu);
    ctx->pc = 0x4B12B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B12B4u;
    // 0x4b12b8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACA10u, 0x4B12B4u, 0x4B12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B12BCu;
label_4b12bc:
    // 0x4b12bc: 0x92630318  lbu         $v1, 0x318($s3)
    ctx->pc = 0x4b12bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 792)));
    // 0x4b12c0: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4B12C0u;
    {
        const bool branch_taken_0x4b12c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B12C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B12C0u;
        // 0x4b12c4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b12c0) {
            ctx->pc = 0x4B12CCu;
            goto label_4b12cc;
        }
    }
    ctx->pc = 0x4B12C8u;
    // 0x4b12c8: 0xa662031a  sh          $v0, 0x31A($s3)
    ctx->pc = 0x4b12c8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 794), (uint16_t)GPR_U32(ctx, 2));
label_4b12cc:
    // 0x4b12cc: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x4b12ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4b12d0:
    // 0x4b12d0: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x4b12d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4b12d4:
    // 0x4b12d4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4b12d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4b12d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b12d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b12dc: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x4b12dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4b12e0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4b12e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b12e4: 0xc67401cc  lwc1        $f20, 0x1CC($s3)
    ctx->pc = 0x4b12e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b12e8: 0xc12c05e  jal         func_4B0178
    ctx->pc = 0x4B12E8u;
    SET_GPR_U32(ctx, 31, 0x4B12F0u);
    ctx->pc = 0x4B12ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B12E8u;
    // 0x4b12ec: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B0178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B0178u, 0x4B12E8u, 0x4B12F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B12F0u;
label_4b12f0:
    // 0x4b12f0: 0x82420027  lb          $v0, 0x27($s2)
    ctx->pc = 0x4b12f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
    // 0x4b12f4: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B12F4u;
    {
        const bool branch_taken_0x4b12f4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4B12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B12F4u;
        // 0x4b12f8: 0x92450027  lbu         $a1, 0x27($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b12f4) {
            ctx->pc = 0x4B1348u;
            goto label_4b1348;
        }
    }
    ctx->pc = 0x4B12FCu;
    // 0x4b12fc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4b12fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4b1300: 0x82430026  lb          $v1, 0x26($s2)
    ctx->pc = 0x4b1300u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x4b1304: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x4b1304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x4b1308: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b1308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b130c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4b130cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4b1310: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x4b1310u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b1314: 0x0  nop
    ctx->pc = 0x4b1314u;
    // NOP
    // 0x4b1318: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4b1318u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4b131c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x4b131cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b1320: 0x0  nop
    ctx->pc = 0x4b1320u;
    // NOP
    // 0x4b1324: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x4b1324u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x4b1328: 0xc12cbc8  jal         func_4B2F20
    ctx->pc = 0x4B1328u;
    SET_GPR_U32(ctx, 31, 0x4B1330u);
    ctx->pc = 0x4B132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1328u;
    // 0x4b132c: 0xa2450027  sb          $a1, 0x27($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 39), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F20u, 0x4B1328u, 0x4B1330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1330u;
label_4b1330:
    // 0x4b1330: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x4b1330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4b1334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b1334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1338: 0xc12cbce  jal         func_4B2F38
    ctx->pc = 0x4B1338u;
    SET_GPR_U32(ctx, 31, 0x4B1340u);
    ctx->pc = 0x4B133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1338u;
    // 0x4b133c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F38u, 0x4B1338u, 0x4B1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1340u;
label_4b1340:
    // 0x4b1340: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B1340u;
    {
        const bool branch_taken_0x4b1340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1340u;
        // 0x4b1344: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1340) {
            ctx->pc = 0x4B135Cu;
            goto label_4b135c;
        }
    }
    ctx->pc = 0x4B1348u;
label_4b1348:
    // 0x4b1348: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b1348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b134c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b134cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b1350: 0xa2400026  sb          $zero, 0x26($s2)
    ctx->pc = 0x4b1350u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b1354: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4b1354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4b1358: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4b1358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4b135c:
    // 0x4b135c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4B135Cu;
    {
        const bool branch_taken_0x4b135c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B135Cu;
        // 0x4b1360: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b135c) {
            ctx->pc = 0x4B13F0u;
            goto label_4b13f0;
        }
    }
    ctx->pc = 0x4B1364u;
    // 0x4b1364: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x4b1364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4b1368: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B1368u;
    SET_GPR_U32(ctx, 31, 0x4B1370u);
    ctx->pc = 0x4B136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1368u;
    // 0x4b136c: 0x8e6401c8  lw          $a0, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B1368u, 0x4B1370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1370u;
label_4b1370:
    // 0x4b1370: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x4b1370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x4b1374: 0x3463c16c  ori         $v1, $v1, 0xC16C
    ctx->pc = 0x4b1374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49516);
    // 0x4b1378: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b1378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b137c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B137Cu;
    {
        const bool branch_taken_0x4b137c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B137Cu;
        // 0x4b1380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b137c) {
            ctx->pc = 0x4B138Cu;
            goto label_4b138c;
        }
    }
    ctx->pc = 0x4B1384u;
    // 0x4b1384: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B1384u;
    {
        const bool branch_taken_0x4b1384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1384u;
        // 0x4b1388: 0x4600a307  neg.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1384) {
            ctx->pc = 0x4B1390u;
            goto label_4b1390;
        }
    }
    ctx->pc = 0x4B138Cu;
label_4b138c:
    // 0x4b138c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b138cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_4b1390:
    // 0x4b1390: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x4b1390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b1394: 0xc12bd78  jal         func_4AF5E0
    ctx->pc = 0x4B1394u;
    SET_GPR_U32(ctx, 31, 0x4B139Cu);
    ctx->pc = 0x4B1398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1394u;
    // 0x4b1398: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF5E0u, 0x4B1394u, 0x4B139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B139Cu;
label_4b139c:
    // 0x4b139c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4B139Cu;
    {
        const bool branch_taken_0x4b139c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B13A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B139Cu;
        // 0x4b13a0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b139c) {
            ctx->pc = 0x4B13F0u;
            goto label_4b13f0;
        }
    }
    ctx->pc = 0x4B13A4u;
label_4b13a4:
    // 0x4b13a4: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4b13a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b13a8: 0x145e0012  bne         $v0, $fp, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B13A8u;
    {
        const bool branch_taken_0x4b13a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x4B13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B13A8u;
        // 0x4b13ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b13a8) {
            ctx->pc = 0x4B13F4u;
            goto label_4b13f4;
        }
    }
    ctx->pc = 0x4B13B0u;
    // 0x4b13b0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B13B0u;
    SET_GPR_U32(ctx, 31, 0x4B13B8u);
    ctx->pc = 0x4B13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B13B0u;
    // 0x4b13b4: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B13B0u, 0x4B13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B13B8u;
label_4b13b8:
    // 0x4b13b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b13b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b13bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4b13bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b13c0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4B13C0u;
    {
        const bool branch_taken_0x4b13c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B13C0u;
        // 0x4b13c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b13c0) {
            ctx->pc = 0x4B13ECu;
            goto label_4b13ec;
        }
    }
    ctx->pc = 0x4B13C8u;
    // 0x4b13c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b13c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b13cc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4b13ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b13d0: 0xc12c804  jal         func_4B2010
    ctx->pc = 0x4B13D0u;
    SET_GPR_U32(ctx, 31, 0x4B13D8u);
    ctx->pc = 0x4B13D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B13D0u;
    // 0x4b13d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2010u, 0x4B13D0u, 0x4B13D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B13D8u;
label_4b13d8:
    // 0x4b13d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b13d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b13dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b13dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b13e0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4b13e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b13e4: 0xc12c804  jal         func_4B2010
    ctx->pc = 0x4B13E4u;
    SET_GPR_U32(ctx, 31, 0x4B13ECu);
    ctx->pc = 0x4B13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B13E4u;
    // 0x4b13e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2010u, 0x4B13E4u, 0x4B13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B13ECu;
label_4b13ec:
    // 0x4b13ec: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4b13ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4b13f0:
    // 0x4b13f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b13f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b13f4:
    // 0x4b13f4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4b13f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b13f8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4b13f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b13fc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4b13fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b1400: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4b1400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b1404: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4b1404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b1408: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4b1408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b140c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4b140cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b1410: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4b1410u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1414: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4b1414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1418: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x4b1418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b141c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4b141cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b1420: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1420u;
        // 0x4b1424: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1428u;
}
