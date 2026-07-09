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

// Function: FUN_00502708
// Address: 0x502708 - 0x502770
void FUN_00502708_0x502708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00502708_0x502708");
#endif

    switch (ctx->pc) {
        case 0x50271cu: goto label_50271c;
        case 0x50272cu: goto label_50272c;
        case 0x50273cu: goto label_50273c;
        case 0x502744u: goto label_502744;
        case 0x502758u: goto label_502758;
        default: break;
    }

    ctx->pc = 0x502708u;

    // 0x502708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x502708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50270c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x50270cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x502710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x502710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x502714: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x502714u;
    SET_GPR_U32(ctx, 31, 0x50271Cu);
    ctx->pc = 0x502718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502714u;
    // 0x502718: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x502714u, 0x50271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50271Cu;
label_50271c:
    // 0x50271c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50271Cu;
    {
        const bool branch_taken_0x50271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50271c) {
            ctx->pc = 0x502734u;
            goto label_502734;
        }
    }
    ctx->pc = 0x502724u;
    // 0x502724: 0xc16da34  jal         func_5B68D0
    ctx->pc = 0x502724u;
    SET_GPR_U32(ctx, 31, 0x50272Cu);
    ctx->pc = 0x5B68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68D0u, 0x502724u, 0x50272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50272Cu;
label_50272c:
    // 0x50272c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50272Cu;
    {
        const bool branch_taken_0x50272c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50272Cu;
        // 0x502730: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50272c) {
            ctx->pc = 0x502760u;
            goto label_502760;
        }
    }
    ctx->pc = 0x502734u;
label_502734:
    // 0x502734: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x502734u;
    SET_GPR_U32(ctx, 31, 0x50273Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x502734u, 0x50273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50273Cu;
label_50273c:
    // 0x50273c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x50273Cu;
    SET_GPR_U32(ctx, 31, 0x502744u);
    ctx->pc = 0x502740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50273Cu;
    // 0x502740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x50273Cu, 0x502744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502744u;
label_502744:
    // 0x502744: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x502744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x502748: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x502748u;
    {
        const bool branch_taken_0x502748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502748u;
        // 0x50274c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502748) {
            ctx->pc = 0x502760u;
            goto label_502760;
        }
    }
    ctx->pc = 0x502750u;
    // 0x502750: 0xc1a0600  jal         func_681800
    ctx->pc = 0x502750u;
    SET_GPR_U32(ctx, 31, 0x502758u);
    ctx->pc = 0x502754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502750u;
    // 0x502754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681800u, 0x502750u, 0x502758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502758u;
label_502758:
    // 0x502758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x502758u;
    {
        const bool branch_taken_0x502758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502758u;
        // 0x50275c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502758) {
            ctx->pc = 0x502764u;
            goto label_502764;
        }
    }
    ctx->pc = 0x502760u;
label_502760:
    // 0x502760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x502760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_502764:
    // 0x502764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502768: 0x3e00008  jr          $ra
    ctx->pc = 0x502768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502768u;
        // 0x50276c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502770u;
}
