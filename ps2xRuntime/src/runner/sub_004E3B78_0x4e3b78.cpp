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

// Function: sub_004E3B78
// Address: 0x4e3b78 - 0x4e4628
void sub_004E3B78_0x4e3b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E3B78_0x4e3b78");
#endif

    switch (ctx->pc) {
        case 0x4e3ba8u: goto label_4e3ba8;
        case 0x4e3bb8u: goto label_4e3bb8;
        case 0x4e3bd8u: goto label_4e3bd8;
        case 0x4e3be4u: goto label_4e3be4;
        case 0x4e3bf8u: goto label_4e3bf8;
        case 0x4e3cb0u: goto label_4e3cb0;
        case 0x4e3cc4u: goto label_4e3cc4;
        case 0x4e3d30u: goto label_4e3d30;
        case 0x4e3d40u: goto label_4e3d40;
        case 0x4e3d54u: goto label_4e3d54;
        case 0x4e3d6cu: goto label_4e3d6c;
        case 0x4e3df4u: goto label_4e3df4;
        case 0x4e3e28u: goto label_4e3e28;
        case 0x4e3e4cu: goto label_4e3e4c;
        case 0x4e3e94u: goto label_4e3e94;
        case 0x4e3eb4u: goto label_4e3eb4;
        case 0x4e3ed8u: goto label_4e3ed8;
        case 0x4e3ef0u: goto label_4e3ef0;
        case 0x4e3f08u: goto label_4e3f08;
        case 0x4e3f14u: goto label_4e3f14;
        case 0x4e3f20u: goto label_4e3f20;
        case 0x4e3f30u: goto label_4e3f30;
        case 0x4e3f50u: goto label_4e3f50;
        case 0x4e3f84u: goto label_4e3f84;
        case 0x4e3f94u: goto label_4e3f94;
        case 0x4e3fa4u: goto label_4e3fa4;
        case 0x4e3fb8u: goto label_4e3fb8;
        case 0x4e3fc4u: goto label_4e3fc4;
        case 0x4e3fd8u: goto label_4e3fd8;
        case 0x4e3fe8u: goto label_4e3fe8;
        case 0x4e3ffcu: goto label_4e3ffc;
        case 0x4e4008u: goto label_4e4008;
        case 0x4e4014u: goto label_4e4014;
        case 0x4e4030u: goto label_4e4030;
        case 0x4e4064u: goto label_4e4064;
        case 0x4e4074u: goto label_4e4074;
        case 0x4e4094u: goto label_4e4094;
        case 0x4e414cu: goto label_4e414c;
        case 0x4e4180u: goto label_4e4180;
        case 0x4e418cu: goto label_4e418c;
        case 0x4e41a0u: goto label_4e41a0;
        case 0x4e420cu: goto label_4e420c;
        case 0x4e427cu: goto label_4e427c;
        case 0x4e42b4u: goto label_4e42b4;
        case 0x4e42c0u: goto label_4e42c0;
        case 0x4e4324u: goto label_4e4324;
        case 0x4e4338u: goto label_4e4338;
        case 0x4e4384u: goto label_4e4384;
        case 0x4e439cu: goto label_4e439c;
        case 0x4e4454u: goto label_4e4454;
        case 0x4e4490u: goto label_4e4490;
        case 0x4e44acu: goto label_4e44ac;
        case 0x4e44d0u: goto label_4e44d0;
        case 0x4e44f8u: goto label_4e44f8;
        case 0x4e451cu: goto label_4e451c;
        case 0x4e4568u: goto label_4e4568;
        case 0x4e458cu: goto label_4e458c;
        case 0x4e4598u: goto label_4e4598;
        case 0x4e4604u: goto label_4e4604;
        default: break;
    }

    ctx->pc = 0x4e3b78u;

    // 0x4e3b78: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4e3b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4e3b7c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4e3b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4e3b80: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4e3b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4e3b84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e3b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3b88: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4e3b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4e3b8c: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x4e3b8cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4e3b90: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4e3b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4e3b94: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4e3b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4e3b98: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4e3b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4e3b9c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4e3b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4e3ba0: 0xc138d2a  jal         func_4E34A8
    ctx->pc = 0x4E3BA0u;
    SET_GPR_U32(ctx, 31, 0x4E3BA8u);
    ctx->pc = 0x4E3BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3BA0u;
    // 0x4e3ba4: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E34A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E34A8u, 0x4E3BA0u, 0x4E3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3BA8u;
label_4e3ba8:
    // 0x4e3ba8: 0x1040013b  beqz        $v0, . + 4 + (0x13B << 2)
    ctx->pc = 0x4E3BA8u;
    {
        const bool branch_taken_0x4e3ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3BA8u;
        // 0x4e3bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ba8) {
            ctx->pc = 0x4E4098u;
            goto label_4e4098;
        }
    }
    ctx->pc = 0x4E3BB0u;
    // 0x4e3bb0: 0xc138d52  jal         func_4E3548
    ctx->pc = 0x4E3BB0u;
    SET_GPR_U32(ctx, 31, 0x4E3BB8u);
    ctx->pc = 0x4E3BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3BB0u;
    // 0x4e3bb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3548u, 0x4E3BB0u, 0x4E3BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3BB8u;
label_4e3bb8:
    // 0x4e3bb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E3BB8u;
    {
        const bool branch_taken_0x4e3bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3BB8u;
        // 0x4e3bbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3bb8) {
            ctx->pc = 0x4E3BC8u;
            goto label_4e3bc8;
        }
    }
    ctx->pc = 0x4E3BC0u;
    // 0x4e3bc0: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x4E3BC0u;
    {
        const bool branch_taken_0x4e3bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3BC0u;
        // 0x4e3bc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3bc0) {
            ctx->pc = 0x4E4098u;
            goto label_4e4098;
        }
    }
    ctx->pc = 0x4E3BC8u;
label_4e3bc8:
    // 0x4e3bc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e3bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3bcc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4e3bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e3bd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E3BD0u;
    SET_GPR_U32(ctx, 31, 0x4E3BD8u);
    ctx->pc = 0x4E3BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3BD0u;
    // 0x4e3bd4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E3BD0u, 0x4E3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3BD8u;
label_4e3bd8:
    // 0x4e3bd8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4e3bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4e3bdc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E3BDCu;
    SET_GPR_U32(ctx, 31, 0x4E3BE4u);
    ctx->pc = 0x4E3BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3BDCu;
    // 0x4e3be0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E3BDCu, 0x4E3BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3BE4u;
label_4e3be4:
    // 0x4e3be4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e3be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3be8: 0x165100bd  bne         $s2, $s1, . + 4 + (0xBD << 2)
    ctx->pc = 0x4E3BE8u;
    {
        const bool branch_taken_0x4e3be8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x4e3be8) {
            ctx->pc = 0x4E3EE0u;
            goto label_4e3ee0;
        }
    }
    ctx->pc = 0x4E3BF0u;
    // 0x4e3bf0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4E3BF0u;
    SET_GPR_U32(ctx, 31, 0x4E3BF8u);
    ctx->pc = 0x4E3BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3BF0u;
    // 0x4e3bf4: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4E3BF0u, 0x4E3BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3BF8u;
