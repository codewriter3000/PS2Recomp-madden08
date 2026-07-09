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

// Function: FUN_0039fb88
// Address: 0x39fb88 - 0x39fbe0
void FUN_0039fb88_0x39fb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fb88_0x39fb88");
#endif

    switch (ctx->pc) {
        case 0x39fb88u: goto label_39fb88;
        case 0x39fb8cu: goto label_39fb8c;
        case 0x39fb90u: goto label_39fb90;
        case 0x39fb94u: goto label_39fb94;
        case 0x39fb98u: goto label_39fb98;
        case 0x39fb9cu: goto label_39fb9c;
        case 0x39fba0u: goto label_39fba0;
        case 0x39fba4u: goto label_39fba4;
        case 0x39fba8u: goto label_39fba8;
        case 0x39fbacu: goto label_39fbac;
        case 0x39fbb0u: goto label_39fbb0;
        case 0x39fbb4u: goto label_39fbb4;
        case 0x39fbb8u: goto label_39fbb8;
        case 0x39fbbcu: goto label_39fbbc;
        case 0x39fbc0u: goto label_39fbc0;
        case 0x39fbc4u: goto label_39fbc4;
        case 0x39fbc8u: goto label_39fbc8;
        case 0x39fbccu: goto label_39fbcc;
        case 0x39fbd0u: goto label_39fbd0;
        case 0x39fbd4u: goto label_39fbd4;
        case 0x39fbd8u: goto label_39fbd8;
        case 0x39fbdcu: goto label_39fbdc;
        default: break;
    }

    ctx->pc = 0x39fb88u;

label_39fb88:
    // 0x39fb88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39fb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39fb8c:
    // 0x39fb8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39fb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39fb90:
    // 0x39fb90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39fb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39fb94:
    // 0x39fb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39fb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39fb98:
    // 0x39fb98: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39fb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39fb9c:
    // 0x39fb9c: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_39fba0:
    if (ctx->pc == 0x39FBA0u) {
        ctx->pc = 0x39FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FB9Cu;
        // 0x39fba0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FBA4u;
        goto label_39fba4;
    }
    ctx->pc = 0x39FB9Cu;
    {
        const bool branch_taken_0x39fb9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39fb9c) {
            ctx->pc = 0x39FBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39FB9Cu;
            // 0x39fba0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39FBD4u;
            goto label_39fbd4;
        }
    }
    ctx->pc = 0x39FBA4u;
label_39fba4:
    // 0x39fba4: 0xc0e3d18  jal         func_38F460
label_39fba8:
    if (ctx->pc == 0x39FBA8u) {
        ctx->pc = 0x39FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBA4u;
        // 0x39fba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FBACu;
        goto label_39fbac;
    }
    ctx->pc = 0x39FBA4u;
    SET_GPR_U32(ctx, 31, 0x39FBACu);
    ctx->pc = 0x39FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FBA4u;
    // 0x39fba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39FBA4u, 0x39FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FBACu;
label_39fbac:
    // 0x39fbac: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x39fbacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39fbb0:
    // 0x39fbb0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39fbb4:
    if (ctx->pc == 0x39FBB4u) {
        ctx->pc = 0x39FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBB0u;
        // 0x39fbb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FBB8u;
        goto label_39fbb8;
    }
    ctx->pc = 0x39FBB0u;
    {
        const bool branch_taken_0x39fbb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBB0u;
        // 0x39fbb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fbb0) {
            ctx->pc = 0x39FBCCu;
            goto label_39fbcc;
        }
    }
    ctx->pc = 0x39FBB8u;
label_39fbb8:
    // 0x39fbb8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39fbbc:
    // 0x39fbbc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39fbbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39fbc0:
    // 0x39fbc0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39fbc4:
    // 0x39fbc4: 0x60f809  jalr        $v1
label_39fbc8:
    if (ctx->pc == 0x39FBC8u) {
        ctx->pc = 0x39FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBC4u;
        // 0x39fbc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FBCCu;
        goto label_39fbcc;
    }
    ctx->pc = 0x39FBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39FBCCu);
        ctx->pc = 0x39FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBC4u;
        // 0x39fbc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FBC4u, 0x39FBCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39FBCCu;
label_39fbcc:
    // 0x39fbcc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x39fbccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_39fbd0:
    // 0x39fbd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39fbd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39fbd4:
    // 0x39fbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39fbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39fbd8:
    // 0x39fbd8: 0x3e00008  jr          $ra
label_39fbdc:
    if (ctx->pc == 0x39FBDCu) {
        ctx->pc = 0x39FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBD8u;
        // 0x39fbdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39FBE0u;
        goto label_fallthrough_0x39fbd8;
    }
    ctx->pc = 0x39FBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FBD8u;
        // 0x39fbdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39fbd8:
    ctx->pc = 0x39FBE0u;
}
