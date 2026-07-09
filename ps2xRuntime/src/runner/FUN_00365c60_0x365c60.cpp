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

// Function: FUN_00365c60
// Address: 0x365c60 - 0x365cfc
void FUN_00365c60_0x365c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365c60_0x365c60");
#endif

    switch (ctx->pc) {
        case 0x365c60u: goto label_365c60;
        case 0x365c64u: goto label_365c64;
        case 0x365c68u: goto label_365c68;
        case 0x365c6cu: goto label_365c6c;
        case 0x365c70u: goto label_365c70;
        case 0x365c74u: goto label_365c74;
        case 0x365c78u: goto label_365c78;
        case 0x365c7cu: goto label_365c7c;
        case 0x365c80u: goto label_365c80;
        case 0x365c84u: goto label_365c84;
        case 0x365c88u: goto label_365c88;
        case 0x365c8cu: goto label_365c8c;
        case 0x365c90u: goto label_365c90;
        case 0x365c94u: goto label_365c94;
        case 0x365c98u: goto label_365c98;
        case 0x365c9cu: goto label_365c9c;
        case 0x365ca0u: goto label_365ca0;
        case 0x365ca4u: goto label_365ca4;
        case 0x365ca8u: goto label_365ca8;
        case 0x365cacu: goto label_365cac;
        case 0x365cb0u: goto label_365cb0;
        case 0x365cb4u: goto label_365cb4;
        case 0x365cb8u: goto label_365cb8;
        case 0x365cbcu: goto label_365cbc;
        case 0x365cc0u: goto label_365cc0;
        case 0x365cc4u: goto label_365cc4;
        case 0x365cc8u: goto label_365cc8;
        case 0x365cccu: goto label_365ccc;
        case 0x365cd0u: goto label_365cd0;
        case 0x365cd4u: goto label_365cd4;
        case 0x365cd8u: goto label_365cd8;
        case 0x365cdcu: goto label_365cdc;
        case 0x365ce0u: goto label_365ce0;
        case 0x365ce4u: goto label_365ce4;
        case 0x365ce8u: goto label_365ce8;
        case 0x365cecu: goto label_365cec;
        case 0x365cf0u: goto label_365cf0;
        case 0x365cf4u: goto label_365cf4;
        case 0x365cf8u: goto label_365cf8;
        default: break;
    }

    ctx->pc = 0x365c60u;

label_365c60:
    // 0x365c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x365c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_365c64:
    // 0x365c64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x365c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_365c68:
    // 0x365c68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x365c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_365c6c:
    // 0x365c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365c70:
    // 0x365c70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x365c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_365c74:
    // 0x365c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365c78:
    // 0x365c78: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x365c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_365c7c:
    // 0x365c7c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_365c80:
    if (ctx->pc == 0x365C80u) {
        ctx->pc = 0x365C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C7Cu;
        // 0x365c80: 0x26300064  addiu       $s0, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C84u;
        goto label_365c84;
    }
    ctx->pc = 0x365C7Cu;
    {
        const bool branch_taken_0x365c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x365C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C7Cu;
        // 0x365c80: 0x26300064  addiu       $s0, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365c7c) {
            ctx->pc = 0x365CA0u;
            goto label_365ca0;
        }
    }
    ctx->pc = 0x365C84u;
label_365c84:
    // 0x365c84: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x365c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_365c88:
    // 0x365c88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x365c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_365c8c:
    // 0x365c8c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x365c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_365c90:
    // 0x365c90: 0x60f809  jalr        $v1
label_365c94:
    if (ctx->pc == 0x365C94u) {
        ctx->pc = 0x365C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C90u;
        // 0x365c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365C98u;
        goto label_365c98;
    }
    ctx->pc = 0x365C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365C98u);
        ctx->pc = 0x365C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365C90u;
        // 0x365c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365C90u, 0x365C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365C98u;
label_365c98:
    // 0x365c98: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x365c98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_365c9c:
    // 0x365c9c: 0x26300064  addiu       $s0, $s1, 0x64
    ctx->pc = 0x365c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
label_365ca0:
    // 0x365ca0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x365ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365ca4:
    // 0x365ca4: 0x26310044  addiu       $s1, $s1, 0x44
    ctx->pc = 0x365ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_365ca8:
    // 0x365ca8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x365ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_365cac:
    // 0x365cac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_365cb0:
    if (ctx->pc == 0x365CB0u) {
        ctx->pc = 0x365CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CACu;
        // 0x365cb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CB4u;
        goto label_365cb4;
    }
    ctx->pc = 0x365CACu;
    {
        const bool branch_taken_0x365cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CACu;
        // 0x365cb0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365cac) {
            ctx->pc = 0x365CD4u;
            goto label_365cd4;
        }
    }
    ctx->pc = 0x365CB4u;
label_365cb4:
    // 0x365cb4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x365cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_365cb8:
    // 0x365cb8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x365cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_365cbc:
    // 0x365cbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x365cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_365cc0:
    // 0x365cc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x365cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_365cc4:
    // 0x365cc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x365cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_365cc8:
    // 0x365cc8: 0x60f809  jalr        $v1
label_365ccc:
    if (ctx->pc == 0x365CCCu) {
        ctx->pc = 0x365CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CC8u;
        // 0x365ccc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CD0u;
        goto label_365cd0;
    }
    ctx->pc = 0x365CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365CD0u);
        ctx->pc = 0x365CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CC8u;
        // 0x365ccc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365CC8u, 0x365CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365CD0u;
label_365cd0:
    // 0x365cd0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x365cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_365cd4:
    // 0x365cd4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x365cd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_365cd8:
    // 0x365cd8: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x365cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_365cdc:
    // 0x365cdc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_365ce0:
    if (ctx->pc == 0x365CE0u) {
        ctx->pc = 0x365CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CDCu;
        // 0x365ce0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CE4u;
        goto label_365ce4;
    }
    ctx->pc = 0x365CDCu;
    {
        const bool branch_taken_0x365cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CDCu;
        // 0x365ce0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365cdc) {
            ctx->pc = 0x365CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365ca8;
        }
    }
    ctx->pc = 0x365CE4u;
label_365ce4:
    // 0x365ce4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x365ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365ce8:
    // 0x365ce8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x365ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365cec:
    // 0x365cec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x365cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365cf0:
    // 0x365cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365cf4:
    // 0x365cf4: 0x3e00008  jr          $ra
label_365cf8:
    if (ctx->pc == 0x365CF8u) {
        ctx->pc = 0x365CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CF4u;
        // 0x365cf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365CFCu;
        goto label_fallthrough_0x365cf4;
    }
    ctx->pc = 0x365CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365CF4u;
        // 0x365cf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365cf4:
    ctx->pc = 0x365CFCu;
}
