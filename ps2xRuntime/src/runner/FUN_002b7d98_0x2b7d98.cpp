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

// Function: FUN_002b7d98
// Address: 0x2b7d98 - 0x2b7fc8
void FUN_002b7d98_0x2b7d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7d98_0x2b7d98");
#endif

    switch (ctx->pc) {
        case 0x2b7de8u: goto label_2b7de8;
        case 0x2b7df0u: goto label_2b7df0;
        case 0x2b7e0cu: goto label_2b7e0c;
        case 0x2b7e2cu: goto label_2b7e2c;
        case 0x2b7e74u: goto label_2b7e74;
        case 0x2b7e8cu: goto label_2b7e8c;
        case 0x2b7eb8u: goto label_2b7eb8;
        case 0x2b7ed8u: goto label_2b7ed8;
        case 0x2b7ef8u: goto label_2b7ef8;
        case 0x2b7f14u: goto label_2b7f14;
        case 0x2b7f44u: goto label_2b7f44;
        case 0x2b7f68u: goto label_2b7f68;
        case 0x2b7f80u: goto label_2b7f80;
        case 0x2b7f98u: goto label_2b7f98;
        case 0x2b7fa8u: goto label_2b7fa8;
        default: break;
    }

    ctx->pc = 0x2b7d98u;

    // 0x2b7d98: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2b7d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2b7d9c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b7da0: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x2b7da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x2b7da4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b7da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7da8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x2b7da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x2b7dac: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x2b7dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x2b7db0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2b7db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b7db4: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x2b7db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x2b7db8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b7db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7dbc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x2b7dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x2b7dc0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b7dc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b7dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7dc8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b7dc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7dcc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2b7dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b7dd0: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x2b7dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x2b7dd4: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x2b7dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x2b7dd8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2b7dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2b7ddc: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x2b7ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x2b7de0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B7DE0u;
    SET_GPR_U32(ctx, 31, 0x2B7DE8u);
    ctx->pc = 0x2B7DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7DE0u;
    // 0x2b7de4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B7DE0u, 0x2B7DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7DE8u;
label_2b7de8:
    // 0x2b7de8: 0xc0aded4  jal         func_2B7B50
    ctx->pc = 0x2B7DE8u;
    SET_GPR_U32(ctx, 31, 0x2B7DF0u);
    ctx->pc = 0x2B7DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7DE8u;
    // 0x2b7dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7B50u, 0x2B7DE8u, 0x2B7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7DF0u;
label_2b7df0:
    // 0x2b7df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b7df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7df4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7df8: 0x24a532f0  addiu       $a1, $a1, 0x32F0
    ctx->pc = 0x2b7df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13040));
    // 0x2b7dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7e00: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x2b7e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2b7e04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7E04u;
    SET_GPR_U32(ctx, 31, 0x2B7E0Cu);
    ctx->pc = 0x2B7E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7E04u;
    // 0x2b7e08: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7E04u, 0x2B7E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7E0Cu;
label_2b7e0c:
    // 0x2b7e0c: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2B7E0Cu;
    {
        const bool branch_taken_0x2b7e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E0Cu;
        // 0x2b7e10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e0c) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7E14u;
    // 0x2b7e14: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7e18: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x2b7e18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b7e1c: 0x24a538d8  addiu       $a1, $a1, 0x38D8
    ctx->pc = 0x2b7e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14552));
    // 0x2b7e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7E24u;
    SET_GPR_U32(ctx, 31, 0x2B7E2Cu);
    ctx->pc = 0x2B7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7E24u;
    // 0x2b7e28: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7E24u, 0x2B7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7E2Cu;
