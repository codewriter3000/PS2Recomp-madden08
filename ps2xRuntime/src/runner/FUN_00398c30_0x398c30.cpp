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

// Function: FUN_00398c30
// Address: 0x398c30 - 0x398cac
void FUN_00398c30_0x398c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398c30_0x398c30");
#endif

    switch (ctx->pc) {
        case 0x398c30u: goto label_398c30;
        case 0x398c34u: goto label_398c34;
        case 0x398c38u: goto label_398c38;
        case 0x398c3cu: goto label_398c3c;
        case 0x398c40u: goto label_398c40;
        case 0x398c44u: goto label_398c44;
        case 0x398c48u: goto label_398c48;
        case 0x398c4cu: goto label_398c4c;
        case 0x398c50u: goto label_398c50;
        case 0x398c54u: goto label_398c54;
        case 0x398c58u: goto label_398c58;
        case 0x398c5cu: goto label_398c5c;
        case 0x398c60u: goto label_398c60;
        case 0x398c64u: goto label_398c64;
        case 0x398c68u: goto label_398c68;
        case 0x398c6cu: goto label_398c6c;
        case 0x398c70u: goto label_398c70;
        case 0x398c74u: goto label_398c74;
        case 0x398c78u: goto label_398c78;
        case 0x398c7cu: goto label_398c7c;
        case 0x398c80u: goto label_398c80;
        case 0x398c84u: goto label_398c84;
        case 0x398c88u: goto label_398c88;
        case 0x398c8cu: goto label_398c8c;
        case 0x398c90u: goto label_398c90;
        case 0x398c94u: goto label_398c94;
        case 0x398c98u: goto label_398c98;
        case 0x398c9cu: goto label_398c9c;
        case 0x398ca0u: goto label_398ca0;
        case 0x398ca4u: goto label_398ca4;
        case 0x398ca8u: goto label_398ca8;
        default: break;
    }

    ctx->pc = 0x398c30u;

label_398c30:
    // 0x398c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398c34:
    // 0x398c34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398c38:
    // 0x398c38: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_398c3c:
    if (ctx->pc == 0x398C3Cu) {
        ctx->pc = 0x398C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C38u;
        // 0x398c3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C40u;
        goto label_398c40;
    }
    ctx->pc = 0x398C38u;
    {
        const bool branch_taken_0x398c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C38u;
        // 0x398c3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398c38) {
            ctx->pc = 0x398C98u;
            goto label_398c98;
        }
    }
    ctx->pc = 0x398C40u;
label_398c40:
    // 0x398c40: 0xc115ad6  jal         func_456B58
label_398c44:
    if (ctx->pc == 0x398C44u) {
        ctx->pc = 0x398C48u;
        goto label_398c48;
    }
    ctx->pc = 0x398C40u;
    SET_GPR_U32(ctx, 31, 0x398C48u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x398C40u, 0x398C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C48u;
label_398c48:
    // 0x398c48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398c4c:
    // 0x398c4c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x398c4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_398c50:
    // 0x398c50: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x398c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_398c54:
    // 0x398c54: 0xa0f809  jalr        $a1
label_398c58:
    if (ctx->pc == 0x398C58u) {
        ctx->pc = 0x398C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C54u;
        // 0x398c58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C5Cu;
        goto label_398c5c;
    }
    ctx->pc = 0x398C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C5Cu);
        ctx->pc = 0x398C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C54u;
        // 0x398c58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C54u, 0x398C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C5Cu;
label_398c5c:
    // 0x398c5c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398c60:
    // 0x398c60: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x398c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_398c64:
    // 0x398c64: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x398c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_398c68:
    // 0x398c68: 0xa0f809  jalr        $a1
label_398c6c:
    if (ctx->pc == 0x398C6Cu) {
        ctx->pc = 0x398C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C68u;
        // 0x398c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C70u;
        goto label_398c70;
    }
    ctx->pc = 0x398C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C70u);
        ctx->pc = 0x398C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C68u;
        // 0x398c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C68u, 0x398C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C70u;
label_398c70:
    // 0x398c70: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x398c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398c74:
    // 0x398c74: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x398c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_398c78:
    // 0x398c78: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x398c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_398c7c:
    // 0x398c7c: 0xa0f809  jalr        $a1
label_398c80:
    if (ctx->pc == 0x398C80u) {
        ctx->pc = 0x398C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C7Cu;
        // 0x398c80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C84u;
        goto label_398c84;
    }
    ctx->pc = 0x398C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398C84u);
        ctx->pc = 0x398C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C7Cu;
        // 0x398c80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398C7Cu, 0x398C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398C84u;
label_398c84:
    // 0x398c84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x398c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_398c88:
    // 0x398c88: 0xc0e9516  jal         func_3A5458
label_398c8c:
    if (ctx->pc == 0x398C8Cu) {
        ctx->pc = 0x398C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C88u;
        // 0x398c8c: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C90u;
        goto label_398c90;
    }
    ctx->pc = 0x398C88u;
    SET_GPR_U32(ctx, 31, 0x398C90u);
    ctx->pc = 0x398C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398C88u;
    // 0x398c8c: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x398C88u, 0x398C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398C90u;
label_398c90:
    // 0x398c90: 0x10000004  b           . + 4 + (0x4 << 2)
label_398c94:
    if (ctx->pc == 0x398C94u) {
        ctx->pc = 0x398C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C90u;
        // 0x398c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398C98u;
        goto label_398c98;
    }
    ctx->pc = 0x398C90u;
    {
        const bool branch_taken_0x398c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398C90u;
        // 0x398c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398c90) {
            ctx->pc = 0x398CA4u;
            goto label_398ca4;
        }
    }
    ctx->pc = 0x398C98u;
label_398c98:
    // 0x398c98: 0xc0e94f0  jal         func_3A53C0
label_398c9c:
    if (ctx->pc == 0x398C9Cu) {
        ctx->pc = 0x398CA0u;
        goto label_398ca0;
    }
    ctx->pc = 0x398C98u;
    SET_GPR_U32(ctx, 31, 0x398CA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398C98u, 0x398CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CA0u;
label_398ca0:
    // 0x398ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398ca4:
    // 0x398ca4: 0x3e00008  jr          $ra
label_398ca8:
    if (ctx->pc == 0x398CA8u) {
        ctx->pc = 0x398CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CA4u;
        // 0x398ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398CACu;
        goto label_fallthrough_0x398ca4;
    }
    ctx->pc = 0x398CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CA4u;
        // 0x398ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398ca4:
    ctx->pc = 0x398CACu;
}
