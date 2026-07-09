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

// Function: sub_002AE9D0
// Address: 0x2ae9d0 - 0x2aeaf8
void sub_002AE9D0_0x2ae9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE9D0_0x2ae9d0");
#endif

    switch (ctx->pc) {
        case 0x2aea1cu: goto label_2aea1c;
        case 0x2aea2cu: goto label_2aea2c;
        case 0x2aea3cu: goto label_2aea3c;
        case 0x2aea58u: goto label_2aea58;
        case 0x2aea74u: goto label_2aea74;
        case 0x2aea94u: goto label_2aea94;
        case 0x2aeaa4u: goto label_2aeaa4;
        case 0x2aeac0u: goto label_2aeac0;
        case 0x2aead0u: goto label_2aead0;
        default: break;
    }

    ctx->pc = 0x2ae9d0u;

    // 0x2ae9d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2ae9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2ae9d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ae9d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ae9d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ae9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2ae9dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ae9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2ae9e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ae9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ae9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ae9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ae9e8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2ae9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae9ec: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x2ae9ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2ae9f0: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2AE9F0u;
    {
        const bool branch_taken_0x2ae9f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE9F0u;
        // 0x2ae9f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae9f0) {
            ctx->pc = 0x2AEAD8u;
            goto label_2aead8;
        }
    }
    ctx->pc = 0x2AE9F8u;
    // 0x2ae9f8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ae9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ae9fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ae9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2aea00: 0x24420930  addiu       $v0, $v0, 0x930
    ctx->pc = 0x2aea00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2352));
    // 0x2aea04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2aea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2aea08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2aea08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2aea0c: 0x800008  jr          $a0
    ctx->pc = 0x2AEA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AEA14u: goto label_2aea14;
            case 0x2AEA24u: goto label_2aea24;
            case 0x2AEA34u: goto label_2aea34;
            case 0x2AEA44u: goto label_2aea44;
            case 0x2AEA60u: goto label_2aea60;
            case 0x2AEA7Cu: goto label_2aea7c;
            case 0x2AEA9Cu: goto label_2aea9c;
            case 0x2AEAACu: goto label_2aeaac;
            case 0x2AEAC8u: goto label_2aeac8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEA0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AEA14u;
label_2aea14:
    // 0x2aea14: 0xc0ab440  jal         func_2AD100
    ctx->pc = 0x2AEA14u;
    SET_GPR_U32(ctx, 31, 0x2AEA1Cu);
    ctx->pc = 0x2AEA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA14u;
    // 0x2aea18: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD100u, 0x2AEA14u, 0x2AEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA1Cu;
