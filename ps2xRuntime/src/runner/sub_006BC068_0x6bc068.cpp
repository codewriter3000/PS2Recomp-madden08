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

// Function: sub_006BC068
// Address: 0x6bc068 - 0x6bc0c8
void sub_006BC068_0x6bc068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BC068_0x6bc068");
#endif

    switch (ctx->pc) {
        case 0x6bc09cu: goto label_6bc09c;
        default: break;
    }

    ctx->pc = 0x6bc068u;

    // 0x6bc068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bc068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bc06c: 0x8f86b990  lw          $a2, -0x4670($gp)
    ctx->pc = 0x6bc06cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc074: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6bc074u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc078: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x6bc078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x6bc07c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x6bc07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bc080: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BC080u;
    {
        const bool branch_taken_0x6bc080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC080u;
        // 0x6bc084: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc080) {
            ctx->pc = 0x6BC0A4u;
            goto label_6bc0a4;
        }
    }
    ctx->pc = 0x6BC088u;
    // 0x6bc088: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6bc088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6bc08c: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x6bc08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6bc090: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x6bc090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6bc094: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BC094u;
    SET_GPR_U32(ctx, 31, 0x6BC09Cu);
    ctx->pc = 0x6BC098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC094u;
    // 0x6bc098: 0x8c451ff4  lw          $a1, 0x1FF4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BC094u, 0x6BC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC09Cu;
label_6bc09c:
    // 0x6bc09c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6BC09Cu;
    {
        const bool branch_taken_0x6bc09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC09Cu;
        // 0x6bc0a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc09c) {
            ctx->pc = 0x6BC0B4u;
            goto label_6bc0b4;
        }
    }
    ctx->pc = 0x6BC0A4u;
label_6bc0a4:
    // 0x6bc0a4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6bc0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6bc0a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bc0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc0ac: 0x90629068  lbu         $v0, -0x6F98($v1)
    ctx->pc = 0x6bc0acu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x909068u));
    // 0x6bc0b0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x6bc0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_6bc0b4:
    // 0x6bc0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc0b8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6bc0b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC0BCu;
        // 0x6bc0c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC0C4u;
    // 0x6bc0c4: 0x0  nop
    ctx->pc = 0x6bc0c4u;
    // NOP
}