label_2b7e2c:
    // 0x2b7e2c: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2B7E2Cu;
    {
        const bool branch_taken_0x2b7e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E2Cu;
        // 0x2b7e30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e2c) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7E34u;
    // 0x2b7e34: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2b7e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b7e38: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2B7E38u;
    {
        const bool branch_taken_0x2b7e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E38u;
        // 0x2b7e3c: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e38) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7E40u;
    // 0x2b7e40: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b7e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b7e44: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x2b7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x2b7e48: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2b7e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7e4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b7e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b7e50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b7e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b7e54: 0x800008  jr          $a0
    ctx->pc = 0x2B7E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B7E5Cu: goto label_2b7e5c;
            case 0x2B7E94u: goto label_2b7e94;
            case 0x2B7EE0u: goto label_2b7ee0;
            case 0x2B7F1Cu: goto label_2b7f1c;
            case 0x2B7F88u: goto label_2b7f88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7E54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B7E5Cu;
label_2b7e5c:
    // 0x2b7e5c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7e60: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x2b7e60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b7e64: 0x24a53910  addiu       $a1, $a1, 0x3910
    ctx->pc = 0x2b7e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14608));
    // 0x2b7e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7e6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7E6Cu;
    SET_GPR_U32(ctx, 31, 0x2B7E74u);
    ctx->pc = 0x2B7E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7E6Cu;
    // 0x2b7e70: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7E6Cu, 0x2B7E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7E74u;
label_2b7e74:
    // 0x2b7e74: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2B7E74u;
    {
        const bool branch_taken_0x2b7e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E74u;
        // 0x2b7e78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e74) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7E7Cu;
    // 0x2b7e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b7e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7e80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b7e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7e84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B7E84u;
    SET_GPR_U32(ctx, 31, 0x2B7E8Cu);
    ctx->pc = 0x2B7E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7E84u;
    // 0x2b7e88: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B7E84u, 0x2B7E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7E8Cu;
label_2b7e8c:
    // 0x2b7e8c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2B7E8Cu;
    {
        const bool branch_taken_0x2b7e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7E8Cu;
        // 0x2b7e90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7e8c) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7E94u;
label_2b7e94:
    // 0x2b7e94: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7e98: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2b7e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b7e9c: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x2b7e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2b7ea0: 0x8fa800d4  lw          $t0, 0xD4($sp)
    ctx->pc = 0x2b7ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2b7ea4: 0x24a53948  addiu       $a1, $a1, 0x3948
    ctx->pc = 0x2b7ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14664));
    // 0x2b7ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7eac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b7eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7EB0u;
    SET_GPR_U32(ctx, 31, 0x2B7EB8u);
    ctx->pc = 0x2B7EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7EB0u;
    // 0x2b7eb4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7EB0u, 0x2B7EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7EB8u;
label_2b7eb8:
    // 0x2b7eb8: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2B7EB8u;
    {
        const bool branch_taken_0x2b7eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7EB8u;
        // 0x2b7ebc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7eb8) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7EC0u;
    // 0x2b7ec0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b7ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b7ec4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b7ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7ec8: 0x24a5dac8  addiu       $a1, $a1, -0x2538
    ctx->pc = 0x2b7ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957768));
    // 0x2b7ecc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2b7eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7ed0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B7ED0u;
    SET_GPR_U32(ctx, 31, 0x2B7ED8u);
    ctx->pc = 0x2B7ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7ED0u;
    // 0x2b7ed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B7ED0u, 0x2B7ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7ED8u;
label_2b7ed8:
    // 0x2b7ed8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2B7ED8u;
    {
        const bool branch_taken_0x2b7ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7ED8u;
        // 0x2b7edc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7ed8) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7EE0u;
label_2b7ee0:
    // 0x2b7ee0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7ee4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b7ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7ee8: 0x24a533a8  addiu       $a1, $a1, 0x33A8
    ctx->pc = 0x2b7ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13224));
    // 0x2b7eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7ef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7EF0u;
    SET_GPR_U32(ctx, 31, 0x2B7EF8u);
    ctx->pc = 0x2B7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7EF0u;
    // 0x2b7ef4: 0x27a600d8  addiu       $a2, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7EF0u, 0x2B7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7EF8u;
