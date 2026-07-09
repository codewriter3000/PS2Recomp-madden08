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

// Function: FUN_003c0a08
// Address: 0x3c0a08 - 0x3c0a88
void FUN_003c0a08_0x3c0a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0a08_0x3c0a08");
#endif

    switch (ctx->pc) {
        case 0x3c0a08u: goto label_3c0a08;
        case 0x3c0a0cu: goto label_3c0a0c;
        case 0x3c0a10u: goto label_3c0a10;
        case 0x3c0a14u: goto label_3c0a14;
        case 0x3c0a18u: goto label_3c0a18;
        case 0x3c0a1cu: goto label_3c0a1c;
        case 0x3c0a20u: goto label_3c0a20;
        case 0x3c0a24u: goto label_3c0a24;
        case 0x3c0a28u: goto label_3c0a28;
        case 0x3c0a2cu: goto label_3c0a2c;
        case 0x3c0a30u: goto label_3c0a30;
        case 0x3c0a34u: goto label_3c0a34;
        case 0x3c0a38u: goto label_3c0a38;
        case 0x3c0a3cu: goto label_3c0a3c;
        case 0x3c0a40u: goto label_3c0a40;
        case 0x3c0a44u: goto label_3c0a44;
        case 0x3c0a48u: goto label_3c0a48;
        case 0x3c0a4cu: goto label_3c0a4c;
        case 0x3c0a50u: goto label_3c0a50;
        case 0x3c0a54u: goto label_3c0a54;
        case 0x3c0a58u: goto label_3c0a58;
        case 0x3c0a5cu: goto label_3c0a5c;
        case 0x3c0a60u: goto label_3c0a60;
        case 0x3c0a64u: goto label_3c0a64;
        case 0x3c0a68u: goto label_3c0a68;
        case 0x3c0a6cu: goto label_3c0a6c;
        case 0x3c0a70u: goto label_3c0a70;
        case 0x3c0a74u: goto label_3c0a74;
        case 0x3c0a78u: goto label_3c0a78;
        case 0x3c0a7cu: goto label_3c0a7c;
        case 0x3c0a80u: goto label_3c0a80;
        case 0x3c0a84u: goto label_3c0a84;
        default: break;
    }

    ctx->pc = 0x3c0a08u;

label_3c0a08:
    // 0x3c0a08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c0a0c:
    // 0x3c0a0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c0a10:
    // 0x3c0a10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0a14:
    // 0x3c0a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0a18:
    // 0x3c0a18: 0xc0ef86a  jal         func_3BE1A8
label_3c0a1c:
    if (ctx->pc == 0x3C0A1Cu) {
        ctx->pc = 0x3C0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A18u;
        // 0x3c0a1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A20u;
        goto label_3c0a20;
    }
    ctx->pc = 0x3C0A18u;
    SET_GPR_U32(ctx, 31, 0x3C0A20u);
    ctx->pc = 0x3C0A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0A18u;
    // 0x3c0a1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0A18u, 0x3C0A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0A20u;
label_3c0a20:
    // 0x3c0a20: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0a24:
    // 0x3c0a24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0a24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0a28:
    // 0x3c0a28: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0a2c:
    // 0x3c0a2c: 0xa0f809  jalr        $a1
label_3c0a30:
    if (ctx->pc == 0x3C0A30u) {
        ctx->pc = 0x3C0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A2Cu;
        // 0x3c0a30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A34u;
        goto label_3c0a34;
    }
    ctx->pc = 0x3C0A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0A34u);
        ctx->pc = 0x3C0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A2Cu;
        // 0x3c0a30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0A2Cu, 0x3C0A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0A34u;
label_3c0a34:
    // 0x3c0a34: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0a38:
    // 0x3c0a38: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c0a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c0a3c:
    // 0x3c0a3c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3c0a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c0a40:
    // 0x3c0a40: 0xa0f809  jalr        $a1
label_3c0a44:
    if (ctx->pc == 0x3C0A44u) {
        ctx->pc = 0x3C0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A40u;
        // 0x3c0a44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A48u;
        goto label_3c0a48;
    }
    ctx->pc = 0x3C0A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0A48u);
        ctx->pc = 0x3C0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A40u;
        // 0x3c0a44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0A40u, 0x3C0A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0A48u;
label_3c0a48:
    // 0x3c0a48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c0a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0a4c:
    // 0x3c0a4c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3c0a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3c0a50:
    // 0x3c0a50: 0xc115d5a  jal         func_457568
label_3c0a54:
    if (ctx->pc == 0x3C0A54u) {
        ctx->pc = 0x3C0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A50u;
        // 0x3c0a54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A58u;
        goto label_3c0a58;
    }
    ctx->pc = 0x3C0A50u;
    SET_GPR_U32(ctx, 31, 0x3C0A58u);
    ctx->pc = 0x3C0A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0A50u;
    // 0x3c0a54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0A50u, 0x3C0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0A58u;
label_3c0a58:
    // 0x3c0a58: 0xae300028  sw          $s0, 0x28($s1)
    ctx->pc = 0x3c0a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
label_3c0a5c:
    // 0x3c0a5c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c0a60:
    // 0x3c0a60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0a60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0a64:
    // 0x3c0a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c0a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c0a68:
    // 0x3c0a68: 0x24a59960  addiu       $a1, $a1, -0x66A0
    ctx->pc = 0x3c0a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941024));
label_3c0a6c:
    // 0x3c0a6c: 0xc0e3cea  jal         func_38F3A8
label_3c0a70:
    if (ctx->pc == 0x3C0A70u) {
        ctx->pc = 0x3C0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A6Cu;
        // 0x3c0a70: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A74u;
        goto label_3c0a74;
    }
    ctx->pc = 0x3C0A6Cu;
    SET_GPR_U32(ctx, 31, 0x3C0A74u);
    ctx->pc = 0x3C0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0A6Cu;
    // 0x3c0a70: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C0A6Cu, 0x3C0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0A74u;
label_3c0a74:
    // 0x3c0a74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0a78:
    // 0x3c0a78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0a7c:
    // 0x3c0a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0a80:
    // 0x3c0a80: 0x3e00008  jr          $ra
label_3c0a84:
    if (ctx->pc == 0x3C0A84u) {
        ctx->pc = 0x3C0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A80u;
        // 0x3c0a84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0A88u;
        goto label_fallthrough_0x3c0a80;
    }
    ctx->pc = 0x3C0A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0A80u;
        // 0x3c0a84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0a80:
    ctx->pc = 0x3C0A88u;
}
