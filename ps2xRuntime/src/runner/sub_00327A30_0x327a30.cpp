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

// Function: sub_00327A30
// Address: 0x327a30 - 0x327b80
void sub_00327A30_0x327a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327A30_0x327a30");
#endif

    switch (ctx->pc) {
        case 0x327a7cu: goto label_327a7c;
        case 0x327a8cu: goto label_327a8c;
        case 0x327b34u: goto label_327b34;
        case 0x327b48u: goto label_327b48;
        default: break;
    }

    ctx->pc = 0x327a30u;

    // 0x327a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x327a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x327a34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x327a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x327a38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x327a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x327a3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x327a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x327a40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a44: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x327a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x327a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x327a4c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x327a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x327a50: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x327A50u;
    {
        const bool branch_taken_0x327a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x327A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A50u;
        // 0x327a54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327a50) {
            ctx->pc = 0x327A5Cu;
            goto label_327a5c;
        }
    }
    ctx->pc = 0x327A58u;
    // 0x327a58: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x327a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_327a5c:
    // 0x327a5c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x327a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x327a60: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x327a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x327a64: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x327A64u;
    {
        const bool branch_taken_0x327a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x327a64) {
            ctx->pc = 0x327A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327A64u;
            // 0x327a68: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327A6Cu;
            goto label_327a6c;
        }
    }
    ctx->pc = 0x327A6Cu;
label_327a6c:
    // 0x327a6c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x327a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x327a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327a74: 0xc0c9ee0  jal         func_327B80
    ctx->pc = 0x327A74u;
    SET_GPR_U32(ctx, 31, 0x327A7Cu);
    ctx->pc = 0x327A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A74u;
    // 0x327a78: 0x24a58750  addiu       $a1, $a1, -0x78B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327B80u, 0x327A74u, 0x327A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A7Cu;
label_327a7c:
    // 0x327a7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x327A7Cu;
    {
        const bool branch_taken_0x327a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A7Cu;
        // 0x327a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327a7c) {
            ctx->pc = 0x327A8Cu;
            goto label_327a8c;
        }
    }
    ctx->pc = 0x327A84u;
    // 0x327a84: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x327A84u;
    SET_GPR_U32(ctx, 31, 0x327A8Cu);
    ctx->pc = 0x327A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A84u;
    // 0x327a88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x327A84u, 0x327A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A8Cu;
label_327a8c:
    // 0x327a8c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x327a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x327a90: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x327a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x327a94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x327a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x327a98: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x327a98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327a9c: 0x0  nop
    ctx->pc = 0x327a9cu;
    // NOP
    // 0x327aa0: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x327AA0u;
    {
        const bool branch_taken_0x327aa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x327aa0) {
            ctx->pc = 0x327AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327AA0u;
            // 0x327aa4: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x327AA8u;
            goto label_327aa8;
        }
    }
    ctx->pc = 0x327AA8u;
label_327aa8:
    // 0x327aa8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x327aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x327aac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x327aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x327ab0: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x327AB0u;
    {
        const bool branch_taken_0x327ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x327ab0) {
            ctx->pc = 0x327AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327AB0u;
            // 0x327ab4: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327AB8u;
            goto label_327ab8;
        }
    }
    ctx->pc = 0x327AB8u;
label_327ab8:
    // 0x327ab8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x327ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x327abc: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x327ABCu;
    {
        const bool branch_taken_0x327abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x327abc) {
            ctx->pc = 0x327AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327ABCu;
            // 0x327ac0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327AC4u;
            goto label_327ac4;
        }
    }
    ctx->pc = 0x327AC4u;
label_327ac4:
    // 0x327ac4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x327ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x327ac8: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x327AC8u;
    {
        const bool branch_taken_0x327ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x327ac8) {
            ctx->pc = 0x327ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327AC8u;
            // 0x327acc: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327AD0u;
            goto label_327ad0;
        }
    }
    ctx->pc = 0x327AD0u;
label_327ad0:
    // 0x327ad0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x327ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x327ad4: 0x54920001  bnel        $a0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x327AD4u;
    {
        const bool branch_taken_0x327ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x327ad4) {
            ctx->pc = 0x327AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327AD4u;
            // 0x327ad8: 0xae24001c  sw          $a0, 0x1C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327ADCu;
            goto label_327adc;
        }
    }
    ctx->pc = 0x327ADCu;
label_327adc:
    // 0x327adc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x327adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327ae0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x327ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327ae4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x327ae4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327aec: 0x3e00008  jr          $ra
    ctx->pc = 0x327AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327AECu;
        // 0x327af0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327AF4u;
    // 0x327af4: 0x0  nop
    ctx->pc = 0x327af4u;
    // NOP
    // 0x327af8: 0x3e00008  jr          $ra
    ctx->pc = 0x327AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327B00u;
    // 0x327b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x327b04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x327b08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x327b0c: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
    // 0x327b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x327b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x327b1c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x327b20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x327b24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x327B24u;
    {
        const bool branch_taken_0x327b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B24u;
        // 0x327b28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327b24) {
            ctx->pc = 0x327B34u;
            goto label_327b34;
        }
    }
    ctx->pc = 0x327B2Cu;
    // 0x327b2c: 0xc0c4480  jal         func_311200
    ctx->pc = 0x327B2Cu;
    SET_GPR_U32(ctx, 31, 0x327B34u);
    ctx->pc = 0x327B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B2Cu;
    // 0x327b30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327B2Cu, 0x327B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B34u;
label_327b34:
    // 0x327b34: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x327b38: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x327B38u;
    {
        const bool branch_taken_0x327b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327b38) {
            ctx->pc = 0x327B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327B38u;
            // 0x327b3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327B4Cu;
            goto label_327b4c;
        }
    }
    ctx->pc = 0x327B40u;
    // 0x327b40: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x327B40u;
    SET_GPR_U32(ctx, 31, 0x327B48u);
    ctx->pc = 0x327B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B40u;
    // 0x327b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x327B40u, 0x327B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B48u;
label_327b48:
    // 0x327b48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327b4c:
    // 0x327b4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327b54: 0x3e00008  jr          $ra
    ctx->pc = 0x327B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B54u;
        // 0x327b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327B5Cu;
    // 0x327b5c: 0x0  nop
    ctx->pc = 0x327b5cu;
    // NOP
    // 0x327b60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x327b64: 0x0  nop
    ctx->pc = 0x327b64u;
    // NOP
    // 0x327b68: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x327b6c: 0x0  nop
    ctx->pc = 0x327b6cu;
    // NOP
    // 0x327b70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x327b74: 0x0  nop
    ctx->pc = 0x327b74u;
    // NOP
    // 0x327b78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x327b7c: 0x0  nop
    ctx->pc = 0x327b7cu;
    // NOP
}
