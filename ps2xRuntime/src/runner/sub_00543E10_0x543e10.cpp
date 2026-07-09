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

// Function: sub_00543E10
// Address: 0x543e10 - 0x543eb0
void sub_00543E10_0x543e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00543E10_0x543e10");
#endif

    switch (ctx->pc) {
        case 0x543e34u: goto label_543e34;
        case 0x543e84u: goto label_543e84;
        case 0x543e98u: goto label_543e98;
        default: break;
    }

    ctx->pc = 0x543e10u;

    // 0x543e10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x543e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x543e14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x543e14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x543e18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x543e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x543e1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x543e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543e24: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x543e24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x543e28: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x543e28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x543e2c: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x543E2Cu;
    SET_GPR_U32(ctx, 31, 0x543E34u);
    ctx->pc = 0x543E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543E2Cu;
    // 0x543e30: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x543E2Cu, 0x543E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543E34u;
label_543e34:
    // 0x543e34: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x543E34u;
    {
        const bool branch_taken_0x543e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x543e34) {
            ctx->pc = 0x543E70u;
            goto label_543e70;
        }
    }
    ctx->pc = 0x543E3Cu;
    // 0x543e3c: 0xc4400b14  lwc1        $f0, 0xB14($v0)
    ctx->pc = 0x543e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x543e40: 0x3c013ce3  lui         $at, 0x3CE3
    ctx->pc = 0x543e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15587 << 16));
    // 0x543e44: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x543e44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x543e48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x543e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x543e4c: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x543e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x543e50: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x543e50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x543e54: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x543e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x543e58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x543e58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x543e5c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x543e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x543e60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x543e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x543e64: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x543e64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x543e68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x543E68u;
    {
        const bool branch_taken_0x543e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543E68u;
        // 0x543e6c: 0x46020502  mul.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543e68) {
            ctx->pc = 0x543E7Cu;
            goto label_543e7c;
        }
    }
    ctx->pc = 0x543E70u;
label_543e70:
    // 0x543e70: 0x3c013fd3  lui         $at, 0x3FD3
    ctx->pc = 0x543e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16339 << 16));
    // 0x543e74: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x543e74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x543e78: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x543e78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_543e7c:
    // 0x543e7c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x543E7Cu;
    SET_GPR_U32(ctx, 31, 0x543E84u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x543E7Cu, 0x543E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543E84u;
label_543e84:
    // 0x543e84: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x543e84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x543e88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x543e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543e8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x543e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543e90: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x543E90u;
    SET_GPR_U32(ctx, 31, 0x543E98u);
    ctx->pc = 0x543E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543E90u;
    // 0x543e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x543E90u, 0x543E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543E98u;
label_543e98:
    // 0x543e98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x543e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543ea0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x543ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x543ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x543EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543EA4u;
        // 0x543ea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543EACu;
    // 0x543eac: 0x0  nop
    ctx->pc = 0x543eacu;
    // NOP
}
