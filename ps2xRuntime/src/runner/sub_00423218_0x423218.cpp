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

// Function: sub_00423218
// Address: 0x423218 - 0x423310
void sub_00423218_0x423218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00423218_0x423218");
#endif

    switch (ctx->pc) {
        case 0x423250u: goto label_423250;
        case 0x423278u: goto label_423278;
        case 0x423284u: goto label_423284;
        case 0x4232b0u: goto label_4232b0;
        case 0x4232d8u: goto label_4232d8;
        case 0x4232e4u: goto label_4232e4;
        default: break;
    }

    ctx->pc = 0x423218u;

    // 0x423218: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x423218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42321c: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x42321cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x423220: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x423220u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x423224: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x423224u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x423228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x423228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42322c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42322cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x423230: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x423230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423234: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x423234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x423238: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x423238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x42323c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x42323cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x423240: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x423240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x423244: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x423244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x423248: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x423248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x42324c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42324cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_423250:
    // 0x423250: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x423250u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423254: 0x0  nop
    ctx->pc = 0x423254u;
    // NOP
    // 0x423258: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42325c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42325cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423260: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x423260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423264: 0xe7b60000  swc1        $f22, 0x0($sp)
    ctx->pc = 0x423264u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x423268: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x423268u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x42326c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42326cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x423270: 0xc10d40c  jal         func_435030
    ctx->pc = 0x423270u;
    SET_GPR_U32(ctx, 31, 0x423278u);
    ctx->pc = 0x423274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423270u;
    // 0x423274: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435030u, 0x423270u, 0x423278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423278u;
label_423278:
    // 0x423278: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x423278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42327c: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x42327Cu;
    SET_GPR_U32(ctx, 31, 0x423284u);
    ctx->pc = 0x423280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42327Cu;
    // 0x423280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x42327Cu, 0x423284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423284u;
label_423284:
    // 0x423284: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x423284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x423288: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x423288u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x42328c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x42328Cu;
    {
        const bool branch_taken_0x42328c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42328c) {
            ctx->pc = 0x423250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423250;
        }
    }
    ctx->pc = 0x423294u;
    // 0x423294: 0x3c0142dc  lui         $at, 0x42DC
    ctx->pc = 0x423294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17116 << 16));
    // 0x423298: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x423298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x42329c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42329cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4232a0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4232a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4232a4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4232a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4232a8: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x4232a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x4232ac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4232acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4232b0:
    // 0x4232b0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4232b0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4232b4: 0x0  nop
    ctx->pc = 0x4232b4u;
    // NOP
    // 0x4232b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4232b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4232bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4232bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4232c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4232c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4232c4: 0xe7b60000  swc1        $f22, 0x0($sp)
    ctx->pc = 0x4232c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4232c8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x4232c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x4232cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4232ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4232d0: 0xc10d542  jal         func_435508
    ctx->pc = 0x4232D0u;
    SET_GPR_U32(ctx, 31, 0x4232D8u);
    ctx->pc = 0x4232D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4232D0u;
    // 0x4232d4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435508u, 0x4232D0u, 0x4232D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4232D8u;
label_4232d8:
    // 0x4232d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4232d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4232dc: 0xc10d52c  jal         func_4354B0
    ctx->pc = 0x4232DCu;
    SET_GPR_U32(ctx, 31, 0x4232E4u);
    ctx->pc = 0x4232E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4232DCu;
    // 0x4232e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4354B0u, 0x4232DCu, 0x4232E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4232E4u;
label_4232e4:
    // 0x4232e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4232e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4232e8: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x4232e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4232ec: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4232ECu;
    {
        const bool branch_taken_0x4232ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4232F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4232ECu;
        // 0x4232f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4232ec) {
            ctx->pc = 0x4232B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4232b0;
        }
    }
    ctx->pc = 0x4232F4u;
    // 0x4232f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4232f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4232f8: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x4232f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4232fc: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x4232fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x423300: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x423300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x423304: 0x3e00008  jr          $ra
    ctx->pc = 0x423304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423304u;
        // 0x423308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42330Cu;
    // 0x42330c: 0x0  nop
    ctx->pc = 0x42330cu;
    // NOP
}