label_4e3bf8:
    // 0x4e3bf8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4e3bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3bfc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4e3bfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e3c00: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x4e3c00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e3c04: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4e3c04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3c08: 0x0  nop
    ctx->pc = 0x4e3c08u;
    // NOP
    // 0x4e3c0c: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4E3C0Cu;
    {
        const bool branch_taken_0x4e3c0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3c0c) {
            ctx->pc = 0x4E3C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3C0Cu;
            // 0x4e3c10: 0xc64001b4  lwc1        $f0, 0x1B4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3C34u;
            goto label_4e3c34;
        }
    }
    ctx->pc = 0x4E3C14u;
    // 0x4e3c14: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e3c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e3c18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e3c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e3c1c: 0x0  nop
    ctx->pc = 0x4e3c1cu;
    // NOP
    // 0x4e3c20: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3c20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3c24: 0x0  nop
    ctx->pc = 0x4e3c24u;
    // NOP
    // 0x4e3c28: 0x45030012  bc1tl       . + 4 + (0x12 << 2)
    ctx->pc = 0x4E3C28u;
    {
        const bool branch_taken_0x4e3c28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3c28) {
            ctx->pc = 0x4E3C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3C28u;
            // 0x4e3c2c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3C74u;
            goto label_4e3c74;
        }
    }
    ctx->pc = 0x4E3C30u;
    // 0x4e3c30: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e3c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e3c34:
    // 0x4e3c34: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4e3c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4e3c38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e3c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e3c3c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4e3c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e3c40: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e3c40u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e3c44: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4e3c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3c48: 0x0  nop
    ctx->pc = 0x4e3c48u;
    // NOP
    // 0x4e3c4c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E3C4Cu;
    {
        const bool branch_taken_0x4e3c4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3C4Cu;
        // 0x4e3c50: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3c4c) {
            ctx->pc = 0x4E3C78u;
            goto label_4e3c78;
        }
    }
    ctx->pc = 0x4E3C54u;
    // 0x4e3c54: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e3c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e3c58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e3c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e3c5c: 0x0  nop
    ctx->pc = 0x4e3c5cu;
    // NOP
    // 0x4e3c60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3c60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3c64: 0x0  nop
    ctx->pc = 0x4e3c64u;
    // NOP
    // 0x4e3c68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E3C68u;
    {
        const bool branch_taken_0x4e3c68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3c68) {
            ctx->pc = 0x4E3C78u;
            goto label_4e3c78;
        }
    }
    ctx->pc = 0x4E3C70u;
    // 0x4e3c70: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4e3c70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e3c74:
    // 0x4e3c74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4e3c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e3c78:
    // 0x4e3c78: 0x56900081  bnel        $s4, $s0, . + 4 + (0x81 << 2)
    ctx->pc = 0x4E3C78u;
    {
        const bool branch_taken_0x4e3c78 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x4e3c78) {
            ctx->pc = 0x4E3C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3C78u;
            // 0x4e3c7c: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3E80u;
            goto label_4e3e80;
        }
    }
    ctx->pc = 0x4E3C80u;
    // 0x4e3c80: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e3c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e3c84: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4e3c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4e3c88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e3c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e3c8c: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4e3c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4e3c90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e3c90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e3c94: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4e3c94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4e3c98: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x4e3c98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3c9c: 0x0  nop
    ctx->pc = 0x4e3c9cu;
    // NOP
    // 0x4e3ca0: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    ctx->pc = 0x4E3CA0u;
    {
        const bool branch_taken_0x4e3ca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3ca0) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3CA8u;
    // 0x4e3ca8: 0xc144240  jal         func_510900
    ctx->pc = 0x4E3CA8u;
    SET_GPR_U32(ctx, 31, 0x4E3CB0u);
    ctx->pc = 0x4E3CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3CA8u;
    // 0x4e3cac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510900u, 0x4E3CA8u, 0x4E3CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3CB0u;
label_4e3cb0:
    // 0x4e3cb0: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x4E3CB0u;
    {
        const bool branch_taken_0x4e3cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3cb0) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3CB8u;
    // 0x4e3cb8: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4e3cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e3cbc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E3CBCu;
    SET_GPR_U32(ctx, 31, 0x4E3CC4u);
    ctx->pc = 0x4E3CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3CBCu;
    // 0x4e3cc0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E3CBCu, 0x4E3CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3CC4u;
label_4e3cc4:
    // 0x4e3cc4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4e3cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e3cc8: 0x0  nop
    ctx->pc = 0x4e3cc8u;
    // NOP
    // 0x4e3ccc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e3cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e3cd0: 0x3c014a80  lui         $at, 0x4A80
    ctx->pc = 0x4e3cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19072 << 16));
    // 0x4e3cd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e3cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e3cd8: 0x0  nop
    ctx->pc = 0x4e3cd8u;
    // NOP
    // 0x4e3cdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3ce0: 0x0  nop
    ctx->pc = 0x4e3ce0u;
    // NOP
    // 0x4e3ce4: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x4E3CE4u;
    {
        const bool branch_taken_0x4e3ce4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3CE4u;
        // 0x4e3ce8: 0x27b10050  addiu       $s1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ce4) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3CECu;
    // 0x4e3cec: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4e3cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3cf0: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4e3cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e3cf4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4e3cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4e3cf8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4e3cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4e3cfc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e3cfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e3d00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e3d00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e3d04: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4e3d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3d08: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x4e3d08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4e3d0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e3d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3d10: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x4e3d10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4e3d14: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4e3d14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4e3d18: 0xe7b40044  swc1        $f20, 0x44($sp)
    ctx->pc = 0x4e3d18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4e3d1c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4e3d1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4e3d20: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x4e3d20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x4e3d24: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x4e3d24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4e3d28: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3D28u;
    SET_GPR_U32(ctx, 31, 0x4E3D30u);
    ctx->pc = 0x4E3D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3D28u;
    // 0x4e3d2c: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3D28u, 0x4E3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3D30u;
label_4e3d30:
    // 0x4e3d30: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4e3d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4e3d34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e3d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3d38: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3D38u;
    SET_GPR_U32(ctx, 31, 0x4E3D40u);
    ctx->pc = 0x4E3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3D38u;
    // 0x4e3d3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3D38u, 0x4E3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3D40u;
label_4e3d40:
    // 0x4e3d40: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4e3d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e3d44: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x4e3d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e3d48: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x4e3d48u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x4e3d4c: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x4E3D4Cu;
    SET_GPR_U32(ctx, 31, 0x4E3D54u);
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x4E3D4Cu, 0x4E3D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3D54u;
label_4e3d54:
    // 0x4e3d54: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x4e3d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e3d58: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4e3d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e3d5c: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x4e3d5cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x4e3d60: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x4e3d60u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x4e3d64: 0xc1f0ed8  jal         func_7C3B60
    ctx->pc = 0x4E3D64u;
    SET_GPR_U32(ctx, 31, 0x4E3D6Cu);
    ctx->pc = 0x4E3D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3D64u;
    // 0x4e3d68: 0x508824  and         $s1, $v0, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B60u, 0x4E3D64u, 0x4E3D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3D6Cu;
label_4e3d6c:
    // 0x4e3d6c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4e3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e3d70: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4e3d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4e3d74: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4e3d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e3d78: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x4e3d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4e3d7c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E3D7Cu;
    {
        const bool branch_taken_0x4e3d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3D7Cu;
        // 0x4e3d80: 0x702824  and         $a1, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3d7c) {
            ctx->pc = 0x4E3DC0u;
            goto label_4e3dc0;
        }
    }
    ctx->pc = 0x4E3D84u;
    // 0x4e3d84: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x4e3d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x4e3d88: 0x2241823  subu        $v1, $s1, $a0
    ctx->pc = 0x4e3d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x4e3d8c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4e3d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4e3d90: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x4e3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4e3d94: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4e3d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e3d98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E3D98u;
    {
        const bool branch_taken_0x4e3d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3d98) {
            ctx->pc = 0x4E3DB0u;
            goto label_4e3db0;
        }
    }
    ctx->pc = 0x4E3DA0u;
    // 0x4e3da0: 0x10a40012  beq         $a1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E3DA0u;
    {
        const bool branch_taken_0x4e3da0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x4e3da0) {
            ctx->pc = 0x4E3DECu;
            goto label_4e3dec;
        }
    }
    ctx->pc = 0x4E3DA8u;
    // 0x4e3da8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4E3DA8u;
    {
        const bool branch_taken_0x4e3da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3da8) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3DB0u;
