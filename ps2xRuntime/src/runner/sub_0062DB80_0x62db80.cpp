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

// Function: sub_0062DB80
// Address: 0x62db80 - 0x62ea68
void sub_0062DB80_0x62db80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062DB80_0x62db80");
#endif

    switch (ctx->pc) {
        case 0x62dbb0u: goto label_62dbb0;
        case 0x62dc38u: goto label_62dc38;
        case 0x62dc48u: goto label_62dc48;
        case 0x62dc58u: goto label_62dc58;
        case 0x62dc84u: goto label_62dc84;
        case 0x62dc9cu: goto label_62dc9c;
        case 0x62dca8u: goto label_62dca8;
        case 0x62dcbcu: goto label_62dcbc;
        case 0x62de00u: goto label_62de00;
        case 0x62dea8u: goto label_62dea8;
        case 0x62deb0u: goto label_62deb0;
        case 0x62deb8u: goto label_62deb8;
        case 0x62dec8u: goto label_62dec8;
        case 0x62dee8u: goto label_62dee8;
        case 0x62def4u: goto label_62def4;
        case 0x62dfd0u: goto label_62dfd0;
        case 0x62dfd8u: goto label_62dfd8;
        case 0x62dfe8u: goto label_62dfe8;
        case 0x62e034u: goto label_62e034;
        case 0x62e044u: goto label_62e044;
        case 0x62e0a0u: goto label_62e0a0;
        case 0x62e0b0u: goto label_62e0b0;
        case 0x62e0b8u: goto label_62e0b8;
        case 0x62e0d0u: goto label_62e0d0;
        case 0x62e0e4u: goto label_62e0e4;
        case 0x62e0f0u: goto label_62e0f0;
        case 0x62e100u: goto label_62e100;
        case 0x62e110u: goto label_62e110;
        case 0x62e160u: goto label_62e160;
        case 0x62e270u: goto label_62e270;
        case 0x62e2a4u: goto label_62e2a4;
        case 0x62e2b4u: goto label_62e2b4;
        case 0x62e2c8u: goto label_62e2c8;
        case 0x62e2dcu: goto label_62e2dc;
        case 0x62e39cu: goto label_62e39c;
        case 0x62e438u: goto label_62e438;
        case 0x62e450u: goto label_62e450;
        case 0x62e458u: goto label_62e458;
        case 0x62e468u: goto label_62e468;
        case 0x62e49cu: goto label_62e49c;
        case 0x62e4a8u: goto label_62e4a8;
        case 0x62e590u: goto label_62e590;
        case 0x62e598u: goto label_62e598;
        case 0x62e5c4u: goto label_62e5c4;
        case 0x62e5e4u: goto label_62e5e4;
        case 0x62e5f0u: goto label_62e5f0;
        case 0x62e708u: goto label_62e708;
        case 0x62e730u: goto label_62e730;
        case 0x62e738u: goto label_62e738;
        case 0x62e740u: goto label_62e740;
        case 0x62e764u: goto label_62e764;
        case 0x62e784u: goto label_62e784;
        case 0x62e790u: goto label_62e790;
        case 0x62e818u: goto label_62e818;
        case 0x62e834u: goto label_62e834;
        case 0x62e898u: goto label_62e898;
        case 0x62e8c8u: goto label_62e8c8;
        case 0x62e900u: goto label_62e900;
        case 0x62e91cu: goto label_62e91c;
        case 0x62e964u: goto label_62e964;
        default: break;
    }

    ctx->pc = 0x62db80u;

label_62db80:
    // 0x62db80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62db80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62db84: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x62db84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x62db88: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x62db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x62db8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62db8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62db90: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x62db90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62db94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x62db94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x62db98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x62db98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x62db9c: 0x267101b0  addiu       $s1, $s3, 0x1B0
    ctx->pc = 0x62db9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x62dba0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x62dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x62dba4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x62dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x62dba8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x62DBA8u;
    SET_GPR_U32(ctx, 31, 0x62DBB0u);
    ctx->pc = 0x62DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DBA8u;
    // 0x62dbac: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x62DBA8u, 0x62DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DBB0u;
label_62dbb0:
    // 0x62dbb0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x62dbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x62dbb4: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x62dbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dbb8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62dbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x62dbbc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x62dbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x62dbc0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x62dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x62dbc4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x62dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x62dbc8: 0x3c01c1c1  lui         $at, 0xC1C1
    ctx->pc = 0x62dbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49601 << 16));
    // 0x62dbcc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62dbccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62dbd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62dbd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62dbd4: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x62dbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62dbd8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62dbd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dbdc: 0x0  nop
    ctx->pc = 0x62dbdcu;
    // NOP
    // 0x62dbe0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62DBE0u;
    {
        const bool branch_taken_0x62dbe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DBE0u;
        // 0x62dbe4: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dbe0) {
            ctx->pc = 0x62DBF0u;
            goto label_62dbf0;
        }
    }
    ctx->pc = 0x62DBE8u;
    // 0x62dbe8: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x62DBE8u;
    {
        const bool branch_taken_0x62dbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DBE8u;
        // 0x62dbec: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dbe8) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DBF0u;
label_62dbf0:
    // 0x62dbf0: 0x3c0141c1  lui         $at, 0x41C1
    ctx->pc = 0x62dbf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16833 << 16));
    // 0x62dbf4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x62dbf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x62dbf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62dbf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62dbfc: 0x0  nop
    ctx->pc = 0x62dbfcu;
    // NOP
    // 0x62dc00: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62dc00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dc04: 0x0  nop
    ctx->pc = 0x62dc04u;
    // NOP
    // 0x62dc08: 0x45010078  bc1t        . + 4 + (0x78 << 2)
    ctx->pc = 0x62DC08u;
    {
        const bool branch_taken_0x62dc08 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DC08u;
        // 0x62dc0c: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dc08) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DC10u;
    // 0x62dc10: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62dc10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62dc14: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62dc14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62dc18: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x62dc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dc1c: 0x46141001  sub.s       $f0, $f2, $f20
    ctx->pc = 0x62dc1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x62dc20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62dc20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dc24: 0x0  nop
    ctx->pc = 0x62dc24u;
    // NOP
    // 0x62dc28: 0x45010070  bc1t        . + 4 + (0x70 << 2)
    ctx->pc = 0x62DC28u;
    {
        const bool branch_taken_0x62dc28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DC28u;
        // 0x62dc2c: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dc28) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DC30u;
    // 0x62dc30: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x62DC30u;
    SET_GPR_U32(ctx, 31, 0x62DC38u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x62DC30u, 0x62DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DC38u;
label_62dc38:
    // 0x62dc38: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x62DC38u;
    {
        const bool branch_taken_0x62dc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DC38u;
        // 0x62dc3c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dc38) {
            ctx->pc = 0x62DDF0u;
            goto label_62ddf0;
        }
    }
    ctx->pc = 0x62DC40u;
    // 0x62dc40: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62DC40u;
    SET_GPR_U32(ctx, 31, 0x62DC48u);
    ctx->pc = 0x62DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DC40u;
    // 0x62dc44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62DC40u, 0x62DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DC48u;
label_62dc48:
    // 0x62dc48: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x62DC48u;
    {
        const bool branch_taken_0x62dc48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DC48u;
        // 0x62dc4c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dc48) {
            ctx->pc = 0x62DDF0u;
            goto label_62ddf0;
        }
    }
    ctx->pc = 0x62DC50u;
    // 0x62dc50: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x62DC50u;
    SET_GPR_U32(ctx, 31, 0x62DC58u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x62DC50u, 0x62DC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DC58u;
label_62dc58:
    // 0x62dc58: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x62dc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62dc5c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x62dc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dc60: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x62dc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x62dc64: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62dc64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62dc68: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x62dc68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x62dc6c: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x62dc6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dc70: 0x0  nop
    ctx->pc = 0x62dc70u;
    // NOP
    // 0x62dc74: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
    ctx->pc = 0x62DC74u;
    {
        const bool branch_taken_0x62dc74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DC74u;
        // 0x62dc78: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dc74) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DC7Cu;
    // 0x62dc7c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62DC7Cu;
    SET_GPR_U32(ctx, 31, 0x62DC84u);
    ctx->pc = 0x62DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DC7Cu;
    // 0x62dc80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62DC7Cu, 0x62DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DC84u;
label_62dc84:
    // 0x62dc84: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x62DC84u;
    {
        const bool branch_taken_0x62dc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DC84u;
        // 0x62dc88: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dc84) {
            ctx->pc = 0x62DDF0u;
            goto label_62ddf0;
        }
    }
    ctx->pc = 0x62DC8Cu;
    // 0x62dc8c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62dc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62dc90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62dc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62dc94: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62DC94u;
    SET_GPR_U32(ctx, 31, 0x62DC9Cu);
    ctx->pc = 0x62DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DC94u;
    // 0x62dc98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62DC94u, 0x62DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DC9Cu;
label_62dc9c:
    // 0x62dc9c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62dc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62dca0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62DCA0u;
    SET_GPR_U32(ctx, 31, 0x62DCA8u);
    ctx->pc = 0x62DCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DCA0u;
    // 0x62dca4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62DCA0u, 0x62DCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DCA8u;
label_62dca8:
    // 0x62dca8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x62dca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x62dcac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x62dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x62dcb0: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62dcb0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62dcb4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62DCB4u;
    SET_GPR_U32(ctx, 31, 0x62DCBCu);
    ctx->pc = 0x62DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DCB4u;
    // 0x62dcb8: 0x30520007  andi        $s2, $v0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62DCB4u, 0x62DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DCBCu;
label_62dcbc:
    // 0x62dcbc: 0x2443fffa  addiu       $v1, $v0, -0x6
    ctx->pc = 0x62dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x62dcc0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x62dcc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x62dcc4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x62DCC4u;
    {
        const bool branch_taken_0x62dcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DCC4u;
        // 0x62dcc8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dcc4) {
            ctx->pc = 0x62DD54u;
            goto label_62dd54;
        }
    }
    ctx->pc = 0x62DCCCu;
    // 0x62dccc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x62dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62dcd0: 0x244215d0  addiu       $v0, $v0, 0x15D0
    ctx->pc = 0x62dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5584));
    // 0x62dcd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x62dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x62dcd8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x62dcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62dcdc: 0x800008  jr          $a0
    ctx->pc = 0x62DCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x62DCE4u: goto label_62dce4;
            case 0x62DD1Cu: goto label_62dd1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DCDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x62DCE4u;
