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

// Function: FUN_0054ac08
// Address: 0x54ac08 - 0x54acc0
void FUN_0054ac08_0x54ac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054ac08_0x54ac08");
#endif

    switch (ctx->pc) {
        case 0x54ac48u: goto label_54ac48;
        case 0x54ac80u: goto label_54ac80;
        case 0x54ac88u: goto label_54ac88;
        default: break;
    }

    ctx->pc = 0x54ac08u;

    // 0x54ac08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x54ac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x54ac0c: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ac10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54ac10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54ac14: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x54ac14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x54ac18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54ac18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ac1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54ac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54ac20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x54ac20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54ac24: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x54ac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x54ac28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54ac28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54ac2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54ac2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54ac30: 0x94520004  lhu         $s2, 0x4($v0)
    ctx->pc = 0x54ac30u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54ac34: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x54AC34u;
    {
        const bool branch_taken_0x54ac34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AC34u;
        // 0x54ac38: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ac34) {
            ctx->pc = 0x54AC9Cu;
            goto label_54ac9c;
        }
    }
    ctx->pc = 0x54AC3Cu;
    // 0x54ac3c: 0x24140aa0  addiu       $s4, $zero, 0xAA0
    ctx->pc = 0x54ac3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
    // 0x54ac40: 0x2413efff  addiu       $s3, $zero, -0x1001
    ctx->pc = 0x54ac40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x54ac44: 0x8f838ee0  lw          $v1, -0x7120($gp)
    ctx->pc = 0x54ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
label_54ac48:
    // 0x54ac48: 0x2342018  mult        $a0, $s1, $s4
    ctx->pc = 0x54ac48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54ac4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x54ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54ac50: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x54ac50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x54ac54: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x54ac54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x54ac58: 0x30620400  andi        $v0, $v1, 0x400
    ctx->pc = 0x54ac58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x54ac5c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54AC5Cu;
    {
        const bool branch_taken_0x54ac5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AC5Cu;
        // 0x54ac60: 0x731024  and         $v0, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ac5c) {
            ctx->pc = 0x54AC70u;
            goto label_54ac70;
        }
    }
    ctx->pc = 0x54AC64u;
    // 0x54ac64: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x54ac64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x54ac68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x54AC68u;
    {
        const bool branch_taken_0x54ac68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AC68u;
        // 0x54ac6c: 0x731024  and         $v0, $v1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ac68) {
            ctx->pc = 0x54AC88u;
            goto label_54ac88;
        }
    }
    ctx->pc = 0x54AC70u;
label_54ac70:
    // 0x54ac70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54ac70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ac74: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x54ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x54ac78: 0xc16e5dc  jal         func_5B9770
    ctx->pc = 0x54AC78u;
    SET_GPR_U32(ctx, 31, 0x54AC80u);
    ctx->pc = 0x54AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AC78u;
    // 0x54ac7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9770u, 0x54AC78u, 0x54AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AC80u;
label_54ac80:
    // 0x54ac80: 0xc123fd0  jal         func_48FF40
    ctx->pc = 0x54AC80u;
    SET_GPR_U32(ctx, 31, 0x54AC88u);
    ctx->pc = 0x54AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AC80u;
    // 0x54ac84: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF40u, 0x54AC80u, 0x54AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AC88u;
label_54ac88:
    // 0x54ac88: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x54ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54ac8c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x54ac8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54ac90: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x54ac90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54ac94: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x54AC94u;
    {
        const bool branch_taken_0x54ac94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AC94u;
        // 0x54ac98: 0x8f838ee0  lw          $v1, -0x7120($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ac94) {
            ctx->pc = 0x54AC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ac48;
        }
    }
    ctx->pc = 0x54AC9Cu;
label_54ac9c:
    // 0x54ac9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54ac9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54aca0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54aca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54aca4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54aca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54aca8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x54aca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54acac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x54acacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54acb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54acb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54acb4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x54acb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54acb8: 0x3e00008  jr          $ra
    ctx->pc = 0x54ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ACB8u;
        // 0x54acbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54ACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54ACC0u;
}
