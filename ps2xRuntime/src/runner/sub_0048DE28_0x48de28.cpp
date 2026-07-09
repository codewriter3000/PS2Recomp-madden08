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

// Function: sub_0048DE28
// Address: 0x48de28 - 0x48dec8
void sub_0048DE28_0x48de28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048DE28_0x48de28");
#endif

    switch (ctx->pc) {
        case 0x48de6cu: goto label_48de6c;
        case 0x48de80u: goto label_48de80;
        case 0x48de90u: goto label_48de90;
        case 0x48dea0u: goto label_48dea0;
        default: break;
    }

    ctx->pc = 0x48de28u;

    // 0x48de28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x48de28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x48de2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x48de2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x48de30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x48de34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x48de34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x48de38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x48de38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x48de3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x48de40: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x48de40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x48de44: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x48de44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x48de48: 0x26510010  addiu       $s1, $s2, 0x10
    ctx->pc = 0x48de48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x48de4c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x48de4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x48de50: 0x2653008c  addiu       $s3, $s2, 0x8C
    ctx->pc = 0x48de50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
    // 0x48de54: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x48de54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x48de58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48de58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48de5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x48de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48de60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de64: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x48DE64u;
    SET_GPR_U32(ctx, 31, 0x48DE6Cu);
    ctx->pc = 0x48DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DE64u;
    // 0x48de68: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x48DE64u, 0x48DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DE6Cu;
label_48de6c:
    // 0x48de6c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x48de6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x48de70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48de70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x48de74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de78: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x48DE78u;
    SET_GPR_U32(ctx, 31, 0x48DE80u);
    ctx->pc = 0x48DE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DE78u;
    // 0x48de7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x48DE78u, 0x48DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DE80u;
label_48de80:
    // 0x48de80: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x48de80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48de84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de88: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x48DE88u;
    SET_GPR_U32(ctx, 31, 0x48DE90u);
    ctx->pc = 0x48DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DE88u;
    // 0x48de8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x48DE88u, 0x48DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DE90u;
label_48de90:
    // 0x48de90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x48de90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48de94: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x48de94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x48de98: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x48DE98u;
    SET_GPR_U32(ctx, 31, 0x48DEA0u);
    ctx->pc = 0x48DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DE98u;
    // 0x48de9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x48DE98u, 0x48DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DEA0u;
label_48dea0:
    // 0x48dea0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48dea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dea4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x48dea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48dea8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x48dea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48deac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x48deacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48deb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x48deb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48deb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48deb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48deb8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x48deb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48debc: 0x3e00008  jr          $ra
    ctx->pc = 0x48DEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DEBCu;
        // 0x48dec0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DEC4u;
    // 0x48dec4: 0x0  nop
    ctx->pc = 0x48dec4u;
    // NOP
}