label_62dce4:
    // 0x62dce4: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x62dce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dce8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x62dce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62dcec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62dcecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dcf0: 0x0  nop
    ctx->pc = 0x62dcf0u;
    // NOP
    // 0x62dcf4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x62DCF4u;
    {
        const bool branch_taken_0x62dcf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62dcf4) {
            ctx->pc = 0x62DCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62DCF4u;
            // 0x62dcf8: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62DD04u;
            goto label_62dd04;
        }
    }
    ctx->pc = 0x62DCFCu;
    // 0x62dcfc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x62DCFCu;
    {
        const bool branch_taken_0x62dcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DCFCu;
        // 0x62dd00: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dcfc) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DD04u;
label_62dd04:
    // 0x62dd04: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62dd04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62dd08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62dd08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62dd0c: 0x0  nop
    ctx->pc = 0x62dd0cu;
    // NOP
    // 0x62dd10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62dd10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62dd14: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x62DD14u;
    {
        const bool branch_taken_0x62dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DD14u;
        // 0x62dd18: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dd14) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DD1Cu;
label_62dd1c:
    // 0x62dd1c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x62dd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dd20: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x62dd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62dd24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62dd24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dd28: 0x0  nop
    ctx->pc = 0x62dd28u;
    // NOP
    // 0x62dd2c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x62DD2Cu;
    {
        const bool branch_taken_0x62dd2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62dd2c) {
            ctx->pc = 0x62DD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62DD2Cu;
            // 0x62dd30: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62DD3Cu;
            goto label_62dd3c;
        }
    }
    ctx->pc = 0x62DD34u;
    // 0x62dd34: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x62DD34u;
    {
        const bool branch_taken_0x62dd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DD34u;
        // 0x62dd38: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dd34) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DD3Cu;
label_62dd3c:
    // 0x62dd3c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62dd3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62dd40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62dd40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62dd44: 0x0  nop
    ctx->pc = 0x62dd44u;
    // NOP
    // 0x62dd48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62dd48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62dd4c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x62DD4Cu;
    {
        const bool branch_taken_0x62dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DD4Cu;
        // 0x62dd50: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dd4c) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DD54u;
label_62dd54:
    // 0x62dd54: 0xc66201b0  lwc1        $f2, 0x1B0($s3)
    ctx->pc = 0x62dd54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62dd58: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x62dd58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dd5c: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x62dd5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x62dd60: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x62dd60u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x62dd64: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62dd64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dd68: 0x0  nop
    ctx->pc = 0x62dd68u;
    // NOP
    // 0x62dd6c: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x62DD6Cu;
    {
        const bool branch_taken_0x62dd6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DD6Cu;
        // 0x62dd70: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dd6c) {
            ctx->pc = 0x62DDD4u;
            goto label_62ddd4;
        }
    }
    ctx->pc = 0x62DD74u;
    // 0x62dd74: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x62dd74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62dd78: 0x0  nop
    ctx->pc = 0x62dd78u;
    // NOP
    // 0x62dd7c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x62DD7Cu;
    {
        const bool branch_taken_0x62dd7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DD7Cu;
        // 0x62dd80: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dd7c) {
            ctx->pc = 0x62DDACu;
            goto label_62ddac;
        }
    }
    ctx->pc = 0x62DD84u;
    // 0x62dd84: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x62dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dd88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62dd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62dd8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62dd8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62dd90: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62dd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62dd94: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62dd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62dd98: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x62dd98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x62dd9c: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x62dd9cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x62dda0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x62dda0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x62dda4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x62DDA4u;
    {
        const bool branch_taken_0x62dda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DDA4u;
        // 0x62dda8: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62dda4) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DDACu;
label_62ddac:
    // 0x62ddac: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x62ddacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62ddb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62ddb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62ddb4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62ddb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62ddb8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62ddb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62ddbc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x62ddbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x62ddc0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x62ddc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x62ddc4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x62ddc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x62ddc8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x62ddc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x62ddcc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62DDCCu;
    {
        const bool branch_taken_0x62ddcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DDCCu;
        // 0x62ddd0: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ddcc) {
            ctx->pc = 0x62DDECu;
            goto label_62ddec;
        }
    }
    ctx->pc = 0x62DDD4u;
label_62ddd4:
    // 0x62ddd4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x62ddd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x62ddd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62ddd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62dddc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x62dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x62dde0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62dde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62dde4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62dde4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62dde8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x62dde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62ddec:
    // 0x62ddec: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x62ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_62ddf0:
    // 0x62ddf0: 0x142940  sll         $a1, $s4, 5
    ctx->pc = 0x62ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x62ddf4: 0x24461780  addiu       $a2, $v0, 0x1780
    ctx->pc = 0x62ddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
    // 0x62ddf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ddfc: 0x0  nop
    ctx->pc = 0x62ddfcu;
    // NOP
label_62de00:
    // 0x62de00: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x62de00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x62de04: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x62de04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x62de08: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x62de08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x62de0c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x62de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x62de10: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x62de10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x62de14: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62de14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62de18: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x62de18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x62de1c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62de1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62de20: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x62de20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x62de24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62de24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62de28: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x62DE28u;
    {
        const bool branch_taken_0x62de28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DE28u;
        // 0x62de2c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62de28) {
            ctx->pc = 0x62DE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62de00;
        }
    }
    ctx->pc = 0x62DE30u;
    // 0x62de30: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x62de30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62de34: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x62de34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62de38: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x62de38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62de3c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x62de3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62de40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x62de40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62de44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x62de44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62de48: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x62de48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62de4c: 0x3e00008  jr          $ra
    ctx->pc = 0x62DE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DE4Cu;
        // 0x62de50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DE54u;
    // 0x62de54: 0x0  nop
    ctx->pc = 0x62de54u;
    // NOP
    // 0x62de58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62de58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62de5c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x62de5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x62de60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x62de60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x62de64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62de64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62de68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x62de68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x62de6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x62de6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62de70: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x62de70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x62de74: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x62de74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x62de78: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x62de78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x62de7c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x62de7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x62de80: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x62de80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x62de84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62de84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62de88: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x62de88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x62de8c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x62de8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x62de90: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x62de90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x62de94: 0xc4a001b4  lwc1        $f0, 0x1B4($a1)
    ctx->pc = 0x62de94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62de98: 0xc4a101b0  lwc1        $f1, 0x1B0($a1)
    ctx->pc = 0x62de98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62de9c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x62de9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62dea0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x62dea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62dea4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x62dea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62dea8:
    // 0x62dea8: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x62dea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62deac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62deacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_62deb0:
    // 0x62deb0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62DEB0u;
    SET_GPR_U32(ctx, 31, 0x62DEB8u);
    ctx->pc = 0x62DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DEB0u;
    // 0x62deb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62DEB0u, 0x62DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEB8u;
