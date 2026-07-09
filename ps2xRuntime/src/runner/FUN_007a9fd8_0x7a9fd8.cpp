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

// Function: FUN_007a9fd8
// Address: 0x7a9fd8 - 0x7aa370
void FUN_007a9fd8_0x7a9fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9fd8_0x7a9fd8");
#endif

    switch (ctx->pc) {
        case 0x7aa03cu: goto label_7aa03c;
        case 0x7aa040u: goto label_7aa040;
        case 0x7aa078u: goto label_7aa078;
        case 0x7aa0b8u: goto label_7aa0b8;
        case 0x7aa0d8u: goto label_7aa0d8;
        case 0x7aa0f4u: goto label_7aa0f4;
        case 0x7aa108u: goto label_7aa108;
        case 0x7aa118u: goto label_7aa118;
        case 0x7aa138u: goto label_7aa138;
        case 0x7aa170u: goto label_7aa170;
        case 0x7aa1a4u: goto label_7aa1a4;
        case 0x7aa1c0u: goto label_7aa1c0;
        case 0x7aa1d0u: goto label_7aa1d0;
        case 0x7aa1fcu: goto label_7aa1fc;
        case 0x7aa220u: goto label_7aa220;
        case 0x7aa240u: goto label_7aa240;
        case 0x7aa25cu: goto label_7aa25c;
        case 0x7aa290u: goto label_7aa290;
        case 0x7aa2a8u: goto label_7aa2a8;
        case 0x7aa2c4u: goto label_7aa2c4;
        case 0x7aa2f8u: goto label_7aa2f8;
        case 0x7aa314u: goto label_7aa314;
        case 0x7aa334u: goto label_7aa334;
        default: break;
    }

    ctx->pc = 0x7a9fd8u;

    // 0x7a9fd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a9fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7a9fdc: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x7a9fdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7a9fe0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7a9fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7a9fe4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7a9fe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9fe8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7a9fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7a9fec: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7a9fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7a9ff0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7a9ff0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ff4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7a9ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7a9ff8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7a9ff8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ffc: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x7a9ffcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x7aa000: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7aa000u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa004: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7aa004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7aa008: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x7aa008u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x7aa00c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7aa00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7aa010: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7aa010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7aa014: 0x26710050  addiu       $s1, $s3, 0x50
    ctx->pc = 0x7aa014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x7aa018: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7aa018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7aa01c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7aa01cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa020: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7aa020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7aa024: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x7aa024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa028: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7aa028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7aa02c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7aa02cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa030: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x7aa030u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x7aa034: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x7AA034u;
    SET_GPR_U32(ctx, 31, 0x7AA03Cu);
    ctx->pc = 0x7AA038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA034u;
    // 0x7aa038: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x7AA034u, 0x7AA03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA03Cu;
label_7aa03c:
    // 0x7aa03c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7aa03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7aa040:
    // 0x7aa040: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x7aa040u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7aa044: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7aa044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa048: 0x5462003f  bnel        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x7AA048u;
    {
        const bool branch_taken_0x7aa048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7aa048) {
            ctx->pc = 0x7AA04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA048u;
            // 0x7aa04c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA148u;
            goto label_7aa148;
        }
    }
    ctx->pc = 0x7AA050u;
    // 0x7aa050: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7aa050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7aa054: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7aa054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7aa058: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x7aa058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7aa05c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7aa05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa060: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7aa060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7aa064: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7aa064u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa068: 0x96c40002  lhu         $a0, 0x2($s6)
    ctx->pc = 0x7aa068u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x7aa06c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7aa06cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7aa070: 0xc1ea61e  jal         func_7A9878
    ctx->pc = 0x7AA070u;
    SET_GPR_U32(ctx, 31, 0x7AA078u);
    ctx->pc = 0x7AA074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA070u;
    // 0x7aa074: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9878u, 0x7AA070u, 0x7AA078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA078u;
