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

// Function: FUN_00534c08
// Address: 0x534c08 - 0x534ce8
void FUN_00534c08_0x534c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534c08_0x534c08");
#endif

    switch (ctx->pc) {
        case 0x534c2cu: goto label_534c2c;
        case 0x534c34u: goto label_534c34;
        case 0x534c3cu: goto label_534c3c;
        case 0x534c44u: goto label_534c44;
        case 0x534c4cu: goto label_534c4c;
        case 0x534c7cu: goto label_534c7c;
        case 0x534c84u: goto label_534c84;
        default: break;
    }

    ctx->pc = 0x534c08u;

    // 0x534c08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x534c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x534c0c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x534c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x534c10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x534c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x534c14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x534c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534c18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x534c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x534c1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x534c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534c20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x534c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x534c24: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x534C24u;
    SET_GPR_U32(ctx, 31, 0x534C2Cu);
    ctx->pc = 0x534C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534C24u;
    // 0x534c28: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x534C24u, 0x534C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C2Cu;
label_534c2c:
    // 0x534c2c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x534C2Cu;
    SET_GPR_U32(ctx, 31, 0x534C34u);
    ctx->pc = 0x534C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534C2Cu;
    // 0x534c30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x534C2Cu, 0x534C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C34u;
label_534c34:
    // 0x534c34: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x534C34u;
    SET_GPR_U32(ctx, 31, 0x534C3Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x534C34u, 0x534C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C3Cu;
label_534c3c:
    // 0x534c3c: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x534C3Cu;
    SET_GPR_U32(ctx, 31, 0x534C44u);
    ctx->pc = 0x534C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534C3Cu;
    // 0x534c40: 0x26240090  addiu       $a0, $s1, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x534C3Cu, 0x534C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C44u;
label_534c44:
    // 0x534c44: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x534C44u;
    SET_GPR_U32(ctx, 31, 0x534C4Cu);
    ctx->pc = 0x534C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534C44u;
    // 0x534c48: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x534C44u, 0x534C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C4Cu;
label_534c4c:
    // 0x534c4c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x534c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x534c50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x534c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534c54: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x534c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x534c58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x534c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x534c5c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x534c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x534c60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x534c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x534c64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x534c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x534c68: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x534c68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x534c6c: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x534c6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x534c70: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x534c70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x534c74: 0xc1fd060  jal         func_7F4180
    ctx->pc = 0x534C74u;
    SET_GPR_U32(ctx, 31, 0x534C7Cu);
    ctx->pc = 0x534C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534C74u;
    // 0x534c78: 0xe7a30008  swc1        $f3, 0x8($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4180u, 0x534C74u, 0x534C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C7Cu;
label_534c7c:
    // 0x534c7c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x534C7Cu;
    SET_GPR_U32(ctx, 31, 0x534C84u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x534C7Cu, 0x534C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534C84u;
label_534c84:
    // 0x534c84: 0xc7a2001c  lwc1        $f2, 0x1C($sp)
    ctx->pc = 0x534c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x534c88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x534c88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x534c8c: 0x0  nop
    ctx->pc = 0x534c8cu;
    // NOP
    // 0x534c90: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x534c90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x534c94: 0x0  nop
    ctx->pc = 0x534c94u;
    // NOP
    // 0x534c98: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x534C98u;
    {
        const bool branch_taken_0x534c98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x534c98) {
            ctx->pc = 0x534C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534C98u;
            // 0x534c9c: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x534CCCu;
            goto label_534ccc;
        }
    }
    ctx->pc = 0x534CA0u;
    // 0x534ca0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x534ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x534ca4: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x534ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x534ca8: 0x0  nop
    ctx->pc = 0x534ca8u;
    // NOP
    // 0x534cac: 0x0  nop
    ctx->pc = 0x534cacu;
    // NOP
    // 0x534cb0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x534cb0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x534cb4: 0x0  nop
    ctx->pc = 0x534cb4u;
    // NOP
    // 0x534cb8: 0x0  nop
    ctx->pc = 0x534cb8u;
    // NOP
    // 0x534cbc: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x534cbcu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x534cc0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x534cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x534cc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x534CC4u;
    {
        const bool branch_taken_0x534cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534CC4u;
        // 0x534cc8: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x534cc4) {
            ctx->pc = 0x534CD0u;
            goto label_534cd0;
        }
    }
    ctx->pc = 0x534CCCu;
label_534ccc:
    // 0x534ccc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x534cccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_534cd0:
    // 0x534cd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x534cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x534cd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x534cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x534cd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x534cd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x534cdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x534cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x534ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x534CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534CE0u;
        // 0x534ce4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534CE8u;
}
