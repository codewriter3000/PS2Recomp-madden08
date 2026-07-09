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

// Function: FUN_003fbc70
// Address: 0x3fbc70 - 0x3fbcc0
void FUN_003fbc70_0x3fbc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fbc70_0x3fbc70");
#endif

    switch (ctx->pc) {
        case 0x3fbc70u: goto label_3fbc70;
        case 0x3fbc74u: goto label_3fbc74;
        case 0x3fbc78u: goto label_3fbc78;
        case 0x3fbc7cu: goto label_3fbc7c;
        case 0x3fbc80u: goto label_3fbc80;
        case 0x3fbc84u: goto label_3fbc84;
        case 0x3fbc88u: goto label_3fbc88;
        case 0x3fbc8cu: goto label_3fbc8c;
        case 0x3fbc90u: goto label_3fbc90;
        case 0x3fbc94u: goto label_3fbc94;
        case 0x3fbc98u: goto label_3fbc98;
        case 0x3fbc9cu: goto label_3fbc9c;
        case 0x3fbca0u: goto label_3fbca0;
        case 0x3fbca4u: goto label_3fbca4;
        case 0x3fbca8u: goto label_3fbca8;
        case 0x3fbcacu: goto label_3fbcac;
        case 0x3fbcb0u: goto label_3fbcb0;
        case 0x3fbcb4u: goto label_3fbcb4;
        case 0x3fbcb8u: goto label_3fbcb8;
        case 0x3fbcbcu: goto label_3fbcbc;
        default: break;
    }

    ctx->pc = 0x3fbc70u;

label_3fbc70:
    // 0x3fbc70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fbc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3fbc74:
    // 0x3fbc74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fbc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3fbc78:
    // 0x3fbc78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fbc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3fbc7c:
    // 0x3fbc7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fbc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3fbc80:
    // 0x3fbc80: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x3fbc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3fbc84:
    // 0x3fbc84: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x3fbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3fbc88:
    // 0x3fbc88: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3fbc88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3fbc8c:
    // 0x3fbc8c: 0x50660009  beql        $v1, $a2, . + 4 + (0x9 << 2)
label_3fbc90:
    if (ctx->pc == 0x3FBC90u) {
        ctx->pc = 0x3FBC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC8Cu;
        // 0x3fbc90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBC94u;
        goto label_3fbc94;
    }
    ctx->pc = 0x3FBC8Cu;
    {
        const bool branch_taken_0x3fbc8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x3fbc8c) {
            ctx->pc = 0x3FBC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FBC8Cu;
            // 0x3fbc90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FBCB4u;
            goto label_3fbcb4;
        }
    }
    ctx->pc = 0x3FBC94u;
label_3fbc94:
    // 0x3fbc94: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x3fbc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3fbc98:
    // 0x3fbc98: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x3fbc98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3fbc9c:
    // 0x3fbc9c: 0x40f809  jalr        $v0
label_3fbca0:
    if (ctx->pc == 0x3FBCA0u) {
        ctx->pc = 0x3FBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC9Cu;
        // 0x3fbca0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBCA4u;
        goto label_3fbca4;
    }
    ctx->pc = 0x3FBC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3FBCA4u);
        ctx->pc = 0x3FBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBC9Cu;
        // 0x3fbca0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBC9Cu, 0x3FBCA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3FBCA4u;
label_3fbca4:
    // 0x3fbca4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x3fbca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3fbca8:
    // 0x3fbca8: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x3fbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3fbcac:
    // 0x3fbcac: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x3fbcacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_3fbcb0:
    // 0x3fbcb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fbcb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fbcb4:
    // 0x3fbcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fbcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fbcb8:
    // 0x3fbcb8: 0x3e00008  jr          $ra
label_3fbcbc:
    if (ctx->pc == 0x3FBCBCu) {
        ctx->pc = 0x3FBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBCB8u;
        // 0x3fbcbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FBCC0u;
        goto label_fallthrough_0x3fbcb8;
    }
    ctx->pc = 0x3FBCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FBCB8u;
        // 0x3fbcbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FBCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3fbcb8:
    ctx->pc = 0x3FBCC0u;
}
