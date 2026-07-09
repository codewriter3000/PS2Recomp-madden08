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

// Function: sub_0049CD78
// Address: 0x49cd78 - 0x49d9d8
void sub_0049CD78_0x49cd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049CD78_0x49cd78");
#endif

    switch (ctx->pc) {
        case 0x49ce04u: goto label_49ce04;
        case 0x49ce68u: goto label_49ce68;
        case 0x49ceb0u: goto label_49ceb0;
        case 0x49cec8u: goto label_49cec8;
        case 0x49cee0u: goto label_49cee0;
        case 0x49cf2cu: goto label_49cf2c;
        case 0x49cf40u: goto label_49cf40;
        case 0x49cfd8u: goto label_49cfd8;
        case 0x49d008u: goto label_49d008;
        case 0x49d09cu: goto label_49d09c;
        case 0x49d0acu: goto label_49d0ac;
        case 0x49d0d0u: goto label_49d0d0;
        case 0x49d0e8u: goto label_49d0e8;
        case 0x49d104u: goto label_49d104;
        case 0x49d11cu: goto label_49d11c;
        case 0x49d188u: goto label_49d188;
        case 0x49d1b0u: goto label_49d1b0;
        case 0x49d1d0u: goto label_49d1d0;
        case 0x49d1f0u: goto label_49d1f0;
        case 0x49d224u: goto label_49d224;
        case 0x49d240u: goto label_49d240;
        case 0x49d254u: goto label_49d254;
        default: break;
    }

    ctx->pc = 0x49cd78u;

    // 0x49cd78: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x49cd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x49cd7c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x49cd7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49cd80: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x49cd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x49cd84: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x49cd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x49cd88: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x49cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x49cd8c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x49cd8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cd90: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x49cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x49cd94: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x49cd94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cd98: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x49cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x49cd9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49cd9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cda0: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x49cda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x49cda4: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x49cda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x49cda8: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x49cda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x49cdac: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x49cdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x49cdb0: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x49cdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x49cdb4: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x49cdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x49cdb8: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x49cdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x49cdbc: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x49cdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x49cdc0: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x49cdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x49cdc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49cdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cdc8: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x49cdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x49cdcc: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x49cdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49cdd0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x49cdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x49cdd4: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x49cdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x49cdd8: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x49cdd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x49cddc: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x49cddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x49cde0: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x49cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x49cde4: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x49cde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x49cde8: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x49cde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49cdec: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x49cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x49cdf0: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x49cdf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
    // 0x49cdf4: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x49cdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x49cdf8: 0x8cc201c8  lw          $v0, 0x1C8($a2)
    ctx->pc = 0x49cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    // 0x49cdfc: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x49CDFCu;
    SET_GPR_U32(ctx, 31, 0x49CE04u);
    ctx->pc = 0x49CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CDFCu;
    // 0x49ce00: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x49CDFCu, 0x49CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CE04u;
label_49ce04:
    // 0x49ce04: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x49ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x49ce08: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x49ce08u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49ce0c: 0x97848ade  lhu         $a0, -0x7522($gp)
    ctx->pc = 0x49ce0cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937310)));
    // 0x49ce10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49ce14: 0x10880023  beq         $a0, $t0, . + 4 + (0x23 << 2)
    ctx->pc = 0x49CE14u;
    {
        const bool branch_taken_0x49ce14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x49CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CE14u;
        // 0x49ce18: 0xae830024  sw          $v1, 0x24($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ce14) {
            ctx->pc = 0x49CEA4u;
            goto label_49cea4;
        }
    }
    ctx->pc = 0x49CE1Cu;
    // 0x49ce1c: 0x93828ae0  lbu         $v0, -0x7520($gp)
    ctx->pc = 0x49ce1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937312)));
    // 0x49ce20: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x49CE20u;
    {
        const bool branch_taken_0x49ce20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CE20u;
        // 0x49ce24: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ce20) {
            ctx->pc = 0x49CEA8u;
            goto label_49cea8;
        }
    }
    ctx->pc = 0x49CE28u;
    // 0x49ce28: 0x96e20140  lhu         $v0, 0x140($s7)
    ctx->pc = 0x49ce28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 320)));
    // 0x49ce2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49ce2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ce30: 0x240300a4  addiu       $v1, $zero, 0xA4
    ctx->pc = 0x49ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x49ce34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x49ce34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ce38: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x49ce38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49ce3c: 0x10a302d9  beq         $a1, $v1, . + 4 + (0x2D9 << 2)
    ctx->pc = 0x49CE3Cu;
    {
        const bool branch_taken_0x49ce3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x49CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CE3Cu;
        // 0x49ce40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ce3c) {
            ctx->pc = 0x49D9A4u;
            goto label_49d9a4;
        }
    }
    ctx->pc = 0x49CE44u;
    // 0x49ce44: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x49ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x49ce48: 0x94439e70  lhu         $v1, -0x6190($v0)
    ctx->pc = 0x49ce48u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x859E70u));
    // 0x49ce4c: 0x1068000e  beq         $v1, $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x49CE4Cu;
    {
        const bool branch_taken_0x49ce4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x49CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CE4Cu;
        // 0x49ce50: 0x24449e70  addiu       $a0, $v0, -0x6190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ce4c) {
            ctx->pc = 0x49CE88u;
            goto label_49ce88;
        }
    }
    ctx->pc = 0x49CE54u;
    // 0x49ce54: 0x5065000c  beql        $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x49CE54u;
    {
        const bool branch_taken_0x49ce54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x49ce54) {
            ctx->pc = 0x49CE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49CE54u;
            // 0x49ce58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CE88u;
            goto label_49ce88;
        }
    }
    ctx->pc = 0x49CE5Cu;
    // 0x49ce5c: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x49ce5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x49ce60: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x49ce60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49ce64: 0x0  nop
    ctx->pc = 0x49ce64u;
    // NOP
label_49ce68:
    // 0x49ce68: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x49ce68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x49ce6c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49CE6Cu;
    {
        const bool branch_taken_0x49ce6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49ce6c) {
            ctx->pc = 0x49CE88u;
            goto label_49ce88;
        }
    }
    ctx->pc = 0x49CE74u;
    // 0x49ce74: 0x0  nop
    ctx->pc = 0x49ce74u;
    // NOP
    // 0x49ce78: 0x0  nop
    ctx->pc = 0x49ce78u;
    // NOP
    // 0x49ce7c: 0x1467fffa  bne         $v1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x49CE7Cu;
    {
        const bool branch_taken_0x49ce7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x49CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CE7Cu;
        // 0x49ce80: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ce7c) {
            ctx->pc = 0x49CE68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49ce68;
        }
    }
    ctx->pc = 0x49CE84u;
    // 0x49ce84: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49ce84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49ce88:
    // 0x49ce88: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x49CE88u;
    {
        const bool branch_taken_0x49ce88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CE88u;
        // 0x49ce8c: 0x97838adc  lhu         $v1, -0x7524($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ce88) {
            ctx->pc = 0x49CEA4u;
            goto label_49cea4;
        }
    }
    ctx->pc = 0x49CE90u;
    // 0x49ce90: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x49ce90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ce94: 0x97828ade  lhu         $v0, -0x7522($gp)
    ctx->pc = 0x49ce94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937310)));
    // 0x49ce98: 0xafa70094  sw          $a3, 0x94($sp)
    ctx->pc = 0x49ce98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 7));
    // 0x49ce9c: 0xa6e30140  sh          $v1, 0x140($s7)
    ctx->pc = 0x49ce9cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 320), (uint16_t)GPR_U32(ctx, 3));
    // 0x49cea0: 0xa6e20142  sh          $v0, 0x142($s7)
    ctx->pc = 0x49cea0u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 322), (uint16_t)GPR_U32(ctx, 2));
label_49cea4:
    // 0x49cea4: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x49cea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_49cea8:
    // 0x49cea8: 0xc127354  jal         func_49CD50
    ctx->pc = 0x49CEA8u;
    SET_GPR_U32(ctx, 31, 0x49CEB0u);
    ctx->pc = 0x49CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CEA8u;
    // 0x49ceac: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CD50u, 0x49CEA8u, 0x49CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CEB0u;
label_49ceb0:
    // 0x49ceb0: 0xa2820029  sb          $v0, 0x29($s4)
    ctx->pc = 0x49ceb0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x49ceb4: 0x8fa80074  lw          $t0, 0x74($sp)
    ctx->pc = 0x49ceb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x49ceb8: 0x96e50140  lhu         $a1, 0x140($s7)
    ctx->pc = 0x49ceb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 320)));
    // 0x49cebc: 0x8d020328  lw          $v0, 0x328($t0)
    ctx->pc = 0x49cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 808)));
    // 0x49cec0: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49CEC0u;
    SET_GPR_U32(ctx, 31, 0x49CEC8u);
    ctx->pc = 0x49CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CEC0u;
    // 0x49cec4: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49CEC0u, 0x49CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CEC8u;
label_49cec8:
    // 0x49cec8: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x49cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x49cecc: 0x92e60144  lbu         $a2, 0x144($s7)
    ctx->pc = 0x49ceccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 324)));
    // 0x49ced0: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x49CED0u;
    {
        const bool branch_taken_0x49ced0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CED0u;
        // 0x49ced4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ced0) {
            ctx->pc = 0x49CF0Cu;
            goto label_49cf0c;
        }
    }
    ctx->pc = 0x49CED8u;
    // 0x49ced8: 0x26e4004c  addiu       $a0, $s7, 0x4C
    ctx->pc = 0x49ced8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
    // 0x49cedc: 0x0  nop
    ctx->pc = 0x49cedcu;
    // NOP
