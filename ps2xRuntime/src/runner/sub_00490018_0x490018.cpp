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

// Function: sub_00490018
// Address: 0x490018 - 0x4901a0
void sub_00490018_0x490018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490018_0x490018");
#endif

    switch (ctx->pc) {
        case 0x49006cu: goto label_49006c;
        case 0x490078u: goto label_490078;
        case 0x49008cu: goto label_49008c;
        case 0x4900c4u: goto label_4900c4;
        case 0x4900e0u: goto label_4900e0;
        case 0x490100u: goto label_490100;
        case 0x490138u: goto label_490138;
        case 0x490144u: goto label_490144;
        default: break;
    }

    ctx->pc = 0x490018u;

    // 0x490018: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x490018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x49001c: 0x617c2  srl         $v0, $a2, 31
    ctx->pc = 0x49001cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x490020: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x490020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x490024: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x490024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x490028: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x490028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x49002c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490030: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x490030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x490034: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x490034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x490038: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x490038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x49003c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x49003cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490040: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x490040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x490044: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x490044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490048: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x490048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x49004c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49004cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490050: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x490050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x490054: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x490054u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x490058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x49005c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49005cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490060: 0x2686000c  addiu       $a2, $s4, 0xC
    ctx->pc = 0x490060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x490064: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x490064u;
    SET_GPR_U32(ctx, 31, 0x49006Cu);
    ctx->pc = 0x490068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490064u;
    // 0x490068: 0x2b043  sra         $s6, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x490064u, 0x49006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49006Cu;
label_49006c:
    // 0x49006c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x49006cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x490070: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x490070u;
    SET_GPR_U32(ctx, 31, 0x490078u);
    ctx->pc = 0x490074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490070u;
    // 0x490074: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x490070u, 0x490078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490078u;
label_490078:
    // 0x490078: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x490078u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49007c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49007cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490080: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x490080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490084: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x490084u;
    SET_GPR_U32(ctx, 31, 0x49008Cu);
    ctx->pc = 0x490088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490084u;
    // 0x490088: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x490084u, 0x49008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49008Cu;
label_49008c:
    // 0x49008c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x49008cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x490090: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x490090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x490094: 0x0  nop
    ctx->pc = 0x490094u;
    // NOP
    // 0x490098: 0x46016832  c.eq.s      $f13, $f1
    ctx->pc = 0x490098u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49009c: 0x0  nop
    ctx->pc = 0x49009cu;
    // NOP
    // 0x4900a0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4900A0u;
    {
        const bool branch_taken_0x4900a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4900A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4900A0u;
        // 0x4900a4: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4900a0) {
            ctx->pc = 0x4900BCu;
            goto label_4900bc;
        }
    }
    ctx->pc = 0x4900A8u;
    // 0x4900a8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4900a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4900ac: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4900acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4900b0: 0x0  nop
    ctx->pc = 0x4900b0u;
    // NOP
    // 0x4900b4: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x4900B4u;
    {
        const bool branch_taken_0x4900b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4900B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4900B4u;
        // 0x4900b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4900b4) {
            ctx->pc = 0x4900F4u;
            goto label_4900f4;
        }
    }
    ctx->pc = 0x4900BCu;
label_4900bc:
    // 0x4900bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4900BCu;
    SET_GPR_U32(ctx, 31, 0x4900C4u);
    ctx->pc = 0x4900C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4900BCu;
    // 0x4900c0: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4900BCu, 0x4900C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4900C4u;
label_4900c4:
    // 0x4900c4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4900c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4900c8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4900c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4900cc: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x4900ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x4900d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4900d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4900d4: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x4900d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x4900d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4900D8u;
    SET_GPR_U32(ctx, 31, 0x4900E0u);
    ctx->pc = 0x4900DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4900D8u;
    // 0x4900dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4900D8u, 0x4900E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4900E0u;
label_4900e0:
    // 0x4900e0: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x4900e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x4900e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4900E4u;
    {
        const bool branch_taken_0x4900e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4900E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4900E4u;
        // 0x4900e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4900e4) {
            ctx->pc = 0x4900F0u;
            goto label_4900f0;
        }
    }
    ctx->pc = 0x4900ECu;
    // 0x4900ec: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x4900ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_4900f0:
    // 0x4900f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4900f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4900f4:
    // 0x4900f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4900f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4900f8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4900F8u;
    SET_GPR_U32(ctx, 31, 0x490100u);
    ctx->pc = 0x4900FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4900F8u;
    // 0x4900fc: 0x24a6000c  addiu       $a2, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4900F8u, 0x490100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490100u;
label_490100:
    // 0x490100: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x490100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x490104: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x490104u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x490108: 0x0  nop
    ctx->pc = 0x490108u;
    // NOP
    // 0x49010c: 0x46016832  c.eq.s      $f13, $f1
    ctx->pc = 0x49010cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x490110: 0x0  nop
    ctx->pc = 0x490110u;
    // NOP
    // 0x490114: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x490114u;
    {
        const bool branch_taken_0x490114 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x490118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490114u;
        // 0x490118: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490114) {
            ctx->pc = 0x490130u;
            goto label_490130;
        }
    }
    ctx->pc = 0x49011Cu;
    // 0x49011c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x49011cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x490120: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x490120u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x490124: 0x0  nop
    ctx->pc = 0x490124u;
    // NOP
    // 0x490128: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x490128u;
    {
        const bool branch_taken_0x490128 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x490128) {
            ctx->pc = 0x49012Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x490128u;
            // 0x49012c: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x490158u;
            goto label_490158;
        }
    }
    ctx->pc = 0x490130u;
label_490130:
    // 0x490130: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x490130u;
    SET_GPR_U32(ctx, 31, 0x490138u);
    ctx->pc = 0x490134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490130u;
    // 0x490134: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x490130u, 0x490138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490138u;
label_490138:
    // 0x490138: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x490138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49013c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49013Cu;
    SET_GPR_U32(ctx, 31, 0x490144u);
    ctx->pc = 0x490140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49013Cu;
    // 0x490140: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49013Cu, 0x490144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490144u;
label_490144:
    // 0x490144: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x490144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x490148: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x490148u;
    {
        const bool branch_taken_0x490148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490148u;
        // 0x49014c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490148) {
            ctx->pc = 0x490154u;
            goto label_490154;
        }
    }
    ctx->pc = 0x490150u;
    // 0x490150: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x490150u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_490154:
    // 0x490154: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x490154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_490158:
    // 0x490158: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x490158u;
    {
        const bool branch_taken_0x490158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490158u;
        // 0x49015c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490158) {
            ctx->pc = 0x49016Cu;
            goto label_49016c;
        }
    }
    ctx->pc = 0x490160u;
    // 0x490160: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x490160u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x490164: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x490164u;
    {
        const bool branch_taken_0x490164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490164u;
        // 0x490168: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490164) {
            ctx->pc = 0x490174u;
            goto label_490174;
        }
    }
    ctx->pc = 0x49016Cu;
label_49016c:
    // 0x49016c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49016cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x490170: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x490170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_490174:
    // 0x490174: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x490174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490178: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x490178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49017c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x49017cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x490180: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x490180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x490184: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x490184u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x490188: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x490188u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49018c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x49018cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x490190: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x490190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490194: 0x3e00008  jr          $ra
    ctx->pc = 0x490194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490194u;
        // 0x490198: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49019Cu;
    // 0x49019c: 0x0  nop
    ctx->pc = 0x49019cu;
    // NOP
}
