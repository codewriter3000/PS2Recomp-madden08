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

// Function: sub_0047BF78
// Address: 0x47bf78 - 0x47c158
void sub_0047BF78_0x47bf78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047BF78_0x47bf78");
#endif

    switch (ctx->pc) {
        case 0x47c044u: goto label_47c044;
        case 0x47c054u: goto label_47c054;
        case 0x47c060u: goto label_47c060;
        case 0x47c080u: goto label_47c080;
        case 0x47c098u: goto label_47c098;
        case 0x47c0b8u: goto label_47c0b8;
        case 0x47c0c4u: goto label_47c0c4;
        case 0x47c0d8u: goto label_47c0d8;
        case 0x47c0e8u: goto label_47c0e8;
        case 0x47c0f4u: goto label_47c0f4;
        case 0x47c108u: goto label_47c108;
        case 0x47c120u: goto label_47c120;
        default: break;
    }

    ctx->pc = 0x47bf78u;

    // 0x47bf78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47bf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47bf7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47bf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47bf80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47bf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47bf84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47bf84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47bf88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47bf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47bf8c: 0x92020f8c  lbu         $v0, 0xF8C($s0)
    ctx->pc = 0x47bf8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3980)));
    // 0x47bf90: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x47BF90u;
    {
        const bool branch_taken_0x47bf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47bf90) {
            ctx->pc = 0x47BF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BF90u;
            // 0x47bf94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C058u;
            goto label_47c058;
        }
    }
    ctx->pc = 0x47BF98u;
    // 0x47bf98: 0xc6010f64  lwc1        $f1, 0xF64($s0)
    ctx->pc = 0x47bf98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47bf9c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x47bf9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x47bfa0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47bfa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47bfa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bfa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bfa8: 0x0  nop
    ctx->pc = 0x47bfa8u;
    // NOP
    // 0x47bfac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47bfacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bfb0: 0x0  nop
    ctx->pc = 0x47bfb0u;
    // NOP
    // 0x47bfb4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x47BFB4u;
    {
        const bool branch_taken_0x47bfb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47bfb4) {
            ctx->pc = 0x47BFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BFB4u;
            // 0x47bfb8: 0xc6010f68  lwc1        $f1, 0xF68($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BFD4u;
            goto label_47bfd4;
        }
    }
    ctx->pc = 0x47BFBCu;
    // 0x47bfbc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x47bfbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x47bfc0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x47bfc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x47bfc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bfc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bfc8: 0x0  nop
    ctx->pc = 0x47bfc8u;
    // NOP
    // 0x47bfcc: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x47bfccu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x47bfd0: 0xc6010f68  lwc1        $f1, 0xF68($s0)
    ctx->pc = 0x47bfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_47bfd4:
    // 0x47bfd4: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x47bfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x47bfd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x47bfd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47bfdc: 0x0  nop
    ctx->pc = 0x47bfdcu;
    // NOP
    // 0x47bfe0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x47bfe0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bfe4: 0x0  nop
    ctx->pc = 0x47bfe4u;
    // NOP
    // 0x47bfe8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x47BFE8u;
    {
        const bool branch_taken_0x47bfe8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BFE8u;
        // 0x47bfec: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bfe8) {
            ctx->pc = 0x47C000u;
            goto label_47c000;
        }
    }
    ctx->pc = 0x47BFF0u;
    // 0x47bff0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x47bff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x47bff4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47BFF8u;
    {
        const bool branch_taken_0x47bff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BFF8u;
        // 0x47bffc: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47bff8) {
            ctx->pc = 0x47C004u;
            goto label_47c004;
        }
    }
    ctx->pc = 0x47C000u;
