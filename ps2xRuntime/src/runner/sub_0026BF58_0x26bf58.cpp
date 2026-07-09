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

// Function: sub_0026BF58
// Address: 0x26bf58 - 0x26c018
void sub_0026BF58_0x26bf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BF58_0x26bf58");
#endif

    switch (ctx->pc) {
        case 0x26bfa8u: goto label_26bfa8;
        case 0x26bfb8u: goto label_26bfb8;
        case 0x26bfd8u: goto label_26bfd8;
        case 0x26bff8u: goto label_26bff8;
        default: break;
    }

    ctx->pc = 0x26bf58u;

    // 0x26bf58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26bf5c: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26bf5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26bf60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26bf64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26bf68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26bf68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26bf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26bf70: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26bf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26bf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26bf78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26bf78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf7c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x26bf7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x26bf80: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x26bf80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26bf84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26bf84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x26bf88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26bf88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26bf8c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x26bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26bf90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26bf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26bf94: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26bf94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26bf98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26bf9c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26bfa0: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26BFA0u;
    SET_GPR_U32(ctx, 31, 0x26BFA8u);
    ctx->pc = 0x26BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BFA0u;
    // 0x26bfa4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26BFA0u, 0x26BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BFA8u;
label_26bfa8:
    // 0x26bfa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26bfa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26bfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfb0: 0xc1b0b48  jal         func_6C2D20
    ctx->pc = 0x26BFB0u;
    SET_GPR_U32(ctx, 31, 0x26BFB8u);
    ctx->pc = 0x26BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BFB0u;
    // 0x26bfb4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D20u, 0x26BFB0u, 0x26BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BFB8u;
label_26bfb8:
    // 0x26bfb8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26bfb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26bfbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26bfbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfc0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26bfc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bfc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26bfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26bfc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfcc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bfccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bfd0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BFD0u;
    SET_GPR_U32(ctx, 31, 0x26BFD8u);
    ctx->pc = 0x26BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BFD0u;
    // 0x26bfd4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BFD0u, 0x26BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BFD8u;
label_26bfd8:
    // 0x26bfd8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26bfd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26bfdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26bfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfe0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26bfe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bfe4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26bfe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bfe8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bfe8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bfec: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x26bfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x26bff0: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BFF0u;
    SET_GPR_U32(ctx, 31, 0x26BFF8u);
    ctx->pc = 0x26BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BFF0u;
    // 0x26bff4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BFF0u, 0x26BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BFF8u;
label_26bff8:
    // 0x26bff8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26bff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26bffc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26bffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26c000: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26c000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26c004: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26c004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26c008: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x26c008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26c00c: 0x3e00008  jr          $ra
    ctx->pc = 0x26C00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C00Cu;
        // 0x26c010: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C014u;
    // 0x26c014: 0x0  nop
    ctx->pc = 0x26c014u;
    // NOP
}