label_4e3db0:
    // 0x4e3db0: 0x1224000e  beq         $s1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E3DB0u;
    {
        const bool branch_taken_0x4e3db0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x4e3db0) {
            ctx->pc = 0x4E3DECu;
            goto label_4e3dec;
        }
    }
    ctx->pc = 0x4E3DB8u;
    // 0x4e3db8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4E3DB8u;
    {
        const bool branch_taken_0x4e3db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3db8) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3DC0u;
label_4e3dc0:
    // 0x4e3dc0: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x4e3dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4e3dc4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E3DC4u;
    {
        const bool branch_taken_0x4e3dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3DC4u;
        // 0x4e3dc8: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3dc4) {
            ctx->pc = 0x4E3DECu;
            goto label_4e3dec;
        }
    }
    ctx->pc = 0x4E3DCCu;
    // 0x4e3dcc: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x4e3dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4e3dd0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4e3dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4e3dd4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x4e3dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4e3dd8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e3dd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e3ddc: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E3DDCu;
    {
        const bool branch_taken_0x4e3ddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3ddc) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3DE4u;
    // 0x4e3de4: 0x1624000e  bne         $s1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E3DE4u;
    {
        const bool branch_taken_0x4e3de4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x4e3de4) {
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3DECu;
label_4e3dec:
    // 0x4e3dec: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x4E3DECu;
    SET_GPR_U32(ctx, 31, 0x4E3DF4u);
    ctx->pc = 0x4E3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3DECu;
    // 0x4e3df0: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x4E3DECu, 0x4E3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3DF4u;
label_4e3df4:
    // 0x4e3df4: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4e3df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e3df8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4e3df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4e3dfc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e3dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e3e00: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4e3e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4e3e04: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e3e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e3e08: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x4e3e08u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4e3e0c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x4e3e0cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x4e3e10: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x4e3e10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3e14: 0x0  nop
    ctx->pc = 0x4e3e14u;
    // NOP
    // 0x4e3e18: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E3E18u;
    {
        const bool branch_taken_0x4e3e18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e3e18) {
            ctx->pc = 0x4E3E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E3E18u;
            // 0x4e3e1c: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E3E20u;
            goto label_4e3e20;
        }
    }
    ctx->pc = 0x4E3E20u;
label_4e3e20:
    // 0x4e3e20: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E3E20u;
    SET_GPR_U32(ctx, 31, 0x4E3E28u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E3E20u, 0x4E3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3E28u;
label_4e3e28:
    // 0x4e3e28: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x4e3e28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
    // 0x4e3e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e3e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e3e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e3e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3e38: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4e3e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4e3e3c: 0x3508e38e  ori         $t0, $t0, 0xE38E
    ctx->pc = 0x4e3e3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)58254);
    // 0x4e3e40: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x4e3e40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4e3e44: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4E3E44u;
    SET_GPR_U32(ctx, 31, 0x4E3E4Cu);
    ctx->pc = 0x4E3E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3E44u;
    // 0x4e3e48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4E3E44u, 0x4E3E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3E4Cu;