label_47c000:
    // 0x47c000: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x47c000u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_47c004:
    // 0x47c004: 0xc6000f64  lwc1        $f0, 0xF64($s0)
    ctx->pc = 0x47c004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c008: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x47c008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x47c00c: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x47c00cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47c010: 0x0  nop
    ctx->pc = 0x47c010u;
    // NOP
    // 0x47c014: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x47C014u;
    {
        const bool branch_taken_0x47c014 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C014u;
        // 0x47c018: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c014) {
            ctx->pc = 0x47C030u;
            goto label_47c030;
        }
    }
    ctx->pc = 0x47C01Cu;
    // 0x47c01c: 0xc6000f68  lwc1        $f0, 0xF68($s0)
    ctx->pc = 0x47c01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c020: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x47c020u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47c024: 0x0  nop
    ctx->pc = 0x47c024u;
    // NOP
    // 0x47c028: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x47C028u;
    {
        const bool branch_taken_0x47c028 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x47C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C028u;
        // 0x47c02c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c028) {
            ctx->pc = 0x47C058u;
            goto label_47c058;
        }
    }
    ctx->pc = 0x47C030u;
label_47c030:
    // 0x47c030: 0xae000f78  sw          $zero, 0xF78($s0)
    ctx->pc = 0x47c030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3960), GPR_U32(ctx, 0));
    // 0x47c034: 0xa2000f80  sb          $zero, 0xF80($s0)
    ctx->pc = 0x47c034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3968), (uint8_t)GPR_U32(ctx, 0));
    // 0x47c038: 0xe6020f64  swc1        $f2, 0xF64($s0)
    ctx->pc = 0x47c038u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3940), bits); }
    // 0x47c03c: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x47C03Cu;
    SET_GPR_U32(ctx, 31, 0x47C044u);
    ctx->pc = 0x47C040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C03Cu;
    // 0x47c040: 0xe6010f68  swc1        $f1, 0xF68($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3944), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x47C03Cu, 0x47C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C044u;
label_47c044:
    // 0x47c044: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47C044u;
    {
        const bool branch_taken_0x47c044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C044u;
        // 0x47c048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c044) {
            ctx->pc = 0x47C058u;
            goto label_47c058;
        }
    }
    ctx->pc = 0x47C04Cu;
    // 0x47c04c: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47C04Cu;
    SET_GPR_U32(ctx, 31, 0x47C054u);
    ctx->pc = 0x47C050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C04Cu;
    // 0x47c050: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47C04Cu, 0x47C054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C054u;
label_47c054:
    // 0x47c054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47c054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_47c058:
    // 0x47c058: 0xc11ed4c  jal         func_47B530
    ctx->pc = 0x47C058u;
    SET_GPR_U32(ctx, 31, 0x47C060u);
    ctx->pc = 0x47C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C058u;
    // 0x47c05c: 0x26110f60  addiu       $s1, $s0, 0xF60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B530u, 0x47C058u, 0x47C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C060u;
label_47c060:
    // 0x47c060: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x47c060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x47c064: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x47c064u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x47c068: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47c068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c06c: 0x92020f8c  lbu         $v0, 0xF8C($s0)
    ctx->pc = 0x47c06cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3980)));
    // 0x47c070: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x47C070u;
    {
        const bool branch_taken_0x47c070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C070u;
        // 0x47c074: 0xe6000f6c  swc1        $f0, 0xF6C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3948), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c070) {
            ctx->pc = 0x47C0D0u;
            goto label_47c0d0;
        }
    }
    ctx->pc = 0x47C078u;
    // 0x47c078: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x47C078u;
    SET_GPR_U32(ctx, 31, 0x47C080u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x47C078u, 0x47C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C080u;
label_47c080:
    // 0x47c080: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x47C080u;
    {
        const bool branch_taken_0x47c080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C080u;
        // 0x47c084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c080) {
            ctx->pc = 0x47C0D0u;
            goto label_47c0d0;
        }
    }
    ctx->pc = 0x47C088u;
    // 0x47c088: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x47c088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
    // 0x47c08c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47c08cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47c090: 0xc11ee32  jal         func_47B8C8
    ctx->pc = 0x47C090u;
    SET_GPR_U32(ctx, 31, 0x47C098u);
    ctx->pc = 0x47C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C090u;
    // 0x47c094: 0xe6000f84  swc1        $f0, 0xF84($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3972), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B8C8u, 0x47C090u, 0x47C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C098u;
