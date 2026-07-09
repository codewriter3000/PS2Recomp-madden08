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

// Function: FUN_005c1e30
// Address: 0x5c1e30 - 0x5c1f00
void FUN_005c1e30_0x5c1e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c1e30_0x5c1e30");
#endif

    switch (ctx->pc) {
        case 0x5c1e50u: goto label_5c1e50;
        case 0x5c1e64u: goto label_5c1e64;
        case 0x5c1e74u: goto label_5c1e74;
        case 0x5c1e7cu: goto label_5c1e7c;
        case 0x5c1e88u: goto label_5c1e88;
        case 0x5c1ea0u: goto label_5c1ea0;
        case 0x5c1ec0u: goto label_5c1ec0;
        case 0x5c1ed0u: goto label_5c1ed0;
        default: break;
    }

    ctx->pc = 0x5c1e30u;

    // 0x5c1e30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c1e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c1e34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c1e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c1e38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c1e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1e3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c1e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c1e40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c1e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c1e44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c1e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c1e48: 0xc17059c  jal         func_5C1670
    ctx->pc = 0x5C1E48u;
    SET_GPR_U32(ctx, 31, 0x5C1E50u);
    ctx->pc = 0x5C1E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1E48u;
    // 0x5c1e4c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1670u, 0x5C1E48u, 0x5C1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1E50u;
label_5c1e50:
    // 0x5c1e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c1e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1e54: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C1E54u;
    {
        const bool branch_taken_0x5c1e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1E54u;
        // 0x5c1e58: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1e54) {
            ctx->pc = 0x5C1E74u;
            goto label_5c1e74;
        }
    }
    ctx->pc = 0x5C1E5Cu;
    // 0x5c1e5c: 0xc170496  jal         func_5C1258
    ctx->pc = 0x5C1E5Cu;
    SET_GPR_U32(ctx, 31, 0x5C1E64u);
    ctx->pc = 0x5C1E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1E5Cu;
    // 0x5c1e60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1258u, 0x5C1E5Cu, 0x5C1E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1E64u;
label_5c1e64:
    // 0x5c1e64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C1E64u;
    {
        const bool branch_taken_0x5c1e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1e64) {
            ctx->pc = 0x5C1E74u;
            goto label_5c1e74;
        }
    }
    ctx->pc = 0x5C1E6Cu;
    // 0x5c1e6c: 0xc170722  jal         func_5C1C88
    ctx->pc = 0x5C1E6Cu;
    SET_GPR_U32(ctx, 31, 0x5C1E74u);
    ctx->pc = 0x5C1E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1E6Cu;
    // 0x5c1e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1C88u, 0x5C1E6Cu, 0x5C1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1E74u;
label_5c1e74:
    // 0x5c1e74: 0xc17035a  jal         func_5C0D68
    ctx->pc = 0x5C1E74u;
    SET_GPR_U32(ctx, 31, 0x5C1E7Cu);
    ctx->pc = 0x5C1E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1E74u;
    // 0x5c1e78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0D68u, 0x5C1E74u, 0x5C1E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1E7Cu;
label_5c1e7c:
    // 0x5c1e7c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c1e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c1e80: 0x2452e3d0  addiu       $s2, $v0, -0x1C30
    ctx->pc = 0x5c1e80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c1e84: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x5c1e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_5c1e88:
    // 0x5c1e88: 0x728821  addu        $s1, $v1, $s2
    ctx->pc = 0x5c1e88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5c1e8c: 0x922200ef  lbu         $v0, 0xEF($s1)
    ctx->pc = 0x5c1e8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 239)));
    // 0x5c1e90: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C1E90u;
    {
        const bool branch_taken_0x5c1e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1E90u;
        // 0x5c1e94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1e90) {
            ctx->pc = 0x5C1ED4u;
            goto label_5c1ed4;
        }
    }
    ctx->pc = 0x5C1E98u;
    // 0x5c1e98: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x5C1E98u;
    SET_GPR_U32(ctx, 31, 0x5C1EA0u);
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x5C1E98u, 0x5C1EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1EA0u;
label_5c1ea0:
    // 0x5c1ea0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1EA0u;
    {
        const bool branch_taken_0x5c1ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1EA0u;
        // 0x5c1ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1ea0) {
            ctx->pc = 0x5C1EB8u;
            goto label_5c1eb8;
        }
    }
    ctx->pc = 0x5C1EA8u;
    // 0x5c1ea8: 0x964201b6  lhu         $v0, 0x1B6($s2)
    ctx->pc = 0x5c1ea8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 438)));
    // 0x5c1eac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5c1eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5c1eb0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C1EB0u;
    {
        const bool branch_taken_0x5c1eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1EB0u;
        // 0x5c1eb4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1eb0) {
            ctx->pc = 0x5C1ED8u;
            goto label_5c1ed8;
        }
    }
    ctx->pc = 0x5C1EB8u;
label_5c1eb8:
    // 0x5c1eb8: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5C1EB8u;
    SET_GPR_U32(ctx, 31, 0x5C1EC0u);
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5C1EB8u, 0x5C1EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1EC0u;
label_5c1ec0:
    // 0x5c1ec0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1EC0u;
    {
        const bool branch_taken_0x5c1ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1EC0u;
        // 0x5c1ec4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1ec0) {
            ctx->pc = 0x5C1ED8u;
            goto label_5c1ed8;
        }
    }
    ctx->pc = 0x5C1EC8u;
    // 0x5c1ec8: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5C1EC8u;
    SET_GPR_U32(ctx, 31, 0x5C1ED0u);
    ctx->pc = 0x5C1ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C1EC8u;
    // 0x5c1ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5C1EC8u, 0x5C1ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1ED0u;
label_5c1ed0:
    // 0x5c1ed0: 0xa22000ef  sb          $zero, 0xEF($s1)
    ctx->pc = 0x5c1ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 239), (uint8_t)GPR_U32(ctx, 0));
label_5c1ed4:
    // 0x5c1ed4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c1ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5c1ed8:
    // 0x5c1ed8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c1ed8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1edc: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x5c1edcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c1ee0: 0x5460ffe9  bnel        $v1, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5C1EE0u;
    {
        const bool branch_taken_0x5c1ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1ee0) {
            ctx->pc = 0x5C1EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1EE0u;
            // 0x5c1ee4: 0x1018c0  sll         $v1, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1e88;
        }
    }
    ctx->pc = 0x5C1EE8u;
    // 0x5c1ee8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c1ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c1eec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c1eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c1ef0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c1ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1ef4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c1ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c1ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1EF8u;
        // 0x5c1efc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1F00u;
}
