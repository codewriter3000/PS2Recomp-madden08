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

// Function: sub_007A1E50
// Address: 0x7a1e50 - 0x7a1f10
void sub_007A1E50_0x7a1e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1E50_0x7a1e50");
#endif

    switch (ctx->pc) {
        case 0x7a1e78u: goto label_7a1e78;
        case 0x7a1e98u: goto label_7a1e98;
        case 0x7a1ed0u: goto label_7a1ed0;
        case 0x7a1ef4u: goto label_7a1ef4;
        default: break;
    }

    ctx->pc = 0x7a1e50u;

    // 0x7a1e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a1e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a1e54: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1e58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a1e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a1e5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a1e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a1e60: 0x24520ae8  addiu       $s2, $v0, 0xAE8
    ctx->pc = 0x7a1e60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a1e64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a1e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a1e68: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7a1e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1e6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a1e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a1e70: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x7a1e70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7a1e74: 0x0  nop
    ctx->pc = 0x7a1e74u;
    // NOP
label_7a1e78:
    // 0x7a1e78: 0x92020046  lbu         $v0, 0x46($s0)
    ctx->pc = 0x7a1e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x7a1e7c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7A1E7Cu;
    {
        const bool branch_taken_0x7a1e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1e7c) {
            ctx->pc = 0x7A1E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1E7Cu;
            // 0x7a1e80: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1EB8u;
            goto label_7a1eb8;
        }
    }
    ctx->pc = 0x7A1E84u;
    // 0x7a1e84: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x7a1e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x7a1e88: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A1E88u;
    {
        const bool branch_taken_0x7a1e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1E88u;
        // 0x7a1e8c: 0xa2000046  sb          $zero, 0x46($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1e88) {
            ctx->pc = 0x7A1E9Cu;
            goto label_7a1e9c;
        }
    }
    ctx->pc = 0x7A1E90u;
    // 0x7a1e90: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A1E90u;
    SET_GPR_U32(ctx, 31, 0x7A1E98u);
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A1E90u, 0x7A1E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1E98u;
label_7a1e98:
    // 0x7a1e98: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x7a1e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_7a1e9c:
    // 0x7a1e9c: 0x92030047  lbu         $v1, 0x47($s0)
    ctx->pc = 0x7a1e9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x7a1ea0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a1ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a1ea4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7a1ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7a1ea8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a1ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1eac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a1eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a1eb0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7a1eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7a1eb4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7a1eb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_7a1eb8:
    // 0x7a1eb8: 0x621ffef  bgez        $s1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7A1EB8u;
    {
        const bool branch_taken_0x7a1eb8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x7A1EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1EB8u;
        // 0x7a1ebc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1eb8) {
            ctx->pc = 0x7A1E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1e78;
        }
    }
    ctx->pc = 0x7A1EC0u;
    // 0x7a1ec0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1ec4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7a1ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1ec8: 0x24430ae8  addiu       $v1, $v0, 0xAE8
    ctx->pc = 0x7a1ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a1ecc: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x7a1eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7a1ed0:
    // 0x7a1ed0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1ed4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A1ED4u;
    {
        const bool branch_taken_0x7a1ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1ED4u;
        // 0x7a1ed8: 0xac640020  sw          $a0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1ed4) {
            ctx->pc = 0x7A1EE0u;
            goto label_7a1ee0;
        }
    }
    ctx->pc = 0x7A1EDCu;
    // 0x7a1edc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7a1edcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7a1ee0:
    // 0x7a1ee0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7a1ee0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7a1ee4: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A1EE4u;
    {
        const bool branch_taken_0x7a1ee4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x7A1EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1EE4u;
        // 0x7a1ee8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1ee4) {
            ctx->pc = 0x7A1ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1ed0;
        }
    }
    ctx->pc = 0x7A1EECu;
    // 0x7a1eec: 0xc1e88e8  jal         func_7A23A0
    ctx->pc = 0x7A1EECu;
    SET_GPR_U32(ctx, 31, 0x7A1EF4u);
    ctx->pc = 0x7A23A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A23A0u, 0x7A1EECu, 0x7A1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1EF4u;
label_7a1ef4:
    // 0x7a1ef4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a1ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a1ef8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a1ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1efc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a1efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a1f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a1f04: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1F04u;
        // 0x7a1f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1F0Cu;
    // 0x7a1f0c: 0x0  nop
    ctx->pc = 0x7a1f0cu;
    // NOP
}