label_47c098:
    // 0x47c098: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x47c098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x47c09c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47c09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47c0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47c0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0a8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x47c0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x47c0ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47c0acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0b0: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x47C0B0u;
    SET_GPR_U32(ctx, 31, 0x47C0B8u);
    ctx->pc = 0x47C0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C0B0u;
    // 0x47c0b4: 0xae020094  sw          $v0, 0x94($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x47C0B0u, 0x47C0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C0B8u;
label_47c0b8:
    // 0x47c0b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47c0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0bc: 0xc11edf6  jal         func_47B7D8
    ctx->pc = 0x47C0BCu;
    SET_GPR_U32(ctx, 31, 0x47C0C4u);
    ctx->pc = 0x47C0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C0BCu;
    // 0x47c0c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B7D8u, 0x47C0BCu, 0x47C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C0C4u;
label_47c0c4:
    // 0x47c0c4: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x47c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x47c0c8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x47c0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x47c0cc: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x47c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_47c0d0:
    // 0x47c0d0: 0xc11ee32  jal         func_47B8C8
    ctx->pc = 0x47C0D0u;
    SET_GPR_U32(ctx, 31, 0x47C0D8u);
    ctx->pc = 0x47C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C0D0u;
    // 0x47c0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B8C8u, 0x47C0D0u, 0x47C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C0D8u;
label_47c0d8:
    // 0x47c0d8: 0x26060f78  addiu       $a2, $s0, 0xF78
    ctx->pc = 0x47c0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x47c0dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x47c0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0e0: 0xc120528  jal         func_4814A0
    ctx->pc = 0x47C0E0u;
    SET_GPR_U32(ctx, 31, 0x47C0E8u);
    ctx->pc = 0x47C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C0E0u;
    // 0x47c0e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4814A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4814A0u, 0x47C0E0u, 0x47C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C0E8u;
label_47c0e8:
    // 0x47c0e8: 0x26040f64  addiu       $a0, $s0, 0xF64
    ctx->pc = 0x47c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3940));
    // 0x47c0ec: 0xc11f46a  jal         func_47D1A8
    ctx->pc = 0x47C0ECu;
    SET_GPR_U32(ctx, 31, 0x47C0F4u);
    ctx->pc = 0x47C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C0ECu;
    // 0x47c0f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1A8u, 0x47C0ECu, 0x47C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C0F4u;
label_47c0f4:
    // 0x47c0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47c0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47c0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c0fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47c0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c100: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x47C100u;
    SET_GPR_U32(ctx, 31, 0x47C108u);
    ctx->pc = 0x47C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C100u;
    // 0x47c104: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x47C100u, 0x47C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C108u;
label_47c108:
    // 0x47c108: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x47c108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x47c10c: 0x92030f8c  lbu         $v1, 0xF8C($s0)
    ctx->pc = 0x47c10cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3980)));
    // 0x47c110: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x47C110u;
    {
        const bool branch_taken_0x47c110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C110u;
        // 0x47c114: 0xae020f74  sw          $v0, 0xF74($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3956), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c110) {
            ctx->pc = 0x47C140u;
            goto label_47c140;
        }
    }
    ctx->pc = 0x47C118u;
    // 0x47c118: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x47C118u;
    SET_GPR_U32(ctx, 31, 0x47C120u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x47C118u, 0x47C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C120u;
label_47c120:
    // 0x47c120: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x47C120u;
    {
        const bool branch_taken_0x47c120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47c120) {
            ctx->pc = 0x47C124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47C120u;
            // 0x47c124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47C144u;
            goto label_47c144;
        }
    }
    ctx->pc = 0x47C128u;
    // 0x47c128: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x47c128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c12c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47c12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47c130: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x47c130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47c134: 0x0  nop
    ctx->pc = 0x47c134u;
    // NOP
    // 0x47c138: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x47c138u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x47c13c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x47c13cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_47c140:
    // 0x47c140: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47c140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47c144:
    // 0x47c144: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47c144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47c148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47c148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47c14c: 0x3e00008  jr          $ra
    ctx->pc = 0x47C14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C14Cu;
        // 0x47c150: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C154u;
    // 0x47c154: 0x0  nop
    ctx->pc = 0x47c154u;
    // NOP
}