label_49cee0:
    // 0x49cee0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x49cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x49cee4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x49cee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x49cee8: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x49cee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49ceec: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x49ceecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x49cef0: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x49cef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x49cef4: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x49cef4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x49cef8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x49cef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49cefc: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x49cefcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x49cf00: 0xe2400a  movz        $t0, $a3, $v0
    ctx->pc = 0x49cf00u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x49cf04: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x49CF04u;
    {
        const bool branch_taken_0x49cf04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CF04u;
        // 0x49cf08: 0xafa80080  sw          $t0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cf04) {
            ctx->pc = 0x49CEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49cee0;
        }
    }
    ctx->pc = 0x49CF0Cu;
label_49cf0c:
    // 0x49cf0c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x49cf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x49cf10: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x49cf10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49cf14: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x49cf14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x49cf18: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49CF18u;
    {
        const bool branch_taken_0x49cf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CF18u;
        // 0x49cf1c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cf18) {
            ctx->pc = 0x49CF38u;
            goto label_49cf38;
        }
    }
    ctx->pc = 0x49CF20u;
    // 0x49cf20: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x49cf20u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49cf24: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x49CF24u;
    SET_GPR_U32(ctx, 31, 0x49CF2Cu);
    ctx->pc = 0x49CF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49CF24u;
    // 0x49cf28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x49CF24u, 0x49CF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CF2Cu;
label_49cf2c:
    // 0x49cf2c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x49cf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x49cf30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49CF30u;
    {
        const bool branch_taken_0x49cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CF30u;
        // 0x49cf34: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cf30) {
            ctx->pc = 0x49CF40u;
            goto label_49cf40;
        }
    }
    ctx->pc = 0x49CF38u;
label_49cf38:
    // 0x49cf38: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x49cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x49cf3c: 0x0  nop
    ctx->pc = 0x49cf3cu;
    // NOP
label_49cf40:
    // 0x49cf40: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x49cf40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x49cf44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x49cf44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cf48: 0x8fa5009c  lw          $a1, 0x9C($sp)
    ctx->pc = 0x49cf48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x49cf4c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x49cf4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x49cf50: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x49cf50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x49cf54: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x49cf54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49cf58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49CF58u;
    {
        const bool branch_taken_0x49cf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CF58u;
        // 0x49cf5c: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cf58) {
            ctx->pc = 0x49CF6Cu;
            goto label_49cf6c;
        }
    }
    ctx->pc = 0x49CF60u;
    // 0x49cf60: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x49cf60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x49cf64: 0x10c00288  beqz        $a2, . + 4 + (0x288 << 2)
    ctx->pc = 0x49CF64u;
    {
        const bool branch_taken_0x49cf64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CF64u;
        // 0x49cf68: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cf64) {
            ctx->pc = 0x49D988u;
            goto label_49d988;
        }
    }
    ctx->pc = 0x49CF6Cu;
label_49cf6c:
    // 0x49cf6c: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x49cf6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x49cf70: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x49cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x49cf74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49CF74u;
    {
        const bool branch_taken_0x49cf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CF74u;
        // 0x49cf78: 0x728c0  sll         $a1, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cf74) {
            ctx->pc = 0x49CF94u;
            goto label_49cf94;
        }
    }
    ctx->pc = 0x49CF7Cu;
    // 0x49cf7c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x49cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x49cf80: 0x96e40142  lhu         $a0, 0x142($s7)
    ctx->pc = 0x49cf80u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 322)));
    // 0x49cf84: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x49cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x49cf88: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x49cf88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x49cf8c: 0x5483027a  bnel        $a0, $v1, . + 4 + (0x27A << 2)
    ctx->pc = 0x49CF8Cu;
    {
        const bool branch_taken_0x49cf8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x49cf8c) {
            ctx->pc = 0x49CF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49CF8Cu;
            // 0x49cf90: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D978u;
            goto label_49d978;
        }
    }
    ctx->pc = 0x49CF94u;
label_49cf94:
    // 0x49cf94: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x49cf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x49cf98: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x49cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x49cf9c: 0x94450004  lhu         $a1, 0x4($v0)
    ctx->pc = 0x49cf9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x49cfa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49cfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cfa4: 0xafa5008c  sw          $a1, 0x8C($sp)
    ctx->pc = 0x49cfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 5));
    // 0x49cfa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49cfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cfac: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x49cfacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x49cfb0: 0x8c960008  lw          $s6, 0x8($a0)
    ctx->pc = 0x49cfb0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x49cfb4: 0x92e20144  lbu         $v0, 0x144($s7)
    ctx->pc = 0x49cfb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 324)));
    // 0x49cfb8: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x49CFB8u;
    {
        const bool branch_taken_0x49cfb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CFB8u;
        // 0x49cfbc: 0x30647fff  andi        $a0, $v1, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cfb8) {
            ctx->pc = 0x49D07Cu;
            goto label_49d07c;
        }
    }
    ctx->pc = 0x49CFC0u;
    // 0x49cfc0: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x49cfc0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cfc4: 0x26eb004c  addiu       $t3, $s7, 0x4C
    ctx->pc = 0x49cfc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 23), 76));
    // 0x49cfc8: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x49cfc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49cfcc: 0x26ca0004  addiu       $t2, $s6, 0x4
    ctx->pc = 0x49cfccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x49cfd0: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x49cfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x49cfd4: 0x0  nop
    ctx->pc = 0x49cfd4u;
    // NOP
label_49cfd8:
    // 0x49cfd8: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x49cfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x49cfdc: 0x1621821  addu        $v1, $t3, $v0
    ctx->pc = 0x49cfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x49cfe0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x49cfe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49cfe4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x49cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x49cfe8: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x49cfe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x49cfec: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x49cfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x49cff0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49cff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cff4: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x49cff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x49cff8: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x49cff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x49cffc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x49cffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49d000: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x49d000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x49d004: 0x0  nop
    ctx->pc = 0x49d004u;
    // NOP
label_49d008:
    // 0x49d008: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x49d008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x49d00c: 0x10690011  beq         $v1, $t1, . + 4 + (0x11 << 2)
    ctx->pc = 0x49D00Cu;
    {
        const bool branch_taken_0x49d00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        ctx->pc = 0x49D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D00Cu;
        // 0x49d010: 0x1461021  addu        $v0, $t2, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d00c) {
            ctx->pc = 0x49D054u;
            goto label_49d054;
        }
    }
    ctx->pc = 0x49D014u;
    // 0x49d014: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x49d014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49d018: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x49D018u;
    {
        const bool branch_taken_0x49d018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49d018) {
            ctx->pc = 0x49D01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D018u;
            // 0x49d01c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D058u;
            goto label_49d058;
        }
    }
    ctx->pc = 0x49D020u;
    // 0x49d020: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x49D020u;
    {
        const bool branch_taken_0x49d020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d020) {
            ctx->pc = 0x49D024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D020u;
            // 0x49d024: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D058u;
            goto label_49d058;
        }
    }
    ctx->pc = 0x49D028u;
    // 0x49d028: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x49D028u;
    {
        const bool branch_taken_0x49d028 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x49d028) {
            ctx->pc = 0x49D02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D028u;
            // 0x49d02c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D064u;
            goto label_49d064;
        }
    }
    ctx->pc = 0x49D030u;
    // 0x49d030: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x49d030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49d034: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x49d034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x49d038: 0x5069000a  beql        $v1, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x49D038u;
    {
        const bool branch_taken_0x49d038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x49d038) {
            ctx->pc = 0x49D03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D038u;
            // 0x49d03c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D064u;
            goto label_49d064;
        }
    }
    ctx->pc = 0x49D040u;
    // 0x49d040: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x49d040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x49d044: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D044u;
    {
        const bool branch_taken_0x49d044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49d044) {
            ctx->pc = 0x49D048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D044u;
            // 0x49d048: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D058u;
            goto label_49d058;
        }
    }
    ctx->pc = 0x49D04Cu;
    // 0x49d04c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x49D04Cu;
    {
        const bool branch_taken_0x49d04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D04Cu;
        // 0x49d050: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d04c) {
            ctx->pc = 0x49D064u;
            goto label_49d064;
        }
    }
    ctx->pc = 0x49D054u;
label_49d054:
    // 0x49d054: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x49d054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_49d058:
    // 0x49d058: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x49d058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x49d05c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x49D05Cu;
    {
        const bool branch_taken_0x49d05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D05Cu;
        // 0x49d060: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d05c) {
            ctx->pc = 0x49D008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49d008;
        }
    }
    ctx->pc = 0x49D064u;
label_49d064:
    // 0x49d064: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x49d064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d068: 0xac102b  sltu        $v0, $a1, $t4
    ctx->pc = 0x49d068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x49d06c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49D06Cu;
    {
        const bool branch_taken_0x49d06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d06c) {
            ctx->pc = 0x49D07Cu;
            goto label_49d07c;
        }
    }
    ctx->pc = 0x49D074u;
    // 0x49d074: 0x1100ffd8  beqz        $t0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x49D074u;
    {
        const bool branch_taken_0x49d074 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D074u;
        // 0x49d078: 0x51140  sll         $v0, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d074) {
            ctx->pc = 0x49CFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49cfd8;
        }
    }
    ctx->pc = 0x49D07Cu;
label_49d07c:
    // 0x49d07c: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D07Cu;
    {
        const bool branch_taken_0x49d07c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D07Cu;
        // 0x49d080: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d07c) {
            ctx->pc = 0x49D090u;
            goto label_49d090;
        }
    }
    ctx->pc = 0x49D084u;
    // 0x49d084: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x49d084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x49d088: 0x5060023b  beql        $v1, $zero, . + 4 + (0x23B << 2)
    ctx->pc = 0x49D088u;
    {
        const bool branch_taken_0x49d088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d088) {
            ctx->pc = 0x49D08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D088u;
            // 0x49d08c: 0x8fa4009c  lw          $a0, 0x9C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D978u;
            goto label_49d978;
        }
    }
    ctx->pc = 0x49D090u;
