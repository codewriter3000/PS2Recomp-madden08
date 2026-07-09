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

// Function: FUN_002394f8
// Address: 0x2394f8 - 0x239548
void FUN_002394f8_0x2394f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002394f8_0x2394f8");
#endif

    switch (ctx->pc) {
        case 0x239514u: goto label_239514;
        case 0x239524u: goto label_239524;
        case 0x23953cu: goto label_23953c;
        default: break;
    }

    ctx->pc = 0x2394f8u;

    // 0x2394f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2394f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2394fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2394fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x239504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239508: 0xa382de11  sb          $v0, -0x21EF($gp)
    ctx->pc = 0x239508u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958609), (uint8_t)GPR_U32(ctx, 2));
    // 0x23950c: 0xc08e4fc  jal         func_2393F0
    ctx->pc = 0x23950Cu;
    SET_GPR_U32(ctx, 31, 0x239514u);
    ctx->pc = 0x239510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23950Cu;
    // 0x239510: 0xaf80de14  sw          $zero, -0x21EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393F0u, 0x23950Cu, 0x239514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239514u;
label_239514:
    // 0x239514: 0x24044800  addiu       $a0, $zero, 0x4800
    ctx->pc = 0x239514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18432));
    // 0x239518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x239518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23951c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x23951Cu;
    SET_GPR_U32(ctx, 31, 0x239524u);
    ctx->pc = 0x239520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23951Cu;
    // 0x239520: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x23951Cu, 0x239524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239524u;
label_239524:
    // 0x239524: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x239524u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x239528: 0xac222e88  sw          $v0, 0x2E88($at)
    ctx->pc = 0x239528u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E88u, _value); } while (0);
    // 0x23952c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x23952cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x239530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x239530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239534: 0xc1c2194  jal         func_708650
    ctx->pc = 0x239534u;
    SET_GPR_U32(ctx, 31, 0x23953Cu);
    ctx->pc = 0x239538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239534u;
    // 0x239538: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x239534u, 0x23953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23953Cu;
label_23953c:
    // 0x23953c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23953cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239540: 0x3e00008  jr          $ra
    ctx->pc = 0x239540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239540u;
        // 0x239544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239548u;
}