label_4e3e4c:
    // 0x4e3e4c: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x4E3E4Cu;
    {
        const bool branch_taken_0x4e3e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3E4Cu;
        // 0x4e3e50: 0xc7a10060  lwc1        $f1, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3e4c) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3E54u;
    // 0x4e3e54: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e3e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e3e58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e3e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e3e5c: 0x0  nop
    ctx->pc = 0x4e3e5cu;
    // NOP
    // 0x4e3e60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e3e60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3e64: 0x0  nop
    ctx->pc = 0x4e3e64u;
    // NOP
    // 0x4e3e68: 0x4500007e  bc1f        . + 4 + (0x7E << 2)
    ctx->pc = 0x4E3E68u;
    {
        const bool branch_taken_0x4e3e68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3E68u;
        // 0x4e3e6c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3e68) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3E70u;
    // 0x4e3e70: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x4e3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4e3e74: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4e3e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4e3e78: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x4E3E78u;
    {
        const bool branch_taken_0x4e3e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3E78u;
        // 0x4e3e7c: 0x62a00b  movn        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3e78) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3E80u;
label_4e3e80:
    // 0x4e3e80: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e3e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e3e84: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x4E3E84u;
    {
        const bool branch_taken_0x4e3e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3E84u;
        // 0x4e3e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3e84) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3E8Cu;
    // 0x4e3e8c: 0xc138d98  jal         func_4E3660
    ctx->pc = 0x4E3E8Cu;
    SET_GPR_U32(ctx, 31, 0x4E3E94u);
    ctx->pc = 0x4E3E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3E8Cu;
    // 0x4e3e90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3660u, 0x4E3E8Cu, 0x4E3E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3E94u;
label_4e3e94:
    // 0x4e3e94: 0x14500073  bne         $v0, $s0, . + 4 + (0x73 << 2)
    ctx->pc = 0x4E3E94u;
    {
        const bool branch_taken_0x4e3e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4E3E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3E94u;
        // 0x4e3e98: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3e94) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3E9Cu;
    // 0x4e3e9c: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e3e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e3ea0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4e3ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e3ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e3ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3ea8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e3ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3eac: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E3EACu;
    SET_GPR_U32(ctx, 31, 0x4E3EB4u);
    ctx->pc = 0x4E3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3EACu;
    // 0x4e3eb0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E3EACu, 0x4E3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3EB4u;
label_4e3eb4:
    // 0x4e3eb4: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4e3eb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4e3eb8: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x4E3EB8u;
    {
        const bool branch_taken_0x4e3eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3EB8u;
        // 0x4e3ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3eb8) {
            ctx->pc = 0x4E4098u;
            goto label_4e4098;
        }
    }
    ctx->pc = 0x4E3EC0u;
    // 0x4e3ec0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4e3ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3ec4: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x4e3ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4e3ec8: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x4e3ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e3ecc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e3eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3ed0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4E3ED0u;
    SET_GPR_U32(ctx, 31, 0x4E3ED8u);
    ctx->pc = 0x4E3ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3ED0u;
    // 0x4e3ed4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4E3ED0u, 0x4E3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3ED8u;
label_4e3ed8:
    // 0x4e3ed8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4E3ED8u;
    {
        const bool branch_taken_0x4e3ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3ED8u;
        // 0x4e3edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ed8) {
            ctx->pc = 0x4E4098u;
            goto label_4e4098;
        }
    }
    ctx->pc = 0x4E3EE0u;
label_4e3ee0:
    // 0x4e3ee0: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x4E3EE0u;
    {
        const bool branch_taken_0x4e3ee0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3ee0) {
            ctx->pc = 0x4E3FB0u;
            goto label_4e3fb0;
        }
    }
    ctx->pc = 0x4E3EE8u;
    // 0x4e3ee8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E3EE8u;
    SET_GPR_U32(ctx, 31, 0x4E3EF0u);
    ctx->pc = 0x4E3EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3EE8u;
    // 0x4e3eec: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E3EE8u, 0x4E3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3EF0u;
label_4e3ef0:
    // 0x4e3ef0: 0x1602005c  bne         $s0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4E3EF0u;
    {
        const bool branch_taken_0x4e3ef0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E3EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3EF0u;
        // 0x4e3ef4: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3ef0) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3EF8u;
    // 0x4e3ef8: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4e3ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e3efc: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4e3efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e3f00: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3F00u;
    SET_GPR_U32(ctx, 31, 0x4E3F08u);
    ctx->pc = 0x4E3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F00u;
    // 0x4e3f04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3F00u, 0x4E3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F08u;
label_4e3f08:
    // 0x4e3f08: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e3f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e3f0c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E3F0Cu;
    SET_GPR_U32(ctx, 31, 0x4E3F14u);
    ctx->pc = 0x4E3F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F0Cu;
    // 0x4e3f10: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E3F0Cu, 0x4E3F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F14u;
label_4e3f14:
    // 0x4e3f14: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e3f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e3f18: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E3F18u;
    SET_GPR_U32(ctx, 31, 0x4E3F20u);
    ctx->pc = 0x4E3F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F18u;
    // 0x4e3f1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E3F18u, 0x4E3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F20u;
label_4e3f20:
    // 0x4e3f20: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4e3f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e3f24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e3f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3f28: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E3F28u;
    SET_GPR_U32(ctx, 31, 0x4E3F30u);
    ctx->pc = 0x4E3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F28u;
    // 0x4e3f2c: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E3F28u, 0x4E3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F30u;
label_4e3f30:
    // 0x4e3f30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e3f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3f34: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x4e3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x4e3f38: 0x3442eeee  ori         $v0, $v0, 0xEEEE
    ctx->pc = 0x4e3f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61166);
    // 0x4e3f3c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4e3f3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4e3f40: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x4E3F40u;
    {
        const bool branch_taken_0x4e3f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3f40) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3F48u;
    // 0x4e3f48: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E3F48u;
    SET_GPR_U32(ctx, 31, 0x4E3F50u);
    ctx->pc = 0x4E3F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F48u;
    // 0x4e3f4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E3F48u, 0x4E3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F50u;
label_4e3f50:
    // 0x4e3f50: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4e3f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4e3f54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e3f54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e3f58: 0x0  nop
    ctx->pc = 0x4e3f58u;
    // NOP
    // 0x4e3f5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e3f5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e3f60: 0x0  nop
    ctx->pc = 0x4e3f60u;
    // NOP
    // 0x4e3f64: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
    ctx->pc = 0x4E3F64u;
    {
        const bool branch_taken_0x4e3f64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3F64u;
        // 0x4e3f68: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3f64) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3F6Cu;
    // 0x4e3f6c: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x4e3f6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e3f70: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x4e3f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x4e3f74: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4e3f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e3f78: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4e3f78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4e3f7c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4E3F7Cu;
    SET_GPR_U32(ctx, 31, 0x4E3F84u);
    ctx->pc = 0x4E3F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F7Cu;
    // 0x4e3f80: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4E3F7Cu, 0x4E3F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F84u;
label_4e3f84:
    // 0x4e3f84: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4E3F84u;
    {
        const bool branch_taken_0x4e3f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e3f84) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3F8Cu;
    // 0x4e3f8c: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4E3F8Cu;
    SET_GPR_U32(ctx, 31, 0x4E3F94u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4E3F8Cu, 0x4E3F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3F94u;
label_4e3f94:
    // 0x4e3f94: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4E3F94u;
    {
        const bool branch_taken_0x4e3f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e3f94) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3F9Cu;
    // 0x4e3f9c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E3F9Cu;
    SET_GPR_U32(ctx, 31, 0x4E3FA4u);
    ctx->pc = 0x4E3FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3F9Cu;
    // 0x4e3fa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E3F9Cu, 0x4E3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3FA4u;
label_4e3fa4:
    // 0x4e3fa4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e3fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e3fa8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4E3FA8u;
    {
        const bool branch_taken_0x4e3fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3FA8u;
        // 0x4e3fac: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3fa8) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3FB0u;
label_4e3fb0:
    // 0x4e3fb0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E3FB0u;
    SET_GPR_U32(ctx, 31, 0x4E3FB8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E3FB0u, 0x4E3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3FB8u;
label_4e3fb8:
    // 0x4e3fb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e3fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3fbc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4E3FBCu;
    SET_GPR_U32(ctx, 31, 0x4E3FC4u);
    ctx->pc = 0x4E3FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3FBCu;
    // 0x4e3fc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4E3FBCu, 0x4E3FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3FC4u;
label_4e3fc4:
    // 0x4e3fc4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e3fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e3fc8: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4E3FC8u;
    {
        const bool branch_taken_0x4e3fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e3fc8) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E3FD0u;
    // 0x4e3fd0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E3FD0u;
    SET_GPR_U32(ctx, 31, 0x4E3FD8u);
    ctx->pc = 0x4E3FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3FD0u;
    // 0x4e3fd4: 0x265301b0  addiu       $s3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E3FD0u, 0x4E3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3FD8u;
label_4e3fd8:
    // 0x4e3fd8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4e3fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e3fdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e3fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3fe0: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4E3FE0u;
    SET_GPR_U32(ctx, 31, 0x4E3FE8u);
    ctx->pc = 0x4E3FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3FE0u;
    // 0x4e3fe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4E3FE0u, 0x4E3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3FE8u;
label_4e3fe8:
    // 0x4e3fe8: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x4e3fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4e3fec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e3fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e3ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3ff4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E3FF4u;
    SET_GPR_U32(ctx, 31, 0x4E3FFCu);
    ctx->pc = 0x4E3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3FF4u;
    // 0x4e3ff8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E3FF4u, 0x4E3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3FFCu;
label_4e3ffc:
    // 0x4e3ffc: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4e3ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e4000: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E4000u;
    SET_GPR_U32(ctx, 31, 0x4E4008u);
    ctx->pc = 0x4E4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4000u;
    // 0x4e4004: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E4000u, 0x4E4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4008u;
label_4e4008:
    // 0x4e4008: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e4008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e400c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E400Cu;
    SET_GPR_U32(ctx, 31, 0x4E4014u);
    ctx->pc = 0x4E4010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E400Cu;
    // 0x4e4010: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E400Cu, 0x4E4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4014u;
label_4e4014:
    // 0x4e4014: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4e4014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4e4018: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4e4018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4e401c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e401cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e4020: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E4020u;
    {
        const bool branch_taken_0x4e4020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4020) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E4028u;
    // 0x4e4028: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E4028u;
    SET_GPR_U32(ctx, 31, 0x4E4030u);
    ctx->pc = 0x4E402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4028u;
    // 0x4e402c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E4028u, 0x4E4030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4030u;
label_4e4030:
    // 0x4e4030: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x4e4030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x4e4034: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e4034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e4038: 0x0  nop
    ctx->pc = 0x4e4038u;
    // NOP
    // 0x4e403c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e403cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4040: 0x0  nop
    ctx->pc = 0x4e4040u;
    // NOP
    // 0x4e4044: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4E4044u;
    {
        const bool branch_taken_0x4e4044 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E4048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4044u;
        // 0x4e4048: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4044) {
            ctx->pc = 0x4E4064u;
            goto label_4e4064;
        }
    }
    ctx->pc = 0x4E404Cu;
    // 0x4e404c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4e404cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4050: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x4e4050u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e4054: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x4e4054u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e4058: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x4e4058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4e405c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4E405Cu;
    SET_GPR_U32(ctx, 31, 0x4E4064u);
    ctx->pc = 0x4E4060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E405Cu;
    // 0x4e4060: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4E405Cu, 0x4E4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4064u;
label_4e4064:
    // 0x4e4064: 0x56a00005  bnel        $s5, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E4064u;
    {
        const bool branch_taken_0x4e4064 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4064) {
            ctx->pc = 0x4E4068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4064u;
            // 0x4e4068: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E407Cu;
            goto label_4e407c;
        }
    }
    ctx->pc = 0x4E406Cu;
    // 0x4e406c: 0xc138e86  jal         func_4E3A18
    ctx->pc = 0x4E406Cu;
    SET_GPR_U32(ctx, 31, 0x4E4074u);
    ctx->pc = 0x4E3A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3A18u, 0x4E406Cu, 0x4E4074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4074u;
label_4e4074:
    // 0x4e4074: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4e4074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4078: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e4078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_4e407c:
    // 0x4e407c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e407cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4080: 0xa3b40001  sb          $s4, 0x1($sp)
    ctx->pc = 0x4e4080u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 20));
    // 0x4e4084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4088: 0xa3b50002  sb          $s5, 0x2($sp)
    ctx->pc = 0x4e4088u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 21));
    // 0x4e408c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E408Cu;
    SET_GPR_U32(ctx, 31, 0x4E4094u);
    ctx->pc = 0x4E4090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E408Cu;
    // 0x4e4090: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E408Cu, 0x4E4094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4094u;
