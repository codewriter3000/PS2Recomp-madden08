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

// Function: sub_004D9EB0
// Address: 0x4d9eb0 - 0x4da208
void sub_004D9EB0_0x4d9eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D9EB0_0x4d9eb0");
#endif

    switch (ctx->pc) {
        case 0x4d9f28u: goto label_4d9f28;
        case 0x4d9f58u: goto label_4d9f58;
        case 0x4d9f6cu: goto label_4d9f6c;
        case 0x4d9fdcu: goto label_4d9fdc;
        case 0x4da00cu: goto label_4da00c;
        case 0x4da054u: goto label_4da054;
        case 0x4da06cu: goto label_4da06c;
        case 0x4da088u: goto label_4da088;
        case 0x4da09cu: goto label_4da09c;
        case 0x4da0b0u: goto label_4da0b0;
        case 0x4da0dcu: goto label_4da0dc;
        case 0x4da0ecu: goto label_4da0ec;
        case 0x4da104u: goto label_4da104;
        case 0x4da110u: goto label_4da110;
        case 0x4da144u: goto label_4da144;
        case 0x4da15cu: goto label_4da15c;
        case 0x4da16cu: goto label_4da16c;
        case 0x4da178u: goto label_4da178;
        case 0x4da188u: goto label_4da188;
        case 0x4da194u: goto label_4da194;
        default: break;
    }

    ctx->pc = 0x4d9eb0u;

    // 0x4d9eb0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4d9eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4d9eb4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4d9eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4d9eb8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4d9eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4d9ebc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4d9ebcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9ec0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4d9ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4d9ec4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d9ec4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9ec8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4d9ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4d9ecc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4d9eccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d9ed0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4d9ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4d9ed4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4d9ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4d9ed8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4d9ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4d9edc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4d9edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4d9ee0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4d9ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4d9ee4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d9ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d9ee8: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x4d9ee8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4d9eec: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x4d9eecu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4d9ef0: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x4d9ef0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4d9ef4: 0x90a2003a  lbu         $v0, 0x3A($a1)
    ctx->pc = 0x4d9ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 58)));
    // 0x4d9ef8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D9EF8u;
    {
        const bool branch_taken_0x4d9ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9EF8u;
        // 0x4d9efc: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9ef8) {
            ctx->pc = 0x4D9F30u;
            goto label_4d9f30;
        }
    }
    ctx->pc = 0x4D9F00u;
    // 0x4d9f00: 0x92830b30  lbu         $v1, 0xB30($s4)
    ctx->pc = 0x4d9f00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x4d9f04: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x4d9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4d9f08: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9F08u;
    {
        const bool branch_taken_0x4d9f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9F08u;
        // 0x4d9f0c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9f08) {
            ctx->pc = 0x4D9F30u;
            goto label_4d9f30;
        }
    }
    ctx->pc = 0x4D9F10u;
    // 0x4d9f10: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D9F10u;
    {
        const bool branch_taken_0x4d9f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D9F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9F10u;
        // 0x4d9f14: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9f10) {
            ctx->pc = 0x4D9F30u;
            goto label_4d9f30;
        }
    }
    ctx->pc = 0x4D9F18u;
    // 0x4d9f18: 0x50620045  beql        $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4D9F18u;
    {
        const bool branch_taken_0x4d9f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d9f18) {
            ctx->pc = 0x4D9F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9F18u;
            // 0x4d9f1c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DA030u;
            goto label_4da030;
        }
    }
    ctx->pc = 0x4D9F20u;
    // 0x4d9f20: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4D9F20u;
    SET_GPR_U32(ctx, 31, 0x4D9F28u);
    ctx->pc = 0x4D9F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9F20u;
    // 0x4d9f24: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4D9F20u, 0x4D9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9F28u;
label_4d9f28:
    // 0x4d9f28: 0x14560003  bne         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D9F28u;
    {
        const bool branch_taken_0x4d9f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x4d9f28) {
            ctx->pc = 0x4D9F38u;
            goto label_4d9f38;
        }
    }
    ctx->pc = 0x4D9F30u;