label_62deb8:
    // 0x62deb8: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x62deb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x62debc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62debcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62dec0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62DEC0u;
    SET_GPR_U32(ctx, 31, 0x62DEC8u);
    ctx->pc = 0x62DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DEC0u;
    // 0x62dec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62DEC0u, 0x62DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEC8u;
label_62dec8:
    // 0x62dec8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62dec8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62decc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62deccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ded0: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x62ded0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ded4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62ded8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x62DED8u;
    {
        const bool branch_taken_0x62ded8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DED8u;
        // 0x62dedc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ded8) {
            ctx->pc = 0x62DF14u;
            goto label_62df14;
        }
    }
    ctx->pc = 0x62DEE0u;
    // 0x62dee0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62DEE0u;
    SET_GPR_U32(ctx, 31, 0x62DEE8u);
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62DEE0u, 0x62DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEE8u;
label_62dee8:
    // 0x62dee8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62dee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62deec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62DEECu;
    SET_GPR_U32(ctx, 31, 0x62DEF4u);
    ctx->pc = 0x62DEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DEECu;
    // 0x62def0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62DEECu, 0x62DEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DEF4u;
label_62def4:
    // 0x62def4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x62def4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x62def8: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x62def8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x62defc: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x62defcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x62df00: 0x3042001c  andi        $v0, $v0, 0x1C
    ctx->pc = 0x62df00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x62df04: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x62df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x62df08: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62df08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62df0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62df0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62df10: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x62df10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62df14:
    // 0x62df14: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x62df14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x62df18: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x62df18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62df1c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x62df1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62df20: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x62DF20u;
    {
        const bool branch_taken_0x62df20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DF20u;
        // 0x62df24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62df20) {
            ctx->pc = 0x62DEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62deb0;
        }
    }
    ctx->pc = 0x62DF28u;
    // 0x62df28: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x62df28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x62df2c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x62df2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62df30: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x62DF30u;
    {
        const bool branch_taken_0x62df30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DF30u;
        // 0x62df34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62df30) {
            ctx->pc = 0x62DEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62dea8;
        }
    }
    ctx->pc = 0x62DF38u;
    // 0x62df38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x62df38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62df3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x62df3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62df40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x62df40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62df44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x62df44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62df48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x62df48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62df4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x62df4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62df50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62df50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62df54: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x62df54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62df58: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x62df58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62df5c: 0x3e00008  jr          $ra
    ctx->pc = 0x62DF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DF5Cu;
        // 0x62df60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DF64u;
    // 0x62df64: 0x0  nop
    ctx->pc = 0x62df64u;
    // NOP
    // 0x62df68: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62df68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62df6c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x62df6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x62df70: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x62df70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x62df74: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x62df74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62df78: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x62df78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x62df7c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x62df7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62df80: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x62df80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x62df84: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x62df84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x62df88: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x62df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x62df8c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x62df8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x62df90: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x62df90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x62df94: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x62df94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x62df98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x62df98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x62df9c: 0xe7b90108  swc1        $f25, 0x108($sp)
    ctx->pc = 0x62df9cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x62dfa0: 0xe7b80100  swc1        $f24, 0x100($sp)
    ctx->pc = 0x62dfa0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62dfa4: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x62dfa4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62dfa8: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x62dfa8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62dfac: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x62dfacu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62dfb0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x62dfb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x62dfb4: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x62dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x62dfb8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x62dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x62dfbc: 0xc6c001b0  lwc1        $f0, 0x1B0($s6)
    ctx->pc = 0x62dfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62dfc0: 0xc6c101b4  lwc1        $f1, 0x1B4($s6)
    ctx->pc = 0x62dfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dfc4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62dfc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62dfc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62DFC8u;
    SET_GPR_U32(ctx, 31, 0x62DFD0u);
    ctx->pc = 0x62DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DFC8u;
    // 0x62dfcc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62DFC8u, 0x62DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DFD0u;
label_62dfd0:
    // 0x62dfd0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x62DFD0u;
    SET_GPR_U32(ctx, 31, 0x62DFD8u);
    ctx->pc = 0x62DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DFD0u;
    // 0x62dfd4: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x62DFD0u, 0x62DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DFD8u;
label_62dfd8:
    // 0x62dfd8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x62DFD8u;
    {
        const bool branch_taken_0x62dfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62dfd8) {
            ctx->pc = 0x62E06Cu;
            goto label_62e06c;
        }
    }
    ctx->pc = 0x62DFE0u;
    // 0x62dfe0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x62DFE0u;
    SET_GPR_U32(ctx, 31, 0x62DFE8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x62DFE0u, 0x62DFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DFE8u;
label_62dfe8:
    // 0x62dfe8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x62dfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x62dfec: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62dfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62dff0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62dff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62dff4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62dff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x62dff8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x62dff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x62dffc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x62dffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x62e000: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x62e000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x62e004: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x62e004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e008: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x62e008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e00c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62e00cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62e010: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62e010u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e014: 0x0  nop
    ctx->pc = 0x62e014u;
    // NOP
    // 0x62e018: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x62E018u;
    {
        const bool branch_taken_0x62e018 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E018u;
        // 0x62e01c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e018) {
            ctx->pc = 0x62E024u;
            goto label_62e024;
        }
    }
    ctx->pc = 0x62E020u;
    // 0x62e020: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x62e020u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62e024:
    // 0x62e024: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x62E024u;
    {
        const bool branch_taken_0x62e024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e024) {
            ctx->pc = 0x62E06Cu;
            goto label_62e06c;
        }
    }
    ctx->pc = 0x62E02Cu;
    // 0x62e02c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62E02Cu;
    SET_GPR_U32(ctx, 31, 0x62E034u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62E02Cu, 0x62E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E034u;
label_62e034:
    // 0x62e034: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62E034u;
    {
        const bool branch_taken_0x62e034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e034) {
            ctx->pc = 0x62E058u;
            goto label_62e058;
        }
    }
    ctx->pc = 0x62E03Cu;
    // 0x62e03c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62E03Cu;
    SET_GPR_U32(ctx, 31, 0x62E044u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62E03Cu, 0x62E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E044u;
label_62e044:
    // 0x62e044: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62e044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62e048: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62e04c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62e04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62e050: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E050u;
    {
        const bool branch_taken_0x62e050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e050) {
            ctx->pc = 0x62E060u;
            goto label_62e060;
        }
    }
    ctx->pc = 0x62E058u;
label_62e058:
    // 0x62e058: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x62e058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x62e05c: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e05cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_62e060:
    // 0x62e060: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x62e060u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x62e064: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62E064u;
    {
        const bool branch_taken_0x62e064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E064u;
        // 0x62e068: 0x3c17001f  lui         $s7, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e064) {
            ctx->pc = 0x62E084u;
            goto label_62e084;
        }
    }
    ctx->pc = 0x62E06Cu;
label_62e06c:
    // 0x62e06c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x62e06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x62e070: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62e074: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x62e074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x62e078: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x62e078u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x62e07c: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x62e07cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x62e080: 0x3c17001f  lui         $s7, 0x1F
    ctx->pc = 0x62e080u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)31 << 16));
label_62e084:
    // 0x62e084: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62e084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62e088: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x62e088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62e08c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62e08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62e090: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62e090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62e094: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x62e094u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x62e098: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x62e098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x62e09c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x62e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_62e0a0:
    // 0x62e0a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x62e0a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x62e0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x62e0a8: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x62e0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x62e0ac: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x62e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_62e0b0:
    // 0x62e0b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E0B0u;
    SET_GPR_U32(ctx, 31, 0x62E0B8u);
    ctx->pc = 0x62E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0B0u;
    // 0x62e0b4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E0B0u, 0x62E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0B8u;
label_62e0b8:
    // 0x62e0b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62e0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0bc: 0x121600a9  beq         $s0, $s6, . + 4 + (0xA9 << 2)
    ctx->pc = 0x62E0BCu;
    {
        const bool branch_taken_0x62e0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x62E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E0BCu;
        // 0x62e0c0: 0x261301b0  addiu       $s3, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e0bc) {
            ctx->pc = 0x62E364u;
            goto label_62e364;
        }
    }
    ctx->pc = 0x62E0C4u;
    // 0x62e0c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0c8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E0C8u;
    SET_GPR_U32(ctx, 31, 0x62E0D0u);
    ctx->pc = 0x62E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0C8u;
    // 0x62e0cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E0C8u, 0x62E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0D0u;
