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

// Function: sub_0054FF38
// Address: 0x54ff38 - 0x5500a0
void sub_0054FF38_0x54ff38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054FF38_0x54ff38");
#endif

    switch (ctx->pc) {
        case 0x54ff84u: goto label_54ff84;
        case 0x54ff98u: goto label_54ff98;
        case 0x54ffccu: goto label_54ffcc;
        case 0x54fff8u: goto label_54fff8;
        case 0x55000cu: goto label_55000c;
        case 0x550040u: goto label_550040;
        default: break;
    }

    ctx->pc = 0x54ff38u;

    // 0x54ff38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x54ff38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x54ff3c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54ff3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54ff40: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54ff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54ff44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x54ff44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff48: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54ff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54ff4c: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x54ff4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x54ff50: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x54ff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54ff54: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x54ff54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff58: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54ff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54ff5c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x54ff5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff60: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54ff60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54ff64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54ff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff68: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x54ff68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x54ff6c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x54ff6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff70: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54ff70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54ff74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54ff74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff78: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54ff78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54ff7c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x54FF7Cu;
    SET_GPR_U32(ctx, 31, 0x54FF84u);
    ctx->pc = 0x54FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FF7Cu;
    // 0x54ff80: 0x26a6000c  addiu       $a2, $s5, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x54FF7Cu, 0x54FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FF84u;
label_54ff84:
    // 0x54ff84: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x54ff84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54ff88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54ff88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54ff8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ff90: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x54FF90u;
    SET_GPR_U32(ctx, 31, 0x54FF98u);
    ctx->pc = 0x54FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FF90u;
    // 0x54ff94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x54FF90u, 0x54FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FF98u;
label_54ff98:
    // 0x54ff98: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x54ff98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ff9c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x54ff9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54ffa0: 0x0  nop
    ctx->pc = 0x54ffa0u;
    // NOP
    // 0x54ffa4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x54FFA4u;
    {
        const bool branch_taken_0x54ffa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FFA4u;
        // 0x54ffa8: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ffa4) {
            ctx->pc = 0x54FFC0u;
            goto label_54ffc0;
        }
    }
    ctx->pc = 0x54FFACu;
    // 0x54ffac: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54ffacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ffb0: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x54ffb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54ffb4: 0x0  nop
    ctx->pc = 0x54ffb4u;
    // NOP
    // 0x54ffb8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x54FFB8u;
    {
        const bool branch_taken_0x54ffb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x54ffb8) {
            ctx->pc = 0x54FFE0u;
            goto label_54ffe0;
        }
    }
    ctx->pc = 0x54FFC0u;
label_54ffc0:
    // 0x54ffc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54ffc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ffc4: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x54FFC4u;
    SET_GPR_U32(ctx, 31, 0x54FFCCu);
    ctx->pc = 0x54FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FFC4u;
    // 0x54ffc8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x54FFC4u, 0x54FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FFCCu;
label_54ffcc:
    // 0x54ffcc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x54ffccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54ffd0: 0x0  nop
    ctx->pc = 0x54ffd0u;
    // NOP
    // 0x54ffd4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x54FFD4u;
    {
        const bool branch_taken_0x54ffd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FFD4u;
        // 0x54ffd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ffd4) {
            ctx->pc = 0x54FFE0u;
            goto label_54ffe0;
        }
    }
    ctx->pc = 0x54FFDCu;
    // 0x54ffdc: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x54ffdcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_54ffe0:
    // 0x54ffe0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x54ffe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x54ffe4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54ffe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54ffe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54ffe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ffec: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54ffecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54fff0: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x54FFF0u;
    SET_GPR_U32(ctx, 31, 0x54FFF8u);
    ctx->pc = 0x54FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FFF0u;
    // 0x54fff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x54FFF0u, 0x54FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FFF8u;
label_54fff8:
    // 0x54fff8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x54fff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x54fffc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x54fffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550004: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x550004u;
    SET_GPR_U32(ctx, 31, 0x55000Cu);
    ctx->pc = 0x550008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550004u;
    // 0x550008: 0x24a6000c  addiu       $a2, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x550004u, 0x55000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55000Cu;
label_55000c:
    // 0x55000c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x55000cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550010: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x550010u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x550014: 0x0  nop
    ctx->pc = 0x550014u;
    // NOP
    // 0x550018: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x550018u;
    {
        const bool branch_taken_0x550018 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x55001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550018u;
        // 0x55001c: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550018) {
            ctx->pc = 0x550034u;
            goto label_550034;
        }
    }
    ctx->pc = 0x550020u;
    // 0x550020: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x550020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550024: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x550024u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x550028: 0x0  nop
    ctx->pc = 0x550028u;
    // NOP
    // 0x55002c: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x55002Cu;
    {
        const bool branch_taken_0x55002c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x55002c) {
            ctx->pc = 0x550030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55002Cu;
            // 0x550030: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x550058u;
            goto label_550058;
        }
    }
    ctx->pc = 0x550034u;
label_550034:
    // 0x550034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550038: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x550038u;
    SET_GPR_U32(ctx, 31, 0x550040u);
    ctx->pc = 0x55003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550038u;
    // 0x55003c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x550038u, 0x550040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550040u;
label_550040:
    // 0x550040: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x550040u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x550044: 0x0  nop
    ctx->pc = 0x550044u;
    // NOP
    // 0x550048: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x550048u;
    {
        const bool branch_taken_0x550048 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x55004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550048u;
        // 0x55004c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550048) {
            ctx->pc = 0x550054u;
            goto label_550054;
        }
    }
    ctx->pc = 0x550050u;
    // 0x550050: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x550050u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_550054:
    // 0x550054: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x550054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_550058:
    // 0x550058: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x550058u;
    {
        const bool branch_taken_0x550058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550058u;
        // 0x55005c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550058) {
            ctx->pc = 0x55006Cu;
            goto label_55006c;
        }
    }
    ctx->pc = 0x550060u;
    // 0x550060: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x550060u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x550064: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x550064u;
    {
        const bool branch_taken_0x550064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550064u;
        // 0x550068: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550064) {
            ctx->pc = 0x550074u;
            goto label_550074;
        }
    }
    ctx->pc = 0x55006Cu;
label_55006c:
    // 0x55006c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55006cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x550070: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x550070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_550074:
    // 0x550074: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x550074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550078: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x550078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x55007c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x55007cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x550080: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x550080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x550084: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x550084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550088: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x550088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55008c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x55008cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550090: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x550090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x550094: 0x3e00008  jr          $ra
    ctx->pc = 0x550094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550094u;
        // 0x550098: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55009Cu;
    // 0x55009c: 0x0  nop
    ctx->pc = 0x55009cu;
    // NOP
}
