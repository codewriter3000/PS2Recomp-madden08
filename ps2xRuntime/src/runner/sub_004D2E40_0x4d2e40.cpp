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

// Function: sub_004D2E40
// Address: 0x4d2e40 - 0x4d2f18
void sub_004D2E40_0x4d2e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D2E40_0x4d2e40");
#endif

    switch (ctx->pc) {
        case 0x4d2e80u: goto label_4d2e80;
        case 0x4d2e84u: goto label_4d2e84;
        case 0x4d2e98u: goto label_4d2e98;
        case 0x4d2ea4u: goto label_4d2ea4;
        case 0x4d2ed0u: goto label_4d2ed0;
        case 0x4d2ee0u: goto label_4d2ee0;
        default: break;
    }

    ctx->pc = 0x4d2e40u;

    // 0x4d2e40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d2e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d2e44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d2e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d2e48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d2e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d2e4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4d2e4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2e50: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4d2e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4d2e54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4d2e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2e58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d2e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d2e5c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4d2e5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2e60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d2e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d2e64: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4d2e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4d2e68: 0x12600020  beqz        $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x4D2E68u;
    {
        const bool branch_taken_0x4d2e68 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2E68u;
        // 0x4d2e6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2e68) {
            ctx->pc = 0x4D2EECu;
            goto label_4d2eec;
        }
    }
    ctx->pc = 0x4D2E70u;
    // 0x4d2e70: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D2E70u;
    {
        const bool branch_taken_0x4d2e70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2E70u;
        // 0x4d2e74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2e70) {
            ctx->pc = 0x4D2EECu;
            goto label_4d2eec;
        }
    }
    ctx->pc = 0x4D2E78u;
    // 0x4d2e78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D2E78u;
    {
        const bool branch_taken_0x4d2e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2E78u;
        // 0x4d2e7c: 0x24150029  addiu       $s5, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2e78) {
            ctx->pc = 0x4D2E84u;
            goto label_4d2e84;
        }
    }
    ctx->pc = 0x4D2E80u;
label_4d2e80:
    // 0x4d2e80: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4d2e80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d2e84:
    // 0x4d2e84: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4d2e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4d2e88: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D2E88u;
    {
        const bool branch_taken_0x4d2e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2E88u;
        // 0x4d2e8c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2e88) {
            ctx->pc = 0x4D2EF0u;
            goto label_4d2ef0;
        }
    }
    ctx->pc = 0x4D2E90u;
    // 0x4d2e90: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x4D2E90u;
    SET_GPR_U32(ctx, 31, 0x4D2E98u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x4D2E90u, 0x4D2E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2E98u;
label_4d2e98:
    // 0x4d2e98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d2e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2e9c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D2E9Cu;
    SET_GPR_U32(ctx, 31, 0x4D2EA4u);
    ctx->pc = 0x4D2EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2E9Cu;
    // 0x4d2ea0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D2E9Cu, 0x4D2EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2EA4u;
label_4d2ea4:
    // 0x4d2ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d2ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2ea8: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4D2EA8u;
    {
        const bool branch_taken_0x4d2ea8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2EA8u;
        // 0x4d2eac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2ea8) {
            ctx->pc = 0x4D2E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2e80;
        }
    }
    ctx->pc = 0x4D2EB0u;
    // 0x4d2eb0: 0x5213fff4  beql        $s0, $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x4D2EB0u;
    {
        const bool branch_taken_0x4d2eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x4d2eb0) {
            ctx->pc = 0x4D2EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2EB0u;
            // 0x4d2eb4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2E84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2e84;
        }
    }
    ctx->pc = 0x4D2EB8u;
    // 0x4d2eb8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d2eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d2ebc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d2ebcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d2ec0: 0x1475ffef  bne         $v1, $s5, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4D2EC0u;
    {
        const bool branch_taken_0x4d2ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4D2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2EC0u;
        // 0x4d2ec4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2ec0) {
            ctx->pc = 0x4D2E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2e80;
        }
    }
    ctx->pc = 0x4D2EC8u;
    // 0x4d2ec8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4D2EC8u;
    SET_GPR_U32(ctx, 31, 0x4D2ED0u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4D2EC8u, 0x4D2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2ED0u;
label_4d2ed0:
    // 0x4d2ed0: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d2ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d2ed4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d2ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2ed8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D2ED8u;
    SET_GPR_U32(ctx, 31, 0x4D2EE0u);
    ctx->pc = 0x4D2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2ED8u;
    // 0x4d2edc: 0x90650001  lbu         $a1, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D2ED8u, 0x4D2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2EE0u;
label_4d2ee0:
    // 0x4d2ee0: 0x1452ffe7  bne         $v0, $s2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4D2EE0u;
    {
        const bool branch_taken_0x4d2ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4D2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2EE0u;
        // 0x4d2ee4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2ee0) {
            ctx->pc = 0x4D2E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d2e80;
        }
    }
    ctx->pc = 0x4D2EE8u;
    // 0x4d2ee8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4d2ee8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d2eec:
    // 0x4d2eec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4d2eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4d2ef0:
    // 0x4d2ef0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d2ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d2ef4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d2ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d2ef8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d2ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d2efc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d2efcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2f00: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4d2f00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d2f04: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4d2f04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d2f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d2f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d2f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F0Cu;
        // 0x4d2f10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D2F14u;
    // 0x4d2f14: 0x0  nop
    ctx->pc = 0x4d2f14u;
    // NOP
}
