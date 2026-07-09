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

// Function: FUN_0051ddf8
// Address: 0x51ddf8 - 0x51e070
void FUN_0051ddf8_0x51ddf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051ddf8_0x51ddf8");
#endif

    switch (ctx->pc) {
        case 0x51de54u: goto label_51de54;
        case 0x51de64u: goto label_51de64;
        case 0x51de70u: goto label_51de70;
        case 0x51dec4u: goto label_51dec4;
        case 0x51df7cu: goto label_51df7c;
        case 0x51dfc8u: goto label_51dfc8;
        case 0x51e044u: goto label_51e044;
        case 0x51e050u: goto label_51e050;
        default: break;
    }

    ctx->pc = 0x51ddf8u;

    // 0x51ddf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x51ddf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51ddfc: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x51ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51de00: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51de00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51de04: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x51de04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x51de08: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51de08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51de0c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x51de0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51de10: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51de10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51de14: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x51de14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x51de18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x51de18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x51de1c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x51de1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51de20: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x51de20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x51de24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51de24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x51de28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x51de2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x51de2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x51de30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51de34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de38: 0x8e830c24  lw          $v1, 0xC24($s4)
    ctx->pc = 0x51de38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 3108)));
    // 0x51de3c: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x51de3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x51de40: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x51de40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x51de44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x51de44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x51de48: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x51de48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x51de4c: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x51DE4Cu;
    SET_GPR_U32(ctx, 31, 0x51DE54u);
    ctx->pc = 0x51DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DE4Cu;
    // 0x51de50: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x51DE4Cu, 0x51DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DE54u;
label_51de54:
    // 0x51de54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51de54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51de58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de5c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51DE5Cu;
    SET_GPR_U32(ctx, 31, 0x51DE64u);
    ctx->pc = 0x51DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DE5Cu;
    // 0x51de60: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51DE5Cu, 0x51DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DE64u;
label_51de64:
    // 0x51de64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51de64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51de68: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51DE68u;
    SET_GPR_U32(ctx, 31, 0x51DE70u);
    ctx->pc = 0x51DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DE68u;
    // 0x51de6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51DE68u, 0x51DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DE70u;
label_51de70:
    // 0x51de70: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x51de70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x51de74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51de74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51de78: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x51de78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x51de7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x51de7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x51de80: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x51de80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51de84: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x51DE84u;
    {
        const bool branch_taken_0x51de84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DE84u;
        // 0x51de88: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51de84) {
            ctx->pc = 0x51E020u;
            goto label_51e020;
        }
    }
    ctx->pc = 0x51DE8Cu;
    // 0x51de8c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x51de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x51de90: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x51de90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x51de94: 0x24422330  addiu       $v0, $v0, 0x2330
    ctx->pc = 0x51de94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9008));
    // 0x51de98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x51de98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51de9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x51de9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51dea0: 0x800008  jr          $a0
    ctx->pc = 0x51DEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x51DEA8u: goto label_51dea8;
            case 0x51DEBCu: goto label_51debc;
            case 0x51DFECu: goto label_51dfec;
            case 0x51DFFCu: goto label_51dffc;
            case 0x51E00Cu: goto label_51e00c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DEA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x51DEA8u;
label_51dea8:
    // 0x51dea8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x51dea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x51deac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51deacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51deb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51deb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51deb4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x51DEB4u;
    {
        const bool branch_taken_0x51deb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DEB4u;
        // 0x51deb8: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51deb4) {
            ctx->pc = 0x51E030u;
            goto label_51e030;
        }
    }
    ctx->pc = 0x51DEBCu;
label_51debc:
    // 0x51debc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51DEBCu;
    SET_GPR_U32(ctx, 31, 0x51DEC4u);
    ctx->pc = 0x51DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DEBCu;
    // 0x51dec0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51DEBCu, 0x51DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DEC4u;
