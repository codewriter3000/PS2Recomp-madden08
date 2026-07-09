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

// Function: sub_0059BB10
// Address: 0x59bb10 - 0x59bc08
void sub_0059BB10_0x59bb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059BB10_0x59bb10");
#endif

    switch (ctx->pc) {
        case 0x59bb38u: goto label_59bb38;
        case 0x59bb54u: goto label_59bb54;
        case 0x59bb60u: goto label_59bb60;
        case 0x59bb70u: goto label_59bb70;
        case 0x59bb7cu: goto label_59bb7c;
        case 0x59bb88u: goto label_59bb88;
        case 0x59bb98u: goto label_59bb98;
        case 0x59bba0u: goto label_59bba0;
        case 0x59bbd0u: goto label_59bbd0;
        case 0x59bbecu: goto label_59bbec;
        default: break;
    }

    ctx->pc = 0x59bb10u;

    // 0x59bb10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59bb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59bb14: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59bb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59bb18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59bb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59bb1c: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59bb1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bb20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59bb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59bb24: 0x261002a0  addiu       $s0, $s0, 0x2A0
    ctx->pc = 0x59bb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x59bb28: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x59bb28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x59bb2c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x59bb2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x59bb30: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59BB30u;
    SET_GPR_U32(ctx, 31, 0x59BB38u);
    ctx->pc = 0x59BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB30u;
    // 0x59bb34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59BB30u, 0x59BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB38u;
label_59bb38:
    // 0x59bb38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59bb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59bb3c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59bb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59bb40: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59bb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59bb44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59bb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bb48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bb4c: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59BB4Cu;
    SET_GPR_U32(ctx, 31, 0x59BB54u);
    ctx->pc = 0x59BB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB4Cu;
    // 0x59bb50: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59BB4Cu, 0x59BB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB54u;
label_59bb54:
    // 0x59bb54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bb58: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BB58u;
    SET_GPR_U32(ctx, 31, 0x59BB60u);
    ctx->pc = 0x59BB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB58u;
    // 0x59bb5c: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BB58u, 0x59BB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB60u;
label_59bb60:
    // 0x59bb60: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bb64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bb68: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BB68u;
    SET_GPR_U32(ctx, 31, 0x59BB70u);
    ctx->pc = 0x59BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB68u;
    // 0x59bb6c: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BB68u, 0x59BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB70u;
label_59bb70:
    // 0x59bb70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bb74: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BB74u;
    SET_GPR_U32(ctx, 31, 0x59BB7Cu);
    ctx->pc = 0x59BB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB74u;
    // 0x59bb78: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BB74u, 0x59BB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB7Cu;
label_59bb7c:
    // 0x59bb7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bb80: 0xc206200  jal         func_818800
    ctx->pc = 0x59BB80u;
    SET_GPR_U32(ctx, 31, 0x59BB88u);
    ctx->pc = 0x59BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB80u;
    // 0x59bb84: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59BB80u, 0x59BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB88u;
label_59bb88:
    // 0x59bb88: 0x3c050006  lui         $a1, 0x6
    ctx->pc = 0x59bb88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
    // 0x59bb8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bb90: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BB90u;
    SET_GPR_U32(ctx, 31, 0x59BB98u);
    ctx->pc = 0x59BB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BB90u;
    // 0x59bb94: 0x34a5000b  ori         $a1, $a1, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BB90u, 0x59BB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB98u;
label_59bb98:
    // 0x59bb98: 0xc184d56  jal         func_613558
    ctx->pc = 0x59BB98u;
    SET_GPR_U32(ctx, 31, 0x59BBA0u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x59BB98u, 0x59BBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BBA0u;
label_59bba0:
    // 0x59bba0: 0x4600ad01  sub.s       $f20, $f21, $f0
    ctx->pc = 0x59bba0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x59bba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bba8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x59bba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x59bbac: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59bbacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59bbb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59bbb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59bbb4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x59bbb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x59bbb8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x59bbb8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x59bbbc: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x59bbbcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x59bbc0: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x59bbc0u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x59bbc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59bbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bbc8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59BBC8u;
    SET_GPR_U32(ctx, 31, 0x59BBD0u);
    ctx->pc = 0x59BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BBC8u;
    // 0x59bbcc: 0x4600a3c6  mov.s       $f15, $f20 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59BBC8u, 0x59BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BBD0u;
label_59bbd0:
    // 0x59bbd0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x59bbd0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x59bbd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bbd8: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x59bbd8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x59bbdc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59bbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bbe0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x59bbe0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59bbe4: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59BBE4u;
    SET_GPR_U32(ctx, 31, 0x59BBECu);
    ctx->pc = 0x59BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BBE4u;
    // 0x59bbe8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59BBE4u, 0x59BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BBECu;
label_59bbec:
    // 0x59bbec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59bbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59bbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59bbf4: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x59bbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59bbf8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x59bbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59bbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x59BBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BBFCu;
        // 0x59bc00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BC04u;
    // 0x59bc04: 0x0  nop
    ctx->pc = 0x59bc04u;
    // NOP
}
