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

// Function: sub_003454F8
// Address: 0x3454f8 - 0x345550
void sub_003454F8_0x3454f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003454F8_0x3454f8");
#endif

    switch (ctx->pc) {
        case 0x34551cu: goto label_34551c;
        case 0x345528u: goto label_345528;
        case 0x345530u: goto label_345530;
        default: break;
    }

    ctx->pc = 0x3454f8u;

    // 0x3454f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3454f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3454fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3454fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x345500: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x345500u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x345504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345508: 0x8e043510  lw          $a0, 0x3510($s0)
    ctx->pc = 0x345508u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x893510u));
    // 0x34550c: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x34550Cu;
    {
        const bool branch_taken_0x34550c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34550c) {
            ctx->pc = 0x345510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34550Cu;
            // 0x345510: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345538u;
            goto label_345538;
        }
    }
    ctx->pc = 0x345514u;
    // 0x345514: 0xc0d14b6  jal         func_3452D8
    ctx->pc = 0x345514u;
    SET_GPR_U32(ctx, 31, 0x34551Cu);
    ctx->pc = 0x3452D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3452D8u, 0x345514u, 0x34551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34551Cu;
label_34551c:
    // 0x34551c: 0x8e023510  lw          $v0, 0x3510($s0)
    ctx->pc = 0x34551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13584)));
    // 0x345520: 0xc0d1052  jal         func_344148
    ctx->pc = 0x345520u;
    SET_GPR_U32(ctx, 31, 0x345528u);
    ctx->pc = 0x345524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345520u;
    // 0x345524: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344148u, 0x345520u, 0x345528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345528u;
label_345528:
    // 0x345528: 0xc0d1052  jal         func_344148
    ctx->pc = 0x345528u;
    SET_GPR_U32(ctx, 31, 0x345530u);
    ctx->pc = 0x34552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345528u;
    // 0x34552c: 0x8e043510  lw          $a0, 0x3510($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344148u, 0x345528u, 0x345530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345530u;
label_345530:
    // 0x345530: 0xae003510  sw          $zero, 0x3510($s0)
    ctx->pc = 0x345530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13584), GPR_U32(ctx, 0));
    // 0x345534: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x345534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_345538:
    // 0x345538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34553c: 0x3e00008  jr          $ra
    ctx->pc = 0x34553Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34553Cu;
        // 0x345540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34553Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345544u;
    // 0x345544: 0x0  nop
    ctx->pc = 0x345544u;
    // NOP
    // 0x345548: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x345548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x34554c: 0x0  nop
    ctx->pc = 0x34554cu;
    // NOP
}
