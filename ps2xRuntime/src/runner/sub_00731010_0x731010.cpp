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

// Function: sub_00731010
// Address: 0x731010 - 0x7310a0
void sub_00731010_0x731010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00731010_0x731010");
#endif

    switch (ctx->pc) {
        case 0x731024u: goto label_731024;
        case 0x731030u: goto label_731030;
        case 0x731044u: goto label_731044;
        case 0x731058u: goto label_731058;
        case 0x731078u: goto label_731078;
        default: break;
    }

    ctx->pc = 0x731010u;

    // 0x731010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x731010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x731014: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x731014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x731018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73101c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73101Cu;
    SET_GPR_U32(ctx, 31, 0x731024u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73101Cu, 0x731024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731024u;
label_731024:
    // 0x731024: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x731024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x731028: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x731028u;
    SET_GPR_U32(ctx, 31, 0x731030u);
    ctx->pc = 0x73102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731028u;
    // 0x73102c: 0x28700003  slti        $s0, $v1, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x731028u, 0x731030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731030u;
label_731030:
    // 0x731030: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x731030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x731034: 0x36020002  ori         $v0, $s0, 0x2
    ctx->pc = 0x731034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x731038: 0x2863000f  slti        $v1, $v1, 0xF
    ctx->pc = 0x731038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x73103c: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x73103Cu;
    SET_GPR_U32(ctx, 31, 0x731044u);
    ctx->pc = 0x731040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73103Cu;
    // 0x731040: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x73103Cu, 0x731044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731044u;
label_731044:
    // 0x731044: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x731044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x731048: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x731048u;
    {
        const bool branch_taken_0x731048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731048u;
        // 0x73104c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731048) {
            ctx->pc = 0x73108Cu;
            goto label_73108c;
        }
    }
    ctx->pc = 0x731050u;
    // 0x731050: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x731050u;
    SET_GPR_U32(ctx, 31, 0x731058u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x731050u, 0x731058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731058u;
label_731058:
    // 0x731058: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x731058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x73105c: 0x2863000f  slti        $v1, $v1, 0xF
    ctx->pc = 0x73105cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x731060: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x731060u;
    {
        const bool branch_taken_0x731060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x731060) {
            ctx->pc = 0x731070u;
            goto label_731070;
        }
    }
    ctx->pc = 0x731068u;
    // 0x731068: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x731068u;
    {
        const bool branch_taken_0x731068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731068u;
        // 0x73106c: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731068) {
            ctx->pc = 0x731088u;
            goto label_731088;
        }
    }
    ctx->pc = 0x731070u;
label_731070:
    // 0x731070: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x731070u;
    SET_GPR_U32(ctx, 31, 0x731078u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x731070u, 0x731078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731078u;
label_731078:
    // 0x731078: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x731078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x73107c: 0x36020008  ori         $v0, $s0, 0x8
    ctx->pc = 0x73107cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x731080: 0x28630007  slti        $v1, $v1, 0x7
    ctx->pc = 0x731080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x731084: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x731084u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_731088:
    // 0x731088: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x731088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73108c:
    // 0x73108c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73108cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x731090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731094: 0x3e00008  jr          $ra
    ctx->pc = 0x731094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731094u;
        // 0x731098: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73109Cu;
    // 0x73109c: 0x0  nop
    ctx->pc = 0x73109cu;
    // NOP
}
