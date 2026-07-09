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

// Function: FUN_004efdd8
// Address: 0x4efdd8 - 0x4eff58
void FUN_004efdd8_0x4efdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004efdd8_0x4efdd8");
#endif

    switch (ctx->pc) {
        case 0x4efdf4u: goto label_4efdf4;
        case 0x4efe2cu: goto label_4efe2c;
        case 0x4efe44u: goto label_4efe44;
        case 0x4efe8cu: goto label_4efe8c;
        case 0x4efeb8u: goto label_4efeb8;
        case 0x4efed8u: goto label_4efed8;
        default: break;
    }

    ctx->pc = 0x4efdd8u;

    // 0x4efdd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4efdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4efddc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4efddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4efde0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4efde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4efde4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4efde4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efde8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4efde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4efdec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4EFDECu;
    SET_GPR_U32(ctx, 31, 0x4EFDF4u);
    ctx->pc = 0x4EFDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFDECu;
    // 0x4efdf0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4EFDECu, 0x4EFDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFDF4u;
label_4efdf4:
    // 0x4efdf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4efdf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4efdf8: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x4efdf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4efdfc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4EFDFCu;
    {
        const bool branch_taken_0x4efdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFDFCu;
        // 0x4efe00: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efdfc) {
            ctx->pc = 0x4EFE3Cu;
            goto label_4efe3c;
        }
    }
    ctx->pc = 0x4EFE04u;
    // 0x4efe04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EFE04u;
    {
        const bool branch_taken_0x4efe04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFE04u;
        // 0x4efe08: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efe04) {
            ctx->pc = 0x4EFE24u;
            goto label_4efe24;
        }
    }
    ctx->pc = 0x4EFE0Cu;
    // 0x4efe0c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4EFE0Cu;
    {
        const bool branch_taken_0x4efe0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4efe0c) {
            ctx->pc = 0x4EFE3Cu;
            goto label_4efe3c;
        }
    }
    ctx->pc = 0x4EFE14u;
    // 0x4efe14: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4efe14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4efe18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4efe18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4efe1c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4EFE1Cu;
    {
        const bool branch_taken_0x4efe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efe1c) {
            ctx->pc = 0x4EFEB0u;
            goto label_4efeb0;
        }
    }
    ctx->pc = 0x4EFE24u;
label_4efe24:
    // 0x4efe24: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4EFE24u;
    SET_GPR_U32(ctx, 31, 0x4EFE2Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4EFE24u, 0x4EFE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFE2Cu;
label_4efe2c:
    // 0x4efe2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4efe2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4efe30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efe30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efe34: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4EFE34u;
    {
        const bool branch_taken_0x4efe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFE34u;
        // 0x4efe38: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efe34) {
            ctx->pc = 0x4EFEB0u;
            goto label_4efeb0;
        }
    }
    ctx->pc = 0x4EFE3Cu;
label_4efe3c:
    // 0x4efe3c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EFE3Cu;
    SET_GPR_U32(ctx, 31, 0x4EFE44u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EFE3Cu, 0x4EFE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFE44u;
label_4efe44:
    // 0x4efe44: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4efe44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4efe48: 0x3c014218  lui         $at, 0x4218
    ctx->pc = 0x4efe48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16920 << 16));
    // 0x4efe4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efe4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efe50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4efe50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4efe54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4efe54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4efe58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4efe58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4efe5c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4efe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4efe60: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4efe60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4efe64: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4efe64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4efe68: 0x0  nop
    ctx->pc = 0x4efe68u;
    // NOP
    // 0x4efe6c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4EFE6Cu;
    {
        const bool branch_taken_0x4efe6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4efe6c) {
            ctx->pc = 0x4EFE84u;
            goto label_4efe84;
        }
    }
    ctx->pc = 0x4EFE74u;
    // 0x4efe74: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x4efe74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x4efe78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4efe78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4efe7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4EFE7Cu;
    {
        const bool branch_taken_0x4efe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efe7c) {
            ctx->pc = 0x4EFEB0u;
            goto label_4efeb0;
        }
    }
    ctx->pc = 0x4EFE84u;
label_4efe84:
    // 0x4efe84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EFE84u;
    SET_GPR_U32(ctx, 31, 0x4EFE8Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EFE84u, 0x4EFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFE8Cu;
label_4efe8c:
    // 0x4efe8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4efe8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4efe90: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4efe90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4efe94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efe94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efe98: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4efe98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4efe9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4efe9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4efea0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4efea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4efea4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4efea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4efea8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4efea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4efeac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4efeacu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4efeb0:
    // 0x4efeb0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EFEB0u;
    SET_GPR_U32(ctx, 31, 0x4EFEB8u);
    ctx->pc = 0x4EFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EFEB0u;
    // 0x4efeb4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EFEB0u, 0x4EFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFEB8u;
label_4efeb8:
    // 0x4efeb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EFEB8u;
    {
        const bool branch_taken_0x4efeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4efeb8) {
            ctx->pc = 0x4EFED0u;
            goto label_4efed0;
        }
    }
    ctx->pc = 0x4EFEC0u;
    // 0x4efec0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4efec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4efec4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efec8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4EFEC8u;
    {
        const bool branch_taken_0x4efec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFEC8u;
        // 0x4efecc: 0xc44001b4  lwc1        $f0, 0x1B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4efec8) {
            ctx->pc = 0x4EFEF8u;
            goto label_4efef8;
        }
    }
    ctx->pc = 0x4EFED0u;
label_4efed0:
    // 0x4efed0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EFED0u;
    SET_GPR_U32(ctx, 31, 0x4EFED8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EFED0u, 0x4EFED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EFED8u;
label_4efed8:
    // 0x4efed8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4efed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4efedc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4efedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4efee0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4efee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4efee4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4efee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4efee8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4efee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4efeec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4efeecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4efef0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4efef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4efef4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4efef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4efef8:
    // 0x4efef8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4efef8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4efefc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4efefcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4eff00: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4eff00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eff04: 0x3c014128  lui         $at, 0x4128
    ctx->pc = 0x4eff04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16680 << 16));
    // 0x4eff08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eff08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eff0c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x4eff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4eff10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4eff10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4eff14: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4eff14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eff18: 0x0  nop
    ctx->pc = 0x4eff18u;
    // NOP
    // 0x4eff1c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4EFF1Cu;
    {
        const bool branch_taken_0x4eff1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eff1c) {
            ctx->pc = 0x4EFF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFF1Cu;
            // 0x4eff20: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFF24u;
            goto label_4eff24;
        }
    }
    ctx->pc = 0x4EFF24u;
label_4eff24:
    // 0x4eff24: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4eff24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eff28: 0x3c014268  lui         $at, 0x4268
    ctx->pc = 0x4eff28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17000 << 16));
    // 0x4eff2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eff2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eff30: 0x0  nop
    ctx->pc = 0x4eff30u;
    // NOP
    // 0x4eff34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4eff34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eff38: 0x0  nop
    ctx->pc = 0x4eff38u;
    // NOP
    // 0x4eff3c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4EFF3Cu;
    {
        const bool branch_taken_0x4eff3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4eff3c) {
            ctx->pc = 0x4EFF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EFF3Cu;
            // 0x4eff40: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EFF44u;
            goto label_4eff44;
        }
    }
    ctx->pc = 0x4EFF44u;
label_4eff44:
    // 0x4eff44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4eff44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4eff48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4eff48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eff4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4eff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eff50: 0x3e00008  jr          $ra
    ctx->pc = 0x4EFF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EFF50u;
        // 0x4eff54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EFF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EFF58u;
}