label_49d090:
    // 0x49d090: 0x8ca20328  lw          $v0, 0x328($a1)
    ctx->pc = 0x49d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 808)));
    // 0x49d094: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49D094u;
    SET_GPR_U32(ctx, 31, 0x49D09Cu);
    ctx->pc = 0x49D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D094u;
    // 0x49d098: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49D094u, 0x49D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D09Cu;
label_49d09c:
    // 0x49d09c: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x49d09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x49d0a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49d0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d0a4: 0xc127228  jal         func_49C8A0
    ctx->pc = 0x49D0A4u;
    SET_GPR_U32(ctx, 31, 0x49D0ACu);
    ctx->pc = 0x49D0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D0A4u;
    // 0x49d0a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C8A0u, 0x49D0A4u, 0x49D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D0ACu;
label_49d0ac:
    // 0x49d0ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x49d0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49d0b0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x49d0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x49d0b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x49d0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x49d0b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49D0B8u;
    {
        const bool branch_taken_0x49d0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D0B8u;
        // 0x49d0bc: 0x8fa4006c  lw          $a0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d0b8) {
            ctx->pc = 0x49D0D8u;
            goto label_49d0d8;
        }
    }
    ctx->pc = 0x49D0C0u;
    // 0x49d0c0: 0x26850010  addiu       $a1, $s4, 0x10
    ctx->pc = 0x49d0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x49d0c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49d0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49d0c8: 0xc12720a  jal         func_49C828
    ctx->pc = 0x49D0C8u;
    SET_GPR_U32(ctx, 31, 0x49D0D0u);
    ctx->pc = 0x49D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D0C8u;
    // 0x49d0cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C828u, 0x49D0C8u, 0x49D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D0D0u;
label_49d0d0:
    // 0x49d0d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49D0D0u;
    {
        const bool branch_taken_0x49d0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D0D0u;
        // 0x49d0d4: 0x8fa60094  lw          $a2, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d0d0) {
            ctx->pc = 0x49D0ECu;
            goto label_49d0ec;
        }
    }
    ctx->pc = 0x49D0D8u;
label_49d0d8:
    // 0x49d0d8: 0x26850010  addiu       $a1, $s4, 0x10
    ctx->pc = 0x49d0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x49d0dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49d0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49d0e0: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49D0E0u;
    SET_GPR_U32(ctx, 31, 0x49D0E8u);
    ctx->pc = 0x49D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D0E0u;
    // 0x49d0e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49D0E0u, 0x49D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D0E8u;
label_49d0e8:
    // 0x49d0e8: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x49d0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_49d0ec:
    // 0x49d0ec: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x49D0ECu;
    {
        const bool branch_taken_0x49d0ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D0ECu;
        // 0x49d0f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d0ec) {
            ctx->pc = 0x49D10Cu;
            goto label_49d10c;
        }
    }
    ctx->pc = 0x49D0F4u;
    // 0x49d0f4: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x49d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49d0f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x49d0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d0fc: 0xc127314  jal         func_49CC50
    ctx->pc = 0x49D0FCu;
    SET_GPR_U32(ctx, 31, 0x49D104u);
    ctx->pc = 0x49D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D0FCu;
    // 0x49d100: 0x8fa60074  lw          $a2, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CC50u, 0x49D0FCu, 0x49D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D104u;
label_49d104:
    // 0x49d104: 0x1040021b  beqz        $v0, . + 4 + (0x21B << 2)
    ctx->pc = 0x49D104u;
    {
        const bool branch_taken_0x49d104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D104u;
        // 0x49d108: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d104) {
            ctx->pc = 0x49D974u;
            goto label_49d974;
        }
    }
    ctx->pc = 0x49D10Cu;
label_49d10c:
    // 0x49d10c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49d10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d110: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x49d110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x49d114: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49D114u;
    SET_GPR_U32(ctx, 31, 0x49D11Cu);
    ctx->pc = 0x49D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D114u;
    // 0x49d118: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49D114u, 0x49D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D11Cu;
label_49d11c:
    // 0x49d11c: 0x6ae7000b  ldl         $a3, 0xB($s7)
    ctx->pc = 0x49d11cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x49d120: 0x6ee70004  ldr         $a3, 0x4($s7)
    ctx->pc = 0x49d120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x49d124: 0x6ae80013  ldl         $t0, 0x13($s7)
    ctx->pc = 0x49d124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x49d128: 0x6ee8000c  ldr         $t0, 0xC($s7)
    ctx->pc = 0x49d128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x49d12c: 0x6ae2001b  ldl         $v0, 0x1B($s7)
    ctx->pc = 0x49d12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x49d130: 0x6ee20014  ldr         $v0, 0x14($s7)
    ctx->pc = 0x49d130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x49d134: 0x6ae30023  ldl         $v1, 0x23($s7)
    ctx->pc = 0x49d134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x49d138: 0x6ee3001c  ldr         $v1, 0x1C($s7)
    ctx->pc = 0x49d138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49d13c: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x49d13cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d140: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x49d140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d144: 0xb3a8003f  sdl         $t0, 0x3F($sp)
    ctx->pc = 0x49d144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d148: 0xb7a80038  sdr         $t0, 0x38($sp)
    ctx->pc = 0x49d148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d14c: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x49d14cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d150: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x49d150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d154: 0xb3a3004f  sdl         $v1, 0x4F($sp)
    ctx->pc = 0x49d154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d158: 0xb7a30048  sdr         $v1, 0x48($sp)
    ctx->pc = 0x49d158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d15c: 0x6ae7002b  ldl         $a3, 0x2B($s7)
    ctx->pc = 0x49d15cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x49d160: 0x6ee70024  ldr         $a3, 0x24($s7)
    ctx->pc = 0x49d160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x49d164: 0x8ee8002c  lw          $t0, 0x2C($s7)
    ctx->pc = 0x49d164u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
    // 0x49d168: 0xb3a70057  sdl         $a3, 0x57($sp)
    ctx->pc = 0x49d168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d16c: 0xb7a70050  sdr         $a3, 0x50($sp)
    ctx->pc = 0x49d16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d170: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x49d170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x49d174: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x49d174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x49d178: 0x108001d0  beqz        $a0, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x49D178u;
    {
        const bool branch_taken_0x49d178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D178u;
        // 0x49d17c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d178) {
            ctx->pc = 0x49D8BCu;
            goto label_49d8bc;
        }
    }
    ctx->pc = 0x49D180u;
    // 0x49d180: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x49d180u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x49d184: 0x8fa50088  lw          $a1, 0x88($sp)
    ctx->pc = 0x49d184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_49d188:
    // 0x49d188: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x49d188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x49d18c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x49D18Cu;
    {
        const bool branch_taken_0x49d18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D18Cu;
        // 0x49d190: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d18c) {
            ctx->pc = 0x49D1B8u;
            goto label_49d1b8;
        }
    }
    ctx->pc = 0x49D194u;
    // 0x49d194: 0x27c70001  addiu       $a3, $fp, 0x1
    ctx->pc = 0x49d194u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x49d198: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x49d198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x49d19c: 0x7fab00b0  sq          $t3, 0xB0($sp)
    ctx->pc = 0x49d19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 11));
    // 0x49d1a0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x49d1a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49d1a4: 0x26850014  addiu       $a1, $s4, 0x14
    ctx->pc = 0x49d1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x49d1a8: 0xc12720a  jal         func_49C828
    ctx->pc = 0x49D1A8u;
    SET_GPR_U32(ctx, 31, 0x49D1B0u);
    ctx->pc = 0x49D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D1A8u;
    // 0x49d1ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C828u, 0x49D1A8u, 0x49D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D1B0u;
label_49d1b0:
    // 0x49d1b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x49D1B0u;
    {
        const bool branch_taken_0x49d1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D1B0u;
        // 0x49d1b4: 0x7bab00b0  lq          $t3, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d1b0) {
            ctx->pc = 0x49D1D4u;
            goto label_49d1d4;
        }
    }
    ctx->pc = 0x49D1B8u;
label_49d1b8:
    // 0x49d1b8: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x49d1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x49d1bc: 0x26850014  addiu       $a1, $s4, 0x14
    ctx->pc = 0x49d1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x49d1c0: 0x7fab00b0  sq          $t3, 0xB0($sp)
    ctx->pc = 0x49d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 11));
    // 0x49d1c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49d1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d1c8: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49D1C8u;
    SET_GPR_U32(ctx, 31, 0x49D1D0u);
    ctx->pc = 0x49D1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D1C8u;
    // 0x49d1cc: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49D1C8u, 0x49D1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D1D0u;
label_49d1d0:
    // 0x49d1d0: 0x7bab00b0  lq          $t3, 0xB0($sp)
    ctx->pc = 0x49d1d0u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_49d1d4:
    // 0x49d1d4: 0x1e3080  sll         $a2, $fp, 2
    ctx->pc = 0x49d1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x49d1d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49d1d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d1dc: 0xafa600a8  sw          $a2, 0xA8($sp)
    ctx->pc = 0x49d1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    // 0x49d1e0: 0x3a6a821  addu        $s5, $sp, $a2
    ctx->pc = 0x49d1e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x49d1e4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x49d1e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49d1e8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x49d1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x49d1ec: 0x0  nop
    ctx->pc = 0x49d1ecu;
    // NOP
label_49d1f0:
    // 0x49d1f0: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x49d1f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x49d1f4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x49d1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x49d1f8: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x49D1F8u;
    {
        const bool branch_taken_0x49d1f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D1F8u;
        // 0x49d1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d1f8) {
            ctx->pc = 0x49D274u;
            goto label_49d274;
        }
    }
    ctx->pc = 0x49D200u;
    // 0x49d200: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x49d200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49d204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49d204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d208: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x49d208u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x49d20c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x49d20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49d210: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x49d210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x49d214: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x49d214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x49d218: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x49d218u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
    // 0x49d21c: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x49D21Cu;
    SET_GPR_U32(ctx, 31, 0x49D224u);
    ctx->pc = 0x49D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D21Cu;
    // 0x49d220: 0x7fab00b0  sq          $t3, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x49D21Cu, 0x49D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D224u;
