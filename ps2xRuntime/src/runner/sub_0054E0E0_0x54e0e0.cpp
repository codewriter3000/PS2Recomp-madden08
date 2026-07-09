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

// Function: sub_0054E0E0
// Address: 0x54e0e0 - 0x54e2a8
void sub_0054E0E0_0x54e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054E0E0_0x54e0e0");
#endif

    switch (ctx->pc) {
        case 0x54e14cu: goto label_54e14c;
        case 0x54e160u: goto label_54e160;
        case 0x54e168u: goto label_54e168;
        case 0x54e190u: goto label_54e190;
        case 0x54e1a8u: goto label_54e1a8;
        case 0x54e1d0u: goto label_54e1d0;
        case 0x54e1e8u: goto label_54e1e8;
        case 0x54e228u: goto label_54e228;
        case 0x54e238u: goto label_54e238;
        case 0x54e26cu: goto label_54e26c;
        default: break;
    }

    ctx->pc = 0x54e0e0u;

    // 0x54e0e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x54e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x54e0e4: 0x3c02fe00  lui         $v0, 0xFE00
    ctx->pc = 0x54e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65024 << 16));
    // 0x54e0e8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x54e0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x54e0ec: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x54e0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x54e0f0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x54e0f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e0f4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x54e0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x54e0f8: 0x2828024  and         $s0, $s4, $v0
    ctx->pc = 0x54e0f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x54e0fc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x54e0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x54e100: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54e100u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e104: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x54e104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x54e108: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x54e108u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e10c: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x54e10cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x54e110: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x54e110u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e114: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x54e114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x54e118: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x54e118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x54e11c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x54e11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x54e120: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x54e120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x54e124: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54e124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54e128: 0x3c014cbe  lui         $at, 0x4CBE
    ctx->pc = 0x54e128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19646 << 16));
    // 0x54e12c: 0x3421bc20  ori         $at, $at, 0xBC20
    ctx->pc = 0x54e12cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48160);
    // 0x54e130: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x54e130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54e134: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54E134u;
    {
        const bool branch_taken_0x54e134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E134u;
        // 0x54e138: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e134) {
            ctx->pc = 0x54E144u;
            goto label_54e144;
        }
    }
    ctx->pc = 0x54E13Cu;
    // 0x54e13c: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x54e13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x54e140: 0x30570001  andi        $s7, $v0, 0x1
    ctx->pc = 0x54e140u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_54e144:
    // 0x54e144: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54E144u;
    SET_GPR_U32(ctx, 31, 0x54E14Cu);
    ctx->pc = 0x54E148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E144u;
    // 0x54e148: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54E144u, 0x54E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E14Cu;
label_54e14c:
    // 0x54e14c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54e14cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e150: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x54E150u;
    {
        const bool branch_taken_0x54e150 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E150u;
        // 0x54e154: 0x3a820001  xori        $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e150) {
            ctx->pc = 0x54E1D0u;
            goto label_54e1d0;
        }
    }
    ctx->pc = 0x54E158u;
    // 0x54e158: 0x10f642  srl         $fp, $s0, 25
    ctx->pc = 0x54e158u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 16), 25));
    // 0x54e15c: 0x30560001  andi        $s6, $v0, 0x1
    ctx->pc = 0x54e15cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_54e160:
    // 0x54e160: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E160u;
    SET_GPR_U32(ctx, 31, 0x54E168u);
    ctx->pc = 0x54E164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E160u;
    // 0x54e164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E160u, 0x54E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E168u;
label_54e168:
    // 0x54e168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54e168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e16c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54e170: 0x2231004  sllv        $v0, $v1, $s1
    ctx->pc = 0x54e170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x54e174: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x54e174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x54e178: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x54E178u;
    {
        const bool branch_taken_0x54e178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E178u;
        // 0x54e17c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e178) {
            ctx->pc = 0x54E1C0u;
            goto label_54e1c0;
        }
    }
    ctx->pc = 0x54E180u;
    // 0x54e180: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x54E180u;
    {
        const bool branch_taken_0x54e180 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x54E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E180u;
        // 0x54e184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e180) {
            ctx->pc = 0x54E198u;
            goto label_54e198;
        }
    }
    ctx->pc = 0x54E188u;
    // 0x54e188: 0xc153400  jal         func_54D000
    ctx->pc = 0x54E188u;
    SET_GPR_U32(ctx, 31, 0x54E190u);
    ctx->pc = 0x54E18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E188u;
    // 0x54e18c: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D000u, 0x54E188u, 0x54E190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E190u;
label_54e190:
    // 0x54e190: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x54E190u;
    {
        const bool branch_taken_0x54e190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E190u;
        // 0x54e194: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e190) {
            ctx->pc = 0x54E1C0u;
            goto label_54e1c0;
        }
    }
    ctx->pc = 0x54E198u;
