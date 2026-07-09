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

// Function: FUN_0051eb68
// Address: 0x51eb68 - 0x51ec60
void FUN_0051eb68_0x51eb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051eb68_0x51eb68");
#endif

    switch (ctx->pc) {
        case 0x51ebb8u: goto label_51ebb8;
        case 0x51ebc8u: goto label_51ebc8;
        case 0x51ebd0u: goto label_51ebd0;
        case 0x51ec40u: goto label_51ec40;
        default: break;
    }

    ctx->pc = 0x51eb68u;

    // 0x51eb68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51eb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51eb6c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51eb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51eb70: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x51eb70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x51eb74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51eb74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eb78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51eb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51eb7c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51eb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51eb80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51eb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x51eb84: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x51eb84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x51eb88: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x51eb88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51eb8c: 0xc62000e4  lwc1        $f0, 0xE4($s1)
    ctx->pc = 0x51eb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51eb90: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x51eb90u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x51eb94: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x51eb94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51eb98: 0x0  nop
    ctx->pc = 0x51eb98u;
    // NOP
    // 0x51eb9c: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x51EB9Cu;
    {
        const bool branch_taken_0x51eb9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EB9Cu;
        // 0x51eba0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51eb9c) {
            ctx->pc = 0x51EC40u;
            goto label_51ec40;
        }
    }
    ctx->pc = 0x51EBA4u;
    // 0x51eba4: 0x3c013e37  lui         $at, 0x3E37
    ctx->pc = 0x51eba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15927 << 16));
    // 0x51eba8: 0x34212ea7  ori         $at, $at, 0x2EA7
    ctx->pc = 0x51eba8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11943);
    // 0x51ebac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51ebacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51ebb0: 0xc147552  jal         func_51D548
    ctx->pc = 0x51EBB0u;
    SET_GPR_U32(ctx, 31, 0x51EBB8u);
    ctx->pc = 0x51EBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EBB0u;
    // 0x51ebb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x51EBB0u, 0x51EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EBB8u;
label_51ebb8:
    // 0x51ebb8: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x51ebb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51ebbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ebbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ebc0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x51EBC0u;
    SET_GPR_U32(ctx, 31, 0x51EBC8u);
    ctx->pc = 0x51EBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EBC0u;
    // 0x51ebc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x51EBC0u, 0x51EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EBC8u;
label_51ebc8:
    // 0x51ebc8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51EBC8u;
    SET_GPR_U32(ctx, 31, 0x51EBD0u);
    ctx->pc = 0x51EBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EBC8u;
    // 0x51ebcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51EBC8u, 0x51EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EBD0u;
label_51ebd0:
    // 0x51ebd0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x51ebd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ebd4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x51ebd4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x51ebd8: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x51ebd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51ebdc: 0x0  nop
    ctx->pc = 0x51ebdcu;
    // NOP
    // 0x51ebe0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x51EBE0u;
    {
        const bool branch_taken_0x51ebe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EBE0u;
        // 0x51ebe4: 0xc7a20024  lwc1        $f2, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ebe0) {
            ctx->pc = 0x51EC40u;
            goto label_51ec40;
        }
    }
    ctx->pc = 0x51EBE8u;
    // 0x51ebe8: 0x4601a0c1  sub.s       $f3, $f20, $f1
    ctx->pc = 0x51ebe8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x51ebec: 0xc62100e4  lwc1        $f1, 0xE4($s1)
    ctx->pc = 0x51ebecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ebf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51ebf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ebf4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ebf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ebf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51ebf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51ebfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51ebfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ec00: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x51ec00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x51ec04: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51ec04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51ec08: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x51ec08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x51ec0c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x51ec0cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x51ec10: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x51ec10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51ec14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51ec14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ec18: 0x0  nop
    ctx->pc = 0x51ec18u;
    // NOP
    // 0x51ec1c: 0x0  nop
    ctx->pc = 0x51ec1cu;
    // NOP
    // 0x51ec20: 0x46140843  div.s       $f1, $f1, $f20
    ctx->pc = 0x51ec20u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[20];
    // 0x51ec24: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x51ec24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51ec28: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x51ec28u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x51ec2c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x51ec2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51ec30: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51ec30u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51ec34: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x51ec34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x51ec38: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51EC38u;
    SET_GPR_U32(ctx, 31, 0x51EC40u);
    ctx->pc = 0x51EC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EC38u;
    // 0x51ec3c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51EC38u, 0x51EC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EC40u;
label_51ec40:
    // 0x51ec40: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51ec40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51ec44: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51ec44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ec48: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51ec48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51ec4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51ec4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51ec50: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x51ec50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51ec54: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x51ec54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51ec58: 0x3e00008  jr          $ra
    ctx->pc = 0x51EC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EC58u;
        // 0x51ec5c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EC60u;
}
