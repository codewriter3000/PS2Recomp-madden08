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

// Function: FUN_003b8bd8
// Address: 0x3b8bd8 - 0x3b8c28
void FUN_003b8bd8_0x3b8bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8bd8_0x3b8bd8");
#endif

    switch (ctx->pc) {
        case 0x3b8bd8u: goto label_3b8bd8;
        case 0x3b8bdcu: goto label_3b8bdc;
        case 0x3b8be0u: goto label_3b8be0;
        case 0x3b8be4u: goto label_3b8be4;
        case 0x3b8be8u: goto label_3b8be8;
        case 0x3b8becu: goto label_3b8bec;
        case 0x3b8bf0u: goto label_3b8bf0;
        case 0x3b8bf4u: goto label_3b8bf4;
        case 0x3b8bf8u: goto label_3b8bf8;
        case 0x3b8bfcu: goto label_3b8bfc;
        case 0x3b8c00u: goto label_3b8c00;
        case 0x3b8c04u: goto label_3b8c04;
        case 0x3b8c08u: goto label_3b8c08;
        case 0x3b8c0cu: goto label_3b8c0c;
        case 0x3b8c10u: goto label_3b8c10;
        case 0x3b8c14u: goto label_3b8c14;
        case 0x3b8c18u: goto label_3b8c18;
        case 0x3b8c1cu: goto label_3b8c1c;
        case 0x3b8c20u: goto label_3b8c20;
        case 0x3b8c24u: goto label_3b8c24;
        default: break;
    }

    ctx->pc = 0x3b8bd8u;

label_3b8bd8:
    // 0x3b8bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b8bdc:
    // 0x3b8bdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b8bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b8be0:
    // 0x3b8be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b8be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b8be4:
    // 0x3b8be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b8be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b8be8:
    // 0x3b8be8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b8bec:
    // 0x3b8bec: 0xc0e3d18  jal         func_38F460
label_3b8bf0:
    if (ctx->pc == 0x3B8BF0u) {
        ctx->pc = 0x3B8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8BECu;
        // 0x3b8bf0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8BF4u;
        goto label_3b8bf4;
    }
    ctx->pc = 0x3B8BECu;
    SET_GPR_U32(ctx, 31, 0x3B8BF4u);
    ctx->pc = 0x3B8BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8BECu;
    // 0x3b8bf0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B8BECu, 0x3B8BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8BF4u;
label_3b8bf4:
    // 0x3b8bf4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3b8bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b8bf8:
    // 0x3b8bf8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b8bfc:
    if (ctx->pc == 0x3B8BFCu) {
        ctx->pc = 0x3B8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8BF8u;
        // 0x3b8bfc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8C00u;
        goto label_3b8c00;
    }
    ctx->pc = 0x3B8BF8u;
    {
        const bool branch_taken_0x3b8bf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8BF8u;
        // 0x3b8bfc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8bf8) {
            ctx->pc = 0x3B8C14u;
            goto label_3b8c14;
        }
    }
    ctx->pc = 0x3B8C00u;
label_3b8c00:
    // 0x3b8c00: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b8c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b8c04:
    // 0x3b8c04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b8c04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b8c08:
    // 0x3b8c08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b8c0c:
    // 0x3b8c0c: 0x60f809  jalr        $v1
label_3b8c10:
    if (ctx->pc == 0x3B8C10u) {
        ctx->pc = 0x3B8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8C0Cu;
        // 0x3b8c10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8C14u;
        goto label_3b8c14;
    }
    ctx->pc = 0x3B8C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B8C14u);
        ctx->pc = 0x3B8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8C0Cu;
        // 0x3b8c10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8C0Cu, 0x3B8C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B8C14u;
label_3b8c14:
    // 0x3b8c14: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3b8c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3b8c18:
    // 0x3b8c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b8c1c:
    // 0x3b8c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8c20:
    // 0x3b8c20: 0x3e00008  jr          $ra
label_3b8c24:
    if (ctx->pc == 0x3B8C24u) {
        ctx->pc = 0x3B8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8C20u;
        // 0x3b8c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B8C28u;
        goto label_fallthrough_0x3b8c20;
    }
    ctx->pc = 0x3B8C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8C20u;
        // 0x3b8c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b8c20:
    ctx->pc = 0x3B8C28u;
}
