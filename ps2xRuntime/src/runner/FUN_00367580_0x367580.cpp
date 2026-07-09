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

// Function: FUN_00367580
// Address: 0x367580 - 0x3675c4
void FUN_00367580_0x367580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367580_0x367580");
#endif

    switch (ctx->pc) {
        case 0x367580u: goto label_367580;
        case 0x367584u: goto label_367584;
        case 0x367588u: goto label_367588;
        case 0x36758cu: goto label_36758c;
        case 0x367590u: goto label_367590;
        case 0x367594u: goto label_367594;
        case 0x367598u: goto label_367598;
        case 0x36759cu: goto label_36759c;
        case 0x3675a0u: goto label_3675a0;
        case 0x3675a4u: goto label_3675a4;
        case 0x3675a8u: goto label_3675a8;
        case 0x3675acu: goto label_3675ac;
        case 0x3675b0u: goto label_3675b0;
        case 0x3675b4u: goto label_3675b4;
        case 0x3675b8u: goto label_3675b8;
        case 0x3675bcu: goto label_3675bc;
        case 0x3675c0u: goto label_3675c0;
        default: break;
    }

    ctx->pc = 0x367580u;

label_367580:
    // 0x367580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_367584:
    // 0x367584: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x367584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_367588:
    // 0x367588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36758c:
    // 0x36758c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36758cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367590:
    // 0x367590: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x367590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367594:
    // 0x367594: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x367594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367598:
    // 0x367598: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x367598u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36759c:
    // 0x36759c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3675a0:
    // 0x3675a0: 0x40f809  jalr        $v0
label_3675a4:
    if (ctx->pc == 0x3675A4u) {
        ctx->pc = 0x3675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675A0u;
        // 0x3675a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675A8u;
        goto label_3675a8;
    }
    ctx->pc = 0x3675A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3675A8u);
        ctx->pc = 0x3675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675A0u;
        // 0x3675a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3675A0u, 0x3675A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3675A8u;
label_3675a8:
    // 0x3675a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3675a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3675ac:
    // 0x3675ac: 0xc115c8c  jal         func_457230
label_3675b0:
    if (ctx->pc == 0x3675B0u) {
        ctx->pc = 0x3675B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675ACu;
        // 0x3675b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675B4u;
        goto label_3675b4;
    }
    ctx->pc = 0x3675ACu;
    SET_GPR_U32(ctx, 31, 0x3675B4u);
    ctx->pc = 0x3675B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3675ACu;
    // 0x3675b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x3675ACu, 0x3675B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3675B4u;
label_3675b4:
    // 0x3675b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3675b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3675b8:
    // 0x3675b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3675b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3675bc:
    // 0x3675bc: 0x3e00008  jr          $ra
label_3675c0:
    if (ctx->pc == 0x3675C0u) {
        ctx->pc = 0x3675C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675BCu;
        // 0x3675c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3675C4u;
        goto label_fallthrough_0x3675bc;
    }
    ctx->pc = 0x3675BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3675C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3675BCu;
        // 0x3675c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3675BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3675bc:
    ctx->pc = 0x3675C4u;
}
