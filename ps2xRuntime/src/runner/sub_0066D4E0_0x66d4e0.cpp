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

// Function: sub_0066D4E0
// Address: 0x66d4e0 - 0x66d530
void sub_0066D4E0_0x66d4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D4E0_0x66d4e0");
#endif

    switch (ctx->pc) {
        case 0x66d508u: goto label_66d508;
        default: break;
    }

    ctx->pc = 0x66d4e0u;

    // 0x66d4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66d4e4: 0x9382a440  lbu         $v0, -0x5BC0($gp)
    ctx->pc = 0x66d4e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943808)));
    // 0x66d4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d4ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x66D4ECu;
    {
        const bool branch_taken_0x66d4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D4ECu;
        // 0x66d4f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d4ec) {
            ctx->pc = 0x66D51Cu;
            goto label_66d51c;
        }
    }
    ctx->pc = 0x66D4F4u;
    // 0x66d4f4: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x66d4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x66d4f8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66d4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66d4fc: 0x24a56068  addiu       $a1, $a1, 0x6068
    ctx->pc = 0x66d4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24680));
    // 0x66d500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D500u;
    SET_GPR_U32(ctx, 31, 0x66D508u);
    ctx->pc = 0x66D504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D500u;
    // 0x66d504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D500u, 0x66D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D508u;
label_66d508:
    // 0x66d508: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66d508u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d50c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x66D50Cu;
    {
        const bool branch_taken_0x66d50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D50Cu;
        // 0x66d510: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d50c) {
            ctx->pc = 0x66D520u;
            goto label_66d520;
        }
    }
    ctx->pc = 0x66D514u;
    // 0x66d514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66d514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66d518: 0xa382a440  sb          $v0, -0x5BC0($gp)
    ctx->pc = 0x66d518u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943808), (uint8_t)GPR_U32(ctx, 2));
label_66d51c:
    // 0x66d51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d520:
    // 0x66d520: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66d520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d524: 0x3e00008  jr          $ra
    ctx->pc = 0x66D524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D524u;
        // 0x66d528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D52Cu;
    // 0x66d52c: 0x0  nop
    ctx->pc = 0x66d52cu;
    // NOP
}
