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

// Function: FUN_00296e10
// Address: 0x296e10 - 0x296f08
void FUN_00296e10_0x296e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00296e10_0x296e10");
#endif

    switch (ctx->pc) {
        case 0x296e5cu: goto label_296e5c;
        case 0x296e6cu: goto label_296e6c;
        case 0x296e7cu: goto label_296e7c;
        case 0x296e98u: goto label_296e98;
        case 0x296eb8u: goto label_296eb8;
        case 0x296ec8u: goto label_296ec8;
        case 0x296ee4u: goto label_296ee4;
        default: break;
    }

    ctx->pc = 0x296e10u;

    // 0x296e10: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x296e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x296e14: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x296e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x296e18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x296e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x296e1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x296e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x296e20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x296e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x296e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x296e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x296e28: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x296e28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296e2c: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x296e2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x296e30: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x296E30u;
    {
        const bool branch_taken_0x296e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x296E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E30u;
        // 0x296e34: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e30) {
            ctx->pc = 0x296EECu;
            goto label_296eec;
        }
    }
    ctx->pc = 0x296E38u;
    // 0x296e38: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x296e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x296e3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x296e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x296e40: 0x24429410  addiu       $v0, $v0, -0x6BF0
    ctx->pc = 0x296e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939664));
    // 0x296e44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x296e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x296e48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x296e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x296e4c: 0x800008  jr          $a0
    ctx->pc = 0x296E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x296E54u: goto label_296e54;
            case 0x296E64u: goto label_296e64;
            case 0x296E74u: goto label_296e74;
            case 0x296E84u: goto label_296e84;
            case 0x296EA0u: goto label_296ea0;
            case 0x296EC0u: goto label_296ec0;
            case 0x296ED0u: goto label_296ed0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296E4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x296E54u;
label_296e54:
    // 0x296e54: 0xc0a59f6  jal         func_2967D8
    ctx->pc = 0x296E54u;
    SET_GPR_U32(ctx, 31, 0x296E5Cu);
    ctx->pc = 0x2967D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2967D8u, 0x296E54u, 0x296E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296E5Cu;
label_296e5c:
    // 0x296e5c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x296E5Cu;
    {
        const bool branch_taken_0x296e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E5Cu;
        // 0x296e60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e5c) {
            ctx->pc = 0x296EF8u;
            goto label_296ef8;
        }
    }
    ctx->pc = 0x296E64u;
label_296e64:
    // 0x296e64: 0xc0a5a2a  jal         func_2968A8
    ctx->pc = 0x296E64u;
    SET_GPR_U32(ctx, 31, 0x296E6Cu);
    ctx->pc = 0x2968A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2968A8u, 0x296E64u, 0x296E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296E6Cu;
label_296e6c:
    // 0x296e6c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x296E6Cu;
    {
        const bool branch_taken_0x296e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E6Cu;
        // 0x296e70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e6c) {
            ctx->pc = 0x296EF8u;
            goto label_296ef8;
        }
    }
    ctx->pc = 0x296E74u;
label_296e74:
    // 0x296e74: 0xc0a5a6c  jal         func_2969B0
    ctx->pc = 0x296E74u;
    SET_GPR_U32(ctx, 31, 0x296E7Cu);
    ctx->pc = 0x296E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296E74u;
    // 0x296e78: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2969B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2969B0u, 0x296E74u, 0x296E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296E7Cu;
label_296e7c:
    // 0x296e7c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x296E7Cu;
    {
        const bool branch_taken_0x296e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E7Cu;
        // 0x296e80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e7c) {
            ctx->pc = 0x296EF4u;
            goto label_296ef4;
        }
    }
    ctx->pc = 0x296E84u;
label_296e84:
    // 0x296e84: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x296e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x296e88: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x296e88u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x296e8c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x296e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x296e90: 0xc0a5a74  jal         func_2969D0
    ctx->pc = 0x296E90u;
    SET_GPR_U32(ctx, 31, 0x296E98u);
    ctx->pc = 0x296E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296E90u;
    // 0x296e94: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2969D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2969D0u, 0x296E90u, 0x296E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296E98u;
label_296e98:
    // 0x296e98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x296E98u;
    {
        const bool branch_taken_0x296e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296E98u;
        // 0x296e9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296e98) {
            ctx->pc = 0x296EF4u;
            goto label_296ef4;
        }
    }
    ctx->pc = 0x296EA0u;
label_296ea0:
    // 0x296ea0: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x296ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x296ea4: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x296ea4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x296ea8: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x296ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x296eac: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x296eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x296eb0: 0xc0a5a98  jal         func_296A60
    ctx->pc = 0x296EB0u;
    SET_GPR_U32(ctx, 31, 0x296EB8u);
    ctx->pc = 0x296EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296EB0u;
    // 0x296eb4: 0x95050004  lhu         $a1, 0x4($t0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296A60u, 0x296EB0u, 0x296EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296EB8u;
label_296eb8:
    // 0x296eb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x296EB8u;
    {
        const bool branch_taken_0x296eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EB8u;
        // 0x296ebc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296eb8) {
            ctx->pc = 0x296EF4u;
            goto label_296ef4;
        }
    }
    ctx->pc = 0x296EC0u;
label_296ec0:
    // 0x296ec0: 0xc0a5ac0  jal         func_296B00
    ctx->pc = 0x296EC0u;
    SET_GPR_U32(ctx, 31, 0x296EC8u);
    ctx->pc = 0x296EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296EC0u;
    // 0x296ec4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296B00u, 0x296EC0u, 0x296EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296EC8u;
label_296ec8:
    // 0x296ec8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x296EC8u;
    {
        const bool branch_taken_0x296ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EC8u;
        // 0x296ecc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ec8) {
            ctx->pc = 0x296EF4u;
            goto label_296ef4;
        }
    }
    ctx->pc = 0x296ED0u;
label_296ed0:
    // 0x296ed0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x296ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x296ed4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x296ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x296ed8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x296ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x296edc: 0xc0a5ac6  jal         func_296B18
    ctx->pc = 0x296EDCu;
    SET_GPR_U32(ctx, 31, 0x296EE4u);
    ctx->pc = 0x296EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296EDCu;
    // 0x296ee0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296B18u, 0x296EDCu, 0x296EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296EE4u;
label_296ee4:
    // 0x296ee4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x296EE4u;
    {
        const bool branch_taken_0x296ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EE4u;
        // 0x296ee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ee4) {
            ctx->pc = 0x296EF8u;
            goto label_296ef8;
        }
    }
    ctx->pc = 0x296EECu;
label_296eec:
    // 0x296eec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x296EECu;
    {
        const bool branch_taken_0x296eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296EECu;
        // 0x296ef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296eec) {
            ctx->pc = 0x296EF8u;
            goto label_296ef8;
        }
    }
    ctx->pc = 0x296EF4u;
label_296ef4:
    // 0x296ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x296ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_296ef8:
    // 0x296ef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x296ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x296efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x296efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x296f00: 0x3e00008  jr          $ra
    ctx->pc = 0x296F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F00u;
        // 0x296f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296F08u;
}
