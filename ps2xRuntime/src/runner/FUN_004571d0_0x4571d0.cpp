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

// Function: FUN_004571d0
// Address: 0x4571d0 - 0x457230
void FUN_004571d0_0x4571d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004571d0_0x4571d0");
#endif

    switch (ctx->pc) {
        case 0x4571fcu: goto label_4571fc;
        case 0x457210u: goto label_457210;
        default: break;
    }

    ctx->pc = 0x4571d0u;

    // 0x4571d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4571d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4571d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4571d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4571d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4571d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4571dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4571dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4571e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4571e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4571e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4571e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4571e8: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x4571e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x4571ec: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x4571ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x4571f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4571f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4571f4: 0xc117104  jal         func_45C410
    ctx->pc = 0x4571F4u;
    SET_GPR_U32(ctx, 31, 0x4571FCu);
    ctx->pc = 0x4571F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4571F4u;
    // 0x4571f8: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4571F4u, 0x4571FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4571FCu;
label_4571fc:
    // 0x4571fc: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4571FCu;
    {
        const bool branch_taken_0x4571fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x457200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571FCu;
        // 0x457200: 0x26040041  addiu       $a0, $s0, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4571fc) {
            ctx->pc = 0x457218u;
            goto label_457218;
        }
    }
    ctx->pc = 0x457204u;
    // 0x457204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x457204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457208: 0xc117104  jal         func_45C410
    ctx->pc = 0x457208u;
    SET_GPR_U32(ctx, 31, 0x457210u);
    ctx->pc = 0x45720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457208u;
    // 0x45720c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x457208u, 0x457210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457210u;
label_457210:
    // 0x457210: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x457210u;
    {
        const bool branch_taken_0x457210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x457214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457210u;
        // 0x457214: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457210) {
            ctx->pc = 0x457220u;
            goto label_457220;
        }
    }
    ctx->pc = 0x457218u;
label_457218:
    // 0x457218: 0xa2000041  sb          $zero, 0x41($s0)
    ctx->pc = 0x457218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x45721c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45721cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457220:
    // 0x457220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x457220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x457224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457228: 0x3e00008  jr          $ra
    ctx->pc = 0x457228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457228u;
        // 0x45722c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457230u;
}
