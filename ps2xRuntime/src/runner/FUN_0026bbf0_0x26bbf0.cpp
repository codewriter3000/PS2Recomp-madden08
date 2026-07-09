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

// Function: FUN_0026bbf0
// Address: 0x26bbf0 - 0x26bd00
void FUN_0026bbf0_0x26bbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026bbf0_0x26bbf0");
#endif

    switch (ctx->pc) {
        case 0x26bc60u: goto label_26bc60;
        case 0x26bc74u: goto label_26bc74;
        case 0x26bc84u: goto label_26bc84;
        case 0x26bc94u: goto label_26bc94;
        case 0x26bcb8u: goto label_26bcb8;
        case 0x26bcd8u: goto label_26bcd8;
        default: break;
    }

    ctx->pc = 0x26bbf0u;

    // 0x26bbf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x26bbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26bbf4: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26bbf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26bbf8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26bbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x26bbfc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26bbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26bc00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26bc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26bc04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26bc04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc08: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x26bc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x26bc0c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x26bc0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26bc10: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x26bc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x26bc14: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x26bc14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26bc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26bc1c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x26bc1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc20: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x26bc20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x26bc24: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26bc24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc28: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x26bc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x26bc2c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26bc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26bc30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26bc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc34: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26bc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26bc38: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26bc38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26bc3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26bc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26bc40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x26bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26bc44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26bc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26bc48: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26bc48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26bc4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26bc50: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26bc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26bc54: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x26bc54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26bc58: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26BC58u;
    SET_GPR_U32(ctx, 31, 0x26BC60u);
    ctx->pc = 0x26BC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC58u;
    // 0x26bc5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26BC58u, 0x26BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC60u;
label_26bc60:
    // 0x26bc60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26bc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26bc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc68: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x26bc68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x26bc6c: 0xc1b0b52  jal         func_6C2D48
    ctx->pc = 0x26BC6Cu;
    SET_GPR_U32(ctx, 31, 0x26BC74u);
    ctx->pc = 0x26BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC6Cu;
    // 0x26bc70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D48u, 0x26BC6Cu, 0x26BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC74u;
label_26bc74:
    // 0x26bc74: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x26bc74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x26bc78: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x26bc78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x26bc7c: 0xc1b0b5c  jal         func_6C2D70
    ctx->pc = 0x26BC7Cu;
    SET_GPR_U32(ctx, 31, 0x26BC84u);
    ctx->pc = 0x26BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC7Cu;
    // 0x26bc80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D70u, 0x26BC7Cu, 0x26BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC84u;
label_26bc84:
    // 0x26bc84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26bc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26bc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc8c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26BC8Cu;
    SET_GPR_U32(ctx, 31, 0x26BC94u);
    ctx->pc = 0x26BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC8Cu;
    // 0x26bc90: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26BC8Cu, 0x26BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC94u;
label_26bc94:
    // 0x26bc94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26bc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc98: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26bc98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26bc9c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26bc9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bca0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26bca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26bca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bca8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bcac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bcacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bcb0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BCB0u;
    SET_GPR_U32(ctx, 31, 0x26BCB8u);
    ctx->pc = 0x26BCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BCB0u;
    // 0x26bcb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BCB0u, 0x26BCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCB8u;
label_26bcb8:
    // 0x26bcb8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x26bcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26bcbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26bcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bcc0: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x26bcc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x26bcc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bcc8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bcc8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bccc: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x26bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x26bcd0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BCD0u;
    SET_GPR_U32(ctx, 31, 0x26BCD8u);
    ctx->pc = 0x26BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BCD0u;
    // 0x26bcd4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BCD0u, 0x26BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCD8u;
label_26bcd8:
    // 0x26bcd8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26bcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26bcdc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x26bcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26bce0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26bce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26bce4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26bce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26bce8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26bce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26bcec: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x26bcecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26bcf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26bcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26bcf4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x26bcf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26bcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x26BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BCF8u;
        // 0x26bcfc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BD00u;
}
