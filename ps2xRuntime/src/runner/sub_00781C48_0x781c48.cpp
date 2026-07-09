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

// Function: sub_00781C48
// Address: 0x781c48 - 0x781d10
void sub_00781C48_0x781c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781C48_0x781c48");
#endif

    switch (ctx->pc) {
        case 0x781cc0u: goto label_781cc0;
        case 0x781cc8u: goto label_781cc8;
        case 0x781cd0u: goto label_781cd0;
        case 0x781cd8u: goto label_781cd8;
        case 0x781ce0u: goto label_781ce0;
        case 0x781cecu: goto label_781cec;
        case 0x781cf8u: goto label_781cf8;
        default: break;
    }

    ctx->pc = 0x781c48u;

    // 0x781c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x781c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x781c4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x781c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x781c50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x781c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x781c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x781c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x781c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x781c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x781c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x781c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781c64: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x781c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x781c68: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x781c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781c6c: 0x0  nop
    ctx->pc = 0x781c6cu;
    // NOP
    // 0x781c70: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x781c70u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[1] = ctx->f[2] / ctx->f[1];
    // 0x781c74: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x781c74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x781c78: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x781c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781c7c: 0x0  nop
    ctx->pc = 0x781c7cu;
    // NOP
    // 0x781c80: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x781c80u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[0] = ctx->f[2] / ctx->f[0];
    // 0x781c84: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x781c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x781c88: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x781c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781c8c: 0xe602009c  swc1        $f2, 0x9C($s0)
    ctx->pc = 0x781c8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 156), bits); }
    // 0x781c90: 0x0  nop
    ctx->pc = 0x781c90u;
    // NOP
    // 0x781c94: 0x0  nop
    ctx->pc = 0x781c94u;
    // NOP
    // 0x781c98: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x781c98u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[1] = ctx->f[2] / ctx->f[1];
    // 0x781c9c: 0xe6010098  swc1        $f1, 0x98($s0)
    ctx->pc = 0x781c9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
    // 0x781ca0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x781ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781ca4: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x781ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x781ca8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x781ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781cac: 0xe6010084  swc1        $f1, 0x84($s0)
    ctx->pc = 0x781cacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x781cb0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x781cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781cb4: 0xe602008c  swc1        $f2, 0x8C($s0)
    ctx->pc = 0x781cb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
    // 0x781cb8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x781CB8u;
    SET_GPR_U32(ctx, 31, 0x781CC0u);
    ctx->pc = 0x781CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781CB8u;
    // 0x781cbc: 0xe6000088  swc1        $f0, 0x88($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x781CB8u, 0x781CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CC0u;
label_781cc0:
    // 0x781cc0: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x781CC0u;
    SET_GPR_U32(ctx, 31, 0x781CC8u);
    ctx->pc = 0x781CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781CC0u;
    // 0x781cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x781CC0u, 0x781CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CC8u;
label_781cc8:
    // 0x781cc8: 0xc1e06f6  jal         func_781BD8
    ctx->pc = 0x781CC8u;
    SET_GPR_U32(ctx, 31, 0x781CD0u);
    ctx->pc = 0x781CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781CC8u;
    // 0x781ccc: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781BD8u, 0x781CC8u, 0x781CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CD0u;
label_781cd0:
    // 0x781cd0: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x781CD0u;
    SET_GPR_U32(ctx, 31, 0x781CD8u);
    ctx->pc = 0x781CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781CD0u;
    // 0x781cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x781CD0u, 0x781CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CD8u;
label_781cd8:
    // 0x781cd8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x781CD8u;
    SET_GPR_U32(ctx, 31, 0x781CE0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x781CD8u, 0x781CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CE0u;
label_781ce0:
    // 0x781ce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x781ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781ce4: 0xc1e06e8  jal         func_781BA0
    ctx->pc = 0x781CE4u;
    SET_GPR_U32(ctx, 31, 0x781CECu);
    ctx->pc = 0x781CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781CE4u;
    // 0x781ce8: 0x26050090  addiu       $a1, $s0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781BA0u, 0x781CE4u, 0x781CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CECu;
label_781cec:
    // 0x781cec: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x781cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x781cf0: 0xc1e06c4  jal         func_781B10
    ctx->pc = 0x781CF0u;
    SET_GPR_U32(ctx, 31, 0x781CF8u);
    ctx->pc = 0x781CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781CF0u;
    // 0x781cf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781B10u, 0x781CF0u, 0x781CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781CF8u;
label_781cf8:
    // 0x781cf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x781cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x781cfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x781cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x781d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x781d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781d04: 0x3e00008  jr          $ra
    ctx->pc = 0x781D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781D04u;
        // 0x781d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781D0Cu;
    // 0x781d0c: 0x0  nop
    ctx->pc = 0x781d0cu;
    // NOP
}
