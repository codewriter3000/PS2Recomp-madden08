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

// Function: FUN_0031ba28
// Address: 0x31ba28 - 0x31ba8c
void FUN_0031ba28_0x31ba28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ba28_0x31ba28");
#endif

    switch (ctx->pc) {
        case 0x31ba28u: goto label_31ba28;
        case 0x31ba2cu: goto label_31ba2c;
        case 0x31ba30u: goto label_31ba30;
        case 0x31ba34u: goto label_31ba34;
        case 0x31ba38u: goto label_31ba38;
        case 0x31ba3cu: goto label_31ba3c;
        case 0x31ba40u: goto label_31ba40;
        case 0x31ba44u: goto label_31ba44;
        case 0x31ba48u: goto label_31ba48;
        case 0x31ba4cu: goto label_31ba4c;
        case 0x31ba50u: goto label_31ba50;
        case 0x31ba54u: goto label_31ba54;
        case 0x31ba58u: goto label_31ba58;
        case 0x31ba5cu: goto label_31ba5c;
        case 0x31ba60u: goto label_31ba60;
        case 0x31ba64u: goto label_31ba64;
        case 0x31ba68u: goto label_31ba68;
        case 0x31ba6cu: goto label_31ba6c;
        case 0x31ba70u: goto label_31ba70;
        case 0x31ba74u: goto label_31ba74;
        case 0x31ba78u: goto label_31ba78;
        case 0x31ba7cu: goto label_31ba7c;
        case 0x31ba80u: goto label_31ba80;
        case 0x31ba84u: goto label_31ba84;
        case 0x31ba88u: goto label_31ba88;
        default: break;
    }

    ctx->pc = 0x31ba28u;

label_31ba28:
    // 0x31ba28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31ba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31ba2c:
    // 0x31ba2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31ba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31ba30:
    // 0x31ba30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ba30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ba34:
    // 0x31ba34: 0xc0c6978  jal         func_31A5E0
label_31ba38:
    if (ctx->pc == 0x31BA38u) {
        ctx->pc = 0x31BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA34u;
        // 0x31ba38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA3Cu;
        goto label_31ba3c;
    }
    ctx->pc = 0x31BA34u;
    SET_GPR_U32(ctx, 31, 0x31BA3Cu);
    ctx->pc = 0x31BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BA34u;
    // 0x31ba38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5E0u, 0x31BA34u, 0x31BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BA3Cu;
label_31ba3c:
    // 0x31ba3c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x31ba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31ba40:
    // 0x31ba40: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31ba44:
    if (ctx->pc == 0x31BA44u) {
        ctx->pc = 0x31BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA40u;
        // 0x31ba44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA48u;
        goto label_31ba48;
    }
    ctx->pc = 0x31BA40u;
    {
        const bool branch_taken_0x31ba40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ba40) {
            ctx->pc = 0x31BA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA40u;
            // 0x31ba44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BA80u;
            goto label_31ba80;
        }
    }
    ctx->pc = 0x31BA48u;
label_31ba48:
    // 0x31ba48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31ba48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31ba4c:
    // 0x31ba4c: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31ba4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31ba50:
    // 0x31ba50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31ba50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31ba54:
    // 0x31ba54: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31ba58:
    if (ctx->pc == 0x31BA58u) {
        ctx->pc = 0x31BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA54u;
        // 0x31ba58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA5Cu;
        goto label_31ba5c;
    }
    ctx->pc = 0x31BA54u;
    {
        const bool branch_taken_0x31ba54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ba54) {
            ctx->pc = 0x31BA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BA54u;
            // 0x31ba58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BA80u;
            goto label_31ba80;
        }
    }
    ctx->pc = 0x31BA5Cu;
label_31ba5c:
    // 0x31ba5c: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31ba5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31ba60:
    // 0x31ba60: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31ba64:
    // 0x31ba64: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31ba68:
    // 0x31ba68: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31ba6c:
    // 0x31ba6c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31ba6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31ba70:
    // 0x31ba70: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31ba70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31ba74:
    // 0x31ba74: 0x60f809  jalr        $v1
label_31ba78:
    if (ctx->pc == 0x31BA78u) {
        ctx->pc = 0x31BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA74u;
        // 0x31ba78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA7Cu;
        goto label_31ba7c;
    }
    ctx->pc = 0x31BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BA7Cu);
        ctx->pc = 0x31BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA74u;
        // 0x31ba78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BA74u, 0x31BA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BA7Cu;
label_31ba7c:
    // 0x31ba7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31ba7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ba80:
    // 0x31ba80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ba80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ba84:
    // 0x31ba84: 0x3e00008  jr          $ra
label_31ba88:
    if (ctx->pc == 0x31BA88u) {
        ctx->pc = 0x31BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA84u;
        // 0x31ba88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BA8Cu;
        goto label_fallthrough_0x31ba84;
    }
    ctx->pc = 0x31BA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BA84u;
        // 0x31ba88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31ba84:
    ctx->pc = 0x31BA8Cu;
}