label_62e0d0:
    // 0x62e0d0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x62e0d0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x62e0d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62e0d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x62e0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E0DCu;
    SET_GPR_U32(ctx, 31, 0x62E0E4u);
    ctx->pc = 0x62E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0DCu;
    // 0x62e0e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E0DCu, 0x62E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0E4u;
label_62e0e4:
    // 0x62e0e4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e0e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E0E8u;
    SET_GPR_U32(ctx, 31, 0x62E0F0u);
    ctx->pc = 0x62E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0E8u;
    // 0x62e0ec: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E0E8u, 0x62E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0F0u;
label_62e0f0:
    // 0x62e0f0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x62e0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62e0f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62e0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E0F8u;
    SET_GPR_U32(ctx, 31, 0x62E100u);
    ctx->pc = 0x62E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0F8u;
    // 0x62e0fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E0F8u, 0x62E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E100u;
label_62e100:
    // 0x62e100: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x62e100u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x62e104: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62e104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62e108: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x62E108u;
    SET_GPR_U32(ctx, 31, 0x62E110u);
    ctx->pc = 0x62E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E108u;
    // 0x62e10c: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x62E108u, 0x62E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E110u;
label_62e110:
    // 0x62e110: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x62e110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x62e114: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62e114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62e118: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62e118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e11c: 0x0  nop
    ctx->pc = 0x62e11cu;
    // NOP
    // 0x62e120: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x62e120u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x62e124: 0x46180842  mul.s       $f1, $f1, $f24
    ctx->pc = 0x62e124u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x62e128: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x62e128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e12c: 0x0  nop
    ctx->pc = 0x62e12cu;
    // NOP
    // 0x62e130: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x62E130u;
    {
        const bool branch_taken_0x62e130 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E130u;
        // 0x62e134: 0x3c140010  lui         $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e130) {
            ctx->pc = 0x62E364u;
            goto label_62e364;
        }
    }
    ctx->pc = 0x62E138u;
    // 0x62e138: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x62e138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x62e13c: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x62e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x62e140: 0x46150d01  sub.s       $f20, $f1, $f21
    ctx->pc = 0x62e140u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x62e144: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e144u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e148: 0x30510007  andi        $s1, $v0, 0x7
    ctx->pc = 0x62e148u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e14c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x62e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x62e150: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x62E150u;
    {
        const bool branch_taken_0x62e150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E150u;
        // 0x62e154: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e150) {
            ctx->pc = 0x62E1F0u;
            goto label_62e1f0;
        }
    }
    ctx->pc = 0x62E158u;
    // 0x62e158: 0xc18be8a  jal         func_62FA28
    ctx->pc = 0x62E158u;
    SET_GPR_U32(ctx, 31, 0x62E160u);
    ctx->pc = 0x62E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E158u;
    // 0x62e15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FA28u, 0x62E158u, 0x62E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E160u;
label_62e160:
    // 0x62e160: 0x54400064  bnel        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x62E160u;
    {
        const bool branch_taken_0x62e160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e160) {
            ctx->pc = 0x62E164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E160u;
            // 0x62e164: 0x4617a502  mul.s       $f20, $f20, $f23 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E168u;
    // 0x62e168: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x62e168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x62e16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e170: 0x8ec30260  lw          $v1, 0x260($s6)
    ctx->pc = 0x62e170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 608)));
    // 0x62e174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x62e174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62e178: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62E178u;
    {
        const bool branch_taken_0x62e178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E178u;
        // 0x62e17c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e178) {
            ctx->pc = 0x62E184u;
            goto label_62e184;
        }
    }
    ctx->pc = 0x62E180u;
    // 0x62e180: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x62e180u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_62e184:
    // 0x62e184: 0x8e040400  lw          $a0, 0x400($s0)
    ctx->pc = 0x62e184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x62e188: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x62e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x62e18c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E18Cu;
    {
        const bool branch_taken_0x62e18c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x62e18c) {
            ctx->pc = 0x62E19Cu;
            goto label_62e19c;
        }
    }
    ctx->pc = 0x62E194u;
    // 0x62e194: 0x5480000f  bnel        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x62E194u;
    {
        const bool branch_taken_0x62e194 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e194) {
            ctx->pc = 0x62E198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E194u;
            // 0x62e198: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E1D4u;
            goto label_62e1d4;
        }
    }
    ctx->pc = 0x62E19Cu;
label_62e19c:
    // 0x62e19c: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x62e19cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e1a0: 0x0  nop
    ctx->pc = 0x62e1a0u;
    // NOP
    // 0x62e1a4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x62E1A4u;
    {
        const bool branch_taken_0x62e1a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E1A4u;
        // 0x62e1a8: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e1a4) {
            ctx->pc = 0x62E1D4u;
            goto label_62e1d4;
        }
    }
    ctx->pc = 0x62E1ACu;
    // 0x62e1ac: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x62e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x62e1b0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x62e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x62e1b4: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e1b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e1b8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e1bc: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E1BCu;
    {
        const bool branch_taken_0x62e1bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x62e1bc) {
            ctx->pc = 0x62E1D4u;
            goto label_62e1d4;
        }
    }
    ctx->pc = 0x62E1C4u;
    // 0x62e1c4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62e1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62e1c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e1c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e1cc: 0x0  nop
    ctx->pc = 0x62e1ccu;
    // NOP
    // 0x62e1d0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x62e1d0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_62e1d4:
    // 0x62e1d4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62e1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e1d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62e1d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e1dc: 0x0  nop
    ctx->pc = 0x62e1dcu;
    // NOP
    // 0x62e1e0: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x62E1E0u;
    {
        const bool branch_taken_0x62e1e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E1E0u;
        // 0x62e1e4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e1e0) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E1E8u;
    // 0x62e1e8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x62E1E8u;
    {
        const bool branch_taken_0x62e1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E1E8u;
        // 0x62e1ec: 0x4617a502  mul.s       $f20, $f20, $f23 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e1e8) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E1F0u;
label_62e1f0:
    // 0x62e1f0: 0x8ec20264  lw          $v0, 0x264($s6)
    ctx->pc = 0x62e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 612)));
    // 0x62e1f4: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x62E1F4u;
    {
        const bool branch_taken_0x62e1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x62e1f4) {
            ctx->pc = 0x62E1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E1F4u;
            // 0x62e1f8: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E1FCu;
            goto label_62e1fc;
        }
    }
    ctx->pc = 0x62E1FCu;
label_62e1fc:
    // 0x62e1fc: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x62e1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x62e200: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x62e200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x62e204: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E204u;
    {
        const bool branch_taken_0x62e204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E204u;
        // 0x62e208: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e204) {
            ctx->pc = 0x62E21Cu;
            goto label_62e21c;
        }
    }
    ctx->pc = 0x62E20Cu;
    // 0x62e20c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E20Cu;
    {
        const bool branch_taken_0x62e20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E20Cu;
        // 0x62e210: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e20c) {
            ctx->pc = 0x62E21Cu;
            goto label_62e21c;
        }
    }
    ctx->pc = 0x62E214u;
    // 0x62e214: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62E214u;
    {
        const bool branch_taken_0x62e214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E214u;
        // 0x62e218: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e214) {
            ctx->pc = 0x62E240u;
            goto label_62e240;
        }
    }
    ctx->pc = 0x62E21Cu;
