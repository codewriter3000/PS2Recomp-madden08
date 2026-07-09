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

// Function: FUN_003a4c70
// Address: 0x3a4c70 - 0x3a4ce0
void FUN_003a4c70_0x3a4c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4c70_0x3a4c70");
#endif

    switch (ctx->pc) {
        case 0x3a4c70u: goto label_3a4c70;
        case 0x3a4c74u: goto label_3a4c74;
        case 0x3a4c78u: goto label_3a4c78;
        case 0x3a4c7cu: goto label_3a4c7c;
        case 0x3a4c80u: goto label_3a4c80;
        case 0x3a4c84u: goto label_3a4c84;
        case 0x3a4c88u: goto label_3a4c88;
        case 0x3a4c8cu: goto label_3a4c8c;
        case 0x3a4c90u: goto label_3a4c90;
        case 0x3a4c94u: goto label_3a4c94;
        case 0x3a4c98u: goto label_3a4c98;
        case 0x3a4c9cu: goto label_3a4c9c;
        case 0x3a4ca0u: goto label_3a4ca0;
        case 0x3a4ca4u: goto label_3a4ca4;
        case 0x3a4ca8u: goto label_3a4ca8;
        case 0x3a4cacu: goto label_3a4cac;
        case 0x3a4cb0u: goto label_3a4cb0;
        case 0x3a4cb4u: goto label_3a4cb4;
        case 0x3a4cb8u: goto label_3a4cb8;
        case 0x3a4cbcu: goto label_3a4cbc;
        case 0x3a4cc0u: goto label_3a4cc0;
        case 0x3a4cc4u: goto label_3a4cc4;
        case 0x3a4cc8u: goto label_3a4cc8;
        case 0x3a4cccu: goto label_3a4ccc;
        case 0x3a4cd0u: goto label_3a4cd0;
        case 0x3a4cd4u: goto label_3a4cd4;
        case 0x3a4cd8u: goto label_3a4cd8;
        case 0x3a4cdcu: goto label_3a4cdc;
        default: break;
    }

    ctx->pc = 0x3a4c70u;

label_3a4c70:
    // 0x3a4c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4c74:
    // 0x3a4c74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4c78:
    // 0x3a4c78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4c7c:
    // 0x3a4c7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a4c80:
    if (ctx->pc == 0x3A4C80u) {
        ctx->pc = 0x3A4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C7Cu;
        // 0x3a4c80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C84u;
        goto label_3a4c84;
    }
    ctx->pc = 0x3A4C7Cu;
    {
        const bool branch_taken_0x3a4c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C7Cu;
        // 0x3a4c80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4c7c) {
            ctx->pc = 0x3A4CC8u;
            goto label_3a4cc8;
        }
    }
    ctx->pc = 0x3A4C84u;
label_3a4c84:
    // 0x3a4c84: 0xc0e94d2  jal         func_3A5348
label_3a4c88:
    if (ctx->pc == 0x3A4C88u) {
        ctx->pc = 0x3A4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C84u;
        // 0x3a4c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C8Cu;
        goto label_3a4c8c;
    }
    ctx->pc = 0x3A4C84u;
    SET_GPR_U32(ctx, 31, 0x3A4C8Cu);
    ctx->pc = 0x3A4C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4C84u;
    // 0x3a4c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A4C84u, 0x3A4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C8Cu;
label_3a4c8c:
    // 0x3a4c8c: 0xc115ad6  jal         func_456B58
label_3a4c90:
    if (ctx->pc == 0x3A4C90u) {
        ctx->pc = 0x3A4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4C8Cu;
        // 0x3a4c90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4C94u;
        goto label_3a4c94;
    }
    ctx->pc = 0x3A4C8Cu;
    SET_GPR_U32(ctx, 31, 0x3A4C94u);
    ctx->pc = 0x3A4C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4C8Cu;
    // 0x3a4c90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A4C8Cu, 0x3A4C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4C94u;
label_3a4c94:
    // 0x3a4c94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a4c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4c98:
    // 0x3a4c98: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a4c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a4c9c:
    // 0x3a4c9c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a4c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a4ca0:
    // 0x3a4ca0: 0xa0f809  jalr        $a1
label_3a4ca4:
    if (ctx->pc == 0x3A4CA4u) {
        ctx->pc = 0x3A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CA0u;
        // 0x3a4ca4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CA8u;
        goto label_3a4ca8;
    }
    ctx->pc = 0x3A4CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A4CA8u);
        ctx->pc = 0x3A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CA0u;
        // 0x3a4ca4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4CA0u, 0x3A4CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4CA8u;
label_3a4ca8:
    // 0x3a4ca8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4cac:
    // 0x3a4cac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4cb0:
    // 0x3a4cb0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a4cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a4cb4:
    // 0x3a4cb4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a4cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a4cb8:
    // 0x3a4cb8: 0xc0f809  jalr        $a2
label_3a4cbc:
    if (ctx->pc == 0x3A4CBCu) {
        ctx->pc = 0x3A4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CB8u;
        // 0x3a4cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CC0u;
        goto label_3a4cc0;
    }
    ctx->pc = 0x3A4CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A4CC0u);
        ctx->pc = 0x3A4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CB8u;
        // 0x3a4cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4CB8u, 0x3A4CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4CC0u;
label_3a4cc0:
    // 0x3a4cc0: 0xc0e537c  jal         func_394DF0
label_3a4cc4:
    if (ctx->pc == 0x3A4CC4u) {
        ctx->pc = 0x3A4CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CC0u;
        // 0x3a4cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CC8u;
        goto label_3a4cc8;
    }
    ctx->pc = 0x3A4CC0u;
    SET_GPR_U32(ctx, 31, 0x3A4CC8u);
    ctx->pc = 0x3A4CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4CC0u;
    // 0x3a4cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394DF0u, 0x3A4CC0u, 0x3A4CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4CC8u;
label_3a4cc8:
    // 0x3a4cc8: 0xc0e94f0  jal         func_3A53C0
label_3a4ccc:
    if (ctx->pc == 0x3A4CCCu) {
        ctx->pc = 0x3A4CD0u;
        goto label_3a4cd0;
    }
    ctx->pc = 0x3A4CC8u;
    SET_GPR_U32(ctx, 31, 0x3A4CD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4CC8u, 0x3A4CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4CD0u;
label_3a4cd0:
    // 0x3a4cd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4cd4:
    // 0x3a4cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4cd8:
    // 0x3a4cd8: 0x3e00008  jr          $ra
label_3a4cdc:
    if (ctx->pc == 0x3A4CDCu) {
        ctx->pc = 0x3A4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CD8u;
        // 0x3a4cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4CE0u;
        goto label_fallthrough_0x3a4cd8;
    }
    ctx->pc = 0x3A4CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4CD8u;
        // 0x3a4cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4cd8:
    ctx->pc = 0x3A4CE0u;
}
