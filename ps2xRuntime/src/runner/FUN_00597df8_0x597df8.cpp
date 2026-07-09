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

// Function: FUN_00597df8
// Address: 0x597df8 - 0x597eb8
void FUN_00597df8_0x597df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00597df8_0x597df8");
#endif

    switch (ctx->pc) {
        case 0x597e48u: goto label_597e48;
        case 0x597e7cu: goto label_597e7c;
        default: break;
    }

    ctx->pc = 0x597df8u;

    // 0x597df8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x597df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x597dfc: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597e00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x597e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x597e04: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x597e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x597e08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x597e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e0c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x597e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x597e10: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x597e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x597e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x597e18: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x597e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e1c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x597e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x597e20: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x597e20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e24: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x597e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x597e28: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x597e28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e2c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x597e2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x597e30: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x597e30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597e38: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x597E38u;
    {
        const bool branch_taken_0x597e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597E38u;
        // 0x597e3c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597e38) {
            ctx->pc = 0x597E90u;
            goto label_597e90;
        }
    }
    ctx->pc = 0x597E40u;
    // 0x597e40: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x597e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x597e44: 0x0  nop
    ctx->pc = 0x597e44u;
    // NOP
label_597e48:
    // 0x597e48: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x597e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x597e4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x597e50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x597e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x597e54: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x597e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x597e58: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x597e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x597e5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x597E5Cu;
    {
        const bool branch_taken_0x597e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597E5Cu;
        // 0x597e60: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597e5c) {
            ctx->pc = 0x597E7Cu;
            goto label_597e7c;
        }
    }
    ctx->pc = 0x597E64u;
    // 0x597e64: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x597e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x597e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x597e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e70: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x597e70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597e74: 0xc165e7a  jal         func_5979E8
    ctx->pc = 0x597E74u;
    SET_GPR_U32(ctx, 31, 0x597E7Cu);
    ctx->pc = 0x597E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597E74u;
    // 0x597e78: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5979E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5979E8u, 0x597E74u, 0x597E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597E7Cu;
label_597e7c:
    // 0x597e7c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597e80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x597e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x597e84: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x597e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x597e88: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x597E88u;
    {
        const bool branch_taken_0x597e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597E88u;
        // 0x597e8c: 0x8f829744  lw          $v0, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597e88) {
            ctx->pc = 0x597E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_597e48;
        }
    }
    ctx->pc = 0x597E90u;
label_597e90:
    // 0x597e90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x597e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x597e94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x597e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x597e98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x597e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x597e9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x597e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x597ea0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x597ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597ea4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x597ea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x597ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597eac: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x597eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x597eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x597EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597EB0u;
        // 0x597eb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597EB8u;
}
