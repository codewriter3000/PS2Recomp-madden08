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

// Function: sub_007E1E30
// Address: 0x7e1e30 - 0x7e2090
void sub_007E1E30_0x7e1e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1E30_0x7e1e30");
#endif

    switch (ctx->pc) {
        case 0x7e1e64u: goto label_7e1e64;
        case 0x7e1ea0u: goto label_7e1ea0;
        case 0x7e1ea8u: goto label_7e1ea8;
        case 0x7e1ef0u: goto label_7e1ef0;
        case 0x7e1ef8u: goto label_7e1ef8;
        case 0x7e1f38u: goto label_7e1f38;
        case 0x7e1f78u: goto label_7e1f78;
        case 0x7e1f80u: goto label_7e1f80;
        case 0x7e1fb8u: goto label_7e1fb8;
        case 0x7e2008u: goto label_7e2008;
        case 0x7e2010u: goto label_7e2010;
        default: break;
    }

    ctx->pc = 0x7e1e30u;

    // 0x7e1e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e1e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e1e34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e1e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e1e38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e1e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e1e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e1e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e1e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e1e44: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7e1e44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e1e48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7e1e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7e1e4c: 0x5440008b  bnel        $v0, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x7E1E4Cu;
    {
        const bool branch_taken_0x7e1e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e1e4c) {
            ctx->pc = 0x7E1E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1E4Cu;
            // 0x7e1e50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E207Cu;
            goto label_7e207c;
        }
    }
    ctx->pc = 0x7E1E54u;
    // 0x7e1e54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7e1e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7e1e58: 0x24a5f6b8  addiu       $a1, $a1, -0x948
    ctx->pc = 0x7e1e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964920));
    // 0x7e1e5c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7E1E5Cu;
    SET_GPR_U32(ctx, 31, 0x7E1E64u);
    ctx->pc = 0x7E1E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1E5Cu;
    // 0x7e1e60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7E1E5Cu, 0x7E1E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1E64u;
label_7e1e64:
    // 0x7e1e64: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7E1E64u;
    {
        const bool branch_taken_0x7e1e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1E64u;
        // 0x7e1e68: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1e64) {
            ctx->pc = 0x7E1F28u;
            goto label_7e1f28;
        }
    }
    ctx->pc = 0x7E1E6Cu;
    // 0x7e1e6c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7e1e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e1e70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e1e70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1e74: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7e1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e1e78: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7e1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e1e7c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x7e1e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7e1e80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e1e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e1e84: 0x9605000e  lhu         $a1, 0xE($s0)
    ctx->pc = 0x7e1e84u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7e1e88: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e1e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e1e8c: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x7e1e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x7e1e90: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7e1e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7e1e94: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E1E94u;
    {
        const bool branch_taken_0x7e1e94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1E94u;
        // 0x7e1e98: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1e94) {
            ctx->pc = 0x7E1EE0u;
            goto label_7e1ee0;
        }
    }
    ctx->pc = 0x7E1E9Cu;
    // 0x7e1e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e1e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e1ea0:
    // 0x7e1ea0: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E1EA0u;
    SET_GPR_U32(ctx, 31, 0x7E1EA8u);
    ctx->pc = 0x7E1EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1EA0u;
    // 0x7e1ea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E1EA0u, 0x7E1EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1EA8u;
label_7e1ea8:
    // 0x7e1ea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e1ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1eac: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7e1eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e1eb0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1EB0u;
    {
        const bool branch_taken_0x7e1eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e1eb0) {
            ctx->pc = 0x7E1EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1EB0u;
            // 0x7e1eb4: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E1EC0u;
            goto label_7e1ec0;
        }
    }
    ctx->pc = 0x7E1EB8u;
    // 0x7e1eb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E1EB8u;
    {
        const bool branch_taken_0x7e1eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1EB8u;
        // 0x7e1ebc: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1eb8) {
            ctx->pc = 0x7E1EC8u;
            goto label_7e1ec8;
        }
    }
    ctx->pc = 0x7E1EC0u;