label_4d9f30:
    // 0x4d9f30: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4D9F30u;
    {
        const bool branch_taken_0x4d9f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9F30u;
        // 0x4d9f34: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9f30) {
            ctx->pc = 0x4DA030u;
            goto label_4da030;
        }
    }
    ctx->pc = 0x4D9F38u;
label_4d9f38:
    // 0x4d9f38: 0x1260002b  beqz        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x4D9F38u;
    {
        const bool branch_taken_0x4d9f38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9F38u;
        // 0x4d9f3c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9f38) {
            ctx->pc = 0x4D9FE8u;
            goto label_4d9fe8;
        }
    }
    ctx->pc = 0x4D9F40u;
    // 0x4d9f40: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4d9f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4d9f44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d9f44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d9f48: 0x54640028  bnel        $v1, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4D9F48u;
    {
        const bool branch_taken_0x4d9f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d9f48) {
            ctx->pc = 0x4D9F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9F48u;
            // 0x4d9f4c: 0xc6e10024  lwc1        $f1, 0x24($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9FECu;
            goto label_4d9fec;
        }
    }
    ctx->pc = 0x4D9F50u;
    // 0x4d9f50: 0xc147480  jal         func_51D200
    ctx->pc = 0x4D9F50u;
    SET_GPR_U32(ctx, 31, 0x4D9F58u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4D9F50u, 0x4D9F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9F58u;
label_4d9f58:
    // 0x4d9f58: 0x50530024  beql        $v0, $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x4D9F58u;
    {
        const bool branch_taken_0x4d9f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x4d9f58) {
            ctx->pc = 0x4D9F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9F58u;
            // 0x4d9f5c: 0xc6e10024  lwc1        $f1, 0x24($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9FECu;
            goto label_4d9fec;
        }
    }
    ctx->pc = 0x4D9F60u;
    // 0x4d9f60: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x4d9f60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x4d9f64: 0xc186b58  jal         func_61AD60
    ctx->pc = 0x4D9F64u;
    SET_GPR_U32(ctx, 31, 0x4D9F6Cu);
    ctx->pc = 0x4D9F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9F64u;
    // 0x4d9f68: 0x26700150  addiu       $s0, $s3, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AD60u, 0x4D9F64u, 0x4D9F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9F6Cu;
label_4d9f6c:
    // 0x4d9f6c: 0x96620150  lhu         $v0, 0x150($s3)
    ctx->pc = 0x4d9f6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 336)));
    // 0x4d9f70: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x4d9f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4d9f74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d9f74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9f78: 0x0  nop
    ctx->pc = 0x4d9f78u;
    // NOP
    // 0x4d9f7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d9f7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d9f80: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D9F80u;
    {
        const bool branch_taken_0x4d9f80 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x4D9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9F80u;
        // 0x4d9f84: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9f80) {
            ctx->pc = 0x4D9F9Cu;
            goto label_4d9f9c;
        }
    }
    ctx->pc = 0x4D9F88u;
    // 0x4d9f88: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4d9f88u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9f8c: 0x0  nop
    ctx->pc = 0x4d9f8cu;
    // NOP
    // 0x4d9f90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d9f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d9f94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D9F94u;
    {
        const bool branch_taken_0x4d9f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9f94) {
            ctx->pc = 0x4D9FB8u;
            goto label_4d9fb8;
        }
    }
    ctx->pc = 0x4D9F9Cu;
label_4d9f9c:
    // 0x4d9f9c: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x4d9f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x4d9fa0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x4d9fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x4d9fa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d9fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4d9fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4d9fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9fac: 0x0  nop
    ctx->pc = 0x4d9facu;
    // NOP
    // 0x4d9fb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d9fb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d9fb4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4d9fb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4d9fb8:
    // 0x4d9fb8: 0x0  nop
    ctx->pc = 0x4d9fb8u;
    // NOP
    // 0x4d9fbc: 0x0  nop
    ctx->pc = 0x4d9fbcu;
    // NOP
    // 0x4d9fc0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x4d9fc0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x4d9fc4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d9fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9fc8: 0x0  nop
    ctx->pc = 0x4d9fc8u;
    // NOP
    // 0x4d9fcc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4D9FCCu;
    {
        const bool branch_taken_0x4d9fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9FCCu;
        // 0x4d9fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9fcc) {
            ctx->pc = 0x4DA030u;
            goto label_4da030;
        }
    }
    ctx->pc = 0x4D9FD4u;
    // 0x4d9fd4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4D9FD4u;
    SET_GPR_U32(ctx, 31, 0x4D9FDCu);
    ctx->pc = 0x4D9FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9FD4u;
    // 0x4d9fd8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D9FD4u, 0x4D9FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9FDCu;
