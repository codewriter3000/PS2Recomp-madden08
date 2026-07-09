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

// Function: FUN_004e40c0
// Address: 0x4e40c0 - 0x4e41bc
void FUN_004e40c0_0x4e40c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e40c0_0x4e40c0");
#endif

    switch (ctx->pc) {
        case 0x4e414cu: goto label_4e414c;
        case 0x4e4180u: goto label_4e4180;
        case 0x4e418cu: goto label_4e418c;
        case 0x4e41a0u: goto label_4e41a0;
        default: break;
    }

    ctx->pc = 0x4e40c0u;

    // 0x4e40c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e40c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e40c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e40c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e40c8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4e40c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4e40cc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4e40ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4e40d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4e40d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4e40d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e40d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e40d8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4e40d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4e40dc: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4e40dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e40e0: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4e40e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e40e4: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4e40e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e40e8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4e40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e40ec: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4e40ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e40f0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e40f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e40f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e40f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e40f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e40f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e40fc: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4e40fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4e4100: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4e4100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4e4104: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x4e4104u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4108: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x4e4108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e410c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4e410cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4e4110: 0xa2250012  sb          $a1, 0x12($s1)
    ctx->pc = 0x4e4110u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x4e4114: 0xa2220011  sb          $v0, 0x11($s1)
    ctx->pc = 0x4e4114u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4118: 0xa2200013  sb          $zero, 0x13($s1)
    ctx->pc = 0x4e4118u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e411c: 0xe6400150  swc1        $f0, 0x150($s2)
    ctx->pc = 0x4e411cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 336), bits); }
    // 0x4e4120: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x4e4120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x4e4124: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x4e4124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x4e4128: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x4e4128u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e412c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4e412cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e4130: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e4130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e4134: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4134u;
    {
        const bool branch_taken_0x4e4134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4134) {
            ctx->pc = 0x4E4138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4134u;
            // 0x4e4138: 0xa2200014  sb          $zero, 0x14($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4140u;
            goto label_4e4140;
        }
    }
    ctx->pc = 0x4E413Cu;
    // 0x4e413c: 0xa2250014  sb          $a1, 0x14($s1)
    ctx->pc = 0x4e413cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 5));
label_4e4140:
    // 0x4e4140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e4140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4144: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4E4144u;
    SET_GPR_U32(ctx, 31, 0x4E414Cu);
    ctx->pc = 0x4E4148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4144u;
    // 0x4e4148: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4E4144u, 0x4E414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E414Cu;
label_4e414c:
    // 0x4e414c: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x4e414cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e4150: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e4150u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4154: 0x0  nop
    ctx->pc = 0x4e4154u;
    // NOP
    // 0x4e4158: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e4158u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e415c: 0x0  nop
    ctx->pc = 0x4e415cu;
    // NOP
    // 0x4e4160: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E4160u;
    {
        const bool branch_taken_0x4e4160 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4160u;
        // 0x4e4164: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4160) {
            ctx->pc = 0x4E4170u;
            goto label_4e4170;
        }
    }
    ctx->pc = 0x4E4168u;
    // 0x4e4168: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E4168u;
    {
        const bool branch_taken_0x4e4168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4168u;
        // 0x4e416c: 0xa620000e  sh          $zero, 0xE($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4168) {
            ctx->pc = 0x4E4194u;
            goto label_4e4194;
        }
    }
    ctx->pc = 0x4E4170u;
label_4e4170:
    // 0x4e4170: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e4170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4174: 0xa630000e  sh          $s0, 0xE($s1)
    ctx->pc = 0x4e4174u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 16));
    // 0x4e4178: 0xc138e14  jal         func_4E3850
    ctx->pc = 0x4E4178u;
    SET_GPR_U32(ctx, 31, 0x4E4180u);
    ctx->pc = 0x4E417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4178u;
    // 0x4e417c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3850u, 0x4E4178u, 0x4E4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4180u;
label_4e4180:
    // 0x4e4180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e4180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4184: 0xc138bb6  jal         func_4E2ED8
    ctx->pc = 0x4E4184u;
    SET_GPR_U32(ctx, 31, 0x4E418Cu);
    ctx->pc = 0x4E4188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4184u;
    // 0x4e4188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E2ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E2ED8u, 0x4E4184u, 0x4E418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E418Cu;
label_4e418c:
    // 0x4e418c: 0xa2500009  sb          $s0, 0x9($s2)
    ctx->pc = 0x4e418cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e4190: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4e4190u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
label_4e4194:
    // 0x4e4194: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e4194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4198: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4E4198u;
    SET_GPR_U32(ctx, 31, 0x4E41A0u);
    ctx->pc = 0x4E419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4198u;
    // 0x4e419c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4E4198u, 0x4E41A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E41A0u;
label_4e41a0:
    // 0x4e41a0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4e41a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e41a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e41a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e41a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4e41a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e41ac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4e41acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e41b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4e41b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e41b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4E41B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E41B4u;
        // 0x4e41b8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E41B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E41BCu;
}