label_7e1ec0:
    // 0x7e1ec0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e1ec4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7e1ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7e1ec8:
    // 0x7e1ec8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7e1ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e1ecc: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x7e1eccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7e1ed0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x7e1ed0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7e1ed4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e1ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e1ed8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7E1ED8u;
    {
        const bool branch_taken_0x7e1ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1ED8u;
        // 0x7e1edc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1ed8) {
            ctx->pc = 0x7E1EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1ea0;
        }
    }
    ctx->pc = 0x7E1EE0u;
label_7e1ee0:
    // 0x7e1ee0: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7e1ee0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e1ee4: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x7E1EE4u;
    {
        const bool branch_taken_0x7e1ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1EE4u;
        // 0x7e1ee8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1ee4) {
            ctx->pc = 0x7E2038u;
            goto label_7e2038;
        }
    }
    ctx->pc = 0x7E1EECu;
    // 0x7e1eec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e1eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e1ef0:
    // 0x7e1ef0: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E1EF0u;
    SET_GPR_U32(ctx, 31, 0x7E1EF8u);
    ctx->pc = 0x7E1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1EF0u;
    // 0x7e1ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E1EF0u, 0x7E1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1EF8u;
label_7e1ef8:
    // 0x7e1ef8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e1ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1efc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e1efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e1f00: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7e1f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e1f04: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7e1f04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e1f08: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e1f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e1f0c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7e1f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7e1f10: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7e1f10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e1f14: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e1f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e1f18: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E1F18u;
    {
        const bool branch_taken_0x7e1f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1F18u;
        // 0x7e1f1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1f18) {
            ctx->pc = 0x7E1EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1ef0;
        }
    }
    ctx->pc = 0x7E1F20u;
    // 0x7e1f20: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x7E1F20u;
    {
        const bool branch_taken_0x7e1f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1F20u;
        // 0x7e1f24: 0x96020004  lhu         $v0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1f20) {
            ctx->pc = 0x7E203Cu;
            goto label_7e203c;
        }
    }
    ctx->pc = 0x7E1F28u;
label_7e1f28:
    // 0x7e1f28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e1f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1f2c: 0x24a5f6c0  addiu       $a1, $a1, -0x940
    ctx->pc = 0x7e1f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    // 0x7e1f30: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7E1F30u;
    SET_GPR_U32(ctx, 31, 0x7E1F38u);
    ctx->pc = 0x7E1F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1F30u;
    // 0x7e1f34: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7E1F30u, 0x7E1F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1F38u;
label_7e1f38:
    // 0x7e1f38: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x7E1F38u;
    {
        const bool branch_taken_0x7e1f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e1f38) {
            ctx->pc = 0x7E1F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E1F38u;
            // 0x7e1f3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E207Cu;
            goto label_7e207c;
        }
    }
    ctx->pc = 0x7E1F40u;
    // 0x7e1f40: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7e1f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e1f44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e1f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1f48: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7e1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e1f4c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7e1f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e1f50: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x7e1f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7e1f54: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e1f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e1f58: 0x9605000e  lhu         $a1, 0xE($s0)
    ctx->pc = 0x7e1f58u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7e1f5c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e1f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e1f60: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x7e1f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x7e1f64: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7e1f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7e1f68: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x7E1F68u;
    {
        const bool branch_taken_0x7e1f68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1F68u;
        // 0x7e1f6c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1f68) {
            ctx->pc = 0x7E1FF4u;
            goto label_7e1ff4;
        }
    }
    ctx->pc = 0x7E1F70u;
    // 0x7e1f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e1f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1f74: 0x0  nop
    ctx->pc = 0x7e1f74u;
    // NOP
label_7e1f78:
    // 0x7e1f78: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E1F78u;
    SET_GPR_U32(ctx, 31, 0x7E1F80u);
    ctx->pc = 0x7E1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1F78u;
    // 0x7e1f7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E1F78u, 0x7E1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1F80u;