label_51dec4:
    // 0x51dec4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51dec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51dec8: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x51dec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51decc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51deccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51ded0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51ded0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51ded4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x51ded4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x51ded8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x51ded8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x51dedc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x51dedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x51dee0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51dee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51dee4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x51dee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51dee8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x51dee8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x51deec: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x51deecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51def0: 0x0  nop
    ctx->pc = 0x51def0u;
    // NOP
    // 0x51def4: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    ctx->pc = 0x51DEF4u;
    {
        const bool branch_taken_0x51def4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51def4) {
            ctx->pc = 0x51DEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DEF4u;
            // 0x51def8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DF4Cu;
            goto label_51df4c;
        }
    }
    ctx->pc = 0x51DEFCu;
    // 0x51defc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x51defcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x51df00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51df00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51df04: 0x0  nop
    ctx->pc = 0x51df04u;
    // NOP
    // 0x51df08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x51df08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x51df0c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x51df0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51df10: 0x0  nop
    ctx->pc = 0x51df10u;
    // NOP
    // 0x51df14: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x51DF14u;
    {
        const bool branch_taken_0x51df14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51df14) {
            ctx->pc = 0x51DF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DF14u;
            // 0x51df18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DF4Cu;
            goto label_51df4c;
        }
    }
    ctx->pc = 0x51DF1Cu;
    // 0x51df1c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x51df1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51df20: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x51df20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51df24: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51df24u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51df28: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x51df28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x51df2c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51df2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51df30: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x51df30u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x51df34: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x51df34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x51df38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51df38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51df3c: 0x0  nop
    ctx->pc = 0x51df3cu;
    // NOP
    // 0x51df40: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x51DF40u;
    {
        const bool branch_taken_0x51df40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51df40) {
            ctx->pc = 0x51DF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DF40u;
            // 0x51df44: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DF50u;
            goto label_51df50;
        }
    }
    ctx->pc = 0x51DF48u;
    // 0x51df48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51df48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51df4c:
    // 0x51df4c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x51df4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_51df50:
    // 0x51df50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51df50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51df54: 0x0  nop
    ctx->pc = 0x51df54u;
    // NOP
    // 0x51df58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51df58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51df5c: 0x0  nop
    ctx->pc = 0x51df5cu;
    // NOP
    // 0x51df60: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x51DF60u;
    {
        const bool branch_taken_0x51df60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51df60) {
            ctx->pc = 0x51E020u;
            goto label_51e020;
        }
    }
    ctx->pc = 0x51DF68u;
    // 0x51df68: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x51DF68u;
    {
        const bool branch_taken_0x51df68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x51df68) {
            ctx->pc = 0x51E020u;
            goto label_51e020;
        }
    }
    ctx->pc = 0x51DF70u;
    // 0x51df70: 0x8e840324  lw          $a0, 0x324($s4)
    ctx->pc = 0x51df70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x51df74: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x51DF74u;
    SET_GPR_U32(ctx, 31, 0x51DF7Cu);
    ctx->pc = 0x51DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DF74u;
    // 0x51df78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x51DF74u, 0x51DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DF7Cu;
label_51df7c:
    // 0x51df7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x51df7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x51df80: 0x28620045  slti        $v0, $v1, 0x45
    ctx->pc = 0x51df80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)69) ? 1 : 0);
    // 0x51df84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51DF84u;
    {
        const bool branch_taken_0x51df84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DF84u;
        // 0x51df88: 0x28620042  slti        $v0, $v1, 0x42 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)66) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51df84) {
            ctx->pc = 0x51DF94u;
            goto label_51df94;
        }
    }
    ctx->pc = 0x51DF8Cu;
    // 0x51df8c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x51DF8Cu;
    {
        const bool branch_taken_0x51df8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51df8c) {
            ctx->pc = 0x51DF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DF8Cu;
            // 0x51df90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DFB8u;
            goto label_51dfb8;
        }
    }
    ctx->pc = 0x51DF94u;
