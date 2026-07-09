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

// Function: FUN_00513e98
// Address: 0x513e98 - 0x5142ec
void FUN_00513e98_0x513e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513e98_0x513e98");
#endif

    switch (ctx->pc) {
        case 0x513ed8u: goto label_513ed8;
        case 0x513f08u: goto label_513f08;
        case 0x513f20u: goto label_513f20;
        case 0x513f2cu: goto label_513f2c;
        case 0x513f38u: goto label_513f38;
        case 0x513f40u: goto label_513f40;
        case 0x513f64u: goto label_513f64;
        case 0x513f74u: goto label_513f74;
        case 0x513fccu: goto label_513fcc;
        case 0x513fdcu: goto label_513fdc;
        case 0x514000u: goto label_514000;
        case 0x514020u: goto label_514020;
        case 0x514030u: goto label_514030;
        case 0x51404cu: goto label_51404c;
        case 0x514054u: goto label_514054;
        case 0x51407cu: goto label_51407c;
        case 0x514088u: goto label_514088;
        case 0x5140a4u: goto label_5140a4;
        case 0x51413cu: goto label_51413c;
        case 0x514154u: goto label_514154;
        case 0x514178u: goto label_514178;
        case 0x5141d4u: goto label_5141d4;
        case 0x514220u: goto label_514220;
        case 0x514230u: goto label_514230;
        case 0x514274u: goto label_514274;
        case 0x514280u: goto label_514280;
        case 0x5142bcu: goto label_5142bc;
        default: break;
    }

    ctx->pc = 0x513e98u;

    // 0x513e98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x513e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x513e9c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x513e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x513ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x513ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ea4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x513ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x513ea8: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x513ea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513eac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x513eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x513eb0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x513eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x513eb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x513eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513eb8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x513eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x513ebc: 0x26110498  addiu       $s1, $s0, 0x498
    ctx->pc = 0x513ebcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1176));
    // 0x513ec0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x513ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x513ec4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x513ec4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ec8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x513ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x513ecc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x513eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x513ed0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513ED0u;
    SET_GPR_U32(ctx, 31, 0x513ED8u);
    ctx->pc = 0x513ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513ED0u;
    // 0x513ed4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513ED0u, 0x513ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513ED8u;
label_513ed8:
    // 0x513ed8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x513ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513edc: 0x9263000f  lbu         $v1, 0xF($s3)
    ctx->pc = 0x513edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x513ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x513ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513ee4: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x513EE4u;
    {
        const bool branch_taken_0x513ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x513ee4) {
            ctx->pc = 0x513EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513EE4u;
            // 0x513ee8: 0x86220000  lh          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513F0Cu;
            goto label_513f0c;
        }
    }
    ctx->pc = 0x513EECu;
    // 0x513eec: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x513eecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x513ef0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x513ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x513ef4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x513EF4u;
    {
        const bool branch_taken_0x513ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x513EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513EF4u;
        // 0x513ef8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513ef4) {
            ctx->pc = 0x513F08u;
            goto label_513f08;
        }
    }
    ctx->pc = 0x513EFCu;
    // 0x513efc: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x513efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x513f00: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x513F00u;
    SET_GPR_U32(ctx, 31, 0x513F08u);
    ctx->pc = 0x513F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F00u;
    // 0x513f04: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x513F00u, 0x513F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F08u;
label_513f08:
    // 0x513f08: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x513f08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_513f0c:
    // 0x513f0c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x513f0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x513f10: 0x10550009  beq         $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x513F10u;
    {
        const bool branch_taken_0x513f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x513f10) {
            ctx->pc = 0x513F38u;
            goto label_513f38;
        }
    }
    ctx->pc = 0x513F18u;
    // 0x513f18: 0xc1279f2  jal         func_49E7C8
    ctx->pc = 0x513F18u;
    SET_GPR_U32(ctx, 31, 0x513F20u);
    ctx->pc = 0x513F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F18u;
    // 0x513f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7C8u, 0x513F18u, 0x513F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F20u;
label_513f20:
    // 0x513f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513f24: 0xc127a14  jal         func_49E850
    ctx->pc = 0x513F24u;
    SET_GPR_U32(ctx, 31, 0x513F2Cu);
    ctx->pc = 0x513F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F24u;
    // 0x513f28: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E850u, 0x513F24u, 0x513F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F2Cu;
label_513f2c:
    // 0x513f2c: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x513f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x513f30: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x513F30u;
    SET_GPR_U32(ctx, 31, 0x513F38u);
    ctx->pc = 0x513F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F30u;
    // 0x513f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x513F30u, 0x513F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F38u;