label_4d9fdc:
    // 0x4d9fdc: 0x86840ba0  lh          $a0, 0xBA0($s4)
    ctx->pc = 0x4d9fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x4d9fe0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4D9FE0u;
    {
        const bool branch_taken_0x4d9fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9FE0u;
        // 0x4d9fe4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9fe0) {
            ctx->pc = 0x4DA014u;
            goto label_4da014;
        }
    }
    ctx->pc = 0x4D9FE8u;
label_4d9fe8:
    // 0x4d9fe8: 0xc6e10024  lwc1        $f1, 0x24($s7)
    ctx->pc = 0x4d9fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d9fec:
    // 0x4d9fec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d9fecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d9ff0: 0x0  nop
    ctx->pc = 0x4d9ff0u;
    // NOP
    // 0x4d9ff4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d9ff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9ff8: 0x0  nop
    ctx->pc = 0x4d9ff8u;
    // NOP
    // 0x4d9ffc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4D9FFCu;
    {
        const bool branch_taken_0x4d9ffc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9FFCu;
        // 0x4da000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9ffc) {
            ctx->pc = 0x4DA030u;
            goto label_4da030;
        }
    }
    ctx->pc = 0x4DA004u;
    // 0x4da004: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DA004u;
    SET_GPR_U32(ctx, 31, 0x4DA00Cu);
    ctx->pc = 0x4DA008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA004u;
    // 0x4da008: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DA004u, 0x4DA00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA00Cu;
label_4da00c:
    // 0x4da00c: 0x86840ba0  lh          $a0, 0xBA0($s4)
    ctx->pc = 0x4da00cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x4da010: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4da010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4da014:
    // 0x4da014: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DA014u;
    {
        const bool branch_taken_0x4da014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4da014) {
            ctx->pc = 0x4DA018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DA014u;
            // 0x4da018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DA01Cu;
            goto label_4da01c;
        }
    }
    ctx->pc = 0x4DA01Cu;
label_4da01c:
    // 0x4da01c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x4da01cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4da020: 0x2012  mflo        $a0
    ctx->pc = 0x4da020u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x4da024: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x4da024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x4da028: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x4da028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x4da02c: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x4da02cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_4da030:
    // 0x4da030: 0x12600063  beqz        $s3, . + 4 + (0x63 << 2)
    ctx->pc = 0x4DA030u;
    {
        const bool branch_taken_0x4da030 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA030u;
        // 0x4da034: 0x267201b0  addiu       $s2, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da030) {
            ctx->pc = 0x4DA1C0u;
            goto label_4da1c0;
        }
    }
    ctx->pc = 0x4DA038u;
    // 0x4da038: 0x26f00028  addiu       $s0, $s7, 0x28
    ctx->pc = 0x4da038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 40));
    // 0x4da03c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4da03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da040: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4da040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4da044: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4da044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4da048: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4da048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da04c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4DA04Cu;
    SET_GPR_U32(ctx, 31, 0x4DA054u);
    ctx->pc = 0x4DA050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA04Cu;
    // 0x4da050: 0x269101b0  addiu       $s1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4DA04Cu, 0x4DA054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA054u;
label_4da054:
    // 0x4da054: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x4da054u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da058: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4da058u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4da05c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x4da05cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x4da060: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4da060u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4da064: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4DA064u;
    SET_GPR_U32(ctx, 31, 0x4DA06Cu);
    ctx->pc = 0x4DA068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA064u;
    // 0x4da068: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4DA064u, 0x4DA06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA06Cu;
