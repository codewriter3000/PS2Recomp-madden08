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

// Function: FUN_00796f68
// Address: 0x796f68 - 0x797038
void FUN_00796f68_0x796f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00796f68_0x796f68");
#endif

    switch (ctx->pc) {
        case 0x796fa4u: goto label_796fa4;
        case 0x796fc0u: goto label_796fc0;
        case 0x796fe8u: goto label_796fe8;
        case 0x796ff0u: goto label_796ff0;
        case 0x797014u: goto label_797014;
        default: break;
    }

    ctx->pc = 0x796f68u;

    // 0x796f68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x796f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x796f6c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x796f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x796f70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x796f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x796f74: 0x8c62c030  lw          $v0, -0x3FD0($v1)
    ctx->pc = 0x796f74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C030u));
    // 0x796f78: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x796f78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796f7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x796f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x796f80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x796f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x796f84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x796f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x796f88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x796f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x796f8c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x796F8Cu;
    {
        const bool branch_taken_0x796f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x796F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796F8Cu;
        // 0x796f90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796f8c) {
            ctx->pc = 0x797018u;
            goto label_797018;
        }
    }
    ctx->pc = 0x796F94u;
    // 0x796f94: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x796f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x796f98: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x796f98u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
    // 0x796f9c: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x796F9Cu;
    SET_GPR_U32(ctx, 31, 0x796FA4u);
    ctx->pc = 0x796FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796F9Cu;
    // 0x796fa0: 0x8c44083c  lw          $a0, 0x83C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x796F9Cu, 0x796FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796FA4u;
label_796fa4:
    // 0x796fa4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x796fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x796fa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x796fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796fac: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x796facu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B868u));
    // 0x796fb0: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x796FB0u;
    {
        const bool branch_taken_0x796fb0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x796FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796FB0u;
        // 0x796fb4: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796fb0) {
            ctx->pc = 0x79700Cu;
            goto label_79700c;
        }
    }
    ctx->pc = 0x796FB8u;
    // 0x796fb8: 0x8e430830  lw          $v1, 0x830($s2)
    ctx->pc = 0x796fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2096)));
    // 0x796fbc: 0x0  nop
    ctx->pc = 0x796fbcu;
    // NOP
label_796fc0:
    // 0x796fc0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x796fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x796fc4: 0x24910001  addiu       $s1, $a0, 0x1
    ctx->pc = 0x796fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x796fc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x796fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x796fcc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x796fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x796fd0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x796FD0u;
    {
        const bool branch_taken_0x796fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x796FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796FD0u;
        // 0x796fd4: 0x8e62b868  lw          $v0, -0x4798($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294948968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796fd0) {
            ctx->pc = 0x796FFCu;
            goto label_796ffc;
        }
    }
    ctx->pc = 0x796FD8u;
    // 0x796fd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x796fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x796fdc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x796FDCu;
    {
        const bool branch_taken_0x796fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x796FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796FDCu;
        // 0x796fe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796fdc) {
            ctx->pc = 0x797000u;
            goto label_797000;
        }
    }
    ctx->pc = 0x796FE4u;
    // 0x796fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x796fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_796fe8:
    // 0x796fe8: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x796FE8u;
    SET_GPR_U32(ctx, 31, 0x796FF0u);
    ctx->pc = 0x796FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x796FE8u;
    // 0x796fec: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x796FE8u, 0x796FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796FF0u;
label_796ff0:
    // 0x796ff0: 0x1600fffd  bnez        $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x796FF0u;
    {
        const bool branch_taken_0x796ff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x796FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796FF0u;
        // 0x796ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796ff0) {
            ctx->pc = 0x796FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796fe8;
        }
    }
    ctx->pc = 0x796FF8u;
    // 0x796ff8: 0x8e62b868  lw          $v0, -0x4798($s3)
    ctx->pc = 0x796ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294948968)));
label_796ffc:
    // 0x796ffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x796ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_797000:
    // 0x797000: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x797000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x797004: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x797004u;
    {
        const bool branch_taken_0x797004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797004u;
        // 0x797008: 0x8e430830  lw          $v1, 0x830($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797004) {
            ctx->pc = 0x796FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796fc0;
        }
    }
    ctx->pc = 0x79700Cu;
label_79700c:
    // 0x79700c: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79700Cu;
    SET_GPR_U32(ctx, 31, 0x797014u);
    ctx->pc = 0x797010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79700Cu;
    // 0x797010: 0x8e440830  lw          $a0, 0x830($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2096)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79700Cu, 0x797014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797014u;
label_797014:
    // 0x797014: 0xae80c030  sw          $zero, -0x3FD0($s4)
    ctx->pc = 0x797014u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294950960), GPR_U32(ctx, 0));
label_797018:
    // 0x797018: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x797018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79701c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79701cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x797020: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x797020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x797024: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x797024u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x797028: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x797028u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79702c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79702cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x797030: 0x3e00008  jr          $ra
    ctx->pc = 0x797030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797030u;
        // 0x797034: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797038u;
}