label_7aa078:
    // 0x7aa078: 0x2663000c  addiu       $v1, $s3, 0xC
    ctx->pc = 0x7aa078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x7aa07c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7aa07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7aa080: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x7aa080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x7aa084: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7aa084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7aa088: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x7aa088u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7aa08c: 0x0  nop
    ctx->pc = 0x7aa08cu;
    // NOP
    // 0x7aa090: 0x45030035  bc1tl       . + 4 + (0x35 << 2)
    ctx->pc = 0x7AA090u;
    {
        const bool branch_taken_0x7aa090 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7aa090) {
            ctx->pc = 0x7AA094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA090u;
            // 0x7aa094: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA168u;
            goto label_7aa168;
        }
    }
    ctx->pc = 0x7AA098u;
    // 0x7aa098: 0x1a400032  blez        $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x7AA098u;
    {
        const bool branch_taken_0x7aa098 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7AA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA098u;
        // 0x7aa09c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa098) {
            ctx->pc = 0x7AA164u;
            goto label_7aa164;
        }
    }
    ctx->pc = 0x7AA0A0u;
    // 0x7aa0a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7aa0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7aa0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7aa0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0ac: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x7aa0acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0b0: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7AA0B0u;
    SET_GPR_U32(ctx, 31, 0x7AA0B8u);
    ctx->pc = 0x7AA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA0B0u;
    // 0x7aa0b4: 0x2610ff9c  addiu       $s0, $s0, -0x64 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7AA0B0u, 0x7AA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA0B8u;
label_7aa0b8:
    // 0x7aa0b8: 0x2631ff9c  addiu       $s1, $s1, -0x64
    ctx->pc = 0x7aa0b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967196));
    // 0x7aa0bc: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7aa0bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7aa0c0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7aa0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aa0c4: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7AA0C4u;
    {
        const bool branch_taken_0x7aa0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA0C4u;
        // 0x7aa0c8: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa0c4) {
            ctx->pc = 0x7AA164u;
            goto label_7aa164;
        }
    }
    ctx->pc = 0x7AA0CCu;
    // 0x7aa0cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7aa0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0d0: 0xc1ea7a0  jal         func_7A9E80
    ctx->pc = 0x7AA0D0u;
    SET_GPR_U32(ctx, 31, 0x7AA0D8u);
    ctx->pc = 0x7AA0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA0D0u;
    // 0x7aa0d4: 0x2414007c  addiu       $s4, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9E80u, 0x7AA0D0u, 0x7AA0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA0D8u;
label_7aa0d8:
    // 0x7aa0d8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7aa0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7aa0dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7aa0dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aa0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7aa0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa0e4: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7aa0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7aa0e8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7aa0e8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x7aa0ec: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AA0ECu;
    SET_GPR_U32(ctx, 31, 0x7AA0F4u);
    ctx->pc = 0x7AA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA0ECu;
    // 0x7aa0f0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AA0ECu, 0x7AA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA0F4u;
label_7aa0f4:
    // 0x7aa0f4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7aa0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa0f8: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x7aa0f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7aa0fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7AA0FCu;
    {
        const bool branch_taken_0x7aa0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA0FCu;
        // 0x7aa100: 0x738021  addu        $s0, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa0fc) {
            ctx->pc = 0x7AA128u;
            goto label_7aa128;
        }
    }
    ctx->pc = 0x7AA104u;
    // 0x7aa104: 0x0  nop
    ctx->pc = 0x7aa104u;
    // NOP
label_7aa108:
    // 0x7aa108: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aa108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa10c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x7aa10cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aa110: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x7AA110u;
    SET_GPR_U32(ctx, 31, 0x7AA118u);
    ctx->pc = 0x7AA114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA110u;
    // 0x7aa114: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x7AA110u, 0x7AA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA118u;
label_7aa118:
    // 0x7aa118: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x7aa118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7aa11c: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x7aa11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x7aa120: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7aa120u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7aa124: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x7aa124u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
