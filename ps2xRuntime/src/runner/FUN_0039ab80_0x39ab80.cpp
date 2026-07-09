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

// Function: FUN_0039ab80
// Address: 0x39ab80 - 0x39abe4
void FUN_0039ab80_0x39ab80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ab80_0x39ab80");
#endif

    switch (ctx->pc) {
        case 0x39aba0u: goto label_39aba0;
        case 0x39abacu: goto label_39abac;
        case 0x39abbcu: goto label_39abbc;
        case 0x39abc8u: goto label_39abc8;
        case 0x39abd0u: goto label_39abd0;
        default: break;
    }

    ctx->pc = 0x39ab80u;

    // 0x39ab80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ab80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39ab84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ab88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39ab88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39ab8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39ab90: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x39AB90u;
    {
        const bool branch_taken_0x39ab90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AB90u;
        // 0x39ab94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ab90) {
            ctx->pc = 0x39ABC8u;
            goto label_39abc8;
        }
    }
    ctx->pc = 0x39AB98u;
    // 0x39ab98: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39AB98u;
    SET_GPR_U32(ctx, 31, 0x39ABA0u);
    ctx->pc = 0x39AB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AB98u;
    // 0x39ab9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39AB98u, 0x39ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABA0u;
label_39aba0:
    // 0x39aba0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39aba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39aba4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39ABA4u;
    SET_GPR_U32(ctx, 31, 0x39ABACu);
    ctx->pc = 0x39ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABA4u;
    // 0x39aba8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39ABA4u, 0x39ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABACu;
label_39abac:
    // 0x39abac: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39abacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
    // 0x39abb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39abb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39abb4: 0xc0e6998  jal         func_39A660
    ctx->pc = 0x39ABB4u;
    SET_GPR_U32(ctx, 31, 0x39ABBCu);
    ctx->pc = 0x39ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABB4u;
    // 0x39abb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39ABB4u, 0x39ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABBCu;
label_39abbc:
    // 0x39abbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39abbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39abc0: 0xc0e1018  jal         func_384060
    ctx->pc = 0x39ABC0u;
    SET_GPR_U32(ctx, 31, 0x39ABC8u);
    ctx->pc = 0x39ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ABC0u;
    // 0x39abc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384060u, 0x39ABC0u, 0x39ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABC8u;
label_39abc8:
    // 0x39abc8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ABC8u;
    SET_GPR_U32(ctx, 31, 0x39ABD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ABC8u, 0x39ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ABD0u;
label_39abd0:
    // 0x39abd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39abd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39abd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39abd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39abd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39abd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39abdc: 0x3e00008  jr          $ra
    ctx->pc = 0x39ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABDCu;
        // 0x39abe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ABE4u;
}