label_4e4094:
    // 0x4e4094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e4098:
    // 0x4e4098: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4e4098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4e409c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4e409cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4e40a0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4e40a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e40a4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4e40a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e40a8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4e40a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e40ac: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4e40acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e40b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4e40b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e40b4: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4e40b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e40b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E40B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E40BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E40B8u;
        // 0x4e40bc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E40B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E40C0u;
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
    // 0x4e41bc: 0x0  nop
    ctx->pc = 0x4e41bcu;
    // NOP
    // 0x4e41c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e41c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e41c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e41c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e41c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e41cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e41ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e41d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e41d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e41d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e41d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e41d8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4e41d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4e41dc: 0x9622000e  lhu         $v0, 0xE($s1)
    ctx->pc = 0x4e41dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x4e41e0: 0x14430056  bne         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x4E41E0u;
    {
        const bool branch_taken_0x4e41e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E41E0u;
        // 0x4e41e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e41e0) {
            ctx->pc = 0x4E433Cu;
            goto label_4e433c;
        }
    }
    ctx->pc = 0x4E41E8u;
    // 0x4e41e8: 0x92220013  lbu         $v0, 0x13($s1)
    ctx->pc = 0x4e41e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x4e41ec: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E41ECu;
    {
        const bool branch_taken_0x4e41ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e41ec) {
            ctx->pc = 0x4E41F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E41ECu;
            // 0x4e41f0: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E41F4u;
    // 0x4e41f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e41f8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4e41f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4e41fc: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E41FCu;
    {
        const bool branch_taken_0x4e41fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e41fc) {
            ctx->pc = 0x4E4200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E41FCu;
            // 0x4e4200: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4204u;
    // 0x4e4204: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E4204u;
    SET_GPR_U32(ctx, 31, 0x4E420Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E4204u, 0x4E420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E420Cu;
label_4e420c:
    // 0x4e420c: 0x5602001d  bnel        $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E420Cu;
    {
        const bool branch_taken_0x4e420c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e420c) {
            ctx->pc = 0x4E4210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E420Cu;
            // 0x4e4210: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4214u;
    // 0x4e4214: 0x92020238  lbu         $v0, 0x238($s0)
    ctx->pc = 0x4e4214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 568)));
    // 0x4e4218: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E4218u;
    {
        const bool branch_taken_0x4e4218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4218) {
            ctx->pc = 0x4E421Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4218u;
            // 0x4e421c: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4220u;
    // 0x4e4220: 0x9203026e  lbu         $v1, 0x26E($s0)
    ctx->pc = 0x4e4220u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 622)));
    // 0x4e4224: 0x4600016  bltz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E4224u;
    {
        const bool branch_taken_0x4e4224 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4E4228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4224u;
        // 0x4e4228: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4224) {
            ctx->pc = 0x4E4280u;
            goto label_4e4280;
        }
    }
    ctx->pc = 0x4E422Cu;
    // 0x4e422c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E422Cu;
    {
        const bool branch_taken_0x4e422c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E422Cu;
        // 0x4e4230: 0xc78cc884  lwc1        $f12, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e422c) {
            ctx->pc = 0x4E4250u;
            goto label_4e4250;
        }
    }
    ctx->pc = 0x4E4234u;
    // 0x4e4234: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x4e4234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e4238: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E4238u;
    {
        const bool branch_taken_0x4e4238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4238u;
        // 0x4e423c: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4238) {
            ctx->pc = 0x4E4280u;
            goto label_4e4280;
        }
    }
    ctx->pc = 0x4E4240u;
    // 0x4e4240: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E4240u;
    {
        const bool branch_taken_0x4e4240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4240) {
            ctx->pc = 0x4E4244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4240u;
            // 0x4e4244: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4284u;
            goto label_4e4284;
        }
    }
    ctx->pc = 0x4E4248u;
    // 0x4e4248: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e4248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e424c: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x4e424cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4e4250:
    // 0x4e4250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e4250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4254: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x4e4254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x4e4258: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4e4258u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4e425c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e425cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4260: 0xc6010258  lwc1        $f1, 0x258($s0)
    ctx->pc = 0x4e4260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e4264: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x4e4264u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x4e4268: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e4268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e426c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4e426cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4e4270: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x4e4270u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[12];
    // 0x4e4274: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x4E4274u;
    SET_GPR_U32(ctx, 31, 0x4E427Cu);
    ctx->pc = 0x4E4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4274u;
    // 0x4e4278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x4E4274u, 0x4E427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E427Cu;