label_49d224:
    // 0x49d224: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x49d224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x49d228: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x49d228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d22c: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x49d22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49d230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x49d230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d234: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49d234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49d238: 0xc127330  jal         func_49CCC0
    ctx->pc = 0x49D238u;
    SET_GPR_U32(ctx, 31, 0x49D240u);
    ctx->pc = 0x49D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D238u;
    // 0x49d23c: 0xae830020  sw          $v1, 0x20($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CCC0u, 0x49D238u, 0x49D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D240u;
label_49d240:
    // 0x49d240: 0xa2820028  sb          $v0, 0x28($s4)
    ctx->pc = 0x49d240u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x49d244: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x49d244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d248: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x49d248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d24c: 0xc1272f4  jal         func_49CBD0
    ctx->pc = 0x49D24Cu;
    SET_GPR_U32(ctx, 31, 0x49D254u);
    ctx->pc = 0x49D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49D24Cu;
    // 0x49d250: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CBD0u, 0x49D24Cu, 0x49D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49D254u;
label_49d254:
    // 0x49d254: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D254u;
    {
        const bool branch_taken_0x49d254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D254u;
        // 0x49d258: 0x7bab00b0  lq          $t3, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d254) {
            ctx->pc = 0x49D268u;
            goto label_49d268;
        }
    }
    ctx->pc = 0x49D25Cu;
    // 0x49d25c: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x49d25cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x49d260: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D260u;
    {
        const bool branch_taken_0x49d260 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D260u;
        // 0x49d264: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d260) {
            ctx->pc = 0x49D278u;
            goto label_49d278;
        }
    }
    ctx->pc = 0x49D268u;
label_49d268:
    // 0x49d268: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x49d268u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
    // 0x49d26c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49D26Cu;
    {
        const bool branch_taken_0x49d26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D26Cu;
        // 0x49d270: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d26c) {
            ctx->pc = 0x49D288u;
            goto label_49d288;
        }
    }
    ctx->pc = 0x49D274u;
label_49d274:
    // 0x49d274: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x49d274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_49d278:
    // 0x49d278: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x49d278u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49d27c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x49d27cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x49d280: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x49D280u;
    {
        const bool branch_taken_0x49d280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D280u;
        // 0x49d284: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d280) {
            ctx->pc = 0x49D1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49d1f0;
        }
    }
    ctx->pc = 0x49D288u;
label_49d288:
    // 0x49d288: 0x8fa800a8  lw          $t0, 0xA8($sp)
    ctx->pc = 0x49d288u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x49d28c: 0x3a81021  addu        $v0, $sp, $t0
    ctx->pc = 0x49d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 8)));
    // 0x49d290: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x49d290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49d294: 0x10400189  beqz        $v0, . + 4 + (0x189 << 2)
    ctx->pc = 0x49D294u;
    {
        const bool branch_taken_0x49d294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D294u;
        // 0x49d298: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d294) {
            ctx->pc = 0x49D8BCu;
            goto label_49d8bc;
        }
    }
    ctx->pc = 0x49D29Cu;
    // 0x49d29c: 0x10600159  beqz        $v1, . + 4 + (0x159 << 2)
    ctx->pc = 0x49D29Cu;
    {
        const bool branch_taken_0x49d29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D29Cu;
        // 0x49d2a0: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d29c) {
            ctx->pc = 0x49D804u;
            goto label_49d804;
        }
    }
    ctx->pc = 0x49D2A4u;
    // 0x49d2a4: 0x14800158  bnez        $a0, . + 4 + (0x158 << 2)
    ctx->pc = 0x49D2A4u;
    {
        const bool branch_taken_0x49d2a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D2A4u;
        // 0x49d2a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d2a4) {
            ctx->pc = 0x49D808u;
            goto label_49d808;
        }
    }
    ctx->pc = 0x49D2ACu;
    // 0x49d2ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49d2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49d2b0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x49d2b0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49d2b4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x49d2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x49d2b8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x49d2b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x49d2bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49d2bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49d2c0: 0xc44301cc  lwc1        $f3, 0x1CC($v0)
    ctx->pc = 0x49d2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x49d2c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49d2c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49d2c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49d2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49d2cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49d2ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49d2d0: 0x0  nop
    ctx->pc = 0x49d2d0u;
    // NOP
    // 0x49d2d4: 0x0  nop
    ctx->pc = 0x49d2d4u;
    // NOP
    // 0x49d2d8: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x49d2d8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[0];
    // 0x49d2dc: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x49d2dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49d2e0: 0x0  nop
    ctx->pc = 0x49d2e0u;
    // NOP
    // 0x49d2e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x49D2E4u;
    {
        const bool branch_taken_0x49d2e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D2E4u;
        // 0x49d2e8: 0x92ca0007  lbu         $t2, 0x7($s6) (Delay Slot)
        SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d2e4) {
            ctx->pc = 0x49D2F4u;
            goto label_49d2f4;
        }
    }
    ctx->pc = 0x49D2ECu;
    // 0x49d2ec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x49D2ECu;
    {
        const bool branch_taken_0x49d2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D2ECu;
        // 0x49d2f0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d2ec) {
            ctx->pc = 0x49D358u;
            goto label_49d358;
        }
    }
    ctx->pc = 0x49D2F4u;
label_49d2f4:
    // 0x49d2f4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x49d2f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x49d2f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49d2f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49d2fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49d2fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49d300: 0x0  nop
    ctx->pc = 0x49d300u;
    // NOP
    // 0x49d304: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x49d304u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49d308: 0x0  nop
    ctx->pc = 0x49d308u;
    // NOP
    // 0x49d30c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x49D30Cu;
    {
        const bool branch_taken_0x49d30c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x49D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D30Cu;
        // 0x49d310: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d30c) {
            ctx->pc = 0x49D358u;
            goto label_49d358;
        }
    }
    ctx->pc = 0x49D314u;
    // 0x49d314: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x49d314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x49d318: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x49d318u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x49d31c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49d31cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49d320: 0x0  nop
    ctx->pc = 0x49d320u;
    // NOP
    // 0x49d324: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x49d324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49d328: 0x0  nop
    ctx->pc = 0x49d328u;
    // NOP
    // 0x49d32c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x49D32Cu;
    {
        const bool branch_taken_0x49d32c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x49D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D32Cu;
        // 0x49d330: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d32c) {
            ctx->pc = 0x49D358u;
            goto label_49d358;
        }
    }
    ctx->pc = 0x49D334u;
    // 0x49d334: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x49d334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x49d338: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x49d338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x49d33c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49d33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49d340: 0x0  nop
    ctx->pc = 0x49d340u;
    // NOP
    // 0x49d344: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x49d344u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49d348: 0x0  nop
    ctx->pc = 0x49d348u;
    // NOP
    // 0x49d34c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x49D34Cu;
    {
        const bool branch_taken_0x49d34c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D34Cu;
        // 0x49d350: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d34c) {
            ctx->pc = 0x49D358u;
            goto label_49d358;
        }
    }
    ctx->pc = 0x49D354u;
    // 0x49d354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x49d354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_49d358:
    // 0x49d358: 0x92c30005  lbu         $v1, 0x5($s6)
    ctx->pc = 0x49d358u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x49d35c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x49d35cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x49d360: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D360u;
    {
        const bool branch_taken_0x49d360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D360u;
        // 0x49d364: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d360) {
            ctx->pc = 0x49D374u;
            goto label_49d374;
        }
    }
    ctx->pc = 0x49D368u;
    // 0x49d368: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D368u;
    {
        const bool branch_taken_0x49d368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D368u;
        // 0x49d36c: 0x8fa60074  lw          $a2, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d368) {
            ctx->pc = 0x49D37Cu;
            goto label_49d37c;
        }
    }
    ctx->pc = 0x49D370u;
    // 0x49d370: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49d370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49d374:
    // 0x49d374: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x49d374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x49d378: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x49d378u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_49d37c:
    // 0x49d37c: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x49d37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x49d380: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x49d380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x49d384: 0x3484b60c  ori         $a0, $a0, 0xB60C
    ctx->pc = 0x49d384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46604);
    // 0x49d388: 0x8cc201c8  lw          $v0, 0x1C8($a2)
    ctx->pc = 0x49d388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    // 0x49d38c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x49d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x49d390: 0x34a549f4  ori         $a1, $a1, 0x49F4
    ctx->pc = 0x49d390u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18932);
    // 0x49d394: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x49d394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x49d398: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x49d398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x49d39c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x49d39cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d3a0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x49d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x49d3a4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x49d3a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x49d3a8: 0x433824  and         $a3, $v0, $v1
    ctx->pc = 0x49d3a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x49d3ac: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x49d3acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49d3b0: 0x1440007a  bnez        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x49D3B0u;
    {
        const bool branch_taken_0x49d3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D3B0u;
        // 0x49d3b4: 0x8fa30074  lw          $v1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d3b0) {
            ctx->pc = 0x49D59Cu;
            goto label_49d59c;
        }
    }
    ctx->pc = 0x49D3B8u;
    // 0x49d3b8: 0x8cc201d0  lw          $v0, 0x1D0($a2)
    ctx->pc = 0x49d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 464)));
    // 0x49d3bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x49d3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d3c0: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x49d3c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49d3c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49D3C4u;
    {
        const bool branch_taken_0x49d3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D3C4u;
        // 0x49d3c8: 0xeb1021  addu        $v0, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d3c4) {
            ctx->pc = 0x49D400u;
            goto label_49d400;
        }
    }
    ctx->pc = 0x49D3CCu;
    // 0x49d3cc: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x49d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x49d3d0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x49d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x49d3d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49d3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49d3d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D3D8u;
    {
        const bool branch_taken_0x49d3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d3d8) {
            ctx->pc = 0x49D3F0u;
            goto label_49d3f0;
        }
    }
    ctx->pc = 0x49D3E0u;
    // 0x49d3e0: 0x10e60011  beq         $a3, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x49D3E0u;
    {
        const bool branch_taken_0x49d3e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x49D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D3E0u;
        // 0x49d3e4: 0x3c090080  lui         $t1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d3e0) {
            ctx->pc = 0x49D428u;
            goto label_49d428;
        }
    }
    ctx->pc = 0x49D3E8u;
    // 0x49d3e8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x49D3E8u;
    {
        const bool branch_taken_0x49d3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D3E8u;
        // 0x49d3ec: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d3e8) {
            ctx->pc = 0x49D524u;
            goto label_49d524;
        }
    }
    ctx->pc = 0x49D3F0u;