label_4da06c:
    // 0x4da06c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x4da06cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da070: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4da070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da074: 0x0  nop
    ctx->pc = 0x4da074u;
    // NOP
    // 0x4da078: 0x0  nop
    ctx->pc = 0x4da078u;
    // NOP
    // 0x4da07c: 0x4600b583  div.s       $f22, $f22, $f0
    ctx->pc = 0x4da07cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[22] = ctx->f[22] / ctx->f[0];
    // 0x4da080: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4DA080u;
    SET_GPR_U32(ctx, 31, 0x4DA088u);
    ctx->pc = 0x4DA084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA080u;
    // 0x4da084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4DA080u, 0x4DA088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA088u;
label_4da088:
    // 0x4da088: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4da088u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4da08c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4da08cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4da090: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4da090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da094: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4DA094u;
    SET_GPR_U32(ctx, 31, 0x4DA09Cu);
    ctx->pc = 0x4DA098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA094u;
    // 0x4da098: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4DA094u, 0x4DA09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA09Cu;
label_4da09c:
    // 0x4da09c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4da09cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x4da0a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4da0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da0a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4da0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da0a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA0A8u;
    SET_GPR_U32(ctx, 31, 0x4DA0B0u);
    ctx->pc = 0x4DA0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA0A8u;
    // 0x4da0ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA0A8u, 0x4DA0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA0B0u;
label_4da0b0:
    // 0x4da0b0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4da0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4da0b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4da0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4da0b8: 0x0  nop
    ctx->pc = 0x4da0b8u;
    // NOP
    // 0x4da0bc: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x4da0bcu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x4da0c0: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x4da0c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da0c4: 0x0  nop
    ctx->pc = 0x4da0c4u;
    // NOP
    // 0x4da0c8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x4DA0C8u;
    {
        const bool branch_taken_0x4da0c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA0C8u;
        // 0x4da0cc: 0x26f00010  addiu       $s0, $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da0c8) {
            ctx->pc = 0x4DA124u;
            goto label_4da124;
        }
    }
    ctx->pc = 0x4DA0D0u;
    // 0x4da0d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4da0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da0d4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DA0D4u;
    SET_GPR_U32(ctx, 31, 0x4DA0DCu);
    ctx->pc = 0x4DA0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA0D4u;
    // 0x4da0d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DA0D4u, 0x4DA0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA0DCu;
label_4da0dc:
    // 0x4da0dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4da0dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4da0e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4da0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da0e4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DA0E4u;
    SET_GPR_U32(ctx, 31, 0x4DA0ECu);
    ctx->pc = 0x4DA0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA0E4u;
    // 0x4da0e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DA0E4u, 0x4DA0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA0ECu;
label_4da0ec:
    // 0x4da0ec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4da0ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4da0f0: 0x0  nop
    ctx->pc = 0x4da0f0u;
    // NOP
    // 0x4da0f4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4DA0F4u;
    {
        const bool branch_taken_0x4da0f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DA0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA0F4u;
        // 0x4da0f8: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da0f4) {
            ctx->pc = 0x4DA124u;
            goto label_4da124;
        }
    }
    ctx->pc = 0x4DA0FCu;
    // 0x4da0fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA0FCu;
    SET_GPR_U32(ctx, 31, 0x4DA104u);
    ctx->pc = 0x4DA100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA0FCu;
    // 0x4da100: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA0FCu, 0x4DA104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA104u;
label_4da104:
    // 0x4da104: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x4da104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4da108: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA108u;
    SET_GPR_U32(ctx, 31, 0x4DA110u);
    ctx->pc = 0x4DA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA108u;
    // 0x4da10c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA108u, 0x4DA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA110u;
label_4da110:
    // 0x4da110: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4da110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4da114: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4da114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4da118: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4da118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4da11c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da11cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da120: 0x83b00a  movz        $s6, $a0, $v1
    ctx->pc = 0x4da120u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
