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

// Function: FUN_003a0d68
// Address: 0x3a0d68 - 0x3a0de0
void FUN_003a0d68_0x3a0d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0d68_0x3a0d68");
#endif

    switch (ctx->pc) {
        case 0x3a0d68u: goto label_3a0d68;
        case 0x3a0d6cu: goto label_3a0d6c;
        case 0x3a0d70u: goto label_3a0d70;
        case 0x3a0d74u: goto label_3a0d74;
        case 0x3a0d78u: goto label_3a0d78;
        case 0x3a0d7cu: goto label_3a0d7c;
        case 0x3a0d80u: goto label_3a0d80;
        case 0x3a0d84u: goto label_3a0d84;
        case 0x3a0d88u: goto label_3a0d88;
        case 0x3a0d8cu: goto label_3a0d8c;
        case 0x3a0d90u: goto label_3a0d90;
        case 0x3a0d94u: goto label_3a0d94;
        case 0x3a0d98u: goto label_3a0d98;
        case 0x3a0d9cu: goto label_3a0d9c;
        case 0x3a0da0u: goto label_3a0da0;
        case 0x3a0da4u: goto label_3a0da4;
        case 0x3a0da8u: goto label_3a0da8;
        case 0x3a0dacu: goto label_3a0dac;
        case 0x3a0db0u: goto label_3a0db0;
        case 0x3a0db4u: goto label_3a0db4;
        case 0x3a0db8u: goto label_3a0db8;
        case 0x3a0dbcu: goto label_3a0dbc;
        case 0x3a0dc0u: goto label_3a0dc0;
        case 0x3a0dc4u: goto label_3a0dc4;
        case 0x3a0dc8u: goto label_3a0dc8;
        case 0x3a0dccu: goto label_3a0dcc;
        case 0x3a0dd0u: goto label_3a0dd0;
        case 0x3a0dd4u: goto label_3a0dd4;
        case 0x3a0dd8u: goto label_3a0dd8;
        case 0x3a0ddcu: goto label_3a0ddc;
        default: break;
    }

    ctx->pc = 0x3a0d68u;

label_3a0d68:
    // 0x3a0d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0d6c:
    // 0x3a0d6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0d70:
    // 0x3a0d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a0d74:
    // 0x3a0d74: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3a0d78:
    if (ctx->pc == 0x3A0D78u) {
        ctx->pc = 0x3A0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D74u;
        // 0x3a0d78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D7Cu;
        goto label_3a0d7c;
    }
    ctx->pc = 0x3A0D74u;
    {
        const bool branch_taken_0x3a0d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D74u;
        // 0x3a0d78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0d74) {
            ctx->pc = 0x3A0DC8u;
            goto label_3a0dc8;
        }
    }
    ctx->pc = 0x3A0D7Cu;
label_3a0d7c:
    // 0x3a0d7c: 0xc0e94b8  jal         func_3A52E0
label_3a0d80:
    if (ctx->pc == 0x3A0D80u) {
        ctx->pc = 0x3A0D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D7Cu;
        // 0x3a0d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D84u;
        goto label_3a0d84;
    }
    ctx->pc = 0x3A0D7Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D84u);
    ctx->pc = 0x3A0D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D7Cu;
    // 0x3a0d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0D7Cu, 0x3A0D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D84u;
label_3a0d84:
    // 0x3a0d84: 0x8f833d58  lw          $v1, 0x3D58($gp)
    ctx->pc = 0x3a0d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0d88:
    // 0x3a0d88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0d8c:
    // 0x3a0d8c: 0xc0e3a12  jal         func_38E848
label_3a0d90:
    if (ctx->pc == 0x3A0D90u) {
        ctx->pc = 0x3A0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D8Cu;
        // 0x3a0d90: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D94u;
        goto label_3a0d94;
    }
    ctx->pc = 0x3A0D8Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D94u);
    ctx->pc = 0x3A0D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D8Cu;
    // 0x3a0d90: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E848u, 0x3A0D8Cu, 0x3A0D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D94u;
label_3a0d94:
    // 0x3a0d94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0d98:
    // 0x3a0d98: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a0d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a0d9c:
    // 0x3a0d9c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3a0d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a0da0:
    // 0x3a0da0: 0xa0f809  jalr        $a1
label_3a0da4:
    if (ctx->pc == 0x3A0DA4u) {
        ctx->pc = 0x3A0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DA0u;
        // 0x3a0da4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DA8u;
        goto label_3a0da8;
    }
    ctx->pc = 0x3A0DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0DA8u);
        ctx->pc = 0x3A0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DA0u;
        // 0x3a0da4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0DA0u, 0x3A0DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0DA8u;
label_3a0da8:
    // 0x3a0da8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0dac:
    // 0x3a0dac: 0xc116efa  jal         func_45BBE8
label_3a0db0:
    if (ctx->pc == 0x3A0DB0u) {
        ctx->pc = 0x3A0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DACu;
        // 0x3a0db0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DB4u;
        goto label_3a0db4;
    }
    ctx->pc = 0x3A0DACu;
    SET_GPR_U32(ctx, 31, 0x3A0DB4u);
    ctx->pc = 0x3A0DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0DACu;
    // 0x3a0db0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A0DACu, 0x3A0DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0DB4u;
label_3a0db4:
    // 0x3a0db4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0db8:
    // 0x3a0db8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a0db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a0dbc:
    // 0x3a0dbc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a0dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a0dc0:
    // 0x3a0dc0: 0xa0f809  jalr        $a1
label_3a0dc4:
    if (ctx->pc == 0x3A0DC4u) {
        ctx->pc = 0x3A0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DC0u;
        // 0x3a0dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DC8u;
        goto label_3a0dc8;
    }
    ctx->pc = 0x3A0DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0DC8u);
        ctx->pc = 0x3A0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DC0u;
        // 0x3a0dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0DC0u, 0x3A0DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0DC8u;
label_3a0dc8:
    // 0x3a0dc8: 0xc0e94f0  jal         func_3A53C0
label_3a0dcc:
    if (ctx->pc == 0x3A0DCCu) {
        ctx->pc = 0x3A0DD0u;
        goto label_3a0dd0;
    }
    ctx->pc = 0x3A0DC8u;
    SET_GPR_U32(ctx, 31, 0x3A0DD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0DC8u, 0x3A0DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0DD0u;
label_3a0dd0:
    // 0x3a0dd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0dd4:
    // 0x3a0dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0dd8:
    // 0x3a0dd8: 0x3e00008  jr          $ra
label_3a0ddc:
    if (ctx->pc == 0x3A0DDCu) {
        ctx->pc = 0x3A0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DD8u;
        // 0x3a0ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DE0u;
        goto label_fallthrough_0x3a0dd8;
    }
    ctx->pc = 0x3A0DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DD8u;
        // 0x3a0ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0dd8:
    ctx->pc = 0x3A0DE0u;
}