label_513f38:
    // 0x513f38: 0xc15709a  jal         func_55C268
    ctx->pc = 0x513F38u;
    SET_GPR_U32(ctx, 31, 0x513F40u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x513F38u, 0x513F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F40u;
label_513f40:
    // 0x513f40: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x513f40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513f44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x513f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x513f48: 0x56820043  bnel        $s4, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x513F48u;
    {
        const bool branch_taken_0x513f48 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x513f48) {
            ctx->pc = 0x513F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513F48u;
            // 0x513f4c: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514058u;
            goto label_514058;
        }
    }
    ctx->pc = 0x513F50u;
    // 0x513f50: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x513f50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x513f54: 0x50550040  beql        $v0, $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x513F54u;
    {
        const bool branch_taken_0x513f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x513f54) {
            ctx->pc = 0x513F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513F54u;
            // 0x513f58: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514058u;
            goto label_514058;
        }
    }
    ctx->pc = 0x513F5Cu;
    // 0x513f5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x513F5Cu;
    SET_GPR_U32(ctx, 31, 0x513F64u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x513F5Cu, 0x513F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F64u;
label_513f64:
    // 0x513f64: 0x16420039  bne         $s2, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x513F64u;
    {
        const bool branch_taken_0x513f64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x513f64) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513F6Cu;
    // 0x513f6c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x513F6Cu;
    SET_GPR_U32(ctx, 31, 0x513F74u);
    ctx->pc = 0x513F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513F6Cu;
    // 0x513f70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x513F6Cu, 0x513F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513F74u;
label_513f74:
    // 0x513f74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x513f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x513f78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x513f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x513f7c: 0x0  nop
    ctx->pc = 0x513f7cu;
    // NOP
    // 0x513f80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x513f80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x513f84: 0x0  nop
    ctx->pc = 0x513f84u;
    // NOP
    // 0x513f88: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x513F88u;
    {
        const bool branch_taken_0x513f88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x513F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513F88u;
        // 0x513f8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513f88) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513F90u;
    // 0x513f90: 0x82240003  lb          $a0, 0x3($s1)
    ctx->pc = 0x513f90u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x513f94: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x513F94u;
    {
        const bool branch_taken_0x513f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x513F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513F94u;
        // 0x513f98: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513f94) {
            ctx->pc = 0x513FE8u;
            goto label_513fe8;
        }
    }
    ctx->pc = 0x513F9Cu;
    // 0x513f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513F9Cu;
    {
        const bool branch_taken_0x513f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513F9Cu;
        // 0x513fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513f9c) {
            ctx->pc = 0x513FB4u;
            goto label_513fb4;
        }
    }
    ctx->pc = 0x513FA4u;
    // 0x513fa4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x513FA4u;
    {
        const bool branch_taken_0x513fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x513fa4) {
            ctx->pc = 0x513FC4u;
            goto label_513fc4;
        }
    }
    ctx->pc = 0x513FACu;
    // 0x513fac: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x513FACu;
    {
        const bool branch_taken_0x513fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x513fac) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513FB4u;
label_513fb4:
    // 0x513fb4: 0x14940025  bne         $a0, $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x513FB4u;
    {
        const bool branch_taken_0x513fb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x513fb4) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x513FBCu;
    // 0x513fbc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x513FBCu;
    {
        const bool branch_taken_0x513fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x513fbc) {
            ctx->pc = 0x514008u;
            goto label_514008;
        }
    }
    ctx->pc = 0x513FC4u;
label_513fc4:
    // 0x513fc4: 0xc177a0e  jal         func_5DE838
    ctx->pc = 0x513FC4u;
    SET_GPR_U32(ctx, 31, 0x513FCCu);
    ctx->pc = 0x5DE838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE838u, 0x513FC4u, 0x513FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513FCCu;
label_513fcc:
    // 0x513fcc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x513FCCu;
    {
        const bool branch_taken_0x513fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513FCCu;
        // 0x513fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513fcc) {
            ctx->pc = 0x514028u;
            goto label_514028;
        }
    }
    ctx->pc = 0x513FD4u;
    // 0x513fd4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x513FD4u;
    SET_GPR_U32(ctx, 31, 0x513FDCu);
    ctx->pc = 0x513FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513FD4u;
    // 0x513fd8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x513FD4u, 0x513FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513FDCu;
