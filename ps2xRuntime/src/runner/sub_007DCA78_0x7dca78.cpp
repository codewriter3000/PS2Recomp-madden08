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

// Function: sub_007DCA78
// Address: 0x7dca78 - 0x7dcb20
void sub_007DCA78_0x7dca78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCA78_0x7dca78");
#endif

    switch (ctx->pc) {
        case 0x7dcae0u: goto label_7dcae0;
        case 0x7dcaf0u: goto label_7dcaf0;
        case 0x7dcb04u: goto label_7dcb04;
        default: break;
    }

    ctx->pc = 0x7dca78u;

    // 0x7dca78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dca78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dca7c: 0xc78080e8  lwc1        $f0, -0x7F18($gp)
    ctx->pc = 0x7dca7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7dca80: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7dca80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7dca84: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x7dca84u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7dca88: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7dca88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x7dca8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dca90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dca90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dca94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dca94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dca98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dca98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dca9c: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x7DCA9Cu;
    {
        const bool branch_taken_0x7dca9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DCAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCA9Cu;
        // 0x7dcaa0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dca9c) {
            ctx->pc = 0x7DCB04u;
            goto label_7dcb04;
        }
    }
    ctx->pc = 0x7DCAA4u;
    // 0x7dcaa4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dcaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcaa8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x7dcaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x7dcaac: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dcaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcab0: 0x3484ff00  ori         $a0, $a0, 0xFF00
    ctx->pc = 0x7dcab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65280);
    // 0x7dcab4: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dcab4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dcab8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dcab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dcabc: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dcabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dcac0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7dcac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7dcac4: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DCAC4u;
    {
        const bool branch_taken_0x7dcac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7dcac4) {
            ctx->pc = 0x7DCAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCAC4u;
            // 0x7dcac8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCB08u;
            goto label_7dcb08;
        }
    }
    ctx->pc = 0x7DCACCu;
    // 0x7dcacc: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dcaccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcad0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCAD0u;
    {
        const bool branch_taken_0x7dcad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dcad0) {
            ctx->pc = 0x7DCAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCAD0u;
            // 0x7dcad4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCAE4u;
            goto label_7dcae4;
        }
    }
    ctx->pc = 0x7DCAD8u;
    // 0x7dcad8: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCAD8u;
    SET_GPR_U32(ctx, 31, 0x7DCAE0u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCAD8u, 0x7DCAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCAE0u;
label_7dcae0:
    // 0x7dcae0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7dcae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7dcae4:
    // 0x7dcae4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7dcae4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7dcae8: 0xc1e34a0  jal         func_78D280
    ctx->pc = 0x7DCAE8u;
    SET_GPR_U32(ctx, 31, 0x7DCAF0u);
    ctx->pc = 0x7DCAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCAE8u;
    // 0x7dcaec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D280u, 0x7DCAE8u, 0x7DCAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCAF0u;
label_7dcaf0:
    // 0x7dcaf0: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dcaf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcaf4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCAF4u;
    {
        const bool branch_taken_0x7dcaf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCAF4u;
        // 0x7dcaf8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcaf4) {
            ctx->pc = 0x7DCB08u;
            goto label_7dcb08;
        }
    }
    ctx->pc = 0x7DCAFCu;
    // 0x7dcafc: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCAFCu;
    SET_GPR_U32(ctx, 31, 0x7DCB04u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCAFCu, 0x7DCB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCB04u;
label_7dcb04:
    // 0x7dcb04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dcb04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dcb08:
    // 0x7dcb08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dcb08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dcb0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcb10: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7dcb10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7dcb14: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCB14u;
        // 0x7dcb18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCB1Cu;
    // 0x7dcb1c: 0x0  nop
    ctx->pc = 0x7dcb1cu;
    // NOP
}