label_7aa128:
    // 0x7aa128: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7aa128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa12c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aa12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa130: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x7AA130u;
    SET_GPR_U32(ctx, 31, 0x7AA138u);
    ctx->pc = 0x7AA134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA130u;
    // 0x7aa134: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x7AA130u, 0x7AA138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA138u;
label_7aa138:
    // 0x7aa138: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7AA138u;
    {
        const bool branch_taken_0x7aa138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA138u;
        // 0x7aa13c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa138) {
            ctx->pc = 0x7AA108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa108;
        }
    }
    ctx->pc = 0x7AA140u;
    // 0x7aa140: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7AA140u;
    {
        const bool branch_taken_0x7aa140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA140u;
        // 0x7aa144: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa140) {
            ctx->pc = 0x7AA168u;
            goto label_7aa168;
        }
    }
    ctx->pc = 0x7AA148u;
label_7aa148:
    // 0x7aa148: 0x2664000c  addiu       $a0, $s3, 0xC
    ctx->pc = 0x7aa148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x7aa14c: 0x26310064  addiu       $s1, $s1, 0x64
    ctx->pc = 0x7aa14cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x7aa150: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x7aa150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x7aa154: 0x26940064  addiu       $s4, $s4, 0x64
    ctx->pc = 0x7aa154u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    // 0x7aa158: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x7aa158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7aa15c: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x7AA15Cu;
    {
        const bool branch_taken_0x7aa15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA15Cu;
        // 0x7aa160: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa15c) {
            ctx->pc = 0x7AA040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa040;
        }
    }
    ctx->pc = 0x7AA164u;
label_7aa164:
    // 0x7aa164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7aa164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7aa168:
    // 0x7aa168: 0x24170064  addiu       $s7, $zero, 0x64
    ctx->pc = 0x7aa168u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa16c: 0x2571018  mult        $v0, $s2, $s7
    ctx->pc = 0x7aa16cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aa170:
    // 0x7aa170: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x7aa170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7aa174: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7aa174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7aa178: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7AA178u;
    {
        const bool branch_taken_0x7aa178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA178u;
        // 0x7aa17c: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa178) {
            ctx->pc = 0x7AA204u;
            goto label_7aa204;
        }
    }
    ctx->pc = 0x7AA180u;
    // 0x7aa180: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7aa180u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7aa184: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7aa184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa188: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AA188u;
    {
        const bool branch_taken_0x7aa188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7AA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA188u;
        // 0x7aa18c: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa188) {
            ctx->pc = 0x7AA198u;
            goto label_7aa198;
        }
    }
    ctx->pc = 0x7AA190u;
    // 0x7aa190: 0x5444001d  bnel        $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7AA190u;
    {
        const bool branch_taken_0x7aa190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7aa190) {
            ctx->pc = 0x7AA194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA190u;
            // 0x7aa194: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA208u;
            goto label_7aa208;
        }
    }
    ctx->pc = 0x7AA198u;
label_7aa198:
    // 0x7aa198: 0x96110004  lhu         $s1, 0x4($s0)
    ctx->pc = 0x7aa198u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7aa19c: 0xc1ea7a0  jal         func_7A9E80
    ctx->pc = 0x7AA19Cu;
    SET_GPR_U32(ctx, 31, 0x7AA1A4u);
    ctx->pc = 0x7AA1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA19Cu;
    // 0x7aa1a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9E80u, 0x7AA19Cu, 0x7AA1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA1A4u;
label_7aa1a4:
    // 0x7aa1a4: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x7aa1a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7aa1a8: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7aa1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7aa1ac: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x7aa1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x7aa1b0: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x7aa1b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x7aa1b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7AA1B4u;
    {
        const bool branch_taken_0x7aa1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA1B4u;
        // 0x7aa1b8: 0x26540001  addiu       $s4, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa1b4) {
            ctx->pc = 0x7AA1ECu;
            goto label_7aa1ec;
        }
    }
    ctx->pc = 0x7AA1BCu;
    // 0x7aa1bc: 0x0  nop
    ctx->pc = 0x7aa1bcu;
    // NOP
