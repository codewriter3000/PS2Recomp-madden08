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

// Function: FUN_00547dc8
// Address: 0x547dc8 - 0x547ee0
void FUN_00547dc8_0x547dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00547dc8_0x547dc8");
#endif

    switch (ctx->pc) {
        case 0x547df0u: goto label_547df0;
        case 0x547e00u: goto label_547e00;
        case 0x547e08u: goto label_547e08;
        case 0x547e20u: goto label_547e20;
        case 0x547e38u: goto label_547e38;
        case 0x547e4cu: goto label_547e4c;
        case 0x547e64u: goto label_547e64;
        case 0x547e80u: goto label_547e80;
        case 0x547e8cu: goto label_547e8c;
        case 0x547e98u: goto label_547e98;
        case 0x547eb4u: goto label_547eb4;
        case 0x547ebcu: goto label_547ebc;
        case 0x547ec4u: goto label_547ec4;
        default: break;
    }

    ctx->pc = 0x547dc8u;

    // 0x547dc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x547dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x547dcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x547dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547dd0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x547dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x547dd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x547dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547dd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x547dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x547ddc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x547ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x547de0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x547de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x547de4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x547de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x547de8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x547DE8u;
    SET_GPR_U32(ctx, 31, 0x547DF0u);
    ctx->pc = 0x547DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547DE8u;
    // 0x547dec: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x547DE8u, 0x547DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547DF0u;
label_547df0:
    // 0x547df0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x547df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x547df4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x547df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x547df8: 0xc152240  jal         func_548900
    ctx->pc = 0x547DF8u;
    SET_GPR_U32(ctx, 31, 0x547E00u);
    ctx->pc = 0x547DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547DF8u;
    // 0x547dfc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548900u, 0x547DF8u, 0x547E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E00u;
label_547e00:
    // 0x547e00: 0xc126888  jal         func_49A220
    ctx->pc = 0x547E00u;
    SET_GPR_U32(ctx, 31, 0x547E08u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x547E00u, 0x547E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E08u;
label_547e08:
    // 0x547e08: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x547e08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x547e0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x547e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547e10: 0x24a540e8  addiu       $a1, $a1, 0x40E8
    ctx->pc = 0x547e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16616));
    // 0x547e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x547e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x547E18u;
    SET_GPR_U32(ctx, 31, 0x547E20u);
    ctx->pc = 0x547E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547E18u;
    // 0x547e1c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x547E18u, 0x547E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E20u;
label_547e20:
    // 0x547e20: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x547E20u;
    {
        const bool branch_taken_0x547e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547E20u;
        // 0x547e24: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547e20) {
            ctx->pc = 0x547EA4u;
            goto label_547ea4;
        }
    }
    ctx->pc = 0x547E28u;
    // 0x547e28: 0x3c13008b  lui         $s3, 0x8B
    ctx->pc = 0x547e28u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)139 << 16));
    // 0x547e2c: 0x3c12008b  lui         $s2, 0x8B
    ctx->pc = 0x547e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)139 << 16));
    // 0x547e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x547e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547e34: 0x0  nop
    ctx->pc = 0x547e34u;
    // NOP
label_547e38:
    // 0x547e38: 0x26654118  addiu       $a1, $s3, 0x4118
    ctx->pc = 0x547e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16664));
    // 0x547e3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x547e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547e40: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x547e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x547e44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x547E44u;
    SET_GPR_U32(ctx, 31, 0x547E4Cu);
    ctx->pc = 0x547E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547E44u;
    // 0x547e48: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x547E44u, 0x547E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E4Cu;
label_547e4c:
    // 0x547e4c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x547E4Cu;
    {
        const bool branch_taken_0x547e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547E4Cu;
        // 0x547e50: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547e4c) {
            ctx->pc = 0x547EA0u;
            goto label_547ea0;
        }
    }
    ctx->pc = 0x547E54u;
    // 0x547e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x547e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547e58: 0x26454148  addiu       $a1, $s2, 0x4148
    ctx->pc = 0x547e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16712));
    // 0x547e5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x547E5Cu;
    SET_GPR_U32(ctx, 31, 0x547E64u);
    ctx->pc = 0x547E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547E5Cu;
    // 0x547e60: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x547E5Cu, 0x547E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E64u;
label_547e64:
    // 0x547e64: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x547E64u;
    {
        const bool branch_taken_0x547e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547E64u;
        // 0x547e68: 0x8fb00018  lw          $s0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547e64) {
            ctx->pc = 0x547EA0u;
            goto label_547ea0;
        }
    }
    ctx->pc = 0x547E6Cu;
    // 0x547e6c: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x547e6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x547e70: 0x2118026  xor         $s0, $s0, $s1
    ctx->pc = 0x547e70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
    // 0x547e74: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x547e74u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x547e78: 0xc151418  jal         func_545060
    ctx->pc = 0x547E78u;
    SET_GPR_U32(ctx, 31, 0x547E80u);
    ctx->pc = 0x547E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547E78u;
    // 0x547e7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x547E78u, 0x547E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E80u;
label_547e80:
    // 0x547e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x547e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547e84: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x547E84u;
    SET_GPR_U32(ctx, 31, 0x547E8Cu);
    ctx->pc = 0x547E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547E84u;
    // 0x547e88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x547E84u, 0x547E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E8Cu;
label_547e8c:
    // 0x547e8c: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x547e8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x547e90: 0xc12e6e8  jal         func_4B9BA0
    ctx->pc = 0x547E90u;
    SET_GPR_U32(ctx, 31, 0x547E98u);
    ctx->pc = 0x547E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547E90u;
    // 0x547e94: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9BA0u, 0x547E90u, 0x547E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547E98u;
label_547e98:
    // 0x547e98: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x547E98u;
    {
        const bool branch_taken_0x547e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547E98u;
        // 0x547e9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547e98) {
            ctx->pc = 0x547E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_547e38;
        }
    }
    ctx->pc = 0x547EA0u;
label_547ea0:
    // 0x547ea0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x547ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_547ea4:
    // 0x547ea4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547EA4u;
    {
        const bool branch_taken_0x547ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x547ea4) {
            ctx->pc = 0x547EB4u;
            goto label_547eb4;
        }
    }
    ctx->pc = 0x547EACu;
    // 0x547eac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x547EACu;
    SET_GPR_U32(ctx, 31, 0x547EB4u);
    ctx->pc = 0x547EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547EACu;
    // 0x547eb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x547EACu, 0x547EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547EB4u;
label_547eb4:
    // 0x547eb4: 0xc15142e  jal         func_5450B8
    ctx->pc = 0x547EB4u;
    SET_GPR_U32(ctx, 31, 0x547EBCu);
    ctx->pc = 0x5450B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5450B8u, 0x547EB4u, 0x547EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547EBCu;
label_547ebc:
    // 0x547ebc: 0xc1bdb14  jal         func_6F6C50
    ctx->pc = 0x547EBCu;
    SET_GPR_U32(ctx, 31, 0x547EC4u);
    ctx->pc = 0x6F6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6C50u, 0x547EBCu, 0x547EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547EC4u;
label_547ec4:
    // 0x547ec4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x547ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x547ec8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x547ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x547ecc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x547eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x547ed0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x547ed0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x547ed4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x547ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x547ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x547ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547ED8u;
        // 0x547edc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547EE0u;
}