label_62e21c:
    // 0x62e21c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62e21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62e220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e224: 0x0  nop
    ctx->pc = 0x62e224u;
    // NOP
    // 0x62e228: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x62e228u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e22c: 0x0  nop
    ctx->pc = 0x62e22cu;
    // NOP
    // 0x62e230: 0x45030030  bc1tl       . + 4 + (0x30 << 2)
    ctx->pc = 0x62E230u;
    {
        const bool branch_taken_0x62e230 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e230) {
            ctx->pc = 0x62E234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E230u;
            // 0x62e234: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E238u;
    // 0x62e238: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x62E238u;
    {
        const bool branch_taken_0x62e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E238u;
        // 0x62e23c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e238) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E240u;
label_62e240:
    // 0x62e240: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x62e240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x62e244: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x62e244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x62e248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62e248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e24c: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x62e24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62e250: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62e250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62e254: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x62e254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e258: 0x0  nop
    ctx->pc = 0x62e258u;
    // NOP
    // 0x62e25c: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x62E25Cu;
    {
        const bool branch_taken_0x62e25c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e25c) {
            ctx->pc = 0x62E260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E25Cu;
            // 0x62e260: 0x8e020414  lw          $v0, 0x414($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E290u;
            goto label_62e290;
        }
    }
    ctx->pc = 0x62E264u;
    // 0x62e264: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x62e264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x62e268: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E268u;
    SET_GPR_U32(ctx, 31, 0x62E270u);
    ctx->pc = 0x62E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E268u;
    // 0x62e26c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E268u, 0x62E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E270u;
label_62e270:
    // 0x62e270: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x62e270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62e274: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62E274u;
    {
        const bool branch_taken_0x62e274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E274u;
        // 0x62e278: 0x8e020414  lw          $v0, 0x414($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e274) {
            ctx->pc = 0x62E290u;
            goto label_62e290;
        }
    }
    ctx->pc = 0x62E27Cu;
    // 0x62e27c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x62e27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x62e280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e284: 0x0  nop
    ctx->pc = 0x62e284u;
    // NOP
    // 0x62e288: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x62e288u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x62e28c: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x62e28cu;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_62e290:
    // 0x62e290: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x62e290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62e294: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x62E294u;
    {
        const bool branch_taken_0x62e294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E294u;
        // 0x62e298: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e294) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E29Cu;
    // 0x62e29c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62E29Cu;
    SET_GPR_U32(ctx, 31, 0x62E2A4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62E29Cu, 0x62E2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2A4u;
label_62e2a4:
    // 0x62e2a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x62E2A4u;
    {
        const bool branch_taken_0x62e2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E2A4u;
        // 0x62e2a8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e2a4) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E2ACu;
    // 0x62e2ac: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62E2ACu;
    SET_GPR_U32(ctx, 31, 0x62E2B4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62E2ACu, 0x62E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2B4u;
label_62e2b4:
    // 0x62e2b4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62e2b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62e2b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62E2B8u;
    {
        const bool branch_taken_0x62e2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E2B8u;
        // 0x62e2bc: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e2b8) {
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E2C0u;
    // 0x62e2c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E2C0u;
    SET_GPR_U32(ctx, 31, 0x62E2C8u);
    ctx->pc = 0x62E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E2C0u;
    // 0x62e2c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E2C0u, 0x62E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2C8u;
label_62e2c8:
    // 0x62e2c8: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x62e2c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62e2cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62E2CCu;
    {
        const bool branch_taken_0x62e2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E2CCu;
        // 0x62e2d0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e2cc) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E2D4u;
    // 0x62e2d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62E2D4u;
    SET_GPR_U32(ctx, 31, 0x62E2DCu);
    ctx->pc = 0x62E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E2D4u;
    // 0x62e2d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62E2D4u, 0x62E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2DCu;
label_62e2dc:
    // 0x62e2dc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E2DCu;
    {
        const bool branch_taken_0x62e2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e2dc) {
            ctx->pc = 0x62E2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E2DCu;
            // 0x62e2e0: 0x4616a501  sub.s       $f20, $f20, $f22 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E2E4u;
    // 0x62e2e4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62e2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62e2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e2ec: 0x0  nop
    ctx->pc = 0x62e2ecu;
    // NOP
    // 0x62e2f0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x62e2f0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_62e2f4:
    // 0x62e2f4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x62e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_62e2f8:
    // 0x62e2f8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x62e2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x62e2fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62e2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e300: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e300u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e304: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x62e304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x62e308: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x62e308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62e30c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62E30Cu;
    {
        const bool branch_taken_0x62e30c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E30Cu;
        // 0x62e310: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e30c) {
            ctx->pc = 0x62E348u;
            goto label_62e348;
        }
    }
    ctx->pc = 0x62E314u;
    // 0x62e314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E314u;
    {
        const bool branch_taken_0x62e314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E314u;
        // 0x62e318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e314) {
            ctx->pc = 0x62E32Cu;
            goto label_62e32c;
        }
    }
    ctx->pc = 0x62E31Cu;
    // 0x62e31c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62E31Cu;
    {
        const bool branch_taken_0x62e31c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E31Cu;
        // 0x62e320: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e31c) {
            ctx->pc = 0x62E358u;
            goto label_62e358;
        }
    }
    ctx->pc = 0x62E324u;
    // 0x62e324: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x62E324u;
    {
        const bool branch_taken_0x62e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E324u;
        // 0x62e328: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e324) {
            ctx->pc = 0x62E36Cu;
            goto label_62e36c;
        }
    }
    ctx->pc = 0x62E32Cu;
label_62e32c:
    // 0x62e32c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x62e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x62e330: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E330u;
    {
        const bool branch_taken_0x62e330 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x62E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E330u;
        // 0x62e334: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e330) {
            ctx->pc = 0x62E348u;
            goto label_62e348;
        }
    }
    ctx->pc = 0x62E338u;
    // 0x62e338: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62E338u;
    {
        const bool branch_taken_0x62e338 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E338u;
        // 0x62e33c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e338) {
            ctx->pc = 0x62E358u;
            goto label_62e358;
        }
    }
    ctx->pc = 0x62E340u;
    // 0x62e340: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x62E340u;
    {
        const bool branch_taken_0x62e340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E340u;
        // 0x62e344: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e340) {
            ctx->pc = 0x62E36Cu;
            goto label_62e36c;
        }
    }
    ctx->pc = 0x62E348u;
label_62e348:
    // 0x62e348: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x62e348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e34c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e34cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e350: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x62E350u;
    {
        const bool branch_taken_0x62e350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E350u;
        // 0x62e354: 0xe6a00010  swc1        $f0, 0x10($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e350) {
            ctx->pc = 0x62E364u;
            goto label_62e364;
        }
    }
    ctx->pc = 0x62E358u;
label_62e358:
    // 0x62e358: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x62e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e35c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e35cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e360: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x62e360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_62e364:
    // 0x62e364: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x62e364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x62e368: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x62e368u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62e36c:
    // 0x62e36c: 0x2fc3000b  sltiu       $v1, $fp, 0xB
    ctx->pc = 0x62e36cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62e370: 0x1460ff4f  bnez        $v1, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x62E370u;
    {
        const bool branch_taken_0x62e370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E370u;
        // 0x62e374: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e370) {
            ctx->pc = 0x62E0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e0b0;
        }
    }
    ctx->pc = 0x62E378u;
    // 0x62e378: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x62e378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x62e37c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x62e37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62e380: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x62e380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x62e384: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x62e384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62e388: 0x1440ff45  bnez        $v0, . + 4 + (-0xBB << 2)
    ctx->pc = 0x62E388u;
    {
        const bool branch_taken_0x62e388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E388u;
        // 0x62e38c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e388) {
            ctx->pc = 0x62E0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e0a0;
        }
    }
    ctx->pc = 0x62E390u;
    // 0x62e390: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62e390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e394: 0xc18b6e0  jal         func_62DB80
    ctx->pc = 0x62E394u;
    SET_GPR_U32(ctx, 31, 0x62E39Cu);
    ctx->pc = 0x62E398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E394u;
    // 0x62e398: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62DB80u;
    goto label_62db80;
    ctx->pc = 0x62E39Cu;
label_62e39c:
    // 0x62e39c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x62e39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62e3a0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x62e3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62e3a4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x62e3a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62e3a8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x62e3a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62e3ac: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x62e3acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62e3b0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x62e3b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62e3b4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x62e3b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62e3b8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x62e3b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62e3bc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x62e3bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62e3c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x62e3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62e3c4: 0xc7b90108  lwc1        $f25, 0x108($sp)
    ctx->pc = 0x62e3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x62e3c8: 0xc7b80100  lwc1        $f24, 0x100($sp)
    ctx->pc = 0x62e3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62e3cc: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x62e3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62e3d0: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x62e3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62e3d4: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x62e3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62e3d8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x62e3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62e3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x62E3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E3DCu;
        // 0x62e3e0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62E3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62E3E4u;
    // 0x62e3e4: 0x0  nop
    ctx->pc = 0x62e3e4u;
    // NOP
    // 0x62e3e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x62e3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x62e3ec: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x62e3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x62e3f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x62e3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x62e3f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62e3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e3f8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x62e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x62e3fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62e3fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e400: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x62e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x62e404: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x62e404u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e408: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x62e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x62e40c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x62e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x62e410: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x62e410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x62e414: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x62e414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x62e418: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x62e418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x62e41c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62e41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62e420: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x62e420u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x62e424: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x62e424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e428: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x62e428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e42c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x62e42cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62e430: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x62e430u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62e434: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x62e434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_62e438:
    // 0x62e438: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62e438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e43c: 0x24551840  addiu       $s5, $v0, 0x1840
    ctx->pc = 0x62e43cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 6208));
    // 0x62e440: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x62e440u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x62e444: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x62e444u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x62e448: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x62e448u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x62e44c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62e44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_62e450:
    // 0x62e450: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E450u;
    SET_GPR_U32(ctx, 31, 0x62E458u);
    ctx->pc = 0x62E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E450u;
    // 0x62e454: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E450u, 0x62E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E458u;
