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

// Function: FUN_0063bdc0
// Address: 0x63bdc0 - 0x63be08
void FUN_0063bdc0_0x63bdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063bdc0_0x63bdc0");
#endif

    switch (ctx->pc) {
        case 0x63bdd8u: goto label_63bdd8;
        case 0x63bdf8u: goto label_63bdf8;
        default: break;
    }

    ctx->pc = 0x63bdc0u;

    // 0x63bdc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x63bdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63bdc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x63bdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63bdc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x63bdc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bdcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63bdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63bdd0: 0xc18ef82  jal         func_63BE08
    ctx->pc = 0x63BDD0u;
    SET_GPR_U32(ctx, 31, 0x63BDD8u);
    ctx->pc = 0x63BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BDD0u;
    // 0x63bdd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BE08u, 0x63BDD0u, 0x63BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BDD8u;
label_63bdd8:
    // 0x63bdd8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x63BDD8u;
    {
        const bool branch_taken_0x63bdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63bdd8) {
            ctx->pc = 0x63BDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63BDD8u;
            // 0x63bddc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63BDFCu;
            goto label_63bdfc;
        }
    }
    ctx->pc = 0x63BDE0u;
    // 0x63bde0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63bde0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63bde4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x63bde4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bde8: 0x24a54738  addiu       $a1, $a1, 0x4738
    ctx->pc = 0x63bde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18232));
    // 0x63bdec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63bdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bdf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BDF0u;
    SET_GPR_U32(ctx, 31, 0x63BDF8u);
    ctx->pc = 0x63BDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BDF0u;
    // 0x63bdf4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BDF0u, 0x63BDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BDF8u;
label_63bdf8:
    // 0x63bdf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x63bdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_63bdfc:
    // 0x63bdfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63bdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63be00: 0x3e00008  jr          $ra
    ctx->pc = 0x63BE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BE00u;
        // 0x63be04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63BE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63BE08u;
}
