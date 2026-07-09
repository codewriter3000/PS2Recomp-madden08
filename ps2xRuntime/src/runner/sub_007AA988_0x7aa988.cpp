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

// Function: sub_007AA988
// Address: 0x7aa988 - 0x7aaa30
void sub_007AA988_0x7aa988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA988_0x7aa988");
#endif

    switch (ctx->pc) {
        case 0x7aa9c0u: goto label_7aa9c0;
        case 0x7aa9f8u: goto label_7aa9f8;
        default: break;
    }

    ctx->pc = 0x7aa988u;

    // 0x7aa988: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7aa988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7aa98c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7aa98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7aa990: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7aa990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7aa994: 0x24900050  addiu       $s0, $a0, 0x50
    ctx->pc = 0x7aa994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x7aa998: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7aa998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7aa99c: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x7aa99cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7aa9a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7aa9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7aa9a4: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7aa9a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa9a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7aa9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7aa9ac: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x7aa9acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa9b0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7aa9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7aa9b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7aa9b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa9bc: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x7aa9bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7aa9c0:
    // 0x7aa9c0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7aa9c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7aa9c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x7aa9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7aa9c8: 0x10730005  beq         $v1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AA9C8u;
    {
        const bool branch_taken_0x7aa9c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x7AA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA9C8u;
        // 0x7aa9cc: 0x30428000  andi        $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa9c8) {
            ctx->pc = 0x7AA9E0u;
            goto label_7aa9e0;
        }
    }
    ctx->pc = 0x7AA9D0u;
    // 0x7aa9d0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7AA9D0u;
    {
        const bool branch_taken_0x7aa9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa9d0) {
            ctx->pc = 0x7AA9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA9D0u;
            // 0x7aa9d4: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA9FCu;
            goto label_7aa9fc;
        }
    }
    ctx->pc = 0x7AA9D8u;
    // 0x7aa9d8: 0x50750008  beql        $v1, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AA9D8u;
    {
        const bool branch_taken_0x7aa9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x7aa9d8) {
            ctx->pc = 0x7AA9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA9D8u;
            // 0x7aa9dc: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA9FCu;
            goto label_7aa9fc;
        }
    }
    ctx->pc = 0x7AA9E0u;
label_7aa9e0:
    // 0x7aa9e0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7aa9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7aa9e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7aa9e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aa9e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7aa9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa9ec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x7aa9ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7aa9f0: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x7AA9F0u;
    SET_GPR_U32(ctx, 31, 0x7AA9F8u);
    ctx->pc = 0x7AA9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA9F0u;
    // 0x7aa9f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x7AA9F0u, 0x7AA9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA9F8u;
label_7aa9f8:
    // 0x7aa9f8: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x7aa9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
label_7aa9fc:
    // 0x7aa9fc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x7aa9fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7aaa00: 0x641ffef  bgez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7AAA00u;
    {
        const bool branch_taken_0x7aaa00 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x7AAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAA00u;
        // 0x7aaa04: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aaa00) {
            ctx->pc = 0x7AA9C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa9c0;
        }
    }
    ctx->pc = 0x7AAA08u;
    // 0x7aaa08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7aaa08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7aaa0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7aaa0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7aaa10: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7aaa10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7aaa14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7aaa14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aaa18: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7aaa18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aaa1c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7aaa1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aaa20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aaa20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aaa24: 0x3e00008  jr          $ra
    ctx->pc = 0x7AAA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AAA24u;
        // 0x7aaa28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AAA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AAA2Cu;
    // 0x7aaa2c: 0x0  nop
    ctx->pc = 0x7aaa2cu;
    // NOP
}
