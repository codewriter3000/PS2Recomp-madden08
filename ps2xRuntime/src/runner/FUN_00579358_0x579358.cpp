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

// Function: FUN_00579358
// Address: 0x579358 - 0x579588
void FUN_00579358_0x579358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00579358_0x579358");
#endif

    switch (ctx->pc) {
        case 0x579384u: goto label_579384;
        case 0x579398u: goto label_579398;
        case 0x5793d8u: goto label_5793d8;
        case 0x579408u: goto label_579408;
        case 0x579438u: goto label_579438;
        case 0x579468u: goto label_579468;
        case 0x57949cu: goto label_57949c;
        case 0x5794acu: goto label_5794ac;
        case 0x5794e8u: goto label_5794e8;
        case 0x57950cu: goto label_57950c;
        case 0x57953cu: goto label_57953c;
        case 0x579570u: goto label_579570;
        default: break;
    }

    ctx->pc = 0x579358u;

    // 0x579358: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x579358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57935c: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x57935cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x579360: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x579360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x579364: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x579364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x579368: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x579368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57936c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x57936cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x579370: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x579370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x579374: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x579374u;
    {
        const bool branch_taken_0x579374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579374u;
        // 0x579378: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x579374) {
            ctx->pc = 0x579570u;
            goto label_579570;
        }
    }
    ctx->pc = 0x57937Cu;
    // 0x57937c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57937Cu;
    SET_GPR_U32(ctx, 31, 0x579384u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57937Cu, 0x579384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579384u;
label_579384:
    // 0x579384: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x579384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x579388: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x579388u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x57938c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x57938cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x579390: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x579390u;
    SET_GPR_U32(ctx, 31, 0x579398u);
    ctx->pc = 0x579394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579390u;
    // 0x579394: 0xc4540028  lwc1        $f20, 0x28($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x579390u, 0x579398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579398u;
label_579398:
    // 0x579398: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x579398u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x57939c: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x57939cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5793a0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5793a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5793a4: 0x0  nop
    ctx->pc = 0x5793a4u;
    // NOP
    // 0x5793a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5793a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5793ac: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x5793ACu;
    {
        const bool branch_taken_0x5793ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5793ac) {
            ctx->pc = 0x5794A4u;
            goto label_5794a4;
        }
    }
    ctx->pc = 0x5793B4u;
    // 0x5793b4: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x5793b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x5793b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5793b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5793bc: 0x0  nop
    ctx->pc = 0x5793bcu;
    // NOP
    // 0x5793c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5793c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5793c4: 0x0  nop
    ctx->pc = 0x5793c4u;
    // NOP
    // 0x5793c8: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x5793C8u;
    {
        const bool branch_taken_0x5793c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5793c8) {
            ctx->pc = 0x5794A4u;
            goto label_5794a4;
        }
    }
    ctx->pc = 0x5793D0u;
    // 0x5793d0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5793D0u;
    SET_GPR_U32(ctx, 31, 0x5793D8u);
    ctx->pc = 0x5793D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5793D0u;
    // 0x5793d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5793D0u, 0x5793D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5793D8u;
label_5793d8:
    // 0x5793d8: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x5793d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x5793dc: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5793dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5793e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5793e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5793e4: 0x0  nop
    ctx->pc = 0x5793e4u;
    // NOP
    // 0x5793e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5793e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5793ec: 0x0  nop
    ctx->pc = 0x5793ecu;
    // NOP
    // 0x5793f0: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    ctx->pc = 0x5793F0u;
    {
        const bool branch_taken_0x5793f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5793F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5793F0u;
        // 0x5793f4: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5793f0) {
            ctx->pc = 0x579570u;
            goto label_579570;
        }
    }
    ctx->pc = 0x5793F8u;
    // 0x5793f8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5793f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5793fc: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x5793fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x579400: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579400u;
    SET_GPR_U32(ctx, 31, 0x579408u);
    ctx->pc = 0x579404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579400u;
    // 0x579404: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579400u, 0x579408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579408u;
label_579408:
    // 0x579408: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x579408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x57940c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x57940cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x579410: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x579414: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x579414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579418: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x579418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x57941c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x57941cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x579420: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x579420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x579424: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x579424u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x579428: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x579428u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x57942c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x57942cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x579430: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579430u;
    SET_GPR_U32(ctx, 31, 0x579438u);
    ctx->pc = 0x579434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579430u;
    // 0x579434: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579430u, 0x579438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579438u;
