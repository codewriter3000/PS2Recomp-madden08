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

// Function: sub_003124C0
// Address: 0x3124c0 - 0x312540
void sub_003124C0_0x3124c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003124C0_0x3124c0");
#endif

    switch (ctx->pc) {
        case 0x312530u: goto label_312530;
        default: break;
    }

    ctx->pc = 0x3124c0u;

    // 0x3124c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3124c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3124c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3124c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3124c8: 0x8c6221dc  lw          $v0, 0x21DC($v1)
    ctx->pc = 0x3124c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8921DCu));
    // 0x3124cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3124ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3124d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3124d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3124d4: 0x4400014  bltz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3124D4u;
    {
        const bool branch_taken_0x3124d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3124D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3124D4u;
        // 0x3124d8: 0xac6221dc  sw          $v0, 0x21DC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8668), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3124d4) {
            ctx->pc = 0x312528u;
            goto label_312528;
        }
    }
    ctx->pc = 0x3124DCu;
    // 0x3124dc: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x3124dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
    // 0x3124e0: 0x3c059d2c  lui         $a1, 0x9D2C
    ctx->pc = 0x3124e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)40236 << 16));
    // 0x3124e4: 0x8cc331b0  lw          $v1, 0x31B0($a2)
    ctx->pc = 0x3124e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9731B0u));
    // 0x3124e8: 0x34a55680  ori         $a1, $a1, 0x5680
    ctx->pc = 0x3124e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22144);
    // 0x3124ec: 0x3c07efc6  lui         $a3, 0xEFC6
    ctx->pc = 0x3124ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61382 << 16));
    // 0x3124f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3124f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3124f4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x3124f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x3124f8: 0x222c2  srl         $a0, $v0, 11
    ctx->pc = 0x3124f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x3124fc: 0xacc331b0  sw          $v1, 0x31B0($a2)
    ctx->pc = 0x3124fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12720), GPR_U32(ctx, 3));
    // 0x312500: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x312500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x312504: 0x219c0  sll         $v1, $v0, 7
    ctx->pc = 0x312504u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x312508: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x312508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x31250c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x31250cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x312510: 0x223c0  sll         $a0, $v0, 15
    ctx->pc = 0x312510u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x312514: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x312514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x312518: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x312518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x31251c: 0x21c82  srl         $v1, $v0, 18
    ctx->pc = 0x31251cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 18));
    // 0x312520: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x312520u;
    {
        const bool branch_taken_0x312520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312520u;
        // 0x312524: 0x431026  xor         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312520) {
            ctx->pc = 0x312530u;
            goto label_312530;
        }
    }
    ctx->pc = 0x312528u;
label_312528:
    // 0x312528: 0xc0c48be  jal         func_3122F8
    ctx->pc = 0x312528u;
    SET_GPR_U32(ctx, 31, 0x312530u);
    ctx->pc = 0x3122F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3122F8u, 0x312528u, 0x312530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312530u;
label_312530:
    // 0x312530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x312534: 0x3e00008  jr          $ra
    ctx->pc = 0x312534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312534u;
        // 0x312538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31253Cu;
    // 0x31253c: 0x0  nop
    ctx->pc = 0x31253cu;
    // NOP
}
