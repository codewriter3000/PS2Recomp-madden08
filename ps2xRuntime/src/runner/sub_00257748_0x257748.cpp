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

// Function: sub_00257748
// Address: 0x257748 - 0x257798
void sub_00257748_0x257748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257748_0x257748");
#endif

    switch (ctx->pc) {
        case 0x257768u: goto label_257768;
        case 0x257788u: goto label_257788;
        default: break;
    }

    ctx->pc = 0x257748u;

    // 0x257748: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x257748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x25774c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25774cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257750: 0x8c624fc0  lw          $v0, 0x4FC0($v1)
    ctx->pc = 0x257750u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884FC0u));
    // 0x257754: 0x24644fc0  addiu       $a0, $v1, 0x4FC0
    ctx->pc = 0x257754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20416));
    // 0x257758: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x257758u;
    {
        const bool branch_taken_0x257758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257758u;
        // 0x25775c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257758) {
            ctx->pc = 0x257768u;
            goto label_257768;
        }
    }
    ctx->pc = 0x257760u;
    // 0x257760: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x257760u;
    SET_GPR_U32(ctx, 31, 0x257768u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x257760u, 0x257768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257768u;
label_257768:
    // 0x257768: 0x9383e753  lbu         $v1, -0x18AD($gp)
    ctx->pc = 0x257768u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960979)));
    // 0x25776c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25776cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257770: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x257770u;
    {
        const bool branch_taken_0x257770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x257774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257770u;
        // 0x257774: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257770) {
            ctx->pc = 0x25778Cu;
            goto label_25778c;
        }
    }
    ctx->pc = 0x257778u;
    // 0x257778: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x257778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x25777c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25777cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257780: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x257780u;
    SET_GPR_U32(ctx, 31, 0x257788u);
    ctx->pc = 0x257784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257780u;
    // 0x257784: 0x34a54950  ori         $a1, $a1, 0x4950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x257780u, 0x257788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257788u;
label_257788:
    // 0x257788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25778c:
    // 0x25778c: 0x3e00008  jr          $ra
    ctx->pc = 0x25778Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25778Cu;
        // 0x257790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25778Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257794u;
    // 0x257794: 0x0  nop
    ctx->pc = 0x257794u;
    // NOP
}