label_2b7ef8:
    // 0x2b7ef8: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B7EF8u;
    {
        const bool branch_taken_0x2b7ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7EF8u;
        // 0x2b7efc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7ef8) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7F00u;
    // 0x2b7f00: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x2b7f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2b7f04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b7f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f08: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2b7f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b7f0c: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B7F0Cu;
    SET_GPR_U32(ctx, 31, 0x2B7F14u);
    ctx->pc = 0x2B7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7F0Cu;
    // 0x2b7f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B7F0Cu, 0x2B7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7F14u;
label_2b7f14:
    // 0x2b7f14: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2B7F14u;
    {
        const bool branch_taken_0x2b7f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F14u;
        // 0x2b7f18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7f14) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7F1Cu;
label_2b7f1c:
    // 0x2b7f1c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b7f20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7f24: 0x24423ea0  addiu       $v0, $v0, 0x3EA0
    ctx->pc = 0x2b7f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16032));
    // 0x2b7f28: 0x8fa800d0  lw          $t0, 0xD0($sp)
    ctx->pc = 0x2b7f28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b7f2c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2b7f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2b7f30: 0x24a53990  addiu       $a1, $a1, 0x3990
    ctx->pc = 0x2b7f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14736));
    // 0x2b7f34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2b7f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b7f38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7F3Cu;
    SET_GPR_U32(ctx, 31, 0x2B7F44u);
    ctx->pc = 0x2B7F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7F3Cu;
    // 0x2b7f40: 0x27a700d8  addiu       $a3, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7F3Cu, 0x2B7F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7F44u;
label_2b7f44:
    // 0x2b7f44: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B7F44u;
    {
        const bool branch_taken_0x2b7f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F44u;
        // 0x2b7f48: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7f44) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7F4Cu;
    // 0x2b7f4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b7f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b7f50: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B7F50u;
    {
        const bool branch_taken_0x2b7f50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F50u;
        // 0x2b7f54: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7f50) {
            ctx->pc = 0x2B7F70u;
            goto label_2b7f70;
        }
    }
    ctx->pc = 0x2B7F58u;
    // 0x2b7f58: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x2b7f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2b7f5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b7f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f60: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B7F60u;
    SET_GPR_U32(ctx, 31, 0x2B7F68u);
    ctx->pc = 0x2B7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7F60u;
    // 0x2b7f64: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B7F60u, 0x2B7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7F68u;
label_2b7f68:
    // 0x2b7f68: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B7F68u;
    {
        const bool branch_taken_0x2b7f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F68u;
        // 0x2b7f6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7f68) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7F70u;
label_2b7f70:
    // 0x2b7f70: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x2b7f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2b7f74: 0x24a5dad0  addiu       $a1, $a1, -0x2530
    ctx->pc = 0x2b7f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957776));
    // 0x2b7f78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B7F78u;
    SET_GPR_U32(ctx, 31, 0x2B7F80u);
    ctx->pc = 0x2B7F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7F78u;
    // 0x2b7f7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B7F78u, 0x2B7F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7F80u;
label_2b7f80:
    // 0x2b7f80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B7F80u;
    {
        const bool branch_taken_0x2b7f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7F80u;
        // 0x2b7f84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7f80) {
            ctx->pc = 0x2B7F9Cu;
            goto label_2b7f9c;
        }
    }
    ctx->pc = 0x2B7F88u;
label_2b7f88:
    // 0x2b7f88: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2b7f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2b7f8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b7f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7f90: 0xc1b746c  jal         func_6DD1B0
    ctx->pc = 0x2B7F90u;
    SET_GPR_U32(ctx, 31, 0x2B7F98u);
    ctx->pc = 0x2B7F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7F90u;
    // 0x2b7f94: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD1B0u, 0x2B7F90u, 0x2B7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7F98u;
label_2b7f98:
    // 0x2b7f98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b7f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2b7f9c:
    // 0x2b7f9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b7f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7fa0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B7FA0u;
    SET_GPR_U32(ctx, 31, 0x2B7FA8u);
    ctx->pc = 0x2B7FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7FA0u;
    // 0x2b7fa4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B7FA0u, 0x2B7FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7FA8u;
label_2b7fa8:
    // 0x2b7fa8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2b7fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2b7fac: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x2b7facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2b7fb0: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x2b7fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2b7fb4: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x2b7fb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2b7fb8: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x2b7fb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2b7fbc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2b7fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2b7fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7FC0u;
        // 0x2b7fc4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7FC8u;
}
