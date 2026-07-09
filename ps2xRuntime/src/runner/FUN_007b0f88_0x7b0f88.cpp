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

// Function: FUN_007b0f88
// Address: 0x7b0f88 - 0x7b1058
void FUN_007b0f88_0x7b0f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0f88_0x7b0f88");
#endif

    switch (ctx->pc) {
        case 0x7b1014u: goto label_7b1014;
        default: break;
    }

    ctx->pc = 0x7b0f88u;

    // 0x7b0f88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b0f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b0f8c: 0x460d6036  c.le.s      $f12, $f13
    ctx->pc = 0x7b0f8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0f90: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x7b0f90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7b0f94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7b0f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7b0f98: 0x46009d46  mov.s       $f21, $f19
    ctx->pc = 0x7b0f98u;
    ctx->f[21] = FPU_MOV_S(ctx->f[19]);
    // 0x7b0f9c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0F9Cu;
    {
        const bool branch_taken_0x7b0f9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F9Cu;
        // 0x7b0fa0: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0f9c) {
            ctx->pc = 0x7B0FB0u;
            goto label_7b0fb0;
        }
    }
    ctx->pc = 0x7B0FA4u;
    // 0x7b0fa4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b0fa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0fa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7B0FA8u;
    {
        const bool branch_taken_0x7b0fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0FA8u;
        // 0x7b0fac: 0x46007801  sub.s       $f0, $f15, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[15], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0fa8) {
            ctx->pc = 0x7B0FDCu;
            goto label_7b0fdc;
        }
    }
    ctx->pc = 0x7B0FB0u;
label_7b0fb0:
    // 0x7b0fb0: 0x460c7036  c.le.s      $f14, $f12
    ctx->pc = 0x7b0fb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0fb4: 0x0  nop
    ctx->pc = 0x7b0fb4u;
    // NOP
    // 0x7b0fb8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x7B0FB8u;
    {
        const bool branch_taken_0x7b0fb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b0fb8) {
            ctx->pc = 0x7B0FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0FB8u;
            // 0x7b0fbc: 0x460d7041  sub.s       $f1, $f14, $f13 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0FD0u;
            goto label_7b0fd0;
        }
    }
    ctx->pc = 0x7B0FC0u;
    // 0x7b0fc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b0fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b0fc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7b0fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0fc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0FC8u;
    {
        const bool branch_taken_0x7b0fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0FC8u;
        // 0x7b0fcc: 0x46007801  sub.s       $f0, $f15, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[15], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0fc8) {
            ctx->pc = 0x7B0FDCu;
            goto label_7b0fdc;
        }
    }
    ctx->pc = 0x7B0FD0u;
label_7b0fd0:
    // 0x7b0fd0: 0x460d6001  sub.s       $f0, $f12, $f13
    ctx->pc = 0x7b0fd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x7b0fd4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7b0fd4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x7b0fd8: 0x46007801  sub.s       $f0, $f15, $f0
    ctx->pc = 0x7b0fd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[15], ctx->f[0]);
label_7b0fdc:
    // 0x7b0fdc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7b0fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7b0fe0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7b0fe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7b0fe4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7b0fe4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7b0fe8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b0fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0fec: 0xe7b00004  swc1        $f16, 0x4($sp)
    ctx->pc = 0x7b0fecu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7b0ff0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7b0ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7b0ff4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7b0ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7b0ff8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7b0ff8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7b0ffc: 0xe7b10008  swc1        $f17, 0x8($sp)
    ctx->pc = 0x7b0ffcu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7b1000: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7b1000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1004: 0xe7b2000c  swc1        $f18, 0xC($sp)
    ctx->pc = 0x7b1004u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7b1008: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7b1008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b100c: 0xc1ec502  jal         func_7B1408
    ctx->pc = 0x7B100Cu;
    SET_GPR_U32(ctx, 31, 0x7B1014u);
    ctx->pc = 0x7B1010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B100Cu;
    // 0x7b1010: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1408u, 0x7B100Cu, 0x7B1014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1014u;
label_7b1014:
    // 0x7b1014: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b1014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b1018: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B1018u;
    {
        const bool branch_taken_0x7b1018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b1018) {
            ctx->pc = 0x7B101Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1018u;
            // 0x7b101c: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1020u;
            goto label_7b1020;
        }
    }
    ctx->pc = 0x7B1020u;
label_7b1020:
    // 0x7b1020: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x7b1020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b1024: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x7b1024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b1028: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7b1028u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7b102c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7b102cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b1030: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7b1030u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7b1034: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x7b1034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b1038: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7b1038u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7b103c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7b103cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7b1040: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7b1040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7b1044: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7b1044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7b1048: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x7b1048u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x7b104c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x7b104cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7b1050: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1050u;
        // 0x7b1054: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1058u;
}