label_62e458:
    // 0x62e458: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x62e458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x62e45c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e460: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E460u;
    SET_GPR_U32(ctx, 31, 0x62E468u);
    ctx->pc = 0x62E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E460u;
    // 0x62e464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E460u, 0x62E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E468u;
label_62e468:
    // 0x62e468: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x62e468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62e46c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62e46cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62e470: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x62e470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x62e474: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x62e474u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x62e478: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x62e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x62e47c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62e47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e480: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62e480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e484: 0x0  nop
    ctx->pc = 0x62e484u;
    // NOP
    // 0x62e488: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x62E488u;
    {
        const bool branch_taken_0x62e488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E488u;
        // 0x62e48c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e488) {
            ctx->pc = 0x62E4DCu;
            goto label_62e4dc;
        }
    }
    ctx->pc = 0x62E490u;
    // 0x62e490: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62e490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62e494: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E494u;
    SET_GPR_U32(ctx, 31, 0x62E49Cu);
    ctx->pc = 0x62E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E494u;
    // 0x62e498: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E494u, 0x62E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E49Cu;
label_62e49c:
    // 0x62e49c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e4a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E4A0u;
    SET_GPR_U32(ctx, 31, 0x62E4A8u);
    ctx->pc = 0x62E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E4A0u;
    // 0x62e4a4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E4A0u, 0x62E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E4A8u;
label_62e4a8:
    // 0x62e4a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x62e4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x62e4ac: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x62e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x62e4b0: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x62e4b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x62e4b4: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x62e4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x62e4b8: 0x3042001c  andi        $v0, $v0, 0x1C
    ctx->pc = 0x62e4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)28);
    // 0x62e4bc: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x62e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x62e4c0: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x62e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x62e4c4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x62e4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x62e4c8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62e4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e4cc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62e4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e4d0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x62e4d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x62e4d4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62e4d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62e4d8: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x62e4d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62e4dc:
    // 0x62e4dc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62e4e0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62e4e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62e4e4: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62e4e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62e4e8: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x62E4E8u;
    {
        const bool branch_taken_0x62e4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E4E8u;
        // 0x62e4ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e4e8) {
            ctx->pc = 0x62E450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e450;
        }
    }
    ctx->pc = 0x62E4F0u;
    // 0x62e4f0: 0x32d400ff  andi        $s4, $s6, 0xFF
    ctx->pc = 0x62e4f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x62e4f4: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x62e4f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62e4f8: 0x5440ffcf  bnel        $v0, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x62E4F8u;
    {
        const bool branch_taken_0x62e4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e4f8) {
            ctx->pc = 0x62E4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E4F8u;
            // 0x62e4fc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e438;
        }
    }
    ctx->pc = 0x62E500u;
    // 0x62e500: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x62e500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62e504: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x62e504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62e508: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x62e508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62e50c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x62e50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62e510: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x62e510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62e514: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x62e514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62e518: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x62e518u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62e51c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x62e51cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62e520: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x62e520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62e524: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62e524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62e528: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x62e528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62e52c: 0x3e00008  jr          $ra
    ctx->pc = 0x62E52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E52Cu;
        // 0x62e530: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62E52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62E534u;
    // 0x62e534: 0x0  nop
    ctx->pc = 0x62e534u;
    // NOP
    // 0x62e538: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62e538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62e53c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62e540: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62e544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x62e544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e548: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62e548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62e54c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62e54cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e550: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x62e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62e554: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x62e554u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x62e558: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x62e558u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x62e55c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62e560: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62e560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62e564: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x62e564u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x62e568: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x62e568u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x62e56c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62e56cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62e570: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62e570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62e574: 0xc4a001b0  lwc1        $f0, 0x1B0($a1)
    ctx->pc = 0x62e574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e578: 0xc4a101b4  lwc1        $f1, 0x1B4($a1)
    ctx->pc = 0x62e578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e57c: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x62e57cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x62e580: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62e580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62e584: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x62e584u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62e588: 0x38530001  xori        $s3, $v0, 0x1
    ctx->pc = 0x62e588u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x62e58c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62e58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_62e590:
    // 0x62e590: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E590u;
    SET_GPR_U32(ctx, 31, 0x62E598u);
    ctx->pc = 0x62E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E590u;
    // 0x62e594: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E590u, 0x62E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E598u;
label_62e598:
    // 0x62e598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62e598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e59c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x62e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x62e5a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x62e5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x62e5a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x62e5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x62e5a8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x62E5A8u;
    {
        const bool branch_taken_0x62e5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E5A8u;
        // 0x62e5ac: 0x24b001b0  addiu       $s0, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e5a8) {
            ctx->pc = 0x62E650u;
            goto label_62e650;
        }
    }
    ctx->pc = 0x62E5B0u;
    // 0x62e5b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e5b4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62e5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62e5b8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x62e5b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x62e5bc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E5BCu;
    SET_GPR_U32(ctx, 31, 0x62E5C4u);
    ctx->pc = 0x62E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E5BCu;
    // 0x62e5c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E5BCu, 0x62E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E5C4u;
label_62e5c4:
    // 0x62e5c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62e5c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62e5c8: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x62e5c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e5cc: 0x0  nop
    ctx->pc = 0x62e5ccu;
    // NOP
    // 0x62e5d0: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x62E5D0u;
    {
        const bool branch_taken_0x62e5d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E5D0u;
        // 0x62e5d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e5d0) {
            ctx->pc = 0x62E650u;
            goto label_62e650;
        }
    }
    ctx->pc = 0x62E5D8u;
    // 0x62e5d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62e5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e5dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E5DCu;
    SET_GPR_U32(ctx, 31, 0x62E5E4u);
    ctx->pc = 0x62E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E5DCu;
    // 0x62e5e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E5DCu, 0x62E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E5E4u;
label_62e5e4:
    // 0x62e5e4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e5e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E5E8u;
    SET_GPR_U32(ctx, 31, 0x62E5F0u);
    ctx->pc = 0x62E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E5E8u;
    // 0x62e5ec: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E5E8u, 0x62E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E5F0u;
label_62e5f0:
    // 0x62e5f0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x62e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x62e5f4: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x62e5f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x62e5f8: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e5f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e5fc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e600: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x62e600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62e604: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x62e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x62e608: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x62e608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x62e60c: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x62e60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x62e610: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x62e610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e614: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x62e614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62e618: 0x46160882  mul.s       $f2, $f1, $f22
    ctx->pc = 0x62e618u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[22]);
    // 0x62e61c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x62e61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x62e620: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62e620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62e624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62e624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62e628: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e62c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62e630: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x62e630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x62e634: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x62e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x62e638: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62e638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e63c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62e63cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62e640: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x62e640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x62e644: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62e644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e648: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x62e648u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x62e64c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x62e64cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62e650:
    // 0x62e650: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62e650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62e654: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62e654u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62e658: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62e658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62e65c: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x62E65Cu;
    {
        const bool branch_taken_0x62e65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E65Cu;
        // 0x62e660: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e65c) {
            ctx->pc = 0x62E590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e590;
        }
    }
    ctx->pc = 0x62E664u;
    // 0x62e664: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62e664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62e668: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62e668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62e66c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62e66cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62e670: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62e670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62e674: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62e674u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62e678: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62e67c: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x62e67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62e680: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x62e680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62e684: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x62e684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62e688: 0x3e00008  jr          $ra
    ctx->pc = 0x62E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E688u;
        // 0x62e68c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62E688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62E690u;
    // 0x62e690: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62e694: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x62e694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x62e698: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x62e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x62e69c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62e69cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e6a0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x62e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x62e6a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62e6a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e6a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x62e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x62e6ac: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x62e6acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x62e6b0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x62e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x62e6b4: 0x24160020  addiu       $s6, $zero, 0x20
    ctx->pc = 0x62e6b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x62e6b8: 0xe7ba0100  swc1        $f26, 0x100($sp)
    ctx->pc = 0x62e6b8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62e6bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x62e6bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e6c0: 0xe7b900f8  swc1        $f25, 0xF8($sp)
    ctx->pc = 0x62e6c0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62e6c4: 0xe7b800f0  swc1        $f24, 0xF0($sp)
    ctx->pc = 0x62e6c4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62e6c8: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x62e6c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62e6cc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x62e6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x62e6d0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x62e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x62e6d4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x62e6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x62e6d8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x62e6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x62e6dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x62e6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x62e6e0: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x62e6e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x62e6e4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x62e6e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x62e6e8: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x62e6e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x62e6ec: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62e6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62e6f0: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62e6f4: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x62e6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e6f8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x62e6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e6fc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62e6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62e700: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62E700u;
    SET_GPR_U32(ctx, 31, 0x62E708u);
    ctx->pc = 0x62E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E700u;
    // 0x62e704: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62E700u, 0x62E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E708u;
