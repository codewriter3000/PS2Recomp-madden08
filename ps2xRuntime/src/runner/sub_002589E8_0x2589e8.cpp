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

// Function: sub_002589E8
// Address: 0x2589e8 - 0x258a80
void sub_002589E8_0x2589e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002589E8_0x2589e8");
#endif

    switch (ctx->pc) {
        case 0x258a08u: goto label_258a08;
        case 0x258a30u: goto label_258a30;
        case 0x258a3cu: goto label_258a3c;
        case 0x258a58u: goto label_258a58;
        case 0x258a6cu: goto label_258a6c;
        default: break;
    }

    ctx->pc = 0x2589e8u;

    // 0x2589e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2589e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2589ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2589ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2589f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2589f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2589f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2589f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2589f8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2589f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x2589fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2589fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x258A00u;
    SET_GPR_U32(ctx, 31, 0x258A08u);
    ctx->pc = 0x258A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A00u;
    // 0x258a04: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x258A00u, 0x258A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A08u;
label_258a08:
    // 0x258a08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x258a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x258a0c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258a10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x258a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x258a14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x258a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x258a18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x258a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a1c: 0x24080054  addiu       $t0, $zero, 0x54
    ctx->pc = 0x258a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x258a20: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x258a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x258a24: 0x240703e1  addiu       $a3, $zero, 0x3E1
    ctx->pc = 0x258a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 993));
    // 0x258a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258A28u;
    SET_GPR_U32(ctx, 31, 0x258A30u);
    ctx->pc = 0x258A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A28u;
    // 0x258a2c: 0x24a555f0  addiu       $a1, $a1, 0x55F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258A28u, 0x258A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A30u;
label_258a30:
    // 0x258a30: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x258a30u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258a34: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x258A34u;
    SET_GPR_U32(ctx, 31, 0x258A3Cu);
    ctx->pc = 0x258A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A34u;
    // 0x258a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x258A34u, 0x258A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A3Cu;
label_258a3c:
    // 0x258a3c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258a40: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x258a40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x258a44: 0x24a55640  addiu       $a1, $a1, 0x5640
    ctx->pc = 0x258a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22080));
    // 0x258a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x258a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258A50u;
    SET_GPR_U32(ctx, 31, 0x258A58u);
    ctx->pc = 0x258A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A50u;
    // 0x258a54: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258A50u, 0x258A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A58u;
label_258a58:
    // 0x258a58: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x258a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258a5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x258A5Cu;
    {
        const bool branch_taken_0x258a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A5Cu;
        // 0x258a60: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a5c) {
            ctx->pc = 0x258A70u;
            goto label_258a70;
        }
    }
    ctx->pc = 0x258A64u;
    // 0x258a64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x258A64u;
    SET_GPR_U32(ctx, 31, 0x258A6Cu);
    ctx->pc = 0x258A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A64u;
    // 0x258a68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x258A64u, 0x258A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A6Cu;
label_258a6c:
    // 0x258a6c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x258a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_258a70:
    // 0x258a70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x258a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x258a74: 0x3e00008  jr          $ra
    ctx->pc = 0x258A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A74u;
        // 0x258a78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258A7Cu;
    // 0x258a7c: 0x0  nop
    ctx->pc = 0x258a7cu;
    // NOP
}
