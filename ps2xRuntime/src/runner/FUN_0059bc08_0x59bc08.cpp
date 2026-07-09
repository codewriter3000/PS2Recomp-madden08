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

// Function: FUN_0059bc08
// Address: 0x59bc08 - 0x59bd10
void FUN_0059bc08_0x59bc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059bc08_0x59bc08");
#endif

    switch (ctx->pc) {
        case 0x59bc30u: goto label_59bc30;
        case 0x59bc44u: goto label_59bc44;
        case 0x59bc58u: goto label_59bc58;
        case 0x59bc64u: goto label_59bc64;
        case 0x59bc74u: goto label_59bc74;
        case 0x59bc7cu: goto label_59bc7c;
        case 0x59bc88u: goto label_59bc88;
        case 0x59bc94u: goto label_59bc94;
        case 0x59bca4u: goto label_59bca4;
        case 0x59bcacu: goto label_59bcac;
        case 0x59bcdcu: goto label_59bcdc;
        case 0x59bcf8u: goto label_59bcf8;
        default: break;
    }

    ctx->pc = 0x59bc08u;

    // 0x59bc08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59bc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59bc0c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59bc10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59bc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59bc14: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59bc14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bc18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59bc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59bc1c: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x59bc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x59bc20: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x59bc20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x59bc24: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x59bc24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x59bc28: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59BC28u;
    SET_GPR_U32(ctx, 31, 0x59BC30u);
    ctx->pc = 0x59BC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC28u;
    // 0x59bc2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59BC28u, 0x59BC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC30u;
label_59bc30:
    // 0x59bc30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59bc30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59bc34: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59bc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59bc38: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bc3c: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BC3Cu;
    SET_GPR_U32(ctx, 31, 0x59BC44u);
    ctx->pc = 0x59BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC3Cu;
    // 0x59bc40: 0x8c4402d4  lw          $a0, 0x2D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BC3Cu, 0x59BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC44u;
label_59bc44:
    // 0x59bc44: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59bc48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bc4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bc50: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59BC50u;
    SET_GPR_U32(ctx, 31, 0x59BC58u);
    ctx->pc = 0x59BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC50u;
    // 0x59bc54: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59BC50u, 0x59BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC58u;
label_59bc58:
    // 0x59bc58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bc5c: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BC5Cu;
    SET_GPR_U32(ctx, 31, 0x59BC64u);
    ctx->pc = 0x59BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC5Cu;
    // 0x59bc60: 0x3c052000  lui         $a1, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BC5Cu, 0x59BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC64u;
label_59bc64:
    // 0x59bc64: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bc68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bc6c: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BC6Cu;
    SET_GPR_U32(ctx, 31, 0x59BC74u);
    ctx->pc = 0x59BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC6Cu;
    // 0x59bc70: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BC6Cu, 0x59BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC74u;
label_59bc74:
    // 0x59bc74: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BC74u;
    SET_GPR_U32(ctx, 31, 0x59BC7Cu);
    ctx->pc = 0x59BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC74u;
    // 0x59bc78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BC74u, 0x59BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC7Cu;
label_59bc7c:
    // 0x59bc7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bc80: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BC80u;
    SET_GPR_U32(ctx, 31, 0x59BC88u);
    ctx->pc = 0x59BC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC80u;
    // 0x59bc84: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BC80u, 0x59BC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC88u;
label_59bc88:
    // 0x59bc88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bc8c: 0xc206200  jal         func_818800
    ctx->pc = 0x59BC8Cu;
    SET_GPR_U32(ctx, 31, 0x59BC94u);
    ctx->pc = 0x59BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC8Cu;
    // 0x59bc90: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59BC8Cu, 0x59BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BC94u;
label_59bc94:
    // 0x59bc94: 0x3c050006  lui         $a1, 0x6
    ctx->pc = 0x59bc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
    // 0x59bc98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bc9c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BC9Cu;
    SET_GPR_U32(ctx, 31, 0x59BCA4u);
    ctx->pc = 0x59BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BC9Cu;
    // 0x59bca0: 0x34a5000b  ori         $a1, $a1, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BC9Cu, 0x59BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BCA4u;
label_59bca4:
    // 0x59bca4: 0xc184d56  jal         func_613558
    ctx->pc = 0x59BCA4u;
    SET_GPR_U32(ctx, 31, 0x59BCACu);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x59BCA4u, 0x59BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BCACu;
label_59bcac:
    // 0x59bcac: 0x4600ad01  sub.s       $f20, $f21, $f0
    ctx->pc = 0x59bcacu;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x59bcb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bcb4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x59bcb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x59bcb8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59bcb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59bcbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59bcbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59bcc0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x59bcc0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x59bcc4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x59bcc4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x59bcc8: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x59bcc8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x59bccc: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x59bcccu;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x59bcd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59bcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bcd4: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59BCD4u;
    SET_GPR_U32(ctx, 31, 0x59BCDCu);
    ctx->pc = 0x59BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BCD4u;
    // 0x59bcd8: 0x4600a3c6  mov.s       $f15, $f20 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59BCD4u, 0x59BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BCDCu;
label_59bcdc:
    // 0x59bcdc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x59bcdcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x59bce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bce4: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x59bce4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x59bce8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59bce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bcec: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x59bcecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59bcf0: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59BCF0u;
    SET_GPR_U32(ctx, 31, 0x59BCF8u);
    ctx->pc = 0x59BCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BCF0u;
    // 0x59bcf4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59BCF0u, 0x59BCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BCF8u;
label_59bcf8:
    // 0x59bcf8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59bcf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59bcfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59bd00: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x59bd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59bd04: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x59bd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59bd08: 0x3e00008  jr          $ra
    ctx->pc = 0x59BD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BD08u;
        // 0x59bd0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BD10u;
}
