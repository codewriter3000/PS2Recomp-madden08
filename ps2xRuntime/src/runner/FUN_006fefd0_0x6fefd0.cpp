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

// Function: FUN_006fefd0
// Address: 0x6fefd0 - 0x6ff0ac
void FUN_006fefd0_0x6fefd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fefd0_0x6fefd0");
#endif

    switch (ctx->pc) {
        case 0x6fefe0u: goto label_6fefe0;
        case 0x6feff0u: goto label_6feff0;
        default: break;
    }

    ctx->pc = 0x6fefd0u;

    // 0x6fefd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fefd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fefd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fefd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fefd8: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FEFD8u;
    SET_GPR_U32(ctx, 31, 0x6FEFE0u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FEFD8u, 0x6FEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEFE0u;
label_6fefe0:
    // 0x6fefe0: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6FEFE0u;
    {
        const bool branch_taken_0x6fefe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEFE0u;
        // 0x6fefe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fefe0) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FEFE8u;
    // 0x6fefe8: 0xc1bfcac  jal         func_6FF2B0
    ctx->pc = 0x6FEFE8u;
    SET_GPR_U32(ctx, 31, 0x6FEFF0u);
    ctx->pc = 0x6FF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF2B0u, 0x6FEFE8u, 0x6FEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEFF0u;
label_6feff0:
    // 0x6feff0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6feff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6feff4: 0x8f84c850  lw          $a0, -0x37B0($gp)
    ctx->pc = 0x6feff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953040)));
    // 0x6feff8: 0x244283a8  addiu       $v0, $v0, -0x7C58
    ctx->pc = 0x6feff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935464));
    // 0x6feffc: 0x8f83c858  lw          $v1, -0x37A8($gp)
    ctx->pc = 0x6feffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953048)));
    // 0x6ff000: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6ff000u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9383B0u));
    // 0x6ff004: 0x8c480014  lw          $t0, 0x14($v0)
    ctx->pc = 0x6ff004u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9383BCu));
    // 0x6ff008: 0xe42823  subu        $a1, $a3, $a0
    ctx->pc = 0x6ff008u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6ff00c: 0x28a20079  slti        $v0, $a1, 0x79
    ctx->pc = 0x6ff00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x6ff010: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6FF010u;
    {
        const bool branch_taken_0x6ff010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF010u;
        // 0x6ff014: 0x1033023  subu        $a2, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff010) {
            ctx->pc = 0x6FF09Cu;
            goto label_6ff09c;
        }
    }
    ctx->pc = 0x6FF018u;
    // 0x6ff018: 0x28c20079  slti        $v0, $a2, 0x79
    ctx->pc = 0x6ff018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x6ff01c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6FF01Cu;
    {
        const bool branch_taken_0x6ff01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF01Cu;
        // 0x6ff020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff01c) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FF024u;
    // 0x6ff024: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6ff024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6ff028: 0x8f82c854  lw          $v0, -0x37AC($gp)
    ctx->pc = 0x6ff028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953044)));
    // 0x6ff02c: 0x8f84c85c  lw          $a0, -0x37A4($gp)
    ctx->pc = 0x6ff02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953052)));
    // 0x6ff030: 0x246300f0  addiu       $v1, $v1, 0xF0
    ctx->pc = 0x6ff030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x6ff034: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6ff034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6ff038: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6ff038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6ff03c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FF03Cu;
    {
        const bool branch_taken_0x6ff03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF03Cu;
        // 0x6ff040: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff03c) {
            ctx->pc = 0x6FF09Cu;
            goto label_6ff09c;
        }
    }
    ctx->pc = 0x6FF044u;
    // 0x6ff044: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6ff044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ff048: 0xc31018  mult        $v0, $a2, $v1
    ctx->pc = 0x6ff048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff04c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF04Cu;
    {
        const bool branch_taken_0x6ff04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff04c) {
            ctx->pc = 0x6FF050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF04Cu;
            // 0x6ff050: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF054u;
            goto label_6ff054;
        }
    }
    ctx->pc = 0x6FF054u;
label_6ff054:
    // 0x6ff054: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6ff054u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff058: 0x1012  mflo        $v0
    ctx->pc = 0x6ff058u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6ff05c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6ff05cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6ff060: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6FF060u;
    {
        const bool branch_taken_0x6ff060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ff060) {
            ctx->pc = 0x6FF064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF060u;
            // 0x6ff064: 0xaf87c854  sw          $a3, -0x37AC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953044), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF090u;
            goto label_6ff090;
        }
    }
    ctx->pc = 0x6FF068u;
    // 0x6ff068: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x6ff068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff06c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6ff06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ff070: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF070u;
    {
        const bool branch_taken_0x6ff070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff070) {
            ctx->pc = 0x6FF074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF070u;
            // 0x6ff074: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF078u;
            goto label_6ff078;
        }
    }
    ctx->pc = 0x6FF078u;
label_6ff078:
    // 0x6ff078: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6ff078u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff07c: 0x1012  mflo        $v0
    ctx->pc = 0x6ff07cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6ff080: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x6ff080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6ff084: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FF084u;
    {
        const bool branch_taken_0x6ff084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF084u;
        // 0x6ff088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff084) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FF08Cu;
    // 0x6ff08c: 0xaf87c854  sw          $a3, -0x37AC($gp)
    ctx->pc = 0x6ff08cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953044), GPR_U32(ctx, 7));
label_6ff090:
    // 0x6ff090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ff090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ff094: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FF094u;
    {
        const bool branch_taken_0x6ff094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF094u;
        // 0x6ff098: 0xaf88c85c  sw          $t0, -0x37A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953052), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff094) {
            ctx->pc = 0x6FF0A0u;
            goto label_6ff0a0;
        }
    }
    ctx->pc = 0x6FF09Cu;
label_6ff09c:
    // 0x6ff09c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ff09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ff0a0:
    // 0x6ff0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF0A4u;
        // 0x6ff0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF0ACu;
}