label_4e427c:
    // 0x4e427c: 0xa2200013  sb          $zero, 0x13($s1)
    ctx->pc = 0x4e427cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
label_4e4280:
    // 0x4e4280: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4e4280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_4e4284:
    // 0x4e4284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4288: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E4288u;
    {
        const bool branch_taken_0x4e4288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4288u;
        // 0x4e428c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4288) {
            ctx->pc = 0x4E42C8u;
            goto label_4e42c8;
        }
    }
    ctx->pc = 0x4E4290u;
    // 0x4e4290: 0x30a20800  andi        $v0, $a1, 0x800
    ctx->pc = 0x4e4290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
    // 0x4e4294: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E4294u;
    {
        const bool branch_taken_0x4e4294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4294u;
        // 0x4e4298: 0x2404006e  addiu       $a0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4294) {
            ctx->pc = 0x4E42C8u;
            goto label_4e42c8;
        }
    }
    ctx->pc = 0x4E429Cu;
    // 0x4e429c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x4e429cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e42a0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4e42a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4e42a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e42a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e42a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4e42a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e42ac: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4E42ACu;
    SET_GPR_U32(ctx, 31, 0x4E42B4u);
    ctx->pc = 0x4E42B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E42ACu;
    // 0x4e42b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4E42ACu, 0x4E42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E42B4u;
label_4e42b4:
    // 0x4e42b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e42b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e42b8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4E42B8u;
    SET_GPR_U32(ctx, 31, 0x4E42C0u);
    ctx->pc = 0x4E42BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E42B8u;
    // 0x4e42bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4E42B8u, 0x4E42C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E42C0u;
label_4e42c0:
    // 0x4e42c0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4E42C0u;
    {
        const bool branch_taken_0x4e42c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E42C0u;
        // 0x4e42c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e42c0) {
            ctx->pc = 0x4E433Cu;
            goto label_4e433c;
        }
    }
    ctx->pc = 0x4E42C8u;
label_4e42c8:
    // 0x4e42c8: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x4e42c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x4e42cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E42CCu;
    {
        const bool branch_taken_0x4e42cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E42CCu;
        // 0x4e42d0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e42cc) {
            ctx->pc = 0x4E4308u;
            goto label_4e4308;
        }
    }
    ctx->pc = 0x4E42D4u;
    // 0x4e42d4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4e42d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e42d8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x4e42d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4e42dc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e42dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e42e0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e42e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e42e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e42e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e42e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e42e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e42ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e42ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e42f0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e42f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e42f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e42f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e42f8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4e42f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e42fc: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x4e42fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x4e4300: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4E4300u;
    {
        const bool branch_taken_0x4e4300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4300u;
        // 0x4e4304: 0xae040210  sw          $a0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4300) {
            ctx->pc = 0x4E433Cu;
            goto label_4e433c;
        }
    }
    ctx->pc = 0x4E4308u;
label_4e4308:
    // 0x4e4308: 0x30a21000  andi        $v0, $a1, 0x1000
    ctx->pc = 0x4e4308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
    // 0x4e430c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E430Cu;
    {
        const bool branch_taken_0x4e430c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E430Cu;
        // 0x4e4310: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e430c) {
            ctx->pc = 0x4E4338u;
            goto label_4e4338;
        }
    }
    ctx->pc = 0x4E4314u;
    // 0x4e4314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e4314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4318: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x4e4318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4e431c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E431Cu;
    SET_GPR_U32(ctx, 31, 0x4E4324u);
    ctx->pc = 0x4E4320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E431Cu;
    // 0x4e4320: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E431Cu, 0x4E4324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4324u;
label_4e4324:
    // 0x4e4324: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4324u;
    {
        const bool branch_taken_0x4e4324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4324u;
        // 0x4e4328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4324) {
            ctx->pc = 0x4E4338u;
            goto label_4e4338;
        }
    }
    ctx->pc = 0x4E432Cu;
    // 0x4e432c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4e432cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e4330: 0xc14741c  jal         func_51D070
    ctx->pc = 0x4E4330u;
    SET_GPR_U32(ctx, 31, 0x4E4338u);
    ctx->pc = 0x4E4334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4330u;
    // 0x4e4334: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D070u, 0x4E4330u, 0x4E4338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4338u;
label_4e4338:
    // 0x4e4338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e433c:
    // 0x4e433c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e433cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e4340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e4344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e4344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e4348: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4348u;
        // 0x4e434c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4350u;
    // 0x4e4350: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4350u;
        // 0x4e4354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4358u;
    // 0x4e4358: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4358u;
        // 0x4e435c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4360u;
    // 0x4e4360: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4e4360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4e4364: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4e4364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4e4368: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4e4368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4e436c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e436cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4370: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4e4370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4e4374: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4e4374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4e4378: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4e4378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4e437c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E437Cu;
    SET_GPR_U32(ctx, 31, 0x4E4384u);
    ctx->pc = 0x4E4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E437Cu;
    // 0x4e4380: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E437Cu, 0x4E4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4384u;