label_49d3f0:
    // 0x49d3f0: 0x1086000d  beq         $a0, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x49D3F0u;
    {
        const bool branch_taken_0x49d3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x49D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D3F0u;
        // 0x49d3f4: 0x3c090080  lui         $t1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d3f0) {
            ctx->pc = 0x49D428u;
            goto label_49d428;
        }
    }
    ctx->pc = 0x49D3F8u;
    // 0x49d3f8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x49D3F8u;
    {
        const bool branch_taken_0x49d3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D3F8u;
        // 0x49d3fc: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d3f8) {
            ctx->pc = 0x49D524u;
            goto label_49d524;
        }
    }
    ctx->pc = 0x49D400u;
label_49d400:
    // 0x49d400: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x49d400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x49d404: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49D404u;
    {
        const bool branch_taken_0x49d404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D404u;
        // 0x49d408: 0xcb1021  addu        $v0, $a2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d404) {
            ctx->pc = 0x49D428u;
            goto label_49d428;
        }
    }
    ctx->pc = 0x49D40Cu;
    // 0x49d40c: 0xc71823  subu        $v1, $a2, $a3
    ctx->pc = 0x49d40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x49d410: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x49d410u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x49d414: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49d414u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d418: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x49D418u;
    {
        const bool branch_taken_0x49d418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D418u;
        // 0x49d41c: 0x3c090080  lui         $t1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d418) {
            ctx->pc = 0x49D520u;
            goto label_49d520;
        }
    }
    ctx->pc = 0x49D420u;
    // 0x49d420: 0x14860040  bne         $a0, $a2, . + 4 + (0x40 << 2)
    ctx->pc = 0x49D420u;
    {
        const bool branch_taken_0x49d420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x49D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D420u;
        // 0x49d424: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d420) {
            ctx->pc = 0x49D524u;
            goto label_49d524;
        }
    }
    ctx->pc = 0x49D428u;
label_49d428:
    // 0x49d428: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x49d428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x49d42c: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x49d42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x49d430: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x49d430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49d434: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x49D434u;
    {
        const bool branch_taken_0x49d434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D434u;
        // 0x49d438: 0x3c0400f1  lui         $a0, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d434) {
            ctx->pc = 0x49D474u;
            goto label_49d474;
        }
    }
    ctx->pc = 0x49D43Cu;
    // 0x49d43c: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x49d43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x49d440: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x49d440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x49d444: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x49d444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x49d448: 0x348438e4  ori         $a0, $a0, 0x38E4
    ctx->pc = 0x49d448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14564);
    // 0x49d44c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x49d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x49d450: 0x881823  subu        $v1, $a0, $t0
    ctx->pc = 0x49d450u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x49d454: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49d454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49d458: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49D458u;
    {
        const bool branch_taken_0x49d458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D458u;
        // 0x49d45c: 0x3c0200f1  lui         $v0, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d458) {
            ctx->pc = 0x49D49Cu;
            goto label_49d49c;
        }
    }
    ctx->pc = 0x49D460u;
    // 0x49d460: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x49d460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
    // 0x49d464: 0x51020015  beql        $t0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x49D464u;
    {
        const bool branch_taken_0x49d464 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x49d464) {
            ctx->pc = 0x49D468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D464u;
            // 0x49d468: 0x92c20004  lbu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D4BCu;
            goto label_49d4bc;
        }
    }
    ctx->pc = 0x49D46Cu;
    // 0x49d46c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x49D46Cu;
    {
        const bool branch_taken_0x49d46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d46c) {
            ctx->pc = 0x49D4CCu;
            goto label_49d4cc;
        }
    }
    ctx->pc = 0x49D474u;
label_49d474:
    // 0x49d474: 0x3484c71d  ori         $a0, $a0, 0xC71D
    ctx->pc = 0x49d474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50973);
    // 0x49d478: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x49d478u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49d47c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49D47Cu;
    {
        const bool branch_taken_0x49d47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D47Cu;
        // 0x49d480: 0x3c02018e  lui         $v0, 0x18E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)398 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d47c) {
            ctx->pc = 0x49D4B8u;
            goto label_49d4b8;
        }
    }
    ctx->pc = 0x49D484u;
    // 0x49d484: 0x1041823  subu        $v1, $t0, $a0
    ctx->pc = 0x49d484u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x49d488: 0x344238e4  ori         $v0, $v0, 0x38E4
    ctx->pc = 0x49d488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14564);
    // 0x49d48c: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x49d48cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x49d490: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49d490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d494: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D494u;
    {
        const bool branch_taken_0x49d494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D494u;
        // 0x49d498: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d494) {
            ctx->pc = 0x49D4ACu;
            goto label_49d4ac;
        }
    }
    ctx->pc = 0x49D49Cu;
label_49d49c:
    // 0x49d49c: 0x51040007  beql        $t0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49D49Cu;
    {
        const bool branch_taken_0x49d49c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        if (branch_taken_0x49d49c) {
            ctx->pc = 0x49D4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D49Cu;
            // 0x49d4a0: 0x92c20004  lbu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D4BCu;
            goto label_49d4bc;
        }
    }
    ctx->pc = 0x49D4A4u;
    // 0x49d4a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x49D4A4u;
    {
        const bool branch_taken_0x49d4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d4a4) {
            ctx->pc = 0x49D4CCu;
            goto label_49d4cc;
        }
    }
    ctx->pc = 0x49D4ACu;
label_49d4ac:
    // 0x49d4ac: 0x344238e4  ori         $v0, $v0, 0x38E4
    ctx->pc = 0x49d4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14564);
    // 0x49d4b0: 0x15020006  bne         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49D4B0u;
    {
        const bool branch_taken_0x49d4b0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x49d4b0) {
            ctx->pc = 0x49D4CCu;
            goto label_49d4cc;
        }
    }
    ctx->pc = 0x49D4B8u;
label_49d4b8:
    // 0x49d4b8: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x49d4b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
label_49d4bc:
    // 0x49d4bc: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x49d4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49d4c0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x49d4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x49d4c4: 0x2380a  movz        $a3, $zero, $v0
    ctx->pc = 0x49d4c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x49d4c8: 0xafa70090  sw          $a3, 0x90($sp)
    ctx->pc = 0x49d4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 7));
label_49d4cc:
    // 0x49d4cc: 0x3c03ff71  lui         $v1, 0xFF71
    ctx->pc = 0x49d4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65393 << 16));
    // 0x49d4d0: 0x3c040063  lui         $a0, 0x63
    ctx->pc = 0x49d4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)99 << 16));
    // 0x49d4d4: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x49d4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x49d4d8: 0x34848e37  ori         $a0, $a0, 0x8E37
    ctx->pc = 0x49d4d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36407);
    // 0x49d4dc: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x49d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x49d4e0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x49d4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49d4e4: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x49D4E4u;
    {
        const bool branch_taken_0x49d4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D4E4u;
        // 0x49d4e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d4e4) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D4ECu;
    // 0x49d4ec: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x49d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x49d4f0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x49d4f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49d4f4: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x49D4F4u;
    {
        const bool branch_taken_0x49d4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D4F4u;
        // 0x49d4f8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d4f4) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D4FCu;
    // 0x49d4fc: 0x92c30004  lbu         $v1, 0x4($s6)
    ctx->pc = 0x49d4fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x49d500: 0x106200a3  beq         $v1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x49D500u;
    {
        const bool branch_taken_0x49d500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D500u;
        // 0x49d504: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d500) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D508u;
    // 0x49d508: 0x106800a1  beq         $v1, $t0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x49D508u;
    {
        const bool branch_taken_0x49d508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x49D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D508u;
        // 0x49d50c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d508) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D510u;
    // 0x49d510: 0x506200a0  beql        $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x49D510u;
    {
        const bool branch_taken_0x49d510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x49d510) {
            ctx->pc = 0x49D514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D510u;
            // 0x49d514: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D518u;
    // 0x49d518: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x49D518u;
    {
        const bool branch_taken_0x49d518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d518) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D520u;
label_49d520:
    // 0x49d520: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x49d520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
label_49d524:
    // 0x49d524: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x49d524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x49d528: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x49d528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x49d52c: 0x654024  and         $t0, $v1, $a1
    ctx->pc = 0x49d52cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x49d530: 0xc8102a  slt         $v0, $a2, $t0
    ctx->pc = 0x49d530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49d534: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x49D534u;
    {
        const bool branch_taken_0x49d534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D534u;
        // 0x49d538: 0xe91021  addu        $v0, $a3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d534) {
            ctx->pc = 0x49D568u;
            goto label_49d568;
        }
    }
    ctx->pc = 0x49D53Cu;
    // 0x49d53c: 0x1062023  subu        $a0, $t0, $a2
    ctx->pc = 0x49d53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x49d540: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x49d540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x49d544: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x49d544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x49d548: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x49d548u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x49d54c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x49d54cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49d550: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x49D550u;
    {
        const bool branch_taken_0x49d550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d550) {
            ctx->pc = 0x49D58Cu;
            goto label_49d58c;
        }
    }
    ctx->pc = 0x49D558u;
    // 0x49d558: 0x1046008b  beq         $v0, $a2, . + 4 + (0x8B << 2)
    ctx->pc = 0x49D558u;
    {
        const bool branch_taken_0x49d558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x49D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D558u;
        // 0x49d55c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d558) {
            ctx->pc = 0x49D788u;
            goto label_49d788;
        }
    }
    ctx->pc = 0x49D560u;
    // 0x49d560: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x49D560u;
    {
        const bool branch_taken_0x49d560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d560) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D568u;
label_49d568:
    // 0x49d568: 0x452024  and         $a0, $v0, $a1
    ctx->pc = 0x49d568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x49d56c: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x49d56cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x49d570: 0x10600085  beqz        $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x49D570u;
    {
        const bool branch_taken_0x49d570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D570u;
        // 0x49d574: 0xcb1021  addu        $v0, $a2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d570) {
            ctx->pc = 0x49D788u;
            goto label_49d788;
        }
    }
    ctx->pc = 0x49D578u;
    // 0x49d578: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x49d578u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x49d57c: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x49d57cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x49d580: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49d580u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d584: 0x14600083  bnez        $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x49D584u;
    {
        const bool branch_taken_0x49d584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D584u;
        // 0x49d588: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d584) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D58Cu;
label_49d58c:
    // 0x49d58c: 0x1106007e  beq         $t0, $a2, . + 4 + (0x7E << 2)
    ctx->pc = 0x49D58Cu;
    {
        const bool branch_taken_0x49d58c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 6));
        ctx->pc = 0x49D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D58Cu;
        // 0x49d590: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d58c) {
            ctx->pc = 0x49D788u;
            goto label_49d788;
        }
    }
    ctx->pc = 0x49D594u;
    // 0x49d594: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x49D594u;
    {
        const bool branch_taken_0x49d594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d594) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D59Cu;