label_7aa1c0:
    // 0x7aa1c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aa1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7aa1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1c8: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x7AA1C8u;
    SET_GPR_U32(ctx, 31, 0x7AA1D0u);
    ctx->pc = 0x7AA1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA1C8u;
    // 0x7aa1cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x7AA1C8u, 0x7AA1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA1D0u;
label_7aa1d0:
    // 0x7aa1d0: 0x2572018  mult        $a0, $s2, $s7
    ctx->pc = 0x7aa1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7aa1d4: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x7aa1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7aa1d8: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x7aa1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7aa1dc: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x7aa1dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7aa1e0: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x7aa1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x7aa1e4: 0x94640004  lhu         $a0, 0x4($v1)
    ctx->pc = 0x7aa1e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7aa1e8: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x7aa1e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
label_7aa1ec:
    // 0x7aa1ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7aa1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aa1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa1f4: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x7AA1F4u;
    SET_GPR_U32(ctx, 31, 0x7AA1FCu);
    ctx->pc = 0x7AA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA1F4u;
    // 0x7aa1f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x7AA1F4u, 0x7AA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA1FCu;
label_7aa1fc:
    // 0x7aa1fc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7AA1FCu;
    {
        const bool branch_taken_0x7aa1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA1FCu;
        // 0x7aa200: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa1fc) {
            ctx->pc = 0x7AA1C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa1c0;
        }
    }
    ctx->pc = 0x7AA204u;
label_7aa204:
    // 0x7aa204: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x7aa204u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7aa208:
    // 0x7aa208: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x7aa208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7aa20c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x7AA20Cu;
    {
        const bool branch_taken_0x7aa20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA20Cu;
        // 0x7aa210: 0x2571018  mult        $v0, $s2, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa20c) {
            ctx->pc = 0x7AA170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa170;
        }
    }
    ctx->pc = 0x7AA214u;
    // 0x7aa214: 0x96c40002  lhu         $a0, 0x2($s6)
    ctx->pc = 0x7aa214u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x7aa218: 0xc1eaa20  jal         func_7AA880
    ctx->pc = 0x7AA218u;
    SET_GPR_U32(ctx, 31, 0x7AA220u);
    ctx->pc = 0x7AA21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA218u;
    // 0x7aa21c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA880u, 0x7AA218u, 0x7AA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA220u;
label_7aa220:
    // 0x7aa220: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7AA220u;
    {
        const bool branch_taken_0x7aa220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA220u;
        // 0x7aa224: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa220) {
            ctx->pc = 0x7AA290u;
            goto label_7aa290;
        }
    }
    ctx->pc = 0x7AA228u;
    // 0x7aa228: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7aa228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa22c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7aa22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa230: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7aa230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa234: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x7aa234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa238: 0xc1ea6ca  jal         func_7A9B28
    ctx->pc = 0x7AA238u;
    SET_GPR_U32(ctx, 31, 0x7AA240u);
    ctx->pc = 0x7AA23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA238u;
    // 0x7aa23c: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9B28u, 0x7AA238u, 0x7AA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA240u;
label_7aa240:
    // 0x7aa240: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x7aa240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa244: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7aa244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa248: 0x438818  mult        $s1, $v0, $v1
    ctx->pc = 0x7aa248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7aa24c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x7aa24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa250: 0x2338021  addu        $s0, $s1, $s3
    ctx->pc = 0x7aa250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x7aa254: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7AA254u;
    SET_GPR_U32(ctx, 31, 0x7AA25Cu);
    ctx->pc = 0x7AA258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA254u;
    // 0x7aa258: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7AA254u, 0x7AA25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA25Cu;
