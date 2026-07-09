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

// Function: sub_002199F0
// Address: 0x2199f0 - 0x219aa8
void sub_002199F0_0x2199f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002199F0_0x2199f0");
#endif

    switch (ctx->pc) {
        case 0x219a0cu: goto label_219a0c;
        case 0x219a24u: goto label_219a24;
        case 0x219a44u: goto label_219a44;
        case 0x219a64u: goto label_219a64;
        case 0x219a84u: goto label_219a84;
        case 0x219a90u: goto label_219a90;
        default: break;
    }

    ctx->pc = 0x2199f0u;

    // 0x2199f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2199f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2199f4: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x2199f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x2199f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2199f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2199fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2199fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219a04: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x219A04u;
    SET_GPR_U32(ctx, 31, 0x219A0Cu);
    ctx->pc = 0x219A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A04u;
    // 0x219a08: 0x2484eea0  addiu       $a0, $a0, -0x1160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x219A04u, 0x219A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A0Cu;
label_219a0c:
    // 0x219a0c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x219a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x219a10: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x219a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x219a14: 0x24a5eeb0  addiu       $a1, $a1, -0x1150
    ctx->pc = 0x219a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962864));
    // 0x219a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219A1Cu;
    SET_GPR_U32(ctx, 31, 0x219A24u);
    ctx->pc = 0x219A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A1Cu;
    // 0x219a20: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219A1Cu, 0x219A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A24u;
label_219a24:
    // 0x219a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a28: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x219A28u;
    {
        const bool branch_taken_0x219a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219A28u;
        // 0x219a2c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219a28) {
            ctx->pc = 0x219A88u;
            goto label_219a88;
        }
    }
    ctx->pc = 0x219A30u;
    // 0x219a30: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x219a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x219a34: 0x24a5eef0  addiu       $a1, $a1, -0x1110
    ctx->pc = 0x219a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962928));
    // 0x219a38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219A3Cu;
    SET_GPR_U32(ctx, 31, 0x219A44u);
    ctx->pc = 0x219A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A3Cu;
    // 0x219a40: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219A3Cu, 0x219A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A44u;
label_219a44:
    // 0x219a44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a48: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x219A48u;
    {
        const bool branch_taken_0x219a48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219A48u;
        // 0x219a4c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219a48) {
            ctx->pc = 0x219A88u;
            goto label_219a88;
        }
    }
    ctx->pc = 0x219A50u;
    // 0x219a50: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x219a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x219a54: 0x24a5ef30  addiu       $a1, $a1, -0x10D0
    ctx->pc = 0x219a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962992));
    // 0x219a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219A5Cu;
    SET_GPR_U32(ctx, 31, 0x219A64u);
    ctx->pc = 0x219A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A5Cu;
    // 0x219a60: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219A5Cu, 0x219A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A64u;
label_219a64:
    // 0x219a64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a68: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x219A68u;
    {
        const bool branch_taken_0x219a68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x219A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219A68u;
        // 0x219a6c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219a68) {
            ctx->pc = 0x219A88u;
            goto label_219a88;
        }
    }
    ctx->pc = 0x219A70u;
    // 0x219a70: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x219a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x219a74: 0x24a5ef70  addiu       $a1, $a1, -0x1090
    ctx->pc = 0x219a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963056));
    // 0x219a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219A7Cu;
    SET_GPR_U32(ctx, 31, 0x219A84u);
    ctx->pc = 0x219A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219A7Cu;
    // 0x219a80: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219A7Cu, 0x219A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A84u;
label_219a84:
    // 0x219a84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_219a88:
    // 0x219a88: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x219A88u;
    SET_GPR_U32(ctx, 31, 0x219A90u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x219A88u, 0x219A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A90u;
label_219a90:
    // 0x219a90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x219A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219A9Cu;
        // 0x219aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219AA4u;
    // 0x219aa4: 0x0  nop
    ctx->pc = 0x219aa4u;
    // NOP
}
