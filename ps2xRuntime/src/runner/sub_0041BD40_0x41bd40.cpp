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

// Function: sub_0041BD40
// Address: 0x41bd40 - 0x41be28
void sub_0041BD40_0x41bd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041BD40_0x41bd40");
#endif

    switch (ctx->pc) {
        case 0x41bd80u: goto label_41bd80;
        case 0x41bd88u: goto label_41bd88;
        case 0x41bda4u: goto label_41bda4;
        case 0x41bdb4u: goto label_41bdb4;
        case 0x41bdbcu: goto label_41bdbc;
        case 0x41bdf8u: goto label_41bdf8;
        default: break;
    }

    ctx->pc = 0x41bd40u;

    // 0x41bd40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41bd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41bd44: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x41bd44u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x41bd48: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x41bd48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x41bd4c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x41bd4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x41bd50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41bd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41bd54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41bd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41bd58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41bd58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bd5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41bd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41bd60: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x41bd60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x41bd64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41bd64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41bd68: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x41bd68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41bd6c: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x41bd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x41bd70: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x41bd70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x41bd74: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41bd74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41bd78: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x41bd78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x41bd7c: 0x0  nop
    ctx->pc = 0x41bd7cu;
    // NOP
label_41bd80:
    // 0x41bd80: 0xc14745a  jal         func_51D168
    ctx->pc = 0x41BD80u;
    SET_GPR_U32(ctx, 31, 0x41BD88u);
    ctx->pc = 0x41BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BD80u;
    // 0x41bd84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x41BD80u, 0x41BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BD88u;
label_41bd88:
    // 0x41bd88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41bd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bd8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41bd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bd90: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x41bd90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41bd94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41bd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bd98: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x41bd98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41bd9c: 0xc14755a  jal         func_51D568
    ctx->pc = 0x41BD9Cu;
    SET_GPR_U32(ctx, 31, 0x41BDA4u);
    ctx->pc = 0x41BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BD9Cu;
    // 0x41bda0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x41BD9Cu, 0x41BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BDA4u;
label_41bda4:
    // 0x41bda4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41bda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bda8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x41bda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41bdac: 0xc147406  jal         func_51D018
    ctx->pc = 0x41BDACu;
    SET_GPR_U32(ctx, 31, 0x41BDB4u);
    ctx->pc = 0x41BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BDACu;
    // 0x41bdb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41BDACu, 0x41BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BDB4u;
label_41bdb4:
    // 0x41bdb4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41BDB4u;
    SET_GPR_U32(ctx, 31, 0x41BDBCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41BDB4u, 0x41BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BDBCu;
label_41bdbc:
    // 0x41bdbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bdc0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x41BDC0u;
    {
        const bool branch_taken_0x41bdc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x41BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BDC0u;
        // 0x41bdc4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bdc0) {
            ctx->pc = 0x41BDD0u;
            goto label_41bdd0;
        }
    }
    ctx->pc = 0x41BDC8u;
    // 0x41bdc8: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x41BDC8u;
    {
        const bool branch_taken_0x41bdc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x41bdc8) {
            ctx->pc = 0x41BDF0u;
            goto label_41bdf0;
        }
    }
    ctx->pc = 0x41BDD0u;
label_41bdd0:
    // 0x41bdd0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x41bdd0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41bdd4: 0x0  nop
    ctx->pc = 0x41bdd4u;
    // NOP
    // 0x41bdd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41bdd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41bddc: 0xe7b50000  swc1        $f21, 0x0($sp)
    ctx->pc = 0x41bddcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41bde0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x41bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x41bde4: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x41bde4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x41bde8: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x41bde8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x41bdec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x41bdecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_41bdf0:
    // 0x41bdf0: 0xc147514  jal         func_51D450
    ctx->pc = 0x41BDF0u;
    SET_GPR_U32(ctx, 31, 0x41BDF8u);
    ctx->pc = 0x41BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BDF0u;
    // 0x41bdf4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41BDF0u, 0x41BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BDF8u;
label_41bdf8:
    // 0x41bdf8: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x41bdf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x41bdfc: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x41BDFCu;
    {
        const bool branch_taken_0x41bdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BDFCu;
        // 0x41be00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41bdfc) {
            ctx->pc = 0x41BD80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41bd80;
        }
    }
    ctx->pc = 0x41BE04u;
    // 0x41be04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41be04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41be08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41be08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41be0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41be0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41be10: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x41be10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x41be14: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x41be14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41be18: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x41be18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41be1c: 0x3e00008  jr          $ra
    ctx->pc = 0x41BE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BE1Cu;
        // 0x41be20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BE24u;
    // 0x41be24: 0x0  nop
    ctx->pc = 0x41be24u;
    // NOP
}