label_49d59c:
    // 0x49d59c: 0x8c6201d0  lw          $v0, 0x1D0($v1)
    ctx->pc = 0x49d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    // 0x49d5a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x49d5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49d5a4: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x49d5a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x49d5a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49D5A8u;
    {
        const bool branch_taken_0x49d5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5A8u;
        // 0x49d5ac: 0x8b1021  addu        $v0, $a0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5a8) {
            ctx->pc = 0x49D5E4u;
            goto label_49d5e4;
        }
    }
    ctx->pc = 0x49D5B0u;
    // 0x49d5b0: 0xe61823  subu        $v1, $a3, $a2
    ctx->pc = 0x49d5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x49d5b4: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x49d5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x49d5b8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49d5b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49d5bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D5BCu;
    {
        const bool branch_taken_0x49d5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d5bc) {
            ctx->pc = 0x49D5D4u;
            goto label_49d5d4;
        }
    }
    ctx->pc = 0x49D5C4u;
    // 0x49d5c4: 0x14860011  bne         $a0, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x49D5C4u;
    {
        const bool branch_taken_0x49d5c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x49D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5C4u;
        // 0x49d5c8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5c4) {
            ctx->pc = 0x49D60Cu;
            goto label_49d60c;
        }
    }
    ctx->pc = 0x49D5CCu;
    // 0x49d5cc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x49D5CCu;
    {
        const bool branch_taken_0x49d5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5CCu;
        // 0x49d5d0: 0x3c080080  lui         $t0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5cc) {
            ctx->pc = 0x49D704u;
            goto label_49d704;
        }
    }
    ctx->pc = 0x49D5D4u;
label_49d5d4:
    // 0x49d5d4: 0x14e6000d  bne         $a3, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x49D5D4u;
    {
        const bool branch_taken_0x49d5d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x49D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5D4u;
        // 0x49d5d8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5d4) {
            ctx->pc = 0x49D60Cu;
            goto label_49d60c;
        }
    }
    ctx->pc = 0x49D5DCu;
    // 0x49d5dc: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x49D5DCu;
    {
        const bool branch_taken_0x49d5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5DCu;
        // 0x49d5e0: 0x3c080080  lui         $t0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5dc) {
            ctx->pc = 0x49D704u;
            goto label_49d704;
        }
    }
    ctx->pc = 0x49D5E4u;
label_49d5e4:
    // 0x49d5e4: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x49d5e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x49d5e8: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x49D5E8u;
    {
        const bool branch_taken_0x49d5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5E8u;
        // 0x49d5ec: 0xcb1021  addu        $v0, $a2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5e8) {
            ctx->pc = 0x49D700u;
            goto label_49d700;
        }
    }
    ctx->pc = 0x49D5F0u;
    // 0x49d5f0: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x49d5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x49d5f4: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x49d5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x49d5f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49d5f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d5fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x49D5FCu;
    {
        const bool branch_taken_0x49d5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D5FCu;
        // 0x49d600: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d5fc) {
            ctx->pc = 0x49D60Cu;
            goto label_49d60c;
        }
    }
    ctx->pc = 0x49D604u;
    // 0x49d604: 0x50e6003f  beql        $a3, $a2, . + 4 + (0x3F << 2)
    ctx->pc = 0x49D604u;
    {
        const bool branch_taken_0x49d604 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x49d604) {
            ctx->pc = 0x49D608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D604u;
            // 0x49d608: 0x3c080080  lui         $t0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D704u;
            goto label_49d704;
        }
    }
    ctx->pc = 0x49D60Cu;
label_49d60c:
    // 0x49d60c: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x49d60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x49d610: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x49d610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49d614: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x49D614u;
    {
        const bool branch_taken_0x49d614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D614u;
        // 0x49d618: 0x3c0400f1  lui         $a0, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d614) {
            ctx->pc = 0x49D654u;
            goto label_49d654;
        }
    }
    ctx->pc = 0x49D61Cu;
    // 0x49d61c: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x49d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x49d620: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x49d620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x49d624: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x49d624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x49d628: 0x348438e4  ori         $a0, $a0, 0x38E4
    ctx->pc = 0x49d628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14564);
    // 0x49d62c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x49d62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x49d630: 0x881823  subu        $v1, $a0, $t0
    ctx->pc = 0x49d630u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x49d634: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49d634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49d638: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49D638u;
    {
        const bool branch_taken_0x49d638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D638u;
        // 0x49d63c: 0x3c0200f1  lui         $v0, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d638) {
            ctx->pc = 0x49D67Cu;
            goto label_49d67c;
        }
    }
    ctx->pc = 0x49D640u;
    // 0x49d640: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x49d640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
    // 0x49d644: 0x51020015  beql        $t0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x49D644u;
    {
        const bool branch_taken_0x49d644 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x49d644) {
            ctx->pc = 0x49D648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D644u;
            // 0x49d648: 0x92c20004  lbu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D69Cu;
            goto label_49d69c;
        }
    }
    ctx->pc = 0x49D64Cu;
    // 0x49d64c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x49D64Cu;
    {
        const bool branch_taken_0x49d64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d64c) {
            ctx->pc = 0x49D6ACu;
            goto label_49d6ac;
        }
    }
    ctx->pc = 0x49D654u;
label_49d654:
    // 0x49d654: 0x3484c71d  ori         $a0, $a0, 0xC71D
    ctx->pc = 0x49d654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50973);
    // 0x49d658: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x49d658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49d65c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49D65Cu;
    {
        const bool branch_taken_0x49d65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D65Cu;
        // 0x49d660: 0x3c02018e  lui         $v0, 0x18E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)398 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d65c) {
            ctx->pc = 0x49D698u;
            goto label_49d698;
        }
    }
    ctx->pc = 0x49D664u;
    // 0x49d664: 0x1041823  subu        $v1, $t0, $a0
    ctx->pc = 0x49d664u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x49d668: 0x344238e4  ori         $v0, $v0, 0x38E4
    ctx->pc = 0x49d668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14564);
    // 0x49d66c: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x49d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x49d670: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49d670u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d674: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D674u;
    {
        const bool branch_taken_0x49d674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D674u;
        // 0x49d678: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d674) {
            ctx->pc = 0x49D68Cu;
            goto label_49d68c;
        }
    }
    ctx->pc = 0x49D67Cu;
label_49d67c:
    // 0x49d67c: 0x51040007  beql        $t0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49D67Cu;
    {
        const bool branch_taken_0x49d67c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        if (branch_taken_0x49d67c) {
            ctx->pc = 0x49D680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D67Cu;
            // 0x49d680: 0x92c20004  lbu         $v0, 0x4($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D69Cu;
            goto label_49d69c;
        }
    }
    ctx->pc = 0x49D684u;
    // 0x49d684: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x49D684u;
    {
        const bool branch_taken_0x49d684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d684) {
            ctx->pc = 0x49D6ACu;
            goto label_49d6ac;
        }
    }
    ctx->pc = 0x49D68Cu;
label_49d68c:
    // 0x49d68c: 0x344238e4  ori         $v0, $v0, 0x38E4
    ctx->pc = 0x49d68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14564);
    // 0x49d690: 0x15020006  bne         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49D690u;
    {
        const bool branch_taken_0x49d690 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x49d690) {
            ctx->pc = 0x49D6ACu;
            goto label_49d6ac;
        }
    }
    ctx->pc = 0x49D698u;
label_49d698:
    // 0x49d698: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x49d698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
label_49d69c:
    // 0x49d69c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x49d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49d6a0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x49d6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x49d6a4: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x49d6a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x49d6a8: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x49d6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