label_54e198:
    // 0x54e198: 0x12e0001c  beqz        $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x54E198u;
    {
        const bool branch_taken_0x54e198 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E198u;
        // 0x54e19c: 0x266401b0  addiu       $a0, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e198) {
            ctx->pc = 0x54E20Cu;
            goto label_54e20c;
        }
    }
    ctx->pc = 0x54E1A0u;
    // 0x54e1a0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x54E1A0u;
    SET_GPR_U32(ctx, 31, 0x54E1A8u);
    ctx->pc = 0x54E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E1A0u;
    // 0x54e1a4: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x54E1A0u, 0x54E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E1A8u;
label_54e1a8:
    // 0x54e1a8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x54e1a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e1ac: 0x0  nop
    ctx->pc = 0x54e1acu;
    // NOP
    // 0x54e1b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x54E1B0u;
    {
        const bool branch_taken_0x54e1b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E1B0u;
        // 0x54e1b4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e1b0) {
            ctx->pc = 0x54E1C0u;
            goto label_54e1c0;
        }
    }
    ctx->pc = 0x54E1B8u;
    // 0x54e1b8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x54e1b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e1bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x54e1bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_54e1c0:
    // 0x54e1c0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x54e1c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54e1c4: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x54e1c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54e1c8: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x54E1C8u;
    {
        const bool branch_taken_0x54e1c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54e1c8) {
            ctx->pc = 0x54E160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54e160;
        }
    }
    ctx->pc = 0x54E1D0u;
label_54e1d0:
    // 0x54e1d0: 0x12a00026  beqz        $s5, . + 4 + (0x26 << 2)
    ctx->pc = 0x54E1D0u;
    {
        const bool branch_taken_0x54e1d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E1D0u;
        // 0x54e1d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e1d0) {
            ctx->pc = 0x54E26Cu;
            goto label_54e26c;
        }
    }
    ctx->pc = 0x54E1D8u;
    // 0x54e1d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e1dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54e1dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e1e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E1E0u;
    SET_GPR_U32(ctx, 31, 0x54E1E8u);
    ctx->pc = 0x54E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E1E0u;
    // 0x54e1e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E1E0u, 0x54E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E1E8u;
label_54e1e8:
    // 0x54e1e8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x54e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x54e1ec: 0x32820008  andi        $v0, $s4, 0x8
    ctx->pc = 0x54e1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
    // 0x54e1f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x54E1F0u;
    {
        const bool branch_taken_0x54e1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E1F0u;
        // 0x54e1f4: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e1f0) {
            ctx->pc = 0x54E214u;
            goto label_54e214;
        }
    }
    ctx->pc = 0x54E1F8u;
    // 0x54e1f8: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x54e1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54e1fc: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x54e1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e200: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x54e200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x54e204: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x54E204u;
    {
        const bool branch_taken_0x54e204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E204u;
        // 0x54e208: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e204) {
            ctx->pc = 0x54E238u;
            goto label_54e238;
        }
    }
    ctx->pc = 0x54E20Cu;
label_54e20c:
    // 0x54e20c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x54E20Cu;
    {
        const bool branch_taken_0x54e20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E20Cu;
        // 0x54e210: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e20c) {
            ctx->pc = 0x54E1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54e1d0;
        }
    }
    ctx->pc = 0x54E214u;
label_54e214:
    // 0x54e214: 0x8ea501c8  lw          $a1, 0x1C8($s5)
    ctx->pc = 0x54e214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x54e218: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x54e218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x54e21c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54e21cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54e220: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x54E220u;
    SET_GPR_U32(ctx, 31, 0x54E228u);
    ctx->pc = 0x54E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E220u;
    // 0x54e224: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x54E220u, 0x54E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E228u;
label_54e228:
    // 0x54e228: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e22c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54e22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e230: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x54E230u;
    SET_GPR_U32(ctx, 31, 0x54E238u);
    ctx->pc = 0x54E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E230u;
    // 0x54e234: 0x26a601b0  addiu       $a2, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x54E230u, 0x54E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E238u;
label_54e238:
    // 0x54e238: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x54e238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54e23c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54e240: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x54e240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e244: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54e244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e248: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54e248u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54e24c: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x54e24cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x54e250: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x54e250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x54e254: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54e254u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x54e258: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x54e258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54e25c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54e25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e260: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x54e260u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x54e264: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54E264u;
    SET_GPR_U32(ctx, 31, 0x54E26Cu);
    ctx->pc = 0x54E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E264u;
    // 0x54e268: 0xa3a20012  sb          $v0, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54E264u, 0x54E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E26Cu;
label_54e26c:
    // 0x54e26c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x54e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54e270: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x54e270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x54e274: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x54e274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54e278: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x54e278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54e27c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x54e27cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54e280: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x54e280u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54e284: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x54e284u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54e288: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x54e288u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54e28c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x54e28cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54e290: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x54e290u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54e294: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54e294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54e298: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x54e298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54e29c: 0x3e00008  jr          $ra
    ctx->pc = 0x54E29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E29Cu;
        // 0x54e2a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E2A4u;
    // 0x54e2a4: 0x0  nop
    ctx->pc = 0x54e2a4u;
    // NOP
}
