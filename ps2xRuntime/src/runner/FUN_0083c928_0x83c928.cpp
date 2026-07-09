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

// Function: FUN_0083c928
// Address: 0x83c928 - 0x83c9a0
void FUN_0083c928_0x83c928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083c928_0x83c928");
#endif

    switch (ctx->pc) {
        case 0x83c954u: goto label_83c954;
        default: break;
    }

    ctx->pc = 0x83c928u;

    // 0x83c928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83c928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83c92c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83c92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83c930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83c930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83c934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83c934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c938: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83c938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83c93c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x83c93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83c940: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x83c940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x83c944: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x83c944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83c948: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x83c948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83c94c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x83C94Cu;
    SET_GPR_U32(ctx, 31, 0x83C954u);
    ctx->pc = 0x83C950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83C94Cu;
    // 0x83c950: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83C94Cu, 0x83C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83C954u;
label_83c954:
    // 0x83c954: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83c954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83c958: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83c958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83c95c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x83c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83c960: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83C960u;
    {
        const bool branch_taken_0x83c960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C960u;
        // 0x83c964: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83c960) {
            ctx->pc = 0x83C984u;
            goto label_83c984;
        }
    }
    ctx->pc = 0x83C968u;
    // 0x83c968: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83c96c: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83C96Cu;
    {
        const bool branch_taken_0x83c96c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x83c96c) {
            ctx->pc = 0x83C970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C96Cu;
            // 0x83c970: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C988u;
            goto label_83c988;
        }
    }
    ctx->pc = 0x83C974u;
    // 0x83c974: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83c974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83c978: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x83c978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83c97c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83C97Cu;
    {
        const bool branch_taken_0x83c97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83c97c) {
            ctx->pc = 0x83C980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83C97Cu;
            // 0x83c980: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83C984u;
            goto label_83c984;
        }
    }
    ctx->pc = 0x83C984u;
label_83c984:
    // 0x83c984: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x83c984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83c988:
    // 0x83c988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83c988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83c98c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83c990: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83c990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x83c994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83c994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83c998: 0x3e00008  jr          $ra
    ctx->pc = 0x83C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83C998u;
        // 0x83c99c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83C998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83C9A0u;
}
