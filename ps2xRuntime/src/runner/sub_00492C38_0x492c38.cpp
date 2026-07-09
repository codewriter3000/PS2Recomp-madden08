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

// Function: sub_00492C38
// Address: 0x492c38 - 0x492d10
void sub_00492C38_0x492c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492C38_0x492c38");
#endif

    switch (ctx->pc) {
        case 0x492c78u: goto label_492c78;
        case 0x492ca8u: goto label_492ca8;
        default: break;
    }

    ctx->pc = 0x492c38u;

    // 0x492c38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x492c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x492c3c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x492c3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x492c40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x492c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x492c44: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x492c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x492c48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x492c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492c4c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x492c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x492c50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x492c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492c54: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x492c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x492c58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x492c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492c5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x492c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x492c60: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x492c60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x492c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x492c68: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x492c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x492c6c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x492c6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x492c70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x492c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x492c74: 0x0  nop
    ctx->pc = 0x492c74u;
    // NOP
label_492c78:
    // 0x492c78: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x492c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x492c7c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x492C7Cu;
    {
        const bool branch_taken_0x492c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x492C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492C7Cu;
        // 0x492c80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492c7c) {
            ctx->pc = 0x492CB8u;
            goto label_492cb8;
        }
    }
    ctx->pc = 0x492C84u;
    // 0x492c84: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x492c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x492c88: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x492C88u;
    {
        const bool branch_taken_0x492c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x492c88) {
            ctx->pc = 0x492CBCu;
            goto label_492cbc;
        }
    }
    ctx->pc = 0x492C90u;
    // 0x492c90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x492c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x492c94: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x492c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x492c98: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x492C98u;
    {
        const bool branch_taken_0x492c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x492c98) {
            ctx->pc = 0x492CBCu;
            goto label_492cbc;
        }
    }
    ctx->pc = 0x492CA0u;
    // 0x492ca0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x492CA0u;
    SET_GPR_U32(ctx, 31, 0x492CA8u);
    ctx->pc = 0x492CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492CA0u;
    // 0x492ca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x492CA0u, 0x492CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492CA8u;
label_492ca8:
    // 0x492ca8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x492ca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x492cac: 0x0  nop
    ctx->pc = 0x492cacu;
    // NOP
    // 0x492cb0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x492CB0u;
    {
        const bool branch_taken_0x492cb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x492cb0) {
            ctx->pc = 0x492CBCu;
            goto label_492cbc;
        }
    }
    ctx->pc = 0x492CB8u;
label_492cb8:
    // 0x492cb8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x492cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_492cbc:
    // 0x492cbc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x492CBCu;
    {
        const bool branch_taken_0x492cbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x492CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492CBCu;
        // 0x492cc0: 0x2541004  sllv        $v0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492cbc) {
            ctx->pc = 0x492CD4u;
            goto label_492cd4;
        }
    }
    ctx->pc = 0x492CC4u;
    // 0x492cc4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x492cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x492cc8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x492cc8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x492ccc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x492cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x492cd0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x492cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_492cd4:
    // 0x492cd4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x492cd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x492cd8: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x492cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x492cdc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x492CDCu;
    {
        const bool branch_taken_0x492cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x492CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492CDCu;
        // 0x492ce0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492cdc) {
            ctx->pc = 0x492C78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_492c78;
        }
    }
    ctx->pc = 0x492CE4u;
    // 0x492ce4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x492ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492ce8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x492ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x492cec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x492cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x492cf0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x492cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x492cf4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x492cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x492cf8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x492cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x492cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x492cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x492d00: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x492d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x492d04: 0x3e00008  jr          $ra
    ctx->pc = 0x492D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492D04u;
        // 0x492d08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492D0Cu;
    // 0x492d0c: 0x0  nop
    ctx->pc = 0x492d0cu;
    // NOP
}