label_62e708:
    // 0x62e708: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x62e708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x62e70c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x62e70cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x62e710: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x62e710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x62e714: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x62e714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x62e718: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62e718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62e71c: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x62e71cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x62e720: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x62e720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x62e724: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x62e724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62e728: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62e728u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e72c: 0x0  nop
    ctx->pc = 0x62e72cu;
    // NOP
label_62e730:
    // 0x62e730: 0x26fe0001  addiu       $fp, $s7, 0x1
    ctx->pc = 0x62e730u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x62e734: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x62e734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_62e738:
    // 0x62e738: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E738u;
    SET_GPR_U32(ctx, 31, 0x62E740u);
    ctx->pc = 0x62E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E738u;
    // 0x62e73c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E738u, 0x62E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E740u;
label_62e740:
    // 0x62e740: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x62e740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62e744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62e744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e748: 0x123200ab  beq         $s1, $s2, . + 4 + (0xAB << 2)
    ctx->pc = 0x62E748u;
    {
        const bool branch_taken_0x62e748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x62E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E748u;
        // 0x62e74c: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e748) {
            ctx->pc = 0x62E9F8u;
            goto label_62e9f8;
        }
    }
    ctx->pc = 0x62E750u;
    // 0x62e750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e754: 0x3c014108  lui         $at, 0x4108
    ctx->pc = 0x62e754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16648 << 16));
    // 0x62e758: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62e758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62e75c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E75Cu;
    SET_GPR_U32(ctx, 31, 0x62E764u);
    ctx->pc = 0x62E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E75Cu;
    // 0x62e760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E75Cu, 0x62E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E764u;
label_62e764:
    // 0x62e764: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x62e764u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x62e768: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x62e768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e76c: 0x0  nop
    ctx->pc = 0x62e76cu;
    // NOP
    // 0x62e770: 0x450000a1  bc1f        . + 4 + (0xA1 << 2)
    ctx->pc = 0x62E770u;
    {
        const bool branch_taken_0x62e770 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E770u;
        // 0x62e774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e770) {
            ctx->pc = 0x62E9F8u;
            goto label_62e9f8;
        }
    }
    ctx->pc = 0x62E778u;
    // 0x62e778: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62e778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62e77c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E77Cu;
    SET_GPR_U32(ctx, 31, 0x62E784u);
    ctx->pc = 0x62E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E77Cu;
    // 0x62e780: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E77Cu, 0x62E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E784u;
label_62e784:
    // 0x62e784: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e788: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E788u;
    SET_GPR_U32(ctx, 31, 0x62E790u);
    ctx->pc = 0x62E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E788u;
    // 0x62e78c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E788u, 0x62E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E790u;
label_62e790:
    // 0x62e790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62e790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e794: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x62e794u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x62e798: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x62e798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x62e79c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x62e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x62e7a0: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e7a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e7a4: 0x30500007  andi        $s0, $v0, 0x7
    ctx->pc = 0x62e7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e7a8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x62e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62e7ac: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x62E7ACu;
    {
        const bool branch_taken_0x62e7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62e7ac) {
            ctx->pc = 0x62E92Cu;
            goto label_62e92c;
        }
    }
    ctx->pc = 0x62E7B4u;
    // 0x62e7b4: 0x4615b501  sub.s       $f20, $f22, $f21
    ctx->pc = 0x62e7b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x62e7b8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x62e7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x62e7bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e7c0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x62e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x62e7c4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x62e7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x62e7c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E7C8u;
    {
        const bool branch_taken_0x62e7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E7C8u;
        // 0x62e7cc: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e7c8) {
            ctx->pc = 0x62E7E0u;
            goto label_62e7e0;
        }
    }
    ctx->pc = 0x62E7D0u;
    // 0x62e7d0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x62e7d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x62e7d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e7d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e7d8: 0x0  nop
    ctx->pc = 0x62e7d8u;
    // NOP
    // 0x62e7dc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x62e7dcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_62e7e0:
    // 0x62e7e0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x62e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x62e7e4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x62e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x62e7e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x62e7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62e7ec: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x62E7ECu;
    {
        const bool branch_taken_0x62e7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x62E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E7ECu;
        // 0x62e7f0: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e7ec) {
            ctx->pc = 0x62E810u;
            goto label_62e810;
        }
    }
    ctx->pc = 0x62E7F4u;
    // 0x62e7f4: 0x92420b2f  lbu         $v0, 0xB2F($s2)
    ctx->pc = 0x62e7f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x62e7f8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x62E7F8u;
    {
        const bool branch_taken_0x62e7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e7f8) {
            ctx->pc = 0x62E7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E7F8u;
            // 0x62e7fc: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E804u;
            goto label_62e804;
        }
    }
    ctx->pc = 0x62E800u;
    // 0x62e800: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x62e800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_62e804:
    // 0x62e804: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x62e804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x62e808: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x62e808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x62e80c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x62e80cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_62e810:
    // 0x62e810: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E810u;
    SET_GPR_U32(ctx, 31, 0x62E818u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E810u, 0x62E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E818u;
label_62e818:
    // 0x62e818: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x62e818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x62e81c: 0x34638e39  ori         $v1, $v1, 0x8E39
    ctx->pc = 0x62e81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36409);
    // 0x62e820: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62e820u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62e824: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x62E824u;
    {
        const bool branch_taken_0x62e824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e824) {
            ctx->pc = 0x62E880u;
            goto label_62e880;
        }
    }
    ctx->pc = 0x62E82Cu;
    // 0x62e82c: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x62E82Cu;
    SET_GPR_U32(ctx, 31, 0x62E834u);
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x62E82Cu, 0x62E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E834u;
label_62e834:
    // 0x62e834: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x62e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62e838: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x62E838u;
    {
        const bool branch_taken_0x62e838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x62e838) {
            ctx->pc = 0x62E880u;
            goto label_62e880;
        }
    }
    ctx->pc = 0x62E840u;
    // 0x62e840: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x62e840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x62e844: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x62e844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x62e848: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x62e848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x62e84c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62e84cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62e850: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x62e850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e854: 0x0  nop
    ctx->pc = 0x62e854u;
    // NOP
    // 0x62e858: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62e858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62e85c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62e85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62e860: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e864: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x62e864u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x62e868: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62e868u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62e86c: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x62e86cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x62e870: 0x46170028  max.s       $f0, $f0, $f23
    ctx->pc = 0x62e870u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[23]);
    // 0x62e874: 0x46180002  mul.s       $f0, $f0, $f24
    ctx->pc = 0x62e874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x62e878: 0x0  nop
    ctx->pc = 0x62e878u;
    // NOP
    // 0x62e87c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x62e87cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
label_62e880:
    // 0x62e880: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x62e880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e884: 0x0  nop
    ctx->pc = 0x62e884u;
    // NOP
    // 0x62e888: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x62E888u;
    {
        const bool branch_taken_0x62e888 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e888) {
            ctx->pc = 0x62E8C0u;
            goto label_62e8c0;
        }
    }
    ctx->pc = 0x62E890u;
    // 0x62e890: 0xc181888  jal         func_606220
    ctx->pc = 0x62E890u;
    SET_GPR_U32(ctx, 31, 0x62E898u);
    ctx->pc = 0x62E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E890u;
    // 0x62e894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62E890u, 0x62E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E898u;
