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

// Function: sub_007D09D0
// Address: 0x7d09d0 - 0x7d0a78
void sub_007D09D0_0x7d09d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D09D0_0x7d09d0");
#endif

    switch (ctx->pc) {
        case 0x7d09f4u: goto label_7d09f4;
        case 0x7d0a20u: goto label_7d0a20;
        case 0x7d0a50u: goto label_7d0a50;
        default: break;
    }

    ctx->pc = 0x7d09d0u;

    // 0x7d09d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d09d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d09d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d09d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d09d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d09d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d09dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d09dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d09e0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7d09e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7d09e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d09e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d09e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d09e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d09ec: 0xc1f4124  jal         func_7D0490
    ctx->pc = 0x7D09ECu;
    SET_GPR_U32(ctx, 31, 0x7D09F4u);
    ctx->pc = 0x7D09F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D09ECu;
    // 0x7d09f0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0490u, 0x7D09ECu, 0x7D09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D09F4u;
label_7d09f4:
    // 0x7d09f4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7D09F4u;
    {
        const bool branch_taken_0x7d09f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d09f4) {
            ctx->pc = 0x7D09F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D09F4u;
            // 0x7d09f8: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D0A30u;
            goto label_7d0a30;
        }
    }
    ctx->pc = 0x7D09FCu;
    // 0x7d09fc: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x7d09fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0a00: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7d0a00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d0a04: 0x0  nop
    ctx->pc = 0x7d0a04u;
    // NOP
    // 0x7d0a08: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x7D0A08u;
    {
        const bool branch_taken_0x7d0a08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0A08u;
        // 0x7d0a0c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0a08) {
            ctx->pc = 0x7D0A5Cu;
            goto label_7d0a5c;
        }
    }
    ctx->pc = 0x7D0A10u;
    // 0x7d0a10: 0xe6140010  swc1        $f20, 0x10($s0)
    ctx->pc = 0x7d0a10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x7d0a14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7d0a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0a18: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7D0A18u;
    SET_GPR_U32(ctx, 31, 0x7D0A20u);
    ctx->pc = 0x7D0A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0A18u;
    // 0x7d0a1c: 0xc62c0288  lwc1        $f12, 0x288($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7D0A18u, 0x7D0A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0A20u;
label_7d0a20:
    // 0x7d0a20: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x7d0a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0a24: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d0a24u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d0a28: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7D0A28u;
    {
        const bool branch_taken_0x7d0a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0A28u;
        // 0x7d0a2c: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0a28) {
            ctx->pc = 0x7D0A5Cu;
            goto label_7d0a5c;
        }
    }
    ctx->pc = 0x7D0A30u;
label_7d0a30:
    // 0x7d0a30: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x7d0a30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d0a34: 0x0  nop
    ctx->pc = 0x7d0a34u;
    // NOP
    // 0x7d0a38: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7D0A38u;
    {
        const bool branch_taken_0x7d0a38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0A38u;
        // 0x7d0a3c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0a38) {
            ctx->pc = 0x7D0A5Cu;
            goto label_7d0a5c;
        }
    }
    ctx->pc = 0x7D0A40u;
    // 0x7d0a40: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x7d0a40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x7d0a44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7d0a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0a48: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7D0A48u;
    SET_GPR_U32(ctx, 31, 0x7D0A50u);
    ctx->pc = 0x7D0A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0A48u;
    // 0x7d0a4c: 0xc62c0288  lwc1        $f12, 0x288($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7D0A48u, 0x7D0A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0A50u;
label_7d0a50:
    // 0x7d0a50: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x7d0a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0a54: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d0a54u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d0a58: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x7d0a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_7d0a5c:
    // 0x7d0a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d0a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d0a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d0a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d0a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0a68: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7d0a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d0a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0A6Cu;
        // 0x7d0a70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0A74u;
    // 0x7d0a74: 0x0  nop
    ctx->pc = 0x7d0a74u;
    // NOP
}