label_2aea1c:
    // 0x2aea1c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2AEA1Cu;
    {
        const bool branch_taken_0x2aea1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA1Cu;
        // 0x2aea20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea1c) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEA24u;
label_2aea24:
    // 0x2aea24: 0xc0ab470  jal         func_2AD1C0
    ctx->pc = 0x2AEA24u;
    SET_GPR_U32(ctx, 31, 0x2AEA2Cu);
    ctx->pc = 0x2AD1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD1C0u, 0x2AEA24u, 0x2AEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA2Cu;
label_2aea2c:
    // 0x2aea2c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2AEA2Cu;
    {
        const bool branch_taken_0x2aea2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA2Cu;
        // 0x2aea30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea2c) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEA34u;
label_2aea34:
    // 0x2aea34: 0xc0ab48c  jal         func_2AD230
    ctx->pc = 0x2AEA34u;
    SET_GPR_U32(ctx, 31, 0x2AEA3Cu);
    ctx->pc = 0x2AD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD230u, 0x2AEA34u, 0x2AEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA3Cu;
label_2aea3c:
    // 0x2aea3c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2AEA3Cu;
    {
        const bool branch_taken_0x2aea3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA3Cu;
        // 0x2aea40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea3c) {
            ctx->pc = 0x2AEAE0u;
            goto label_2aeae0;
        }
    }
    ctx->pc = 0x2AEA44u;
label_2aea44:
    // 0x2aea44: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2aea44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2aea48: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2aea48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2aea4c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aea4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aea50: 0xc0ab48e  jal         func_2AD238
    ctx->pc = 0x2AEA50u;
    SET_GPR_U32(ctx, 31, 0x2AEA58u);
    ctx->pc = 0x2AEA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA50u;
    // 0x2aea54: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD238u, 0x2AEA50u, 0x2AEA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA58u;
label_2aea58:
    // 0x2aea58: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2AEA58u;
    {
        const bool branch_taken_0x2aea58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA58u;
        // 0x2aea5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea58) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEA60u;
label_2aea60:
    // 0x2aea60: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2aea60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2aea64: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2aea64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2aea68: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aea68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aea6c: 0xc0ab49a  jal         func_2AD268
    ctx->pc = 0x2AEA6Cu;
    SET_GPR_U32(ctx, 31, 0x2AEA74u);
    ctx->pc = 0x2AEA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA6Cu;
    // 0x2aea70: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD268u, 0x2AEA6Cu, 0x2AEA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA74u;
label_2aea74:
    // 0x2aea74: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2AEA74u;
    {
        const bool branch_taken_0x2aea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA74u;
        // 0x2aea78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea74) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEA7Cu;
label_2aea7c:
    // 0x2aea7c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2aea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2aea80: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2aea80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2aea84: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2aea84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2aea88: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2aea88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aea8c: 0xc0ab4b4  jal         func_2AD2D0
    ctx->pc = 0x2AEA8Cu;
    SET_GPR_U32(ctx, 31, 0x2AEA94u);
    ctx->pc = 0x2AEA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA8Cu;
    // 0x2aea90: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD2D0u, 0x2AEA8Cu, 0x2AEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA94u;
label_2aea94:
    // 0x2aea94: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2AEA94u;
    {
        const bool branch_taken_0x2aea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA94u;
        // 0x2aea98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea94) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEA9Cu;
label_2aea9c:
    // 0x2aea9c: 0xc0ab56c  jal         func_2AD5B0
    ctx->pc = 0x2AEA9Cu;
    SET_GPR_U32(ctx, 31, 0x2AEAA4u);
    ctx->pc = 0x2AD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD5B0u, 0x2AEA9Cu, 0x2AEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEAA4u;
label_2aeaa4:
    // 0x2aeaa4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2AEAA4u;
    {
        const bool branch_taken_0x2aeaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEAA4u;
        // 0x2aeaa8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeaa4) {
            ctx->pc = 0x2AEAE0u;
            goto label_2aeae0;
        }
    }
    ctx->pc = 0x2AEAACu;
label_2aeaac:
    // 0x2aeaac: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2aeaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2aeab0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2aeab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2aeab4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aeab4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aeab8: 0xc0ab56e  jal         func_2AD5B8
    ctx->pc = 0x2AEAB8u;
    SET_GPR_U32(ctx, 31, 0x2AEAC0u);
    ctx->pc = 0x2AEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEAB8u;
    // 0x2aeabc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD5B8u, 0x2AEAB8u, 0x2AEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEAC0u;
label_2aeac0:
    // 0x2aeac0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AEAC0u;
    {
        const bool branch_taken_0x2aeac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEAC0u;
        // 0x2aeac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeac0) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEAC8u;
label_2aeac8:
    // 0x2aeac8: 0xc0ab59a  jal         func_2AD668
    ctx->pc = 0x2AEAC8u;
    SET_GPR_U32(ctx, 31, 0x2AEAD0u);
    ctx->pc = 0x2AD668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD668u, 0x2AEAC8u, 0x2AEAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEAD0u;
label_2aead0:
    // 0x2aead0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEAD0u;
    {
        const bool branch_taken_0x2aead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEAD0u;
        // 0x2aead4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aead0) {
            ctx->pc = 0x2AEAE0u;
            goto label_2aeae0;
        }
    }
    ctx->pc = 0x2AEAD8u;
label_2aead8:
    // 0x2aead8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AEAD8u;
    {
        const bool branch_taken_0x2aead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEAD8u;
        // 0x2aeadc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aead8) {
            ctx->pc = 0x2AEAE4u;
            goto label_2aeae4;
        }
    }
    ctx->pc = 0x2AEAE0u;
label_2aeae0:
    // 0x2aeae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aeae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aeae4:
    // 0x2aeae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2aeae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aeae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aeae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aeaec: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEAECu;
        // 0x2aeaf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEAF4u;
    // 0x2aeaf4: 0x0  nop
    ctx->pc = 0x2aeaf4u;
    // NOP
}