label_62e898:
    // 0x62e898: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x62E898u;
    {
        const bool branch_taken_0x62e898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e898) {
            ctx->pc = 0x62E89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E898u;
            // 0x62e89c: 0x4618a501  sub.s       $f20, $f20, $f24 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8A0u;
    // 0x62e8a0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62e8a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x62e8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62e8a8: 0x50560037  beql        $v0, $s6, . + 4 + (0x37 << 2)
    ctx->pc = 0x62E8A8u;
    {
        const bool branch_taken_0x62e8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x62e8a8) {
            ctx->pc = 0x62E8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E8A8u;
            // 0x62e8ac: 0x4618a501  sub.s       $f20, $f20, $f24 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8B0u;
    // 0x62e8b0: 0x14550011  bne         $v0, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x62E8B0u;
    {
        const bool branch_taken_0x62e8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x62e8b0) {
            ctx->pc = 0x62E8F8u;
            goto label_62e8f8;
        }
    }
    ctx->pc = 0x62E8B8u;
    // 0x62e8b8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x62E8B8u;
    {
        const bool branch_taken_0x62e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E8B8u;
        // 0x62e8bc: 0x4618a501  sub.s       $f20, $f20, $f24 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e8b8) {
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8C0u;
label_62e8c0:
    // 0x62e8c0: 0xc181888  jal         func_606220
    ctx->pc = 0x62E8C0u;
    SET_GPR_U32(ctx, 31, 0x62E8C8u);
    ctx->pc = 0x62E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E8C0u;
    // 0x62e8c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62E8C0u, 0x62E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E8C8u;
label_62e8c8:
    // 0x62e8c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62E8C8u;
    {
        const bool branch_taken_0x62e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e8c8) {
            ctx->pc = 0x62E8E8u;
            goto label_62e8e8;
        }
    }
    ctx->pc = 0x62E8D0u;
    // 0x62e8d0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62e8d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x62e8d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62e8d8: 0x10560003  beq         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E8D8u;
    {
        const bool branch_taken_0x62e8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x62e8d8) {
            ctx->pc = 0x62E8E8u;
            goto label_62e8e8;
        }
    }
    ctx->pc = 0x62E8E0u;
    // 0x62e8e0: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E8E0u;
    {
        const bool branch_taken_0x62e8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x62e8e0) {
            ctx->pc = 0x62E8F8u;
            goto label_62e8f8;
        }
    }
    ctx->pc = 0x62E8E8u;
label_62e8e8:
    // 0x62e8e8: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x62e8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x62e8ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e8f0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x62E8F0u;
    {
        const bool branch_taken_0x62e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E8F0u;
        // 0x62e8f4: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e8f0) {
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8F8u;
label_62e8f8:
    // 0x62e8f8: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x62E8F8u;
    SET_GPR_U32(ctx, 31, 0x62E900u);
    ctx->pc = 0x62E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E8F8u;
    // 0x62e8fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x62E8F8u, 0x62E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E900u;
label_62e900:
    // 0x62e900: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x62e900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x62e904: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x62E904u;
    {
        const bool branch_taken_0x62e904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E904u;
        // 0x62e908: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e904) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E90Cu;
    // 0x62e90c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62e90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e910: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62e910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e914: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x62E914u;
    SET_GPR_U32(ctx, 31, 0x62E91Cu);
    ctx->pc = 0x62E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E914u;
    // 0x62e918: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x62E914u, 0x62E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E91Cu;
label_62e91c:
    // 0x62e91c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x62E91Cu;
    {
        const bool branch_taken_0x62e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e91c) {
            ctx->pc = 0x62E920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E91Cu;
            // 0x62e920: 0x461aa502  mul.s       $f20, $f20, $f26 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E924u;
    // 0x62e924: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x62E924u;
    {
        const bool branch_taken_0x62e924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E924u;
        // 0x62e928: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e924) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E92Cu;
label_62e92c:
    // 0x62e92c: 0x4619a834  c.lt.s      $f21, $f25
    ctx->pc = 0x62e92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e930: 0x0  nop
    ctx->pc = 0x62e930u;
    // NOP
    // 0x62e934: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x62E934u;
    {
        const bool branch_taken_0x62e934 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E934u;
        // 0x62e938: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e934) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E93Cu;
    // 0x62e93c: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x62e93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x62e940: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x62e940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x62e944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e948: 0x0  nop
    ctx->pc = 0x62e948u;
    // NOP
    // 0x62e94c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x62e94cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e950: 0x0  nop
    ctx->pc = 0x62e950u;
    // NOP
    // 0x62e954: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x62E954u;
    {
        const bool branch_taken_0x62e954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e954) {
            ctx->pc = 0x62E958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E954u;
            // 0x62e958: 0x4615cd01  sub.s       $f20, $f25, $f21 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E95Cu;
    // 0x62e95c: 0xc181888  jal         func_606220
    ctx->pc = 0x62E95Cu;
    SET_GPR_U32(ctx, 31, 0x62E964u);
    ctx->pc = 0x62E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E95Cu;
    // 0x62e960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62E95Cu, 0x62E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E964u;
label_62e964:
    // 0x62e964: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x62E964u;
    {
        const bool branch_taken_0x62e964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e964) {
            ctx->pc = 0x62E968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E964u;
            // 0x62e968: 0x4615cd01  sub.s       $f20, $f25, $f21 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E96Cu;
    // 0x62e96c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62e970: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x62e970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62e974: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x62E974u;
    {
        const bool branch_taken_0x62e974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x62e974) {
            ctx->pc = 0x62E978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E974u;
            // 0x62e978: 0x4615cd01  sub.s       $f20, $f25, $f21 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E97Cu;
    // 0x62e97c: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E97Cu;
    {
        const bool branch_taken_0x62e97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x62E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E97Cu;
        // 0x62e980: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e97c) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E984u;
    // 0x62e984: 0x4615cd01  sub.s       $f20, $f25, $f21
    ctx->pc = 0x62e984u;
    ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
label_62e988:
    // 0x62e988: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x62e988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_62e98c:
    // 0x62e98c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x62e98cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e990: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x62e990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x62e994: 0x3c014088  lui         $at, 0x4088
    ctx->pc = 0x62e994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16520 << 16));
    // 0x62e998: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62e998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62e99c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62e99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e9a0: 0x4601a528  max.s       $f20, $f20, $f1
    ctx->pc = 0x62e9a0u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
    // 0x62e9a4: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x62e9a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e9a8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e9a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e9ac: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x62E9ACu;
    {
        const bool branch_taken_0x62e9ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E9ACu;
        // 0x62e9b0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e9ac) {
            ctx->pc = 0x62E9F8u;
            goto label_62e9f8;
        }
    }
    ctx->pc = 0x62E9B4u;
    // 0x62e9b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x62e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x62e9b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62e9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62e9bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62e9bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62e9c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e9c4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x62e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x62e9c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62e9cc: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x62e9ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x62e9d0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x62e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x62e9d4: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x62e9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x62e9d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62e9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e9dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x62e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62e9e0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x62e9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x62e9e4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x62e9e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x62e9e8: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x62e9e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x62e9ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62e9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e9f0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62e9f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62e9f4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x62e9f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_62e9f8:
    // 0x62e9f8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x62e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x62e9fc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x62e9fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ea00: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x62ea00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62ea04: 0x5460ff4c  bnel        $v1, $zero, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x62EA04u;
    {
        const bool branch_taken_0x62ea04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62ea04) {
            ctx->pc = 0x62EA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62EA04u;
            // 0x62ea08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e738;
        }
    }
    ctx->pc = 0x62EA0Cu;
    // 0x62ea0c: 0x33d700ff  andi        $s7, $fp, 0xFF
    ctx->pc = 0x62ea0cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x62ea10: 0x2ee20002  sltiu       $v0, $s7, 0x2
    ctx->pc = 0x62ea10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62ea14: 0x1440ff46  bnez        $v0, . + 4 + (-0xBA << 2)
    ctx->pc = 0x62EA14u;
    {
        const bool branch_taken_0x62ea14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EA14u;
        // 0x62ea18: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ea14) {
            ctx->pc = 0x62E730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e730;
        }
    }
    ctx->pc = 0x62EA1Cu;
    // 0x62ea1c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x62ea1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62ea20: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x62ea20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62ea24: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x62ea24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62ea28: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x62ea28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62ea2c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x62ea2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62ea30: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x62ea30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62ea34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x62ea34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62ea38: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x62ea38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62ea3c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x62ea3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62ea40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x62ea40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62ea44: 0xc7ba0100  lwc1        $f26, 0x100($sp)
    ctx->pc = 0x62ea44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x62ea48: 0xc7b900f8  lwc1        $f25, 0xF8($sp)
    ctx->pc = 0x62ea48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x62ea4c: 0xc7b800f0  lwc1        $f24, 0xF0($sp)
    ctx->pc = 0x62ea4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62ea50: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x62ea50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62ea54: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x62ea54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62ea58: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x62ea58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62ea5c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x62ea5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62ea60: 0x3e00008  jr          $ra
    ctx->pc = 0x62EA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EA60u;
        // 0x62ea64: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EA68u;
}
