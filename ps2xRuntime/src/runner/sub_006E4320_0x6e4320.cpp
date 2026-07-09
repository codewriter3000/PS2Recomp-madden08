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

// Function: sub_006E4320
// Address: 0x6e4320 - 0x6e4370
void sub_006E4320_0x6e4320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E4320_0x6e4320");
#endif

    switch (ctx->pc) {
        case 0x6e4340u: goto label_6e4340;
        case 0x6e4358u: goto label_6e4358;
        default: break;
    }

    ctx->pc = 0x6e4320u;

    // 0x6e4320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e4320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e4324: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e4324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e4328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e4328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e432c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e432cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e4330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e4334: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e4334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4338: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E4338u;
    SET_GPR_U32(ctx, 31, 0x6E4340u);
    ctx->pc = 0x6E433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4338u;
    // 0x6e433c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E4338u, 0x6E4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4340u;
label_6e4340:
    // 0x6e4340: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x6e4340u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x6e4344: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6e4344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4348: 0x103403  sra         $a2, $s0, 16
    ctx->pc = 0x6e4348u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 16));
    // 0x6e434c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e434cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4350: 0xc1fcc20  jal         func_7F3080
    ctx->pc = 0x6E4350u;
    SET_GPR_U32(ctx, 31, 0x6E4358u);
    ctx->pc = 0x6E4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4350u;
    // 0x6e4354: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3080u, 0x6E4350u, 0x6E4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4358u;
label_6e4358:
    // 0x6e4358: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e4358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e435c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e435cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e4360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e4360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e4364: 0x3e00008  jr          $ra
    ctx->pc = 0x6E4364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4364u;
        // 0x6e4368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E436Cu;
    // 0x6e436c: 0x0  nop
    ctx->pc = 0x6e436cu;
    // NOP
}
