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

// Function: sub_00605500
// Address: 0x605500 - 0x605550
void sub_00605500_0x605500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00605500_0x605500");
#endif

    switch (ctx->pc) {
        case 0x605528u: goto label_605528;
        case 0x605534u: goto label_605534;
        case 0x60553cu: goto label_60553c;
        default: break;
    }

    ctx->pc = 0x605500u;

    // 0x605500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x605500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x605504: 0x3c08626c  lui         $t0, 0x626C
    ctx->pc = 0x605504u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25196 << 16));
    // 0x605508: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x605508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60550c: 0x27859b88  addiu       $a1, $gp, -0x6478
    ctx->pc = 0x60550cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941576));
    // 0x605510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x605510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x605514: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x605514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x605518: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x605518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60551c: 0x3508636b  ori         $t0, $t0, 0x636B
    ctx->pc = 0x60551cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25451);
    // 0x605520: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x605520u;
    SET_GPR_U32(ctx, 31, 0x605528u);
    ctx->pc = 0x605524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605520u;
    // 0x605524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x605520u, 0x605528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605528u;
label_605528:
    // 0x605528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x605528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60552c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x60552Cu;
    SET_GPR_U32(ctx, 31, 0x605534u);
    ctx->pc = 0x605530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60552Cu;
    // 0x605530: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x60552Cu, 0x605534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605534u;
label_605534:
    // 0x605534: 0xc206862  jal         func_81A188
    ctx->pc = 0x605534u;
    SET_GPR_U32(ctx, 31, 0x60553Cu);
    ctx->pc = 0x605538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605534u;
    // 0x605538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x605534u, 0x60553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60553Cu;
label_60553c:
    // 0x60553c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60553cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x605540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x605544: 0x3e00008  jr          $ra
    ctx->pc = 0x605544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605544u;
        // 0x605548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60554Cu;
    // 0x60554c: 0x0  nop
    ctx->pc = 0x60554cu;
    // NOP
}
