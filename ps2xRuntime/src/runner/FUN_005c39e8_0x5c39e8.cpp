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

// Function: FUN_005c39e8
// Address: 0x5c39e8 - 0x5c3a98
void FUN_005c39e8_0x5c39e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c39e8_0x5c39e8");
#endif

    switch (ctx->pc) {
        case 0x5c3a1cu: goto label_5c3a1c;
        case 0x5c3a24u: goto label_5c3a24;
        case 0x5c3a3cu: goto label_5c3a3c;
        case 0x5c3a44u: goto label_5c3a44;
        case 0x5c3a74u: goto label_5c3a74;
        default: break;
    }

    ctx->pc = 0x5c39e8u;

    // 0x5c39e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c39e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c39ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5c39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5c39f0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5c39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5c39f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c39f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c39f8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5c39f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5c39fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c39fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c3a00: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5c3a00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5c3a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c3a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c3a08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c3a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3a0c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5C3A0Cu;
    {
        const bool branch_taken_0x5c3a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3A0Cu;
        // 0x5c3a10: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3a0c) {
            ctx->pc = 0x5C3A7Cu;
            goto label_5c3a7c;
        }
    }
    ctx->pc = 0x5C3A14u;
    // 0x5c3a14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C3A14u;
    SET_GPR_U32(ctx, 31, 0x5C3A1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C3A14u, 0x5C3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3A1Cu;
label_5c3a1c:
    // 0x5c3a1c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5C3A1Cu;
    SET_GPR_U32(ctx, 31, 0x5C3A24u);
    ctx->pc = 0x5C3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3A1Cu;
    // 0x5c3a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5C3A1Cu, 0x5C3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3A24u;
label_5c3a24:
    // 0x5c3a24: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c3a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c3a28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c3a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3a2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5c3a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3a30: 0x24a5c2e0  addiu       $a1, $a1, -0x3D20
    ctx->pc = 0x5c3a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951648));
    // 0x5c3a34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C3A34u;
    SET_GPR_U32(ctx, 31, 0x5C3A3Cu);
    ctx->pc = 0x5C3A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3A34u;
    // 0x5c3a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C3A34u, 0x5C3A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3A3Cu;
label_5c3a3c:
    // 0x5c3a3c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5C3A3Cu;
    SET_GPR_U32(ctx, 31, 0x5C3A44u);
    ctx->pc = 0x5C3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3A3Cu;
    // 0x5c3a40: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5C3A3Cu, 0x5C3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3A44u;
label_5c3a44:
    // 0x5c3a44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5c3a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3a48: 0x10d0000c  beq         $a2, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C3A48u;
    {
        const bool branch_taken_0x5c3a48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x5C3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3A48u;
        // 0x5c3a4c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3a48) {
            ctx->pc = 0x5C3A7Cu;
            goto label_5c3a7c;
        }
    }
    ctx->pc = 0x5C3A50u;
    // 0x5c3a50: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5c3a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5c3a54: 0x2442c4a8  addiu       $v0, $v0, -0x3B58
    ctx->pc = 0x5c3a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952104));
    // 0x5c3a58: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c3a58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c3a5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c3a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c3a60: 0x24a5c318  addiu       $a1, $a1, -0x3CE8
    ctx->pc = 0x5c3a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951704));
    // 0x5c3a64: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x5c3a64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c3a68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c3a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3a6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C3A6Cu;
    SET_GPR_U32(ctx, 31, 0x5C3A74u);
    ctx->pc = 0x5C3A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3A6Cu;
    // 0x5c3a70: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C3A6Cu, 0x5C3A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3A74u;
label_5c3a74:
    // 0x5c3a74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C3A74u;
    {
        const bool branch_taken_0x5c3a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3A74u;
        // 0x5c3a78: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3a74) {
            ctx->pc = 0x5C3A84u;
            goto label_5c3a84;
        }
    }
    ctx->pc = 0x5C3A7Cu;
label_5c3a7c:
    // 0x5c3a7c: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x5c3a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x5c3a80: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5c3a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_5c3a84:
    // 0x5c3a84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c3a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c3a88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c3a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3a8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c3a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3a90: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3A90u;
        // 0x5c3a94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3A98u;
}
