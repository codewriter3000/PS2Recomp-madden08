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

// Function: FUN_00567a08
// Address: 0x567a08 - 0x567ac0
void FUN_00567a08_0x567a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00567a08_0x567a08");
#endif

    switch (ctx->pc) {
        case 0x567a1cu: goto label_567a1c;
        case 0x567a3cu: goto label_567a3c;
        case 0x567a50u: goto label_567a50;
        case 0x567a60u: goto label_567a60;
        case 0x567a68u: goto label_567a68;
        case 0x567a70u: goto label_567a70;
        case 0x567a9cu: goto label_567a9c;
        case 0x567aacu: goto label_567aac;
        default: break;
    }

    ctx->pc = 0x567a08u;

    // 0x567a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x567a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x567a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x567a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x567a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x567a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x567a14: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x567A14u;
    SET_GPR_U32(ctx, 31, 0x567A1Cu);
    ctx->pc = 0x567A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567A14u;
    // 0x567a18: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x567A14u, 0x567A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A1Cu;
label_567a1c:
    // 0x567a1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x567a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567a20: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x567a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x567a24: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567a28: 0x8c430168  lw          $v1, 0x168($v0)
    ctx->pc = 0x567a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 360)));
    // 0x567a2c: 0x14640020  bne         $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x567A2Cu;
    {
        const bool branch_taken_0x567a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x567A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A2Cu;
        // 0x567a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567a2c) {
            ctx->pc = 0x567AB0u;
            goto label_567ab0;
        }
    }
    ctx->pc = 0x567A34u;
    // 0x567a34: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x567A34u;
    SET_GPR_U32(ctx, 31, 0x567A3Cu);
    ctx->pc = 0x567A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567A34u;
    // 0x567a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x567A34u, 0x567A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A3Cu;
label_567a3c:
    // 0x567a3c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x567a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x567a40: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x567A40u;
    {
        const bool branch_taken_0x567a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x567A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A40u;
        // 0x567a44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567a40) {
            ctx->pc = 0x567AB0u;
            goto label_567ab0;
        }
    }
    ctx->pc = 0x567A48u;
    // 0x567a48: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x567A48u;
    SET_GPR_U32(ctx, 31, 0x567A50u);
    ctx->pc = 0x567A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567A48u;
    // 0x567a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x567A48u, 0x567A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A50u;
label_567a50:
    // 0x567a50: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x567a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567a58: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x567A58u;
    SET_GPR_U32(ctx, 31, 0x567A60u);
    ctx->pc = 0x567A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567A58u;
    // 0x567a5c: 0xac620168  sw          $v0, 0x168($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x567A58u, 0x567A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A60u;
label_567a60:
    // 0x567a60: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x567A60u;
    SET_GPR_U32(ctx, 31, 0x567A68u);
    ctx->pc = 0x567A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567A60u;
    // 0x567a64: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x567A60u, 0x567A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A68u;
label_567a68:
    // 0x567a68: 0xc187750  jal         func_61DD40
    ctx->pc = 0x567A68u;
    SET_GPR_U32(ctx, 31, 0x567A70u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x567A68u, 0x567A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A70u;
label_567a70:
    // 0x567a70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x567a70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567a74: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x567A74u;
    {
        const bool branch_taken_0x567a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x567a74) {
            ctx->pc = 0x567A94u;
            goto label_567a94;
        }
    }
    ctx->pc = 0x567A7Cu;
    // 0x567a7c: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x567A7Cu;
    {
        const bool branch_taken_0x567a7c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x567A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A7Cu;
        // 0x567a80: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567a7c) {
            ctx->pc = 0x567AACu;
            goto label_567aac;
        }
    }
    ctx->pc = 0x567A84u;
    // 0x567a84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x567A84u;
    {
        const bool branch_taken_0x567a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A84u;
        // 0x567a88: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567a84) {
            ctx->pc = 0x567AACu;
            goto label_567aac;
        }
    }
    ctx->pc = 0x567A8Cu;
    // 0x567a8c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x567A8Cu;
    {
        const bool branch_taken_0x567a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x567A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A8Cu;
        // 0x567a90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567a8c) {
            ctx->pc = 0x567AB0u;
            goto label_567ab0;
        }
    }
    ctx->pc = 0x567A94u;
label_567a94:
    // 0x567a94: 0xc154702  jal         func_551C08
    ctx->pc = 0x567A94u;
    SET_GPR_U32(ctx, 31, 0x567A9Cu);
    ctx->pc = 0x551C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C08u, 0x567A94u, 0x567A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567A9Cu;
label_567a9c:
    // 0x567a9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x567A9Cu;
    {
        const bool branch_taken_0x567a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x567AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567A9Cu;
        // 0x567aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567a9c) {
            ctx->pc = 0x567AB0u;
            goto label_567ab0;
        }
    }
    ctx->pc = 0x567AA4u;
    // 0x567aa4: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x567AA4u;
    SET_GPR_U32(ctx, 31, 0x567AACu);
    ctx->pc = 0x567AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567AA4u;
    // 0x567aa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x567AA4u, 0x567AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567AACu;
label_567aac:
    // 0x567aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x567aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_567ab0:
    // 0x567ab0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x567ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x567ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x567ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x567AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567AB8u;
        // 0x567abc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567AC0u;
}