label_579438:
    // 0x579438: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x579438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x57943c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x57943cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x579440: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x579440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x579444: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x579444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579448: 0x3c01bb23  lui         $at, 0xBB23
    ctx->pc = 0x579448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47907 << 16));
    // 0x57944c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x57944cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x579450: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x579454: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x579454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x579458: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x579458u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x57945c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x57945cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x579460: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579460u;
    SET_GPR_U32(ctx, 31, 0x579468u);
    ctx->pc = 0x579464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579460u;
    // 0x579464: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579460u, 0x579468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579468u;
label_579468:
    // 0x579468: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x579468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x57946c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x57946cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x579470: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x579470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579474: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x579474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579478: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x579478u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x57947c: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x57947cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x579480: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x579480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x579484: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x579484u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x579488: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x579488u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x57948c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57948cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x579490: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x579490u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x579494: 0xc15e456  jal         func_579158
    ctx->pc = 0x579494u;
    SET_GPR_U32(ctx, 31, 0x57949Cu);
    ctx->pc = 0x579498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579494u;
    // 0x579498: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579494u, 0x57949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57949Cu;
label_57949c:
    // 0x57949c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x57949Cu;
    {
        const bool branch_taken_0x57949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5794A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57949Cu;
        // 0x5794a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57949c) {
            ctx->pc = 0x579574u;
            goto label_579574;
        }
    }
    ctx->pc = 0x5794A4u;
label_5794a4:
    // 0x5794a4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5794A4u;
    SET_GPR_U32(ctx, 31, 0x5794ACu);
    ctx->pc = 0x5794A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5794A4u;
    // 0x5794a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5794A4u, 0x5794ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5794ACu;
label_5794ac:
    // 0x5794ac: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x5794acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x5794b0: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5794b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5794b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5794b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5794b8: 0x0  nop
    ctx->pc = 0x5794b8u;
    // NOP
    // 0x5794bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5794bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5794c0: 0x0  nop
    ctx->pc = 0x5794c0u;
    // NOP
    // 0x5794c4: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x5794C4u;
    {
        const bool branch_taken_0x5794c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5794C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5794C4u;
        // 0x5794c8: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5794c4) {
            ctx->pc = 0x579570u;
            goto label_579570;
        }
    }
    ctx->pc = 0x5794CCu;
    // 0x5794cc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5794ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5794d0: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x5794d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x5794d4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5794d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5794d8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5794d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5794dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5794dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5794e0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5794E0u;
    SET_GPR_U32(ctx, 31, 0x5794E8u);
    ctx->pc = 0x5794E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5794E0u;
    // 0x5794e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5794E0u, 0x5794E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5794E8u;
label_5794e8:
    // 0x5794e8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5794e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5794ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5794ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5794f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5794f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5794f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5794f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5794f8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5794f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5794fc: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5794fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x579500: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x579500u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x579504: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579504u;
    SET_GPR_U32(ctx, 31, 0x57950Cu);
    ctx->pc = 0x579508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579504u;
    // 0x579508: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579504u, 0x57950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57950Cu;
label_57950c:
    // 0x57950c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x57950cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x579510: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x579510u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x579514: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x579514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x579518: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x579518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57951c: 0x3c01bb23  lui         $at, 0xBB23
    ctx->pc = 0x57951cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47907 << 16));
    // 0x579520: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x579520u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x579524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x579528: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x579528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x57952c: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x57952cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x579530: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x579530u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x579534: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579534u;
    SET_GPR_U32(ctx, 31, 0x57953Cu);
    ctx->pc = 0x579538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579534u;
    // 0x579538: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579534u, 0x57953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57953Cu;
label_57953c:
    // 0x57953c: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x57953cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x579540: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x579540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x579544: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x579544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579548: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x579548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57954c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x57954cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x579550: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x579550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x579554: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x579554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x579558: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x579558u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x57955c: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x57955cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x579560: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x579560u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x579564: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x579564u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x579568: 0xc15e456  jal         func_579158
    ctx->pc = 0x579568u;
    SET_GPR_U32(ctx, 31, 0x579570u);
    ctx->pc = 0x57956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579568u;
    // 0x57956c: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579568u, 0x579570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579570u;
label_579570:
    // 0x579570: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x579570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_579574:
    // 0x579574: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x579574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579578: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x579578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x57957c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x57957cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x579580: 0x3e00008  jr          $ra
    ctx->pc = 0x579580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579580u;
        // 0x579584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579588u;
}