label_7e1f80:
    // 0x7e1f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e1f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1f84: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x7e1f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e1f88: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7e1f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e1f8c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e1f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e1f90: 0x503821  addu        $a3, $v0, $s0
    ctx->pc = 0x7e1f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e1f94: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E1F94u;
    {
        const bool branch_taken_0x7e1f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1F94u;
        // 0x7e1f98: 0xac87000c  sw          $a3, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1f94) {
            ctx->pc = 0x7E1FE0u;
            goto label_7e1fe0;
        }
    }
    ctx->pc = 0x7E1F9Cu;
    // 0x7e1f9c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7e1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e1fa0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E1FA0u;
    {
        const bool branch_taken_0x7e1fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1FA0u;
        // 0x7e1fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1fa0) {
            ctx->pc = 0x7E1FE0u;
            goto label_7e1fe0;
        }
    }
    ctx->pc = 0x7E1FA8u;
    // 0x7e1fa8: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x7e1fa8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7e1fac: 0x24e9001c  addiu       $t1, $a3, 0x1C
    ctx->pc = 0x7e1facu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x7e1fb0: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x7e1fb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e1fb4: 0x0  nop
    ctx->pc = 0x7e1fb4u;
    // NOP
label_7e1fb8:
    // 0x7e1fb8: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x7e1fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7e1fbc: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x7e1fbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7e1fc0: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x7e1fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7e1fc4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e1fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e1fc8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e1fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e1fcc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7e1fccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7e1fd0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7e1fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e1fd4: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x7e1fd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e1fd8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7E1FD8u;
    {
        const bool branch_taken_0x7e1fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1FD8u;
        // 0x7e1fdc: 0xc81018  mult        $v0, $a2, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1fd8) {
            ctx->pc = 0x7E1FB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1fb8;
        }
    }
    ctx->pc = 0x7E1FE0u;
label_7e1fe0:
    // 0x7e1fe0: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x7e1fe0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7e1fe4: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x7e1fe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e1fe8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e1fe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e1fec: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x7E1FECu;
    {
        const bool branch_taken_0x7e1fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1FECu;
        // 0x7e1ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1fec) {
            ctx->pc = 0x7E1F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1f78;
        }
    }
    ctx->pc = 0x7E1FF4u;
label_7e1ff4:
    // 0x7e1ff4: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7e1ff4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e1ff8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E1FF8u;
    {
        const bool branch_taken_0x7e1ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1FF8u;
        // 0x7e1ffc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e1ff8) {
            ctx->pc = 0x7E2038u;
            goto label_7e2038;
        }
    }
    ctx->pc = 0x7E2000u;
    // 0x7e2000: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e2000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2004: 0x0  nop
    ctx->pc = 0x7e2004u;
    // NOP
label_7e2008:
    // 0x7e2008: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E2008u;
    SET_GPR_U32(ctx, 31, 0x7E2010u);
    ctx->pc = 0x7E200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2008u;
    // 0x7e200c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E2008u, 0x7E2010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2010u;
label_7e2010:
    // 0x7e2010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e2010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2014: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e2014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e2018: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x7e2018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e201c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x7e201cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e2020: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e2020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e2024: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7e2024u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7e2028: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7e2028u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e202c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7e202cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e2030: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E2030u;
    {
        const bool branch_taken_0x7e2030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2030u;
        // 0x7e2034: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2030) {
            ctx->pc = 0x7E2008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2008;
        }
    }
    ctx->pc = 0x7E2038u;
label_7e2038:
    // 0x7e2038: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e2038u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7e203c:
    // 0x7e203c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7E203Cu;
    {
        const bool branch_taken_0x7e203c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e203c) {
            ctx->pc = 0x7E2040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E203Cu;
            // 0x7e2040: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2070u;
            goto label_7e2070;
        }
    }
    ctx->pc = 0x7E2044u;
    // 0x7e2044: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x7e2044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7e2048: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x7e2048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7e204c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e204cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e2050: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E2050u;
    {
        const bool branch_taken_0x7e2050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2050u;
        // 0x7e2054: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2050) {
            ctx->pc = 0x7E206Cu;
            goto label_7e206c;
        }
    }
    ctx->pc = 0x7E2058u;
    // 0x7e2058: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7e2058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7e205c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x7e205cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x7e2060: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e2060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e2064: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7e2064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7e2068: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7e2068u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_7e206c:
    // 0x7e206c: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7e206cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7e2070:
    // 0x7e2070: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7e2070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7e2074: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x7e2074u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e2078: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e2078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e207c:
    // 0x7e207c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e207cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e2080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e2080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2084: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2084u;
        // 0x7e2088: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E208Cu;
    // 0x7e208c: 0x0  nop
    ctx->pc = 0x7e208cu;
    // NOP
}
