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

// Function: sub_00597EB8
// Address: 0x597eb8 - 0x597f88
void sub_00597EB8_0x597eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00597EB8_0x597eb8");
#endif

    switch (ctx->pc) {
        case 0x597ef0u: goto label_597ef0;
        case 0x597f50u: goto label_597f50;
        case 0x597f6cu: goto label_597f6c;
        default: break;
    }

    ctx->pc = 0x597eb8u;

    // 0x597eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x597eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x597ebc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x597ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x597ec0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x597ec0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x597ec4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x597ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597ecc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x597eccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x597ed0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x597ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x597ed4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x597ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x597ed8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x597ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x597edc: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x597edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x597ee0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x597EE0u;
    {
        const bool branch_taken_0x597ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x597ee0) {
            ctx->pc = 0x597F28u;
            goto label_597f28;
        }
    }
    ctx->pc = 0x597EE8u;
    // 0x597ee8: 0xc1da448  jal         func_769120
    ctx->pc = 0x597EE8u;
    SET_GPR_U32(ctx, 31, 0x597EF0u);
    ctx->pc = 0x597EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597EE8u;
    // 0x597eec: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x597EE8u, 0x597EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597EF0u;
label_597ef0:
    // 0x597ef0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x597ef0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x597ef4: 0x0  nop
    ctx->pc = 0x597ef4u;
    // NOP
    // 0x597ef8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x597ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x597efc: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x597efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x597f00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x597f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x597f04: 0x4600a906  mov.s       $f4, $f21
    ctx->pc = 0x597f04u;
    ctx->f[4] = FPU_MOV_S(ctx->f[21]);
    // 0x597f08: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x597f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x597f0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x597f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x597f10: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x597f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x597f14: 0xc421a9ac  lwc1        $f1, -0x5654($at)
    ctx->pc = 0x597f14u;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x597f18: 0x46021d42  mul.s       $f21, $f3, $f2
    ctx->pc = 0x597f18u;
    ctx->f[21] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x597f1c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x597f1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x597f20: 0x46002541  sub.s       $f21, $f4, $f0
    ctx->pc = 0x597f20u;
    ctx->f[21] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x597f24: 0x4601ad68  max.s       $f21, $f21, $f1
    ctx->pc = 0x597f24u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[1]);
label_597f28:
    // 0x597f28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x597f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x597f2c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x597f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x597f30: 0x26100070  addiu       $s0, $s0, 0x70
    ctx->pc = 0x597f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x597f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597f38: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x597f38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x597f3c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x597f3cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x597f40: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x597f40u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x597f44: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x597f44u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x597f48: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x597F48u;
    SET_GPR_U32(ctx, 31, 0x597F50u);
    ctx->pc = 0x597F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597F48u;
    // 0x597f4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x597F48u, 0x597F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597F50u;
label_597f50:
    // 0x597f50: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x597f50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x597f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597f58: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x597f58u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x597f5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x597f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x597f60: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x597f60u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x597f64: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x597F64u;
    SET_GPR_U32(ctx, 31, 0x597F6Cu);
    ctx->pc = 0x597F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597F64u;
    // 0x597f68: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x597F64u, 0x597F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597F6Cu;
label_597f6c:
    // 0x597f6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x597f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x597f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597f74: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x597f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x597f78: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x597f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x597f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x597F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597F7Cu;
        // 0x597f80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597F84u;
    // 0x597f84: 0x0  nop
    ctx->pc = 0x597f84u;
    // NOP
}