label_513fdc:
    // 0x513fdc: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x513fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x513fe0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x513FE0u;
    {
        const bool branch_taken_0x513fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513fe0) {
            ctx->pc = 0x514008u;
            goto label_514008;
        }
    }
    ctx->pc = 0x513FE8u;
label_513fe8:
    // 0x513fe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513fec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x513fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x513ff0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x513ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ff8: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x513FF8u;
    SET_GPR_U32(ctx, 31, 0x514000u);
    ctx->pc = 0x513FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513FF8u;
    // 0x513ffc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x513FF8u, 0x514000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514000u;
label_514000:
    // 0x514000: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x514000u;
    {
        const bool branch_taken_0x514000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x514000) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x514008u;
label_514008:
    // 0x514008: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x514008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51400c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51400cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x514010: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x514010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514018: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x514018u;
    SET_GPR_U32(ctx, 31, 0x514020u);
    ctx->pc = 0x51401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514018u;
    // 0x51401c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x514018u, 0x514020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514020u;
label_514020:
    // 0x514020: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x514020u;
    {
        const bool branch_taken_0x514020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x514020) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x514028u;
label_514028:
    // 0x514028: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x514028u;
    SET_GPR_U32(ctx, 31, 0x514030u);
    ctx->pc = 0x51402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514028u;
    // 0x51402c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x514028u, 0x514030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514030u;
label_514030:
    // 0x514030: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x514030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x514034: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514034u;
    {
        const bool branch_taken_0x514034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514034u;
        // 0x514038: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514034) {
            ctx->pc = 0x51404Cu;
            goto label_51404c;
        }
    }
    ctx->pc = 0x51403Cu;
    // 0x51403c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x51403cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x514040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514044: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x514044u;
    SET_GPR_U32(ctx, 31, 0x51404Cu);
    ctx->pc = 0x514048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514044u;
    // 0x514048: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x514044u, 0x51404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51404Cu;
label_51404c:
    // 0x51404c: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x51404Cu;
    SET_GPR_U32(ctx, 31, 0x514054u);
    ctx->pc = 0x514050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51404Cu;
    // 0x514050: 0x26040498  addiu       $a0, $s0, 0x498 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x51404Cu, 0x514054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514054u;
label_514054:
    // 0x514054: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x514054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_514058:
    // 0x514058: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x514058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51405c: 0x10510074  beq         $v0, $s1, . + 4 + (0x74 << 2)
    ctx->pc = 0x51405Cu;
    {
        const bool branch_taken_0x51405c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x514060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51405Cu;
        // 0x514060: 0x2403fff7  addiu       $v1, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51405c) {
            ctx->pc = 0x514230u;
            goto label_514230;
        }
    }
    ctx->pc = 0x514064u;
    // 0x514064: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x514064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x514068: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51406c: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x51406cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x514070: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x514070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x514074: 0xc14df20  jal         func_537C80
    ctx->pc = 0x514074u;
    SET_GPR_U32(ctx, 31, 0x51407Cu);
    ctx->pc = 0x514078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514074u;
    // 0x514078: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x514074u, 0x51407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51407Cu;
label_51407c:
    // 0x51407c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51407cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514080: 0xc154520  jal         func_551480
    ctx->pc = 0x514080u;
    SET_GPR_U32(ctx, 31, 0x514088u);
    ctx->pc = 0x514084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514080u;
    // 0x514084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x514080u, 0x514088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514088u;
label_514088:
    // 0x514088: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x514088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x51408c: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x51408cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x514090: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x514090u;
    {
        const bool branch_taken_0x514090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514090) {
            ctx->pc = 0x514094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514090u;
            // 0x514094: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5141DCu;
            goto label_5141dc;
        }
    }
    ctx->pc = 0x514098u;
    // 0x514098: 0xc6740008  lwc1        $f20, 0x8($s3)
    ctx->pc = 0x514098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51409c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51409Cu;
    SET_GPR_U32(ctx, 31, 0x5140A4u);
    ctx->pc = 0x5140A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51409Cu;
    // 0x5140a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51409Cu, 0x5140A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5140A4u;
