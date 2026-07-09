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

// Function: sub_00600A80
// Address: 0x600a80 - 0x600bd0
void sub_00600A80_0x600a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00600A80_0x600a80");
#endif

    switch (ctx->pc) {
        case 0x600aacu: goto label_600aac;
        case 0x600ab4u: goto label_600ab4;
        case 0x600accu: goto label_600acc;
        case 0x600ae8u: goto label_600ae8;
        case 0x600b10u: goto label_600b10;
        case 0x600b40u: goto label_600b40;
        case 0x600b50u: goto label_600b50;
        case 0x600b78u: goto label_600b78;
        case 0x600b8cu: goto label_600b8c;
        case 0x600b98u: goto label_600b98;
        default: break;
    }

    ctx->pc = 0x600a80u;

    // 0x600a80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x600a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x600a84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x600a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x600a88: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x600a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x600a8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x600a8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600a90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x600a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x600a94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x600a94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600a98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x600a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x600a9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x600a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x600aa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x600aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x600aa4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x600AA4u;
    SET_GPR_U32(ctx, 31, 0x600AACu);
    ctx->pc = 0x600AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600AA4u;
    // 0x600aa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x600AA4u, 0x600AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600AACu;
label_600aac:
    // 0x600aac: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x600AACu;
    SET_GPR_U32(ctx, 31, 0x600AB4u);
    ctx->pc = 0x600AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600AACu;
    // 0x600ab0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x600AACu, 0x600AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600AB4u;
label_600ab4:
    // 0x600ab4: 0x16600014  bnez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x600AB4u;
    {
        const bool branch_taken_0x600ab4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x600AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600AB4u;
        // 0x600ab8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600ab4) {
            ctx->pc = 0x600B08u;
            goto label_600b08;
        }
    }
    ctx->pc = 0x600ABCu;
    // 0x600abc: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x600ABCu;
    {
        const bool branch_taken_0x600abc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x600abc) {
            ctx->pc = 0x600B08u;
            goto label_600b08;
        }
    }
    ctx->pc = 0x600AC4u;
    // 0x600ac4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x600AC4u;
    SET_GPR_U32(ctx, 31, 0x600ACCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x600AC4u, 0x600ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600ACCu;
label_600acc:
    // 0x600acc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x600accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x600ad0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x600ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x600ad4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x600ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x600ad8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x600ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x600adc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x600adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x600ae0: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x600AE0u;
    SET_GPR_U32(ctx, 31, 0x600AE8u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x600AE0u, 0x600AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600AE8u;
label_600ae8:
    // 0x600ae8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x600ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600aec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x600aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x600af0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x600af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x600af4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x600af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x600af8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x600af8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x600afc: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x600afcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x600b00: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x600B00u;
    {
        const bool branch_taken_0x600b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600B00u;
        // 0x600b04: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600b00) {
            ctx->pc = 0x600BACu;
            goto label_600bac;
        }
    }
    ctx->pc = 0x600B08u;
label_600b08:
    // 0x600b08: 0xc147480  jal         func_51D200
    ctx->pc = 0x600B08u;
    SET_GPR_U32(ctx, 31, 0x600B10u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x600B08u, 0x600B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600B10u;
label_600b10:
    // 0x600b10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x600b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600b14: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x600B14u;
    {
        const bool branch_taken_0x600b14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x600b14) {
            ctx->pc = 0x600B70u;
            goto label_600b70;
        }
    }
    ctx->pc = 0x600B1Cu;
    // 0x600b1c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x600B1Cu;
    {
        const bool branch_taken_0x600b1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x600b1c) {
            ctx->pc = 0x600B2Cu;
            goto label_600b2c;
        }
    }
    ctx->pc = 0x600B24u;
    // 0x600b24: 0x5260000c  beql        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x600B24u;
    {
        const bool branch_taken_0x600b24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x600b24) {
            ctx->pc = 0x600B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600B24u;
            // 0x600b28: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x600B58u;
            goto label_600b58;
        }
    }
    ctx->pc = 0x600B2Cu;
label_600b2c:
    // 0x600b2c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x600b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x600b30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x600b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x600b34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x600b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600b38: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x600B38u;
    SET_GPR_U32(ctx, 31, 0x600B40u);
    ctx->pc = 0x600B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600B38u;
    // 0x600b3c: 0x260501d8  addiu       $a1, $s0, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x600B38u, 0x600B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600B40u;
label_600b40:
    // 0x600b40: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x600b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x600b44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x600b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600b48: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x600B48u;
    SET_GPR_U32(ctx, 31, 0x600B50u);
    ctx->pc = 0x600B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600B48u;
    // 0x600b4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x600B48u, 0x600B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600B50u;
label_600b50:
    // 0x600b50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x600B50u;
    {
        const bool branch_taken_0x600b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600B50u;
        // 0x600b54: 0xc6400000  lwc1        $f0, 0x0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600b50) {
            ctx->pc = 0x600B68u;
            goto label_600b68;
        }
    }
    ctx->pc = 0x600B58u;
label_600b58:
    // 0x600b58: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x600b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x600b5c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x600b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600b60: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x600b60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x600b64: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x600b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_600b68:
    // 0x600b68: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x600B68u;
    {
        const bool branch_taken_0x600b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600B68u;
        // 0x600b6c: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600b68) {
            ctx->pc = 0x600BACu;
            goto label_600bac;
        }
    }
    ctx->pc = 0x600B70u;
label_600b70:
    // 0x600b70: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x600B70u;
    SET_GPR_U32(ctx, 31, 0x600B78u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x600B70u, 0x600B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600B78u;
label_600b78:
    // 0x600b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x600b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600b7c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x600b7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x600b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x600b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600b84: 0xc14750a  jal         func_51D428
    ctx->pc = 0x600B84u;
    SET_GPR_U32(ctx, 31, 0x600B8Cu);
    ctx->pc = 0x600B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600B84u;
    // 0x600b88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x600B84u, 0x600B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600B8Cu;
label_600b8c:
    // 0x600b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x600b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600b90: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x600B90u;
    SET_GPR_U32(ctx, 31, 0x600B98u);
    ctx->pc = 0x600B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600B90u;
    // 0x600b94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x600B90u, 0x600B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600B98u;
label_600b98:
    // 0x600b98: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x600b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600b9c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x600b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600ba0: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x600ba0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x600ba4: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x600ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x600ba8: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x600ba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_600bac:
    // 0x600bac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x600bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x600bb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x600bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x600bb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x600bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x600bb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x600bb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x600bbc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x600bbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x600bc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x600bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x600bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x600BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x600BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600BC4u;
        // 0x600bc8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x600BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x600BCCu;
    // 0x600bcc: 0x0  nop
    ctx->pc = 0x600bccu;
    // NOP
}