label_4da124:
    // 0x4da124: 0x12930027  beq         $s4, $s3, . + 4 + (0x27 << 2)
    ctx->pc = 0x4DA124u;
    {
        const bool branch_taken_0x4da124 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 19));
        ctx->pc = 0x4DA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA124u;
        // 0x4da128: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da124) {
            ctx->pc = 0x4DA1C4u;
            goto label_4da1c4;
        }
    }
    ctx->pc = 0x4DA12Cu;
    // 0x4da12c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4da12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4da130: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4da130u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4da134: 0x14640024  bne         $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4DA134u;
    {
        const bool branch_taken_0x4da134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4DA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA134u;
        // 0x4da138: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da134) {
            ctx->pc = 0x4DA1C8u;
            goto label_4da1c8;
        }
    }
    ctx->pc = 0x4DA13Cu;
    // 0x4da13c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DA13Cu;
    SET_GPR_U32(ctx, 31, 0x4DA144u);
    ctx->pc = 0x4DA140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA13Cu;
    // 0x4da140: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DA13Cu, 0x4DA144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA144u;
label_4da144:
    // 0x4da144: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4DA144u;
    {
        const bool branch_taken_0x4da144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA144u;
        // 0x4da148: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da144) {
            ctx->pc = 0x4DA1C8u;
            goto label_4da1c8;
        }
    }
    ctx->pc = 0x4DA14Cu;
    // 0x4da14c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4da14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4da150: 0x26e50010  addiu       $a1, $s7, 0x10
    ctx->pc = 0x4da150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x4da154: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA154u;
    SET_GPR_U32(ctx, 31, 0x4DA15Cu);
    ctx->pc = 0x4DA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA154u;
    // 0x4da158: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA154u, 0x4DA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA15Cu;
label_4da15c:
    // 0x4da15c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4da15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4da160: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4da160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da164: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DA164u;
    SET_GPR_U32(ctx, 31, 0x4DA16Cu);
    ctx->pc = 0x4DA168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA164u;
    // 0x4da168: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DA164u, 0x4DA16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA16Cu;
label_4da16c:
    // 0x4da16c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4da16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da170: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA170u;
    SET_GPR_U32(ctx, 31, 0x4DA178u);
    ctx->pc = 0x4DA174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA170u;
    // 0x4da174: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA170u, 0x4DA178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA178u;
label_4da178:
    // 0x4da178: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4da178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4da17c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4da17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da180: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DA180u;
    SET_GPR_U32(ctx, 31, 0x4DA188u);
    ctx->pc = 0x4DA184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA180u;
    // 0x4da184: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DA180u, 0x4DA188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA188u;
label_4da188:
    // 0x4da188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4da188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4da18c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DA18Cu;
    SET_GPR_U32(ctx, 31, 0x4DA194u);
    ctx->pc = 0x4DA190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DA18Cu;
    // 0x4da190: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DA18Cu, 0x4DA194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DA194u;
label_4da194:
    // 0x4da194: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4da194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4da198: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4da198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4da19c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4da19cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4da1a0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DA1A0u;
    {
        const bool branch_taken_0x4da1a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA1A0u;
        // 0x4da1a4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da1a0) {
            ctx->pc = 0x4DA1C8u;
            goto label_4da1c8;
        }
    }
    ctx->pc = 0x4DA1A8u;
    // 0x4da1a8: 0x8e620160  lw          $v0, 0x160($s3)
    ctx->pc = 0x4da1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 352)));
    // 0x4da1ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4da1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4da1b0: 0x96630150  lhu         $v1, 0x150($s3)
    ctx->pc = 0x4da1b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 336)));
    // 0x4da1b4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4da1b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4da1b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DA1B8u;
    {
        const bool branch_taken_0x4da1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA1B8u;
        // 0x4da1bc: 0x83b00b  movn        $s6, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4da1b8) {
            ctx->pc = 0x4DA1C4u;
            goto label_4da1c4;
        }
    }
    ctx->pc = 0x4DA1C0u;
label_4da1c0:
    // 0x4da1c0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4da1c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4da1c4:
    // 0x4da1c4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4da1c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4da1c8:
    // 0x4da1c8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4da1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4da1cc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4da1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4da1d0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4da1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4da1d4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4da1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4da1d8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4da1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4da1dc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4da1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4da1e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4da1e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4da1e4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4da1e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4da1e8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4da1e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4da1ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4da1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4da1f0: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x4da1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4da1f4: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x4da1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4da1f8: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4da1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4da1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4DA1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DA200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DA1FCu;
        // 0x4da200: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DA1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DA204u;
    // 0x4da204: 0x0  nop
    ctx->pc = 0x4da204u;
    // NOP
}