label_5140a4:
    // 0x5140a4: 0xc4400204  lwc1        $f0, 0x204($v0)
    ctx->pc = 0x5140a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5140a8: 0xc6010204  lwc1        $f1, 0x204($s0)
    ctx->pc = 0x5140a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5140ac: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5140acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5140b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5140b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5140b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5140b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5140b8: 0x0  nop
    ctx->pc = 0x5140b8u;
    // NOP
    // 0x5140bc: 0x0  nop
    ctx->pc = 0x5140bcu;
    // NOP
    // 0x5140c0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5140c0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5140c4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5140c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5140c8: 0x0  nop
    ctx->pc = 0x5140c8u;
    // NOP
    // 0x5140cc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5140CCu;
    {
        const bool branch_taken_0x5140cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5140D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5140CCu;
        // 0x5140d0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5140cc) {
            ctx->pc = 0x5140F0u;
            goto label_5140f0;
        }
    }
    ctx->pc = 0x5140D4u;
    // 0x5140d4: 0x3c0144de  lui         $at, 0x44DE
    ctx->pc = 0x5140d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17630 << 16));
    // 0x5140d8: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x5140d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x5140dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5140dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5140e0: 0x0  nop
    ctx->pc = 0x5140e0u;
    // NOP
    // 0x5140e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5140e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5140e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5140E8u;
    {
        const bool branch_taken_0x5140e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5140ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5140E8u;
        // 0x5140ec: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5140e8) {
            ctx->pc = 0x514128u;
            goto label_514128;
        }
    }
    ctx->pc = 0x5140F0u;
label_5140f0:
    // 0x5140f0: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5140f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5140f4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5140f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5140f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5140f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5140fc: 0x0  nop
    ctx->pc = 0x5140fcu;
    // NOP
    // 0x514100: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x514100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x514104: 0x0  nop
    ctx->pc = 0x514104u;
    // NOP
    // 0x514108: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x514108u;
    {
        const bool branch_taken_0x514108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514108u;
        // 0x51410c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x514108) {
            ctx->pc = 0x514128u;
            goto label_514128;
        }
    }
    ctx->pc = 0x514110u;
    // 0x514110: 0x3c01455e  lui         $at, 0x455E
    ctx->pc = 0x514110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17758 << 16));
    // 0x514114: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x514114u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x514118: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51411c: 0x0  nop
    ctx->pc = 0x51411cu;
    // NOP
    // 0x514120: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x514120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x514124: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x514124u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_514128:
    // 0x514128: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x514128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x51412c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51412cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x514130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514134: 0xc1701fa  jal         func_5C07E8
    ctx->pc = 0x514134u;
    SET_GPR_U32(ctx, 31, 0x51413Cu);
    ctx->pc = 0x514138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514134u;
    // 0x514138: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07E8u, 0x514134u, 0x51413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51413Cu;
label_51413c:
    // 0x51413c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51413cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514140: 0x1232000f  beq         $s1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x514140u;
    {
        const bool branch_taken_0x514140 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x514144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514140u;
        // 0x514144: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514140) {
            ctx->pc = 0x514180u;
            goto label_514180;
        }
    }
    ctx->pc = 0x514148u;
    // 0x514148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x514148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51414c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x51414Cu;
    SET_GPR_U32(ctx, 31, 0x514154u);
    ctx->pc = 0x514150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51414Cu;
    // 0x514150: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x51414Cu, 0x514154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514154u;
label_514154:
    // 0x514154: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x514154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x514158: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x514158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x51415c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x51415cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x514160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x514160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514164: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x514164u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x514168: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x514168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51416c: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x51416cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x514170: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x514170u;
    SET_GPR_U32(ctx, 31, 0x514178u);
    ctx->pc = 0x514174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514170u;
    // 0x514174: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x514170u, 0x514178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514178u;
label_514178:
    // 0x514178: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x514178u;
    {
        const bool branch_taken_0x514178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514178u;
        // 0x51417c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514178) {
            ctx->pc = 0x514234u;
            goto label_514234;
        }
    }
    ctx->pc = 0x514180u;
label_514180:
    // 0x514180: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x514180u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x514184: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x514184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x514188: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x514188u;
    {
        const bool branch_taken_0x514188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514188u;
        // 0x51418c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514188) {
            ctx->pc = 0x5141CCu;
            goto label_5141cc;
        }
    }
    ctx->pc = 0x514190u;
    // 0x514190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514194: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x514194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x514198: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x514198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x51419c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51419cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5141a0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x5141a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5141a4: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x5141a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5141a8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5141a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5141ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5141acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5141b0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5141b0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5141b4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5141b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5141b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5141b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5141bc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5141bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5141c0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5141c0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5141c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5141C4u;
    {
        const bool branch_taken_0x5141c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5141C4u;
        // 0x5141c8: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5141c4) {
            ctx->pc = 0x514218u;
            goto label_514218;
        }
    }
    ctx->pc = 0x5141CCu;
