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

// Function: FUN_006ae950
// Address: 0x6ae950 - 0x6ae9a0
void FUN_006ae950_0x6ae950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ae950_0x6ae950");
#endif

    switch (ctx->pc) {
        case 0x6ae988u: goto label_6ae988;
        default: break;
    }

    ctx->pc = 0x6ae950u;

    // 0x6ae950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ae950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ae954: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6ae954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae958: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ae958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ae95c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ae95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ae960: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x6ae960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x6ae964: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6ae964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ae968: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AE968u;
    {
        const bool branch_taken_0x6ae968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE968u;
        // 0x6ae96c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ae968) {
            ctx->pc = 0x6AE990u;
            goto label_6ae990;
        }
    }
    ctx->pc = 0x6AE970u;
    // 0x6ae970: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6ae970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ae974: 0x8c500064  lw          $s0, 0x64($v0)
    ctx->pc = 0x6ae974u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x6ae978: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6ae978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ae97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ae97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae980: 0xc1aba68  jal         func_6AE9A0
    ctx->pc = 0x6AE980u;
    SET_GPR_U32(ctx, 31, 0x6AE988u);
    ctx->pc = 0x6AE984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE980u;
    // 0x6ae984: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AE9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE9A0u, 0x6AE980u, 0x6AE988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE988u;
label_6ae988:
    // 0x6ae988: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6ae988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae98c: 0xac5000c0  sw          $s0, 0xC0($v0)
    ctx->pc = 0x6ae98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 16));
label_6ae990:
    // 0x6ae990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ae990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ae994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ae994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae998: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE998u;
        // 0x6ae99c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE9A0u;
}