label_51df94:
    // 0x51df94: 0x92850225  lbu         $a1, 0x225($s4)
    ctx->pc = 0x51df94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 549)));
    // 0x51df98: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x51df98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x51df9c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51DF9Cu;
    {
        const bool branch_taken_0x51df9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DF9Cu;
        // 0x51dfa0: 0x28a2000d  slti        $v0, $a1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51df9c) {
            ctx->pc = 0x51DFB8u;
            goto label_51dfb8;
        }
    }
    ctx->pc = 0x51DFA4u;
    // 0x51dfa4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x51DFA4u;
    {
        const bool branch_taken_0x51dfa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51dfa4) {
            ctx->pc = 0x51DFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DFA4u;
            // 0x51dfa8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DFB8u;
            goto label_51dfb8;
        }
    }
    ctx->pc = 0x51DFACu;
    // 0x51dfac: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x51dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x51dfb0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x51DFB0u;
    {
        const bool branch_taken_0x51dfb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x51dfb0) {
            ctx->pc = 0x51DFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DFB0u;
            // 0x51dfb4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DFB8u;
            goto label_51dfb8;
        }
    }
    ctx->pc = 0x51DFB8u;
label_51dfb8:
    // 0x51dfb8: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x51DFB8u;
    {
        const bool branch_taken_0x51dfb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DFB8u;
        // 0x51dfbc: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dfb8) {
            ctx->pc = 0x51E034u;
            goto label_51e034;
        }
    }
    ctx->pc = 0x51DFC0u;
    // 0x51dfc0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51DFC0u;
    SET_GPR_U32(ctx, 31, 0x51DFC8u);
    ctx->pc = 0x51DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DFC0u;
    // 0x51dfc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51DFC0u, 0x51DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DFC8u;
label_51dfc8:
    // 0x51dfc8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x51dfc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x51dfcc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x51dfccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x51dfd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51dfd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51dfd4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x51dfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x51dfd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51dfd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51dfdc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51dfdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51dfe0: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x51dfe0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x51dfe4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x51DFE4u;
    {
        const bool branch_taken_0x51dfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DFE4u;
        // 0x51dfe8: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dfe4) {
            ctx->pc = 0x51E030u;
            goto label_51e030;
        }
    }
    ctx->pc = 0x51DFECu;
label_51dfec:
    // 0x51dfec: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x51dfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x51dff0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51dff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51dff4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51DFF4u;
    {
        const bool branch_taken_0x51dff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DFF4u;
        // 0x51dff8: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dff4) {
            ctx->pc = 0x51E030u;
            goto label_51e030;
        }
    }
    ctx->pc = 0x51DFFCu;
label_51dffc:
    // 0x51dffc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x51dffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x51e000: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51e000u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51e004: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51E004u;
    {
        const bool branch_taken_0x51e004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E004u;
        // 0x51e008: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e004) {
            ctx->pc = 0x51E030u;
            goto label_51e030;
        }
    }
    ctx->pc = 0x51E00Cu;
label_51e00c:
    // 0x51e00c: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x51e00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x51e010: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x51e010u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x51e014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51e014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51e018: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x51E018u;
    {
        const bool branch_taken_0x51e018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E018u;
        // 0x51e01c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e018) {
            ctx->pc = 0x51E030u;
            goto label_51e030;
        }
    }
    ctx->pc = 0x51E020u;
label_51e020:
    // 0x51e020: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51e020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51e024: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51e024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51e028: 0x0  nop
    ctx->pc = 0x51e028u;
    // NOP
    // 0x51e02c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x51e02cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_51e030:
    // 0x51e030: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x51e030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_51e034:
    // 0x51e034: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e038: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51e038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e03c: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x51E03Cu;
    SET_GPR_U32(ctx, 31, 0x51E044u);
    ctx->pc = 0x51E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E03Cu;
    // 0x51e040: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x51E03Cu, 0x51E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E044u;
label_51e044:
    // 0x51e044: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e048: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x51E048u;
    SET_GPR_U32(ctx, 31, 0x51E050u);
    ctx->pc = 0x51E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E048u;
    // 0x51e04c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x51E048u, 0x51E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E050u;
label_51e050:
    // 0x51e050: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51e050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51e054: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51e054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51e058: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x51e058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51e05c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x51e05cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51e060: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x51e060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51e064: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x51e064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51e068: 0x3e00008  jr          $ra
    ctx->pc = 0x51E068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E068u;
        // 0x51e06c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E070u;
}
