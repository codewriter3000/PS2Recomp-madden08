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

// Function: FUN_003983f8
// Address: 0x3983f8 - 0x398458
void FUN_003983f8_0x3983f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003983f8_0x3983f8");
#endif

    switch (ctx->pc) {
        case 0x398414u: goto label_398414;
        case 0x39841cu: goto label_39841c;
        case 0x398430u: goto label_398430;
        case 0x39843cu: goto label_39843c;
        case 0x398448u: goto label_398448;
        default: break;
    }

    ctx->pc = 0x3983f8u;

    // 0x3983f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3983f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3983fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3983fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398400: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x398404: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x398404u;
    {
        const bool branch_taken_0x398404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398404u;
        // 0x398408: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398404) {
            ctx->pc = 0x398440u;
            goto label_398440;
        }
    }
    ctx->pc = 0x39840Cu;
    // 0x39840c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39840Cu;
    SET_GPR_U32(ctx, 31, 0x398414u);
    ctx->pc = 0x398410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39840Cu;
    // 0x398410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39840Cu, 0x398414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398414u;
label_398414:
    // 0x398414: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x398414u;
    SET_GPR_U32(ctx, 31, 0x39841Cu);
    ctx->pc = 0x398418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398414u;
    // 0x398418: 0x8f903640  lw          $s0, 0x3640($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x398414u, 0x39841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39841Cu;
label_39841c:
    // 0x39841c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39841cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398420: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x398420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398424: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x398424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x398428: 0xc115ce6  jal         func_457398
    ctx->pc = 0x398428u;
    SET_GPR_U32(ctx, 31, 0x398430u);
    ctx->pc = 0x39842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398428u;
    // 0x39842c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x398428u, 0x398430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398430u;
label_398430:
    // 0x398430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x398430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398434: 0xc0e094e  jal         func_382538
    ctx->pc = 0x398434u;
    SET_GPR_U32(ctx, 31, 0x39843Cu);
    ctx->pc = 0x398438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398434u;
    // 0x398438: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382538u, 0x398434u, 0x39843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39843Cu;
label_39843c:
    // 0x39843c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x39843cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_398440:
    // 0x398440: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x398440u;
    SET_GPR_U32(ctx, 31, 0x398448u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398440u, 0x398448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398448u;
label_398448:
    // 0x398448: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39844c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39844cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x398450: 0x3e00008  jr          $ra
    ctx->pc = 0x398450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398450u;
        // 0x398454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398458u;
}
