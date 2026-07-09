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

// Function: sub_00633708
// Address: 0x633708 - 0x633760
void sub_00633708_0x633708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633708_0x633708");
#endif

    switch (ctx->pc) {
        case 0x633730u: goto label_633730;
        case 0x63373cu: goto label_63373c;
        default: break;
    }

    ctx->pc = 0x633708u;

    // 0x633708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x633708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63370c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x63370cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x633710: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x633710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x633714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x633714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63371c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x63371cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x633720: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x633720u;
    {
        const bool branch_taken_0x633720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x633724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633720u;
        // 0x633724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633720) {
            ctx->pc = 0x633748u;
            goto label_633748;
        }
    }
    ctx->pc = 0x633728u;
    // 0x633728: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x633728u;
    SET_GPR_U32(ctx, 31, 0x633730u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x633728u, 0x633730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633730u;
label_633730:
    // 0x633730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633734: 0xc18cd60  jal         func_633580
    ctx->pc = 0x633734u;
    SET_GPR_U32(ctx, 31, 0x63373Cu);
    ctx->pc = 0x633738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633734u;
    // 0x633738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x633734u, 0x63373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63373Cu;
label_63373c:
    // 0x63373c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x63373cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x633740: 0x2038026  xor         $s0, $s0, $v1
    ctx->pc = 0x633740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x633744: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x633744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_633748:
    // 0x633748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x633748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63374c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x63374cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x633750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x633750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633754: 0x3e00008  jr          $ra
    ctx->pc = 0x633754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633754u;
        // 0x633758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63375Cu;
    // 0x63375c: 0x0  nop
    ctx->pc = 0x63375cu;
    // NOP
}