label_4e4384:
    // 0x4e4384: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e4384u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4388: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x4e4388u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4e438c: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x4E438Cu;
    {
        const bool branch_taken_0x4e438c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E438Cu;
        // 0x4e4390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e438c) {
            ctx->pc = 0x4E45E8u;
            goto label_4e45e8;
        }
    }
    ctx->pc = 0x4E4394u;
    // 0x4e4394: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4E4394u;
    SET_GPR_U32(ctx, 31, 0x4E439Cu);
    ctx->pc = 0x4E4398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4394u;
    // 0x4e4398: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4E4394u, 0x4E439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E439Cu;
label_4e439c:
    // 0x4e439c: 0x9643000c  lhu         $v1, 0xC($s2)
    ctx->pc = 0x4e439cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e43a0: 0x2331026  xor         $v0, $s1, $s3
    ctx->pc = 0x4e43a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 19));
    // 0x4e43a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4e43a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4e43a8: 0xc7a2004c  lwc1        $f2, 0x4C($sp)
    ctx->pc = 0x4e43a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e43ac: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x4e43acu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x4e43b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4e43b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4e43b4: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x4e43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4e43b8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4e43b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4e43bc: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4e43bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e43c0: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E43C0u;
    {
        const bool branch_taken_0x4e43c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E43C0u;
        // 0x4e43c4: 0xa643000c  sh          $v1, 0xC($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e43c0) {
            ctx->pc = 0x4E4418u;
            goto label_4e4418;
        }
    }
    ctx->pc = 0x4E43C8u;
    // 0x4e43c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e43c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e43cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e43ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e43d0: 0x0  nop
    ctx->pc = 0x4e43d0u;
    // NOP
    // 0x4e43d4: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x4e43d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e43d8: 0x0  nop
    ctx->pc = 0x4e43d8u;
    // NOP
    // 0x4e43dc: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x4E43DCu;
    {
        const bool branch_taken_0x4e43dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E43DCu;
        // 0x4e43e0: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e43dc) {
            ctx->pc = 0x4E441Cu;
            goto label_4e441c;
        }
    }
    ctx->pc = 0x4E43E4u;
    // 0x4e43e4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4e43e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e43e8: 0x0  nop
    ctx->pc = 0x4e43e8u;
    // NOP
    // 0x4e43ec: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x4E43ECu;
    {
        const bool branch_taken_0x4e43ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e43ec) {
            ctx->pc = 0x4E441Cu;
            goto label_4e441c;
        }
    }
    ctx->pc = 0x4E43F4u;
    // 0x4e43f4: 0x5633006e  bnel        $s1, $s3, . + 4 + (0x6E << 2)
    ctx->pc = 0x4E43F4u;
    {
        const bool branch_taken_0x4e43f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x4e43f4) {
            ctx->pc = 0x4E43F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E43F4u;
            // 0x4e43f8: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E45B0u;
            goto label_4e45b0;
        }
    }
    ctx->pc = 0x4E43FCu;
    // 0x4e43fc: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4e43fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4e4400: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4404: 0x0  nop
    ctx->pc = 0x4e4404u;
    // NOP
    // 0x4e4408: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e4408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e440c: 0x0  nop
    ctx->pc = 0x4e440cu;
    // NOP
    // 0x4e4410: 0x45020067  bc1fl       . + 4 + (0x67 << 2)
    ctx->pc = 0x4E4410u;
    {
        const bool branch_taken_0x4e4410 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e4410) {
            ctx->pc = 0x4E4414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4410u;
            // 0x4e4414: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E45B0u;
            goto label_4e45b0;
        }
    }
    ctx->pc = 0x4E4418u;
label_4e4418:
    // 0x4e4418: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4e4418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e441c:
    // 0x4e441c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e441cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4420: 0x0  nop
    ctx->pc = 0x4e4420u;
    // NOP
    // 0x4e4424: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e4424u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4428: 0x0  nop
    ctx->pc = 0x4e4428u;
    // NOP
    // 0x4e442c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4E442Cu;
    {
        const bool branch_taken_0x4e442c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e442c) {
            ctx->pc = 0x4E4430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E442Cu;
            // 0x4e4430: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4444u;
            goto label_4e4444;
        }
    }
    ctx->pc = 0x4E4434u;
    // 0x4e4434: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4e4434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4438: 0x0  nop
    ctx->pc = 0x4e4438u;
    // NOP
    // 0x4e443c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E443Cu;
    {
        const bool branch_taken_0x4e443c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e443c) {
            ctx->pc = 0x4E4440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E443Cu;
            // 0x4e4440: 0xe6420008  swc1        $f2, 0x8($s2) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4444u;
            goto label_4e4444;
        }
    }
    ctx->pc = 0x4E4444u;
label_4e4444:
    // 0x4e4444: 0x16330044  bne         $s1, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x4E4444u;
    {
        const bool branch_taken_0x4e4444 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x4E4448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4444u;
        // 0x4e4448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4444) {
            ctx->pc = 0x4E4558u;
            goto label_4e4558;
        }
    }
    ctx->pc = 0x4E444Cu;
    // 0x4e444c: 0xc138d98  jal         func_4E3660
    ctx->pc = 0x4E444Cu;
    SET_GPR_U32(ctx, 31, 0x4E4454u);
    ctx->pc = 0x4E4450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E444Cu;
    // 0x4e4450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3660u, 0x4E444Cu, 0x4E4454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4454u;
label_4e4454:
    // 0x4e4454: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E4454u;
    {
        const bool branch_taken_0x4e4454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4454) {
            ctx->pc = 0x4E4458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4454u;
            // 0x4e4458: 0x92430010  lbu         $v1, 0x10($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E44DCu;
            goto label_4e44dc;
        }
    }
    ctx->pc = 0x4E445Cu;
    // 0x4e445c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4e445cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e4460: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4e4460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4e4464: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4e4464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4e4468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e446c: 0x0  nop
    ctx->pc = 0x4e446cu;
    // NOP
    // 0x4e4470: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e4470u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4474: 0x0  nop
    ctx->pc = 0x4e4474u;
    // NOP
    // 0x4e4478: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4E4478u;
    {
        const bool branch_taken_0x4e4478 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4478u;
        // 0x4e447c: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4478) {
            ctx->pc = 0x4E44D8u;
            goto label_4e44d8;
        }
    }
    ctx->pc = 0x4E4480u;
    // 0x4e4480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e4480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e4484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4488: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E4488u;
    SET_GPR_U32(ctx, 31, 0x4E4490u);
    ctx->pc = 0x4E448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4488u;
    // 0x4e448c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E4488u, 0x4E4490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4490u;
label_4e4490:
    // 0x4e4490: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x4e4490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4e4494: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e4494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4498: 0xa3a30070  sb          $v1, 0x70($sp)
    ctx->pc = 0x4e4498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e449c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e449cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e44a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44a4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E44A4u;
    SET_GPR_U32(ctx, 31, 0x4E44ACu);
    ctx->pc = 0x4E44A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E44A4u;
    // 0x4e44a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E44A4u, 0x4E44ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E44ACu;
