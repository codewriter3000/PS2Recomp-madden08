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

// Function: FUN_003bec60
// Address: 0x3bec60 - 0x3beccc
void FUN_003bec60_0x3bec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bec60_0x3bec60");
#endif

    switch (ctx->pc) {
        case 0x3bec60u: goto label_3bec60;
        case 0x3bec64u: goto label_3bec64;
        case 0x3bec68u: goto label_3bec68;
        case 0x3bec6cu: goto label_3bec6c;
        case 0x3bec70u: goto label_3bec70;
        case 0x3bec74u: goto label_3bec74;
        case 0x3bec78u: goto label_3bec78;
        case 0x3bec7cu: goto label_3bec7c;
        case 0x3bec80u: goto label_3bec80;
        case 0x3bec84u: goto label_3bec84;
        case 0x3bec88u: goto label_3bec88;
        case 0x3bec8cu: goto label_3bec8c;
        case 0x3bec90u: goto label_3bec90;
        case 0x3bec94u: goto label_3bec94;
        case 0x3bec98u: goto label_3bec98;
        case 0x3bec9cu: goto label_3bec9c;
        case 0x3beca0u: goto label_3beca0;
        case 0x3beca4u: goto label_3beca4;
        case 0x3beca8u: goto label_3beca8;
        case 0x3becacu: goto label_3becac;
        case 0x3becb0u: goto label_3becb0;
        case 0x3becb4u: goto label_3becb4;
        case 0x3becb8u: goto label_3becb8;
        case 0x3becbcu: goto label_3becbc;
        case 0x3becc0u: goto label_3becc0;
        case 0x3becc4u: goto label_3becc4;
        case 0x3becc8u: goto label_3becc8;
        default: break;
    }

    ctx->pc = 0x3bec60u;

label_3bec60:
    // 0x3bec60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bec64:
    // 0x3bec64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bec68:
    // 0x3bec68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bec6c:
    // 0x3bec6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bec6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bec70:
    // 0x3bec70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3bec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bec74:
    // 0x3bec74: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3bec74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3bec78:
    // 0x3bec78: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3bec78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bec7c:
    // 0x3bec7c: 0x60f809  jalr        $v1
label_3bec80:
    if (ctx->pc == 0x3BEC80u) {
        ctx->pc = 0x3BEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC7Cu;
        // 0x3bec80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC84u;
        goto label_3bec84;
    }
    ctx->pc = 0x3BEC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BEC84u);
        ctx->pc = 0x3BEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC7Cu;
        // 0x3bec80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC7Cu, 0x3BEC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEC84u;
label_3bec84:
    // 0x3bec84: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3bec84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3bec88:
    // 0x3bec88: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3bec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bec8c:
    // 0x3bec8c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3bec8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3bec90:
    // 0x3bec90: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3bec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3bec94:
    // 0x3bec94: 0x40f809  jalr        $v0
label_3bec98:
    if (ctx->pc == 0x3BEC98u) {
        ctx->pc = 0x3BEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC94u;
        // 0x3bec98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEC9Cu;
        goto label_3bec9c;
    }
    ctx->pc = 0x3BEC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BEC9Cu);
        ctx->pc = 0x3BEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC94u;
        // 0x3bec98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC94u, 0x3BEC9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEC9Cu;
label_3bec9c:
    // 0x3bec9c: 0xc0ff900  jal         func_3FE400
label_3beca0:
    if (ctx->pc == 0x3BECA0u) {
        ctx->pc = 0x3BECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC9Cu;
        // 0x3beca0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECA4u;
        goto label_3beca4;
    }
    ctx->pc = 0x3BEC9Cu;
    SET_GPR_U32(ctx, 31, 0x3BECA4u);
    ctx->pc = 0x3BECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEC9Cu;
    // 0x3beca0: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE400u, 0x3BEC9Cu, 0x3BECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECA4u;
label_3beca4:
    // 0x3beca4: 0x2402044b  addiu       $v0, $zero, 0x44B
    ctx->pc = 0x3beca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1099));
label_3beca8:
    // 0x3beca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3beca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3becac:
    // 0x3becac: 0xc0efb34  jal         func_3BECD0
label_3becb0:
    if (ctx->pc == 0x3BECB0u) {
        ctx->pc = 0x3BECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECACu;
        // 0x3becb0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECB4u;
        goto label_3becb4;
    }
    ctx->pc = 0x3BECACu;
    SET_GPR_U32(ctx, 31, 0x3BECB4u);
    ctx->pc = 0x3BECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BECACu;
    // 0x3becb0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3BECACu, 0x3BECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECB4u;
label_3becb4:
    // 0x3becb4: 0xc115d3c  jal         func_4574F0
label_3becb8:
    if (ctx->pc == 0x3BECB8u) {
        ctx->pc = 0x3BECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECB4u;
        // 0x3becb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECBCu;
        goto label_3becbc;
    }
    ctx->pc = 0x3BECB4u;
    SET_GPR_U32(ctx, 31, 0x3BECBCu);
    ctx->pc = 0x3BECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BECB4u;
    // 0x3becb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BECB4u, 0x3BECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECBCu;
label_3becbc:
    // 0x3becbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3becbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3becc0:
    // 0x3becc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3becc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3becc4:
    // 0x3becc4: 0x3e00008  jr          $ra
label_3becc8:
    if (ctx->pc == 0x3BECC8u) {
        ctx->pc = 0x3BECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECC4u;
        // 0x3becc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECCCu;
        goto label_fallthrough_0x3becc4;
    }
    ctx->pc = 0x3BECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECC4u;
        // 0x3becc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BECC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3becc4:
    ctx->pc = 0x3BECCCu;
}
