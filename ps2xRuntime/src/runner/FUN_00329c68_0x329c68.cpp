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

// Function: FUN_00329c68
// Address: 0x329c68 - 0x329cb0
void FUN_00329c68_0x329c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329c68_0x329c68");
#endif

    switch (ctx->pc) {
        case 0x329c68u: goto label_329c68;
        case 0x329c6cu: goto label_329c6c;
        case 0x329c70u: goto label_329c70;
        case 0x329c74u: goto label_329c74;
        case 0x329c78u: goto label_329c78;
        case 0x329c7cu: goto label_329c7c;
        case 0x329c80u: goto label_329c80;
        case 0x329c84u: goto label_329c84;
        case 0x329c88u: goto label_329c88;
        case 0x329c8cu: goto label_329c8c;
        case 0x329c90u: goto label_329c90;
        case 0x329c94u: goto label_329c94;
        case 0x329c98u: goto label_329c98;
        case 0x329c9cu: goto label_329c9c;
        case 0x329ca0u: goto label_329ca0;
        case 0x329ca4u: goto label_329ca4;
        case 0x329ca8u: goto label_329ca8;
        case 0x329cacu: goto label_329cac;
        default: break;
    }

    ctx->pc = 0x329c68u;

label_329c68:
    // 0x329c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x329c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_329c6c:
    // 0x329c6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_329c70:
    // 0x329c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329c74:
    // 0x329c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329c78:
    // 0x329c78: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x329c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329c7c:
    // 0x329c7c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_329c80:
    if (ctx->pc == 0x329C80u) {
        ctx->pc = 0x329C84u;
        goto label_329c84;
    }
    ctx->pc = 0x329C7Cu;
    {
        const bool branch_taken_0x329c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x329c7c) {
            ctx->pc = 0x329C98u;
            goto label_329c98;
        }
    }
    ctx->pc = 0x329C84u;
label_329c84:
    // 0x329c84: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329c88:
    // 0x329c88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x329c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_329c8c:
    // 0x329c8c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x329c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_329c90:
    // 0x329c90: 0x60f809  jalr        $v1
label_329c94:
    if (ctx->pc == 0x329C94u) {
        ctx->pc = 0x329C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C90u;
        // 0x329c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329C98u;
        goto label_329c98;
    }
    ctx->pc = 0x329C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329C98u);
        ctx->pc = 0x329C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C90u;
        // 0x329c94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C90u, 0x329C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329C98u;
label_329c98:
    // 0x329c98: 0xc0c6900  jal         func_31A400
label_329c9c:
    if (ctx->pc == 0x329C9Cu) {
        ctx->pc = 0x329C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C98u;
        // 0x329c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329CA0u;
        goto label_329ca0;
    }
    ctx->pc = 0x329C98u;
    SET_GPR_U32(ctx, 31, 0x329CA0u);
    ctx->pc = 0x329C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C98u;
    // 0x329c9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A400u, 0x329C98u, 0x329CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329CA0u;
label_329ca0:
    // 0x329ca0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x329ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329ca4:
    // 0x329ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329ca8:
    // 0x329ca8: 0x3e00008  jr          $ra
label_329cac:
    if (ctx->pc == 0x329CACu) {
        ctx->pc = 0x329CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CA8u;
        // 0x329cac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329CB0u;
        goto label_fallthrough_0x329ca8;
    }
    ctx->pc = 0x329CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CA8u;
        // 0x329cac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x329ca8:
    ctx->pc = 0x329CB0u;
}