label_49d6ac:
    // 0x49d6ac: 0x3c03ff71  lui         $v1, 0xFF71
    ctx->pc = 0x49d6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65393 << 16));
    // 0x49d6b0: 0x3c040063  lui         $a0, 0x63
    ctx->pc = 0x49d6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)99 << 16));
    // 0x49d6b4: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x49d6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x49d6b8: 0x34848e37  ori         $a0, $a0, 0x8E37
    ctx->pc = 0x49d6b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36407);
    // 0x49d6bc: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x49d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x49d6c0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x49d6c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49d6c4: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x49D6C4u;
    {
        const bool branch_taken_0x49d6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D6C4u;
        // 0x49d6c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d6c4) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D6CCu;
    // 0x49d6cc: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x49d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x49d6d0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x49d6d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49d6d4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x49D6D4u;
    {
        const bool branch_taken_0x49d6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D6D4u;
        // 0x49d6d8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d6d4) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D6DCu;
    // 0x49d6dc: 0x92c30004  lbu         $v1, 0x4($s6)
    ctx->pc = 0x49d6dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x49d6e0: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x49D6E0u;
    {
        const bool branch_taken_0x49d6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D6E0u;
        // 0x49d6e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d6e0) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D6E8u;
    // 0x49d6e8: 0x10650029  beq         $v1, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x49D6E8u;
    {
        const bool branch_taken_0x49d6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x49D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D6E8u;
        // 0x49d6ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d6e8) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D6F0u;
    // 0x49d6f0: 0x10660027  beq         $v1, $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x49D6F0u;
    {
        const bool branch_taken_0x49d6f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x49D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D6F0u;
        // 0x49d6f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d6f0) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D6F8u;
    // 0x49d6f8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x49D6F8u;
    {
        const bool branch_taken_0x49d6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d6f8) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D700u;
label_49d700:
    // 0x49d700: 0x3c080080  lui         $t0, 0x80
    ctx->pc = 0x49d700u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)128 << 16));
label_49d704:
    // 0x49d704: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x49d704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x49d708: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x49d708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x49d70c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x49d70cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x49d710: 0x653824  and         $a3, $v1, $a1
    ctx->pc = 0x49d710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x49d714: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x49d714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x49d718: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49D718u;
    {
        const bool branch_taken_0x49d718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D718u;
        // 0x49d71c: 0x881021  addu        $v0, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d718) {
            ctx->pc = 0x49D75Cu;
            goto label_49d75c;
        }
    }
    ctx->pc = 0x49D720u;
    // 0x49d720: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x49d720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x49d724: 0xe62023  subu        $a0, $a3, $a2
    ctx->pc = 0x49d724u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x49d728: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x49d728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x49d72c: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x49d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x49d730: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x49d730u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x49d734: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D734u;
    {
        const bool branch_taken_0x49d734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d734) {
            ctx->pc = 0x49D74Cu;
            goto label_49d74c;
        }
    }
    ctx->pc = 0x49D73Cu;
    // 0x49d73c: 0x14460015  bne         $v0, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x49D73Cu;
    {
        const bool branch_taken_0x49d73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x49D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D73Cu;
        // 0x49d740: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d73c) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D744u;
    // 0x49d744: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x49D744u;
    {
        const bool branch_taken_0x49d744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D744u;
        // 0x49d748: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d744) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D74Cu;
label_49d74c:
    // 0x49d74c: 0x14e60011  bne         $a3, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x49D74Cu;
    {
        const bool branch_taken_0x49d74c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x49D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D74Cu;
        // 0x49d750: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d74c) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D754u;
    // 0x49d754: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x49D754u;
    {
        const bool branch_taken_0x49d754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D754u;
        // 0x49d758: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d754) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D75Cu;
label_49d75c:
    // 0x49d75c: 0x452024  and         $a0, $v0, $a1
    ctx->pc = 0x49d75cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x49d760: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x49d760u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x49d764: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x49D764u;
    {
        const bool branch_taken_0x49d764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D764u;
        // 0x49d768: 0xcb1021  addu        $v0, $a2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d764) {
            ctx->pc = 0x49D790u;
            goto label_49d790;
        }
    }
    ctx->pc = 0x49D76Cu;
    // 0x49d76c: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x49d76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x49d770: 0xe21023  subu        $v0, $a3, $v0
    ctx->pc = 0x49d770u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x49d774: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49d774u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d778: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x49D778u;
    {
        const bool branch_taken_0x49d778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D778u;
        // 0x49d77c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d778) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D780u;
    // 0x49d780: 0x10e60004  beq         $a3, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D780u;
    {
        const bool branch_taken_0x49d780 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x49D784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D780u;
        // 0x49d784: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d780) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D788u;
label_49d788:
    // 0x49d788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49D788u;
    {
        const bool branch_taken_0x49d788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D788u;
        // 0x49d78c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d788) {
            ctx->pc = 0x49D794u;
            goto label_49d794;
        }
    }
    ctx->pc = 0x49D790u;
label_49d790:
    // 0x49d790: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x49d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_49d794:
    // 0x49d794: 0x1142000e  beq         $t2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49D794u;
    {
        const bool branch_taken_0x49d794 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D794u;
        // 0x49d798: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d794) {
            ctx->pc = 0x49D7D0u;
            goto label_49d7d0;
        }
    }
    ctx->pc = 0x49D79Cu;
    // 0x49d79c: 0x1142000c  beq         $t2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x49D79Cu;
    {
        const bool branch_taken_0x49d79c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D79Cu;
        // 0x49d7a0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d79c) {
            ctx->pc = 0x49D7D0u;
            goto label_49d7d0;
        }
    }
    ctx->pc = 0x49D7A4u;
    // 0x49d7a4: 0x1142000a  beq         $t2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x49D7A4u;
    {
        const bool branch_taken_0x49d7a4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D7A4u;
        // 0x49d7a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d7a4) {
            ctx->pc = 0x49D7D0u;
            goto label_49d7d0;
        }
    }
    ctx->pc = 0x49D7ACu;
    // 0x49d7ac: 0x11420008  beq         $t2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49D7ACu;
    {
        const bool branch_taken_0x49d7ac = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D7ACu;
        // 0x49d7b0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d7ac) {
            ctx->pc = 0x49D7D0u;
            goto label_49d7d0;
        }
    }
    ctx->pc = 0x49D7B4u;
    // 0x49d7b4: 0x92c30004  lbu         $v1, 0x4($s6)
    ctx->pc = 0x49d7b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x49d7b8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49D7B8u;
    {
        const bool branch_taken_0x49d7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D7B8u;
        // 0x49d7bc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d7b8) {
            ctx->pc = 0x49D7D4u;
            goto label_49d7d4;
        }
    }
    ctx->pc = 0x49D7C0u;
    // 0x49d7c0: 0x51400005  beql        $t2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D7C0u;
    {
        const bool branch_taken_0x49d7c0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d7c0) {
            ctx->pc = 0x49D7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D7C0u;
            // 0x49d7c4: 0xafa700a4  sw          $a3, 0xA4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D7D8u;
            goto label_49d7d8;
        }
    }
    ctx->pc = 0x49D7C8u;
    // 0x49d7c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49D7C8u;
    {
        const bool branch_taken_0x49d7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D7C8u;
        // 0x49d7cc: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d7c8) {
            ctx->pc = 0x49D7D8u;
            goto label_49d7d8;
        }
    }
    ctx->pc = 0x49D7D0u;
label_49d7d0:
    // 0x49d7d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x49d7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49d7d4:
    // 0x49d7d4: 0xafa700a4  sw          $a3, 0xA4($sp)
    ctx->pc = 0x49d7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 7));
label_49d7d8:
    // 0x49d7d8: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x49d7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x49d7dc: 0x1500000c  bnez        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x49D7DCu;
    {
        const bool branch_taken_0x49d7dc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D7DCu;
        // 0x49d7e0: 0x8fa70064  lw          $a3, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d7dc) {
            ctx->pc = 0x49D810u;
            goto label_49d810;
        }
    }
    ctx->pc = 0x49D7E4u;
    // 0x49d7e4: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x49d7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x49d7e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49d7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49d7ec: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x49d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49d7f0: 0x2462fffd  addiu       $v0, $v1, -0x3
    ctx->pc = 0x49d7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x49d7f4: 0x3c2102a  slt         $v0, $fp, $v0
    ctx->pc = 0x49d7f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49d7f8: 0xa2200a  movz        $a0, $a1, $v0
    ctx->pc = 0x49d7f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x49d7fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49D7FCu;
    {
        const bool branch_taken_0x49d7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D7FCu;
        // 0x49d800: 0xafa40090  sw          $a0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d7fc) {
            ctx->pc = 0x49D80Cu;
            goto label_49d80c;
        }
    }
    ctx->pc = 0x49D804u;
label_49d804:
    // 0x49d804: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49d804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49d808:
    // 0x49d808: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x49d808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
