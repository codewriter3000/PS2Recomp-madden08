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

// Function: sub_00537E48
// Address: 0x537e48 - 0x537f00
void sub_00537E48_0x537e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537E48_0x537e48");
#endif

    switch (ctx->pc) {
        case 0x537e74u: goto label_537e74;
        case 0x537e8cu: goto label_537e8c;
        case 0x537e94u: goto label_537e94;
        case 0x537ea4u: goto label_537ea4;
        case 0x537ed0u: goto label_537ed0;
        case 0x537ed8u: goto label_537ed8;
        case 0x537ee0u: goto label_537ee0;
        default: break;
    }

    ctx->pc = 0x537e48u;

    // 0x537e48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x537e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x537e4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x537e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x537e50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x537e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x537e54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x537e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537e58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x537e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x537e5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x537e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537e60: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x537e60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x537e64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x537e64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537e68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x537e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x537e6c: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x537E6Cu;
    SET_GPR_U32(ctx, 31, 0x537E74u);
    ctx->pc = 0x537E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E6Cu;
    // 0x537e70: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x537E6Cu, 0x537E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E74u;
label_537e74:
    // 0x537e74: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x537e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x537e78: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x537e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x537e7c: 0x0  nop
    ctx->pc = 0x537e7cu;
    // NOP
    // 0x537e80: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x537e80u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x537e84: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x537E84u;
    SET_GPR_U32(ctx, 31, 0x537E8Cu);
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x537E84u, 0x537E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E8Cu;
label_537e8c:
    // 0x537e8c: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x537E8Cu;
    SET_GPR_U32(ctx, 31, 0x537E94u);
    ctx->pc = 0x537E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E8Cu;
    // 0x537e90: 0x3c04ffc0  lui         $a0, 0xFFC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x537E8Cu, 0x537E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E94u;
label_537e94:
    // 0x537e94: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x537e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x537e98: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x537e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x537e9c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x537E9Cu;
    SET_GPR_U32(ctx, 31, 0x537EA4u);
    ctx->pc = 0x537EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E9Cu;
    // 0x537ea0: 0x102023  negu        $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x537E9Cu, 0x537EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537EA4u;
label_537ea4:
    // 0x537ea4: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x537ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x537ea8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x537ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537eac: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x537eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x537eb0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x537eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x537eb4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x537eb4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x537eb8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x537eb8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x537ebc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x537ebcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x537ec0: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x537ec0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x537ec4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x537ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x537ec8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x537EC8u;
    SET_GPR_U32(ctx, 31, 0x537ED0u);
    ctx->pc = 0x537ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537EC8u;
    // 0x537ecc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x537EC8u, 0x537ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537ED0u;
label_537ed0:
    // 0x537ed0: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x537ED0u;
    SET_GPR_U32(ctx, 31, 0x537ED8u);
    ctx->pc = 0x537ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537ED0u;
    // 0x537ed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x537ED0u, 0x537ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537ED8u;
label_537ed8:
    // 0x537ed8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x537ED8u;
    SET_GPR_U32(ctx, 31, 0x537EE0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x537ED8u, 0x537EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537EE0u;
label_537ee0:
    // 0x537ee0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x537ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x537ee4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x537ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x537ee8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x537ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x537eec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x537eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x537ef0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x537ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x537ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x537EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537EF4u;
        // 0x537ef8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537EFCu;
    // 0x537efc: 0x0  nop
    ctx->pc = 0x537efcu;
    // NOP
}