label_4e44ac:
    // 0x4e44ac: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4e44acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4e44b0: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4E44B0u;
    {
        const bool branch_taken_0x4e44b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E44B0u;
        // 0x4e44b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e44b0) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E44B8u;
    // 0x4e44b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e44b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44bc: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x4e44bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4e44c0: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4e44c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e44c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4e44c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e44c8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4E44C8u;
    SET_GPR_U32(ctx, 31, 0x4E44D0u);
    ctx->pc = 0x4E44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E44C8u;
    // 0x4e44cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4E44C8u, 0x4E44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E44D0u;
label_4e44d0:
    // 0x4e44d0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4E44D0u;
    {
        const bool branch_taken_0x4e44d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E44D0u;
        // 0x4e44d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e44d0) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E44D8u;
label_4e44d8:
    // 0x4e44d8: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x4e44d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
label_4e44dc:
    // 0x4e44dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4e44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e44e0: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E44E0u;
    {
        const bool branch_taken_0x4e44e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E44E0u;
        // 0x4e44e4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e44e0) {
            ctx->pc = 0x4E4580u;
            goto label_4e4580;
        }
    }
    ctx->pc = 0x4E44E8u;
    // 0x4e44e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e44ec: 0xa2500011  sb          $s0, 0x11($s2)
    ctx->pc = 0x4e44ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e44f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E44F0u;
    SET_GPR_U32(ctx, 31, 0x4E44F8u);
    ctx->pc = 0x4E44F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E44F0u;
    // 0x4e44f4: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E44F0u, 0x4E44F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E44F8u;
label_4e44f8:
    // 0x4e44f8: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x4e44f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
    // 0x4e44fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e44fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e4504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4508: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4e4508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4e450c: 0x3508e38e  ori         $t0, $t0, 0xE38E
    ctx->pc = 0x4e450cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)58254);
    // 0x4e4510: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x4e4510u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4e4514: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4E4514u;
    SET_GPR_U32(ctx, 31, 0x4E451Cu);
    ctx->pc = 0x4E4518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4514u;
    // 0x4e4518: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4E4514u, 0x4E451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E451Cu;
label_4e451c:
    // 0x4e451c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E451Cu;
    {
        const bool branch_taken_0x4e451c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E451Cu;
        // 0x4e4520: 0xc7a10080  lwc1        $f1, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e451c) {
            ctx->pc = 0x4E4580u;
            goto label_4e4580;
        }
    }
    ctx->pc = 0x4E4524u;
    // 0x4e4524: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e4524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e4528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e452c: 0x0  nop
    ctx->pc = 0x4e452cu;
    // NOP
    // 0x4e4530: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e4530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e4534: 0x0  nop
    ctx->pc = 0x4e4534u;
    // NOP
    // 0x4e4538: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4E4538u;
    {
        const bool branch_taken_0x4e4538 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4538u;
        // 0x4e453c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4538) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4540u;
    // 0x4e4540: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x4e4540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4e4544: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4e4544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4e4548: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4E4548u;
    {
        const bool branch_taken_0x4e4548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4548) {
            ctx->pc = 0x4E454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4548u;
            // 0x4e454c: 0xa2500010  sb          $s0, 0x10($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4550u;
    // 0x4e4550: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4E4550u;
    {
        const bool branch_taken_0x4e4550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4550) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4558u;
label_4e4558:
    // 0x4e4558: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x4E4558u;
    {
        const bool branch_taken_0x4e4558 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4558) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4560u;
    // 0x4e4560: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E4560u;
    SET_GPR_U32(ctx, 31, 0x4E4568u);
    ctx->pc = 0x4E4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4560u;
    // 0x4e4564: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E4560u, 0x4E4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4568u;
label_4e4568:
    // 0x4e4568: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E4568u;
    {
        const bool branch_taken_0x4e4568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4568u;
        // 0x4e456c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4568) {
            ctx->pc = 0x4E4584u;
            goto label_4e4584;
        }
    }
    ctx->pc = 0x4E4570u;
    // 0x4e4570: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e4570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e4574: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e4574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e4578: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x4e4578u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x4e457c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4e457cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4e4580:
    // 0x4e4580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e4584:
    // 0x4e4584: 0xc138e14  jal         func_4E3850
    ctx->pc = 0x4E4584u;
    SET_GPR_U32(ctx, 31, 0x4E458Cu);
    ctx->pc = 0x4E4588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4584u;
    // 0x4e4588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3850u, 0x4E4584u, 0x4E458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E458Cu;
label_4e458c:
    // 0x4e458c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4590: 0xc138bb6  jal         func_4E2ED8
    ctx->pc = 0x4E4590u;
    SET_GPR_U32(ctx, 31, 0x4E4598u);
    ctx->pc = 0x4E4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4590u;
    // 0x4e4594: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E2ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E2ED8u, 0x4E4590u, 0x4E4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4598u;
label_4e4598:
    // 0x4e4598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e4598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e459c: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e459cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e45a0: 0xa2230009  sb          $v1, 0x9($s1)
    ctx->pc = 0x4e45a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e45a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e45a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4E45A8u;
    {
        const bool branch_taken_0x4e45a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E45A8u;
        // 0x4e45ac: 0xa642000e  sh          $v0, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e45a8) {
            ctx->pc = 0x4E45E8u;
            goto label_4e45e8;
        }
    }
    ctx->pc = 0x4E45B0u;
label_4e45b0:
    // 0x4e45b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e45b4: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4e45b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e45b8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e45b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e45bc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e45bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e45c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e45c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e45c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e45c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e45c8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e45c8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e45cc: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4e45ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e45d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e45d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e45d4: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4e45d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4e45d8: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4e45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4e45dc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e45dcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e45e0: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4e45e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4e45e4: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4e45e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4e45e8:
    // 0x4e45e8: 0x12710007  beq         $s3, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E45E8u;
    {
        const bool branch_taken_0x4e45e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E45E8u;
        // 0x4e45ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e45e8) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E45F0u;
    // 0x4e45f0: 0x9642000e  lhu         $v0, 0xE($s2)
    ctx->pc = 0x4e45f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4e45f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E45F4u;
    {
        const bool branch_taken_0x4e45f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E45F4u;
        // 0x4e45f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e45f4) {
            ctx->pc = 0x4E4608u;
            goto label_4e4608;
        }
    }
    ctx->pc = 0x4E45FCu;
    // 0x4e45fc: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4E45FCu;
    SET_GPR_U32(ctx, 31, 0x4E4604u);
    ctx->pc = 0x4E4600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E45FCu;
    // 0x4e4600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4E45FCu, 0x4E4604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4604u;
label_4e4604:
    // 0x4e4604: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e4608:
    // 0x4e4608: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4e4608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4e460c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4e460cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4e4610: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4e4610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e4614: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4e4614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e4618: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4e4618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e461c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E461Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E461Cu;
        // 0x4e4620: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E461Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4624u;
    // 0x4e4624: 0x0  nop
    ctx->pc = 0x4e4624u;
    // NOP
}
