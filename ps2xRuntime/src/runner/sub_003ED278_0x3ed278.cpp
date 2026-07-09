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

// Function: sub_003ED278
// Address: 0x3ed278 - 0x3ed320
void sub_003ED278_0x3ed278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED278_0x3ed278");
#endif

    switch (ctx->pc) {
        case 0x3ed2b8u: goto label_3ed2b8;
        case 0x3ed2d0u: goto label_3ed2d0;
        case 0x3ed2ecu: goto label_3ed2ec;
        default: break;
    }

    ctx->pc = 0x3ed278u;

    // 0x3ed278: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3ed278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3ed27c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3ed27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3ed280: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3ed280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3ed284: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3ed284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed288: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3ed288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3ed28c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x3ed28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed290: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3ed290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3ed294: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3ed294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed298: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3ed298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3ed29c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ed29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed2a0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3ed2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3ed2a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3ed2a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed2a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed2ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3ED2ACu;
    {
        const bool branch_taken_0x3ed2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED2ACu;
        // 0x3ed2b0: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed2ac) {
            ctx->pc = 0x3ED2BCu;
            goto label_3ed2bc;
        }
    }
    ctx->pc = 0x3ED2B4u;
    // 0x3ed2b4: 0x0  nop
    ctx->pc = 0x3ed2b4u;
    // NOP
label_3ed2b8:
    // 0x3ed2b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3ed2b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3ed2bc:
    // 0x3ed2bc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x3ed2bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3ed2c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3ED2C0u;
    {
        const bool branch_taken_0x3ed2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED2C0u;
        // 0x3ed2c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed2c0) {
            ctx->pc = 0x3ED2F4u;
            goto label_3ed2f4;
        }
    }
    ctx->pc = 0x3ED2C8u;
    // 0x3ed2c8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED2C8u;
    SET_GPR_U32(ctx, 31, 0x3ED2D0u);
    ctx->pc = 0x3ED2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED2C8u;
    // 0x3ed2cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED2C8u, 0x3ED2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED2D0u;
label_3ed2d0:
    // 0x3ed2d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed2d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ed2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed2d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3ed2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3ed2dc: 0x26a716f0  addiu       $a3, $s5, 0x16F0
    ctx->pc = 0x3ed2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 5872));
    // 0x3ed2e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3ed2e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed2e4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3ED2E4u;
    SET_GPR_U32(ctx, 31, 0x3ED2ECu);
    ctx->pc = 0x3ED2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED2E4u;
    // 0x3ed2e8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3ED2E4u, 0x3ED2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED2ECu;
label_3ed2ec:
    // 0x3ed2ec: 0x1c40fff2  bgtz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3ED2ECu;
    {
        const bool branch_taken_0x3ed2ec = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3ED2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED2ECu;
        // 0x3ed2f0: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed2ec) {
            ctx->pc = 0x3ED2B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ed2b8;
        }
    }
    ctx->pc = 0x3ED2F4u;
label_3ed2f4:
    // 0x3ed2f4: 0xae910080  sw          $s1, 0x80($s4)
    ctx->pc = 0x3ed2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 17));
    // 0x3ed2f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3ed2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ed2fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3ed2fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ed300: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3ed300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ed304: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3ed304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ed308: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3ed308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ed30c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3ed30cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ed310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed314: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED314u;
        // 0x3ed318: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED31Cu;
    // 0x3ed31c: 0x0  nop
    ctx->pc = 0x3ed31cu;
    // NOP
}
