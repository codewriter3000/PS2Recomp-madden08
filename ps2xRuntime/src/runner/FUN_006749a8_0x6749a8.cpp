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

// Function: FUN_006749a8
// Address: 0x6749a8 - 0x674a78
void FUN_006749a8_0x6749a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006749a8_0x6749a8");
#endif

    switch (ctx->pc) {
        case 0x6749bcu: goto label_6749bc;
        case 0x6749dcu: goto label_6749dc;
        case 0x6749fcu: goto label_6749fc;
        case 0x674a18u: goto label_674a18;
        case 0x674a30u: goto label_674a30;
        case 0x674a40u: goto label_674a40;
        case 0x674a58u: goto label_674a58;
        case 0x674a68u: goto label_674a68;
        default: break;
    }

    ctx->pc = 0x6749a8u;

    // 0x6749a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6749a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6749ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6749acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6749b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6749b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6749b4: 0xc19d246  jal         func_674918
    ctx->pc = 0x6749B4u;
    SET_GPR_U32(ctx, 31, 0x6749BCu);
    ctx->pc = 0x674918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674918u, 0x6749B4u, 0x6749BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6749BCu;
label_6749bc:
    // 0x6749bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6749bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6749c0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6749C0u;
    {
        const bool branch_taken_0x6749c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6749C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749C0u;
        // 0x6749c4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749c0) {
            ctx->pc = 0x674A68u;
            goto label_674a68;
        }
    }
    ctx->pc = 0x6749C8u;
    // 0x6749c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6749c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6749cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6749ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6749d0: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x6749d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x6749d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6749D4u;
    SET_GPR_U32(ctx, 31, 0x6749DCu);
    ctx->pc = 0x6749D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6749D4u;
    // 0x6749d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6749D4u, 0x6749DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6749DCu;
label_6749dc:
    // 0x6749dc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6749DCu;
    {
        const bool branch_taken_0x6749dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6749E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749DCu;
        // 0x6749e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749dc) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x6749E4u;
    // 0x6749e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6749e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6749e8: 0x386200c8  xori        $v0, $v1, 0xC8
    ctx->pc = 0x6749e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)200);
    // 0x6749ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6749ECu;
    {
        const bool branch_taken_0x6749ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6749F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749ECu;
        // 0x6749f0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749ec) {
            ctx->pc = 0x674A04u;
            goto label_674a04;
        }
    }
    ctx->pc = 0x6749F4u;
    // 0x6749f4: 0xc19cfba  jal         func_673EE8
    ctx->pc = 0x6749F4u;
    SET_GPR_U32(ctx, 31, 0x6749FCu);
    ctx->pc = 0x673EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673EE8u, 0x6749F4u, 0x6749FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6749FCu;
label_6749fc:
    // 0x6749fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6749FCu;
    {
        const bool branch_taken_0x6749fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6749FCu;
        // 0x674a00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6749fc) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A04u;
label_674a04:
    // 0x674a04: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x674a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x674a08: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674A08u;
    {
        const bool branch_taken_0x674a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x674A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A08u;
        // 0x674a0c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a08) {
            ctx->pc = 0x674A20u;
            goto label_674a20;
        }
    }
    ctx->pc = 0x674A10u;
    // 0x674a10: 0xc19d098  jal         func_674260
    ctx->pc = 0x674A10u;
    SET_GPR_U32(ctx, 31, 0x674A18u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x674A10u, 0x674A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A18u;
label_674a18:
    // 0x674a18: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x674A18u;
    {
        const bool branch_taken_0x674a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A18u;
        // 0x674a1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a18) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A20u;
label_674a20:
    // 0x674a20: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674A20u;
    {
        const bool branch_taken_0x674a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x674a20) {
            ctx->pc = 0x674A38u;
            goto label_674a38;
        }
    }
    ctx->pc = 0x674A28u;
    // 0x674a28: 0xc19d0fc  jal         func_6743F0
    ctx->pc = 0x674A28u;
    SET_GPR_U32(ctx, 31, 0x674A30u);
    ctx->pc = 0x6743F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6743F0u, 0x674A28u, 0x674A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A30u;
label_674a30:
    // 0x674a30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x674A30u;
    {
        const bool branch_taken_0x674a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A30u;
        // 0x674a34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a30) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A38u;
label_674a38:
    // 0x674a38: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x674A38u;
    SET_GPR_U32(ctx, 31, 0x674A40u);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x674A38u, 0x674A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A40u;
label_674a40:
    // 0x674a40: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x674A40u;
    {
        const bool branch_taken_0x674a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x674A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A40u;
        // 0x674a44: 0x93829eb1  lbu         $v0, -0x614F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942385)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a40) {
            ctx->pc = 0x674A50u;
            goto label_674a50;
        }
    }
    ctx->pc = 0x674A48u;
    // 0x674a48: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674A48u;
    {
        const bool branch_taken_0x674a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x674a48) {
            ctx->pc = 0x674A60u;
            goto label_674a60;
        }
    }
    ctx->pc = 0x674A50u;
label_674a50:
    // 0x674a50: 0xc19d5f4  jal         func_6757D0
    ctx->pc = 0x674A50u;
    SET_GPR_U32(ctx, 31, 0x674A58u);
    ctx->pc = 0x6757D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6757D0u, 0x674A50u, 0x674A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A58u;
label_674a58:
    // 0x674a58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x674A58u;
    {
        const bool branch_taken_0x674a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A58u;
        // 0x674a5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674a58) {
            ctx->pc = 0x674A6Cu;
            goto label_674a6c;
        }
    }
    ctx->pc = 0x674A60u;
label_674a60:
    // 0x674a60: 0xc19d186  jal         func_674618
    ctx->pc = 0x674A60u;
    SET_GPR_U32(ctx, 31, 0x674A68u);
    ctx->pc = 0x674618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674618u, 0x674A60u, 0x674A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674A68u;
label_674a68:
    // 0x674a68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x674a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_674a6c:
    // 0x674a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674a70: 0x3e00008  jr          $ra
    ctx->pc = 0x674A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674A70u;
        // 0x674a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674A78u;
}
