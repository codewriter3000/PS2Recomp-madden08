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

// Function: FUN_00368e58
// Address: 0x368e58 - 0x368f1c
void FUN_00368e58_0x368e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368e58_0x368e58");
#endif

    switch (ctx->pc) {
        case 0x368e80u: goto label_368e80;
        case 0x368e94u: goto label_368e94;
        case 0x368eb0u: goto label_368eb0;
        case 0x368ebcu: goto label_368ebc;
        default: break;
    }

    ctx->pc = 0x368e58u;

    // 0x368e58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x368e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x368e5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x368e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x368e60: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x368e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x368e64: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x368e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x368e68: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x368e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x368e6c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x368e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x368e70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x368e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x368e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368e78: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x368E78u;
    SET_GPR_U32(ctx, 31, 0x368E80u);
    ctx->pc = 0x368E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368E78u;
    // 0x368e7c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368E78u, 0x368E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368E80u;
label_368e80:
    // 0x368e80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x368e80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368e84: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x368E84u;
    {
        const bool branch_taken_0x368e84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x368E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E84u;
        // 0x368e88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368e84) {
            ctx->pc = 0x368EF4u;
            goto label_368ef4;
        }
    }
    ctx->pc = 0x368E8Cu;
    // 0x368e8c: 0xc0fa71e  jal         func_3E9C78
    ctx->pc = 0x368E8Cu;
    SET_GPR_U32(ctx, 31, 0x368E94u);
    ctx->pc = 0x368E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368E8Cu;
    // 0x368e90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x368E8Cu, 0x368E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368E94u;
label_368e94:
    // 0x368e94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x368e94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368e98: 0x1a800016  blez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x368E98u;
    {
        const bool branch_taken_0x368e98 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x368E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368E98u;
        // 0x368e9c: 0x3c127265  lui         $s2, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368e98) {
            ctx->pc = 0x368EF4u;
            goto label_368ef4;
        }
    }
    ctx->pc = 0x368EA0u;
    // 0x368ea0: 0x3c117866  lui         $s1, 0x7866
    ctx->pc = 0x368ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)30822 << 16));
    // 0x368ea4: 0x36526372  ori         $s2, $s2, 0x6372
    ctx->pc = 0x368ea4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)25458);
    // 0x368ea8: 0x3631676d  ori         $s1, $s1, 0x676D
    ctx->pc = 0x368ea8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)26477);
    // 0x368eac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x368eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_368eb0:
    // 0x368eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x368eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368eb4: 0xc0fa674  jal         func_3E99D0
    ctx->pc = 0x368EB4u;
    SET_GPR_U32(ctx, 31, 0x368EBCu);
    ctx->pc = 0x368EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368EB4u;
    // 0x368eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E99D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E99D0u, 0x368EB4u, 0x368EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368EBCu;
label_368ebc:
    // 0x368ebc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x368EBCu;
    {
        const bool branch_taken_0x368ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368ebc) {
            ctx->pc = 0x368EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368EBCu;
            // 0x368ec0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368EE0u;
            goto label_368ee0;
        }
    }
    ctx->pc = 0x368EC4u;
    // 0x368ec4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x368ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x368ec8: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x368EC8u;
    {
        const bool branch_taken_0x368ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x368ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EC8u;
        // 0x368ecc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368ec8) {
            ctx->pc = 0x368ED8u;
            goto label_368ed8;
        }
    }
    ctx->pc = 0x368ED0u;
    // 0x368ed0: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x368ED0u;
    {
        const bool branch_taken_0x368ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x368ed0) {
            ctx->pc = 0x368ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368ED0u;
            // 0x368ed4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368EE0u;
            goto label_368ee0;
        }
    }
    ctx->pc = 0x368ED8u;
label_368ed8:
    // 0x368ed8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x368ed8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x368edc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x368edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_368ee0:
    // 0x368ee0: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x368ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x368ee4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x368EE4u;
    {
        const bool branch_taken_0x368ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EE4u;
        // 0x368ee8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368ee4) {
            ctx->pc = 0x368EF8u;
            goto label_368ef8;
        }
    }
    ctx->pc = 0x368EECu;
    // 0x368eec: 0x12a0fff0  beqz        $s5, . + 4 + (-0x10 << 2)
    ctx->pc = 0x368EECu;
    {
        const bool branch_taken_0x368eec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x368EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368EECu;
        // 0x368ef0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368eec) {
            ctx->pc = 0x368EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_368eb0;
        }
    }
    ctx->pc = 0x368EF4u;
label_368ef4:
    // 0x368ef4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x368ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_368ef8:
    // 0x368ef8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x368ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x368efc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x368efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x368f00: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x368f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x368f04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x368f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x368f08: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x368f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x368f0c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x368f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x368f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x368f14: 0x3e00008  jr          $ra
    ctx->pc = 0x368F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368F14u;
        // 0x368f18: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368F1Cu;
}
