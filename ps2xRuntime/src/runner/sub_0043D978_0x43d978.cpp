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

// Function: sub_0043D978
// Address: 0x43d978 - 0x43d9e0
void sub_0043D978_0x43d978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D978_0x43d978");
#endif

    switch (ctx->pc) {
        case 0x43d9d0u: goto label_43d9d0;
        default: break;
    }

    ctx->pc = 0x43d978u;

    // 0x43d978: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d97c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d97cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d980: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x43d980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d988: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x43d988u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x43d98c: 0x2466008c  addiu       $a2, $v1, 0x8C
    ctx->pc = 0x43d98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 140));
    // 0x43d990: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x43d990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x43d994: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x43d994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x43d998: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x43d998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x43d99c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x43d99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43d9a0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x43d9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x43d9a4: 0x8c630084  lw          $v1, 0x84($v1)
    ctx->pc = 0x43d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x43d9a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x43d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43d9ac: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x43D9ACu;
    {
        const bool branch_taken_0x43d9ac = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x43D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D9ACu;
        // 0x43d9b0: 0x31023  negu        $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d9ac) {
            ctx->pc = 0x43D9B8u;
            goto label_43d9b8;
        }
    }
    ctx->pc = 0x43D9B4u;
    // 0x43d9b4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x43d9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_43d9b8:
    // 0x43d9b8: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x43D9B8u;
    {
        const bool branch_taken_0x43d9b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D9B8u;
        // 0x43d9bc: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d9b8) {
            ctx->pc = 0x43D9D0u;
            goto label_43d9d0;
        }
    }
    ctx->pc = 0x43D9C0u;
    // 0x43d9c0: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d9c4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x43d9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43d9c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43D9C8u;
    SET_GPR_U32(ctx, 31, 0x43D9D0u);
    ctx->pc = 0x43D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D9C8u;
    // 0x43d9cc: 0x248400b5  addiu       $a0, $a0, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43D9C8u, 0x43D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D9D0u;
label_43d9d0:
    // 0x43d9d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D9D4u;
        // 0x43d9d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D9DCu;
    // 0x43d9dc: 0x0  nop
    ctx->pc = 0x43d9dcu;
    // NOP
}
