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

// Function: FUN_003b7f68
// Address: 0x3b7f68 - 0x3b7fb8
void FUN_003b7f68_0x3b7f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b7f68_0x3b7f68");
#endif

    switch (ctx->pc) {
        case 0x3b7f68u: goto label_3b7f68;
        case 0x3b7f6cu: goto label_3b7f6c;
        case 0x3b7f70u: goto label_3b7f70;
        case 0x3b7f74u: goto label_3b7f74;
        case 0x3b7f78u: goto label_3b7f78;
        case 0x3b7f7cu: goto label_3b7f7c;
        case 0x3b7f80u: goto label_3b7f80;
        case 0x3b7f84u: goto label_3b7f84;
        case 0x3b7f88u: goto label_3b7f88;
        case 0x3b7f8cu: goto label_3b7f8c;
        case 0x3b7f90u: goto label_3b7f90;
        case 0x3b7f94u: goto label_3b7f94;
        case 0x3b7f98u: goto label_3b7f98;
        case 0x3b7f9cu: goto label_3b7f9c;
        case 0x3b7fa0u: goto label_3b7fa0;
        case 0x3b7fa4u: goto label_3b7fa4;
        case 0x3b7fa8u: goto label_3b7fa8;
        case 0x3b7facu: goto label_3b7fac;
        case 0x3b7fb0u: goto label_3b7fb0;
        case 0x3b7fb4u: goto label_3b7fb4;
        default: break;
    }

    ctx->pc = 0x3b7f68u;

label_3b7f68:
    // 0x3b7f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b7f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b7f6c:
    // 0x3b7f6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b7f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b7f70:
    // 0x3b7f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b7f74:
    // 0x3b7f74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b7f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b7f78:
    // 0x3b7f78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b7f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b7f7c:
    // 0x3b7f7c: 0xc0e3d18  jal         func_38F460
label_3b7f80:
    if (ctx->pc == 0x3B7F80u) {
        ctx->pc = 0x3B7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F7Cu;
        // 0x3b7f80: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7F84u;
        goto label_3b7f84;
    }
    ctx->pc = 0x3B7F7Cu;
    SET_GPR_U32(ctx, 31, 0x3B7F84u);
    ctx->pc = 0x3B7F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7F7Cu;
    // 0x3b7f80: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B7F7Cu, 0x3B7F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7F84u;
label_3b7f84:
    // 0x3b7f84: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3b7f84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7f88:
    // 0x3b7f88: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b7f8c:
    if (ctx->pc == 0x3B7F8Cu) {
        ctx->pc = 0x3B7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F88u;
        // 0x3b7f8c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7F90u;
        goto label_3b7f90;
    }
    ctx->pc = 0x3B7F88u;
    {
        const bool branch_taken_0x3b7f88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F88u;
        // 0x3b7f8c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7f88) {
            ctx->pc = 0x3B7FA4u;
            goto label_3b7fa4;
        }
    }
    ctx->pc = 0x3B7F90u;
label_3b7f90:
    // 0x3b7f90: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b7f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b7f94:
    // 0x3b7f94: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b7f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b7f98:
    // 0x3b7f98: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b7f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b7f9c:
    // 0x3b7f9c: 0x60f809  jalr        $v1
label_3b7fa0:
    if (ctx->pc == 0x3B7FA0u) {
        ctx->pc = 0x3B7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F9Cu;
        // 0x3b7fa0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7FA4u;
        goto label_3b7fa4;
    }
    ctx->pc = 0x3B7F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7FA4u);
        ctx->pc = 0x3B7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7F9Cu;
        // 0x3b7fa0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7F9Cu, 0x3B7FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7FA4u;
label_3b7fa4:
    // 0x3b7fa4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3b7fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3b7fa8:
    // 0x3b7fa8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b7fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b7fac:
    // 0x3b7fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b7fb0:
    // 0x3b7fb0: 0x3e00008  jr          $ra
label_3b7fb4:
    if (ctx->pc == 0x3B7FB4u) {
        ctx->pc = 0x3B7FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7FB0u;
        // 0x3b7fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7FB8u;
        goto label_fallthrough_0x3b7fb0;
    }
    ctx->pc = 0x3B7FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7FB0u;
        // 0x3b7fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b7fb0:
    ctx->pc = 0x3B7FB8u;
}