label_7aa25c:
    // 0x7aa25c: 0xa6120006  sh          $s2, 0x6($s0)
    ctx->pc = 0x7aa25cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 18));
    // 0x7aa260: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7aa260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7aa264: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x7aa264u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7aa268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7aa268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa26c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7aa26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7aa270: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7aa270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa274: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x7aa274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7aa278: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7aa278u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7aa27c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7aa27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa280: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x7aa280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x7aa284: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x7aa284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7aa288: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7AA288u;
    SET_GPR_U32(ctx, 31, 0x7AA290u);
    ctx->pc = 0x7AA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA288u;
    // 0x7aa28c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7AA288u, 0x7AA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA290u;
label_7aa290:
    // 0x7aa290: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x7aa290u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa294: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x7aa294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa298: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7aa298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa29c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7aa29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2a0: 0xc1ea6ca  jal         func_7A9B28
    ctx->pc = 0x7AA2A0u;
    SET_GPR_U32(ctx, 31, 0x7AA2A8u);
    ctx->pc = 0x7AA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA2A0u;
    // 0x7aa2a4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9B28u, 0x7AA2A0u, 0x7AA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA2A8u;
label_7aa2a8:
    // 0x7aa2a8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x7aa2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa2ac: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x7aa2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7aa2b0: 0x438818  mult        $s1, $v0, $v1
    ctx->pc = 0x7aa2b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7aa2b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7aa2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2b8: 0x2338021  addu        $s0, $s1, $s3
    ctx->pc = 0x7aa2b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x7aa2bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7AA2BCu;
    SET_GPR_U32(ctx, 31, 0x7AA2C4u);
    ctx->pc = 0x7AA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA2BCu;
    // 0x7aa2c0: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7AA2BCu, 0x7AA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA2C4u;
label_7aa2c4:
    // 0x7aa2c4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7aa2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7aa2c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7aa2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa2cc: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x7aa2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x7aa2d0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7aa2d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7aa2d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7aa2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa2d8: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x7aa2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7aa2dc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7aa2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa2e0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x7aa2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7aa2e4: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x7aa2e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7aa2e8: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x7aa2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x7aa2ec: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7aa2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7aa2f0: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AA2F0u;
    SET_GPR_U32(ctx, 31, 0x7AA2F8u);
    ctx->pc = 0x7AA2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA2F0u;
    // 0x7aa2f4: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AA2F0u, 0x7AA2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA2F8u;
label_7aa2f8:
    // 0x7aa2f8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7aa2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa2fc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7aa2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa300: 0x96c40002  lhu         $a0, 0x2($s6)
    ctx->pc = 0x7aa300u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x7aa304: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7aa304u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa308: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7aa308u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa30c: 0xc1ea61e  jal         func_7A9878
    ctx->pc = 0x7AA30Cu;
    SET_GPR_U32(ctx, 31, 0x7AA314u);
    ctx->pc = 0x7AA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA30Cu;
    // 0x7aa310: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9878u, 0x7AA30Cu, 0x7AA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA314u;
label_7aa314:
    // 0x7aa314: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7aa314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa318: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7aa318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa31c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x7aa31cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7aa320: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7aa320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa324: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7aa324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa328: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x7aa328u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa32c: 0xc1eaa8c  jal         func_7AAA30
    ctx->pc = 0x7AA32Cu;
    SET_GPR_U32(ctx, 31, 0x7AA334u);
    ctx->pc = 0x7AA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA32Cu;
    // 0x7aa330: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AAA30u, 0x7AA32Cu, 0x7AA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA334u;
label_7aa334:
    // 0x7aa334: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7aa334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7aa338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7aa338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa33c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7aa33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7aa340: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7aa340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7aa344: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7aa344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7aa348: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7aa348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7aa34c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7aa34cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7aa350: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7aa350u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7aa354: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7aa354u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aa358: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7aa358u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aa35c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7aa35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aa360: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x7aa360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7aa364: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x7aa364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7aa368: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA368u;
        // 0x7aa36c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA370u;
}