label_49d80c:
    // 0x49d80c: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x49d80cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_49d810:
    // 0x49d810: 0x10e00024  beqz        $a3, . + 4 + (0x24 << 2)
    ctx->pc = 0x49D810u;
    {
        const bool branch_taken_0x49d810 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D810u;
        // 0x49d814: 0x8fa80090  lw          $t0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d810) {
            ctx->pc = 0x49D8A4u;
            goto label_49d8a4;
        }
    }
    ctx->pc = 0x49D818u;
    // 0x49d818: 0x11000022  beqz        $t0, . + 4 + (0x22 << 2)
    ctx->pc = 0x49D818u;
    {
        const bool branch_taken_0x49d818 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D818u;
        // 0x49d81c: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d818) {
            ctx->pc = 0x49D8A4u;
            goto label_49d8a4;
        }
    }
    ctx->pc = 0x49D820u;
    // 0x49d820: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x49D820u;
    {
        const bool branch_taken_0x49d820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D820u;
        // 0x49d824: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d820) {
            ctx->pc = 0x49D8A8u;
            goto label_49d8a8;
        }
    }
    ctx->pc = 0x49D828u;
    // 0x49d828: 0x92c40006  lbu         $a0, 0x6($s6)
    ctx->pc = 0x49d828u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x49d82c: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x49D82Cu;
    {
        const bool branch_taken_0x49d82c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D82Cu;
        // 0x49d830: 0x8fa500a8  lw          $a1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d82c) {
            ctx->pc = 0x49D8A8u;
            goto label_49d8a8;
        }
    }
    ctx->pc = 0x49D834u;
    // 0x49d834: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x49d834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49d838: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x49d838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x49d83c: 0x3a51821  addu        $v1, $sp, $a1
    ctx->pc = 0x49d83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x49d840: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x49d840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49d844: 0xc4c10204  lwc1        $f1, 0x204($a2)
    ctx->pc = 0x49d844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49d848: 0xc4400204  lwc1        $f0, 0x204($v0)
    ctx->pc = 0x49d848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49d84c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x49d84cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x49d850: 0x10870005  beq         $a0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x49D850u;
    {
        const bool branch_taken_0x49d850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x49D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D850u;
        // 0x49d854: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d850) {
            ctx->pc = 0x49D868u;
            goto label_49d868;
        }
    }
    ctx->pc = 0x49D858u;
    // 0x49d858: 0x1088000a  beq         $a0, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x49D858u;
    {
        const bool branch_taken_0x49d858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x49D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D858u;
        // 0x49d85c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d858) {
            ctx->pc = 0x49D884u;
            goto label_49d884;
        }
    }
    ctx->pc = 0x49D860u;
    // 0x49d860: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x49D860u;
    {
        const bool branch_taken_0x49d860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D860u;
        // 0x49d864: 0x305effff  andi        $fp, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d860) {
            ctx->pc = 0x49D8ACu;
            goto label_49d8ac;
        }
    }
    ctx->pc = 0x49D868u;
label_49d868:
    // 0x49d868: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x49d868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x49d86c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49d86cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49d870: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49d870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49d874: 0x0  nop
    ctx->pc = 0x49d874u;
    // NOP
    // 0x49d878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x49d878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49d87c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49D87Cu;
    {
        const bool branch_taken_0x49d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49d87c) {
            ctx->pc = 0x49D898u;
            goto label_49d898;
        }
    }
    ctx->pc = 0x49D884u;
label_49d884:
    // 0x49d884: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x49d884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x49d888: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x49d888u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x49d88c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49d88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49d890: 0x0  nop
    ctx->pc = 0x49d890u;
    // NOP
    // 0x49d894: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49d894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_49d898:
    // 0x49d898: 0x0  nop
    ctx->pc = 0x49d898u;
    // NOP
    // 0x49d89c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49D89Cu;
    {
        const bool branch_taken_0x49d89c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49d89c) {
            ctx->pc = 0x49D8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49D89Cu;
            // 0x49d8a0: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49D8A4u;
            goto label_49d8a4;
        }
    }
    ctx->pc = 0x49D8A4u;
label_49d8a4:
    // 0x49d8a4: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x49d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_49d8a8:
    // 0x49d8a8: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x49d8a8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_49d8ac:
    // 0x49d8ac: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x49d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x49d8b0: 0x3c2182b  sltu        $v1, $fp, $v0
    ctx->pc = 0x49d8b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49d8b4: 0x1460fe34  bnez        $v1, . + 4 + (-0x1CC << 2)
    ctx->pc = 0x49D8B4u;
    {
        const bool branch_taken_0x49d8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D8B4u;
        // 0x49d8b8: 0x8fa50088  lw          $a1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d8b4) {
            ctx->pc = 0x49D188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49d188;
        }
    }
    ctx->pc = 0x49D8BCu;
label_49d8bc:
    // 0x49d8bc: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x49d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49d8c0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x49d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49d8c4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x49d8c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x49d8c8: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x49D8C8u;
    {
        const bool branch_taken_0x49d8c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D8C8u;
        // 0x49d8cc: 0xafa30090  sw          $v1, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d8c8) {
            ctx->pc = 0x49D974u;
            goto label_49d974;
        }
    }
    ctx->pc = 0x49D8D0u;
    // 0x49d8d0: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x49d8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x49d8d4: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x49d8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x49d8d8: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x49d8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x49d8dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x49D8DCu;
    {
        const bool branch_taken_0x49d8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D8DCu;
        // 0x49d8e0: 0x8fa7008c  lw          $a3, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d8dc) {
            ctx->pc = 0x49D964u;
            goto label_49d964;
        }
    }
    ctx->pc = 0x49D8E4u;
    // 0x49d8e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49d8e8: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x49d8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49d8ec: 0xa4c70000  sh          $a3, 0x0($a2)
    ctx->pc = 0x49d8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x49d8f0: 0x6ba80007  ldl         $t0, 0x7($sp)
    ctx->pc = 0x49d8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x49d8f4: 0x6fa80000  ldr         $t0, 0x0($sp)
    ctx->pc = 0x49d8f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x49d8f8: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x49d8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x49d8fc: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x49d8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x49d900: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x49d900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x49d904: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x49d904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x49d908: 0x6ba5001f  ldl         $a1, 0x1F($sp)
    ctx->pc = 0x49d908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x49d90c: 0x6fa50018  ldr         $a1, 0x18($sp)
    ctx->pc = 0x49d90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x49d910: 0xb2e8000b  sdl         $t0, 0xB($s7)
    ctx->pc = 0x49d910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d914: 0xb6e80004  sdr         $t0, 0x4($s7)
    ctx->pc = 0x49d914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d918: 0xb2e30013  sdl         $v1, 0x13($s7)
    ctx->pc = 0x49d918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d91c: 0xb6e3000c  sdr         $v1, 0xC($s7)
    ctx->pc = 0x49d91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d920: 0xb2e4001b  sdl         $a0, 0x1B($s7)
    ctx->pc = 0x49d920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d924: 0xb6e40014  sdr         $a0, 0x14($s7)
    ctx->pc = 0x49d924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d928: 0xb2e50023  sdl         $a1, 0x23($s7)
    ctx->pc = 0x49d928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d92c: 0xb6e5001c  sdr         $a1, 0x1C($s7)
    ctx->pc = 0x49d92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d930: 0x6ba80027  ldl         $t0, 0x27($sp)
    ctx->pc = 0x49d930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x49d934: 0x6fa80020  ldr         $t0, 0x20($sp)
    ctx->pc = 0x49d934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x49d938: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x49d938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x49d93c: 0xb2e8002b  sdl         $t0, 0x2B($s7)
    ctx->pc = 0x49d93cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d940: 0xb6e80024  sdr         $t0, 0x24($s7)
    ctx->pc = 0x49d940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49d944: 0xaee3002c  sw          $v1, 0x2C($s7)
    ctx->pc = 0x49d944u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 44), GPR_U32(ctx, 3));
    // 0x49d948: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x49d948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x49d94c: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x49d94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x49d950: 0xa2e20134  sb          $v0, 0x134($s7)
    ctx->pc = 0x49d950u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 308), (uint8_t)GPR_U32(ctx, 2));
    // 0x49d954: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x49d954u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x49d958: 0x8fa80078  lw          $t0, 0x78($sp)
    ctx->pc = 0x49d958u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x49d95c: 0xafa7007c  sw          $a3, 0x7C($sp)
    ctx->pc = 0x49d95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 7));
    // 0x49d960: 0xaee80130  sw          $t0, 0x130($s7)
    ctx->pc = 0x49d960u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 304), GPR_U32(ctx, 8));
label_49d964:
    // 0x49d964: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x49d964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x49d968: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x49d968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49d96c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x49D96Cu;
    {
        const bool branch_taken_0x49d96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x49D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D96Cu;
        // 0x49d970: 0x8fa60094  lw          $a2, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d96c) {
            ctx->pc = 0x49D98Cu;
            goto label_49d98c;
        }
    }
    ctx->pc = 0x49D974u;
label_49d974:
    // 0x49d974: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x49d974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_49d978:
    // 0x49d978: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x49d978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x49d97c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x49d97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x49d980: 0x1485fd6f  bne         $a0, $a1, . + 4 + (-0x291 << 2)
    ctx->pc = 0x49D980u;
    {
        const bool branch_taken_0x49d980 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x49D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D980u;
        // 0x49d984: 0xafa4009c  sw          $a0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d980) {
            ctx->pc = 0x49CF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49cf40;
        }
    }
    ctx->pc = 0x49D988u;
label_49d988:
    // 0x49d988: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x49d988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_49d98c:
    // 0x49d98c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x49D98Cu;
    {
        const bool branch_taken_0x49d98c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D98Cu;
        // 0x49d990: 0x8fa70070  lw          $a3, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d98c) {
            ctx->pc = 0x49D9A0u;
            goto label_49d9a0;
        }
    }
    ctx->pc = 0x49D994u;
    // 0x49d994: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x49D994u;
    {
        const bool branch_taken_0x49d994 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x49D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D994u;
        // 0x49d998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49d994) {
            ctx->pc = 0x49D9A0u;
            goto label_49d9a0;
        }
    }
    ctx->pc = 0x49D99Cu;
    // 0x49d99c: 0xa3828ae0  sb          $v0, -0x7520($gp)
    ctx->pc = 0x49d99cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937312), (uint8_t)GPR_U32(ctx, 2));
label_49d9a0:
    // 0x49d9a0: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x49d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_49d9a4:
    // 0x49d9a4: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x49d9a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x49d9a8: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x49d9a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x49d9ac: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x49d9acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x49d9b0: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x49d9b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x49d9b4: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x49d9b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x49d9b8: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x49d9b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x49d9bc: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x49d9bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x49d9c0: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x49d9c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x49d9c4: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x49d9c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x49d9c8: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x49d9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49d9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x49D9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49D9CCu;
        // 0x49d9d0: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49D9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49D9D4u;
    // 0x49d9d4: 0x0  nop
    ctx->pc = 0x49d9d4u;
    // NOP
}