label_5141cc:
    // 0x5141cc: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5141CCu;
    SET_GPR_U32(ctx, 31, 0x5141D4u);
    ctx->pc = 0x5141D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5141CCu;
    // 0x5141d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5141CCu, 0x5141D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5141D4u;
label_5141d4:
    // 0x5141d4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5141D4u;
    {
        const bool branch_taken_0x5141d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5141D4u;
        // 0x5141d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5141d4) {
            ctx->pc = 0x514234u;
            goto label_514234;
        }
    }
    ctx->pc = 0x5141DCu;
label_5141dc:
    // 0x5141dc: 0x14520012  bne         $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x5141DCu;
    {
        const bool branch_taken_0x5141dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5141DCu;
        // 0x5141e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5141dc) {
            ctx->pc = 0x514228u;
            goto label_514228;
        }
    }
    ctx->pc = 0x5141E4u;
    // 0x5141e4: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x5141e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x5141e8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5141e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5141ec: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5141ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5141f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5141f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5141f4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5141f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5141f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5141f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5141fc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5141fcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514200: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x514200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x514204: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x514204u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x514208: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x514208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x51420c: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x51420cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x514210: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x514210u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x514214: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x514214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_514218:
    // 0x514218: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x514218u;
    SET_GPR_U32(ctx, 31, 0x514220u);
    ctx->pc = 0x51421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514218u;
    // 0x51421c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x514218u, 0x514220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514220u;
label_514220:
    // 0x514220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x514220u;
    {
        const bool branch_taken_0x514220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514220u;
        // 0x514224: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514220) {
            ctx->pc = 0x514234u;
            goto label_514234;
        }
    }
    ctx->pc = 0x514228u;
label_514228:
    // 0x514228: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x514228u;
    SET_GPR_U32(ctx, 31, 0x514230u);
    ctx->pc = 0x51422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514228u;
    // 0x51422c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x514228u, 0x514230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514230u;
label_514230:
    // 0x514230: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x514230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_514234:
    // 0x514234: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x514234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x514238: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x514238u;
    {
        const bool branch_taken_0x514238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514238u;
        // 0x51423c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514238) {
            ctx->pc = 0x5142BCu;
            goto label_5142bc;
        }
    }
    ctx->pc = 0x514240u;
    // 0x514240: 0x9262000f  lbu         $v0, 0xF($s3)
    ctx->pc = 0x514240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 15)));
    // 0x514244: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x514244u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514248: 0x5051001d  beql        $v0, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x514248u;
    {
        const bool branch_taken_0x514248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x514248) {
            ctx->pc = 0x51424Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514248u;
            // 0x51424c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5142C0u;
            goto label_5142c0;
        }
    }
    ctx->pc = 0x514250u;
    // 0x514250: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x514250u;
    {
        const bool branch_taken_0x514250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x514254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514250u;
        // 0x514254: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514250) {
            ctx->pc = 0x5142BCu;
            goto label_5142bc;
        }
    }
    ctx->pc = 0x514258u;
    // 0x514258: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x514258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x51425c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x51425cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x514260: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x514260u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514264: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x514264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x514268: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51426c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51426Cu;
    SET_GPR_U32(ctx, 31, 0x514274u);
    ctx->pc = 0x514270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51426Cu;
    // 0x514270: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51426Cu, 0x514274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514274u;
label_514274:
    // 0x514274: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x514274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514278: 0xc154520  jal         func_551480
    ctx->pc = 0x514278u;
    SET_GPR_U32(ctx, 31, 0x514280u);
    ctx->pc = 0x51427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514278u;
    // 0x51427c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x514278u, 0x514280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514280u;
label_514280:
    // 0x514280: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x514280u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x514284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514288: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x514288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x51428c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x51428cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x514290: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x514290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x514294: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x514294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x514298: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x514298u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51429c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x51429cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5142a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5142a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5142a4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x5142a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5142a8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x5142a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x5142ac: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x5142acu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x5142b0: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5142b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5142b4: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x5142B4u;
    SET_GPR_U32(ctx, 31, 0x5142BCu);
    ctx->pc = 0x5142B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5142B4u;
    // 0x5142b8: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x5142B4u, 0x5142BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5142BCu;
label_5142bc:
    // 0x5142bc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5142bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5142c0:
    // 0x5142c0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5142c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5142c4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5142c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5142c8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5142c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5142cc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5142ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5142d0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5142d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5142d4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5142d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5142d8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5142d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5142dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5142dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5142e0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5142e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5142e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5142E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5142E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5142E4u;
        // 0x5142e8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5142E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5142ECu;
}
