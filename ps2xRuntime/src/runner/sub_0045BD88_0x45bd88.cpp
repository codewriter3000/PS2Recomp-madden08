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

// Function: sub_0045BD88
// Address: 0x45bd88 - 0x45bdd8
void sub_0045BD88_0x45bd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BD88_0x45bd88");
#endif

    switch (ctx->pc) {
        case 0x45bda4u: goto label_45bda4;
        case 0x45bdb4u: goto label_45bdb4;
        case 0x45bdc0u: goto label_45bdc0;
        default: break;
    }

    ctx->pc = 0x45bd88u;

    // 0x45bd88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45bd8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45bd90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45bd94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45bd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bd98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bd9c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x45BD9Cu;
    SET_GPR_U32(ctx, 31, 0x45BDA4u);
    ctx->pc = 0x45BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BD9Cu;
    // 0x45bda0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45BD9Cu, 0x45BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BDA4u;
label_45bda4:
    // 0x45bda4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BDA4u;
    {
        const bool branch_taken_0x45bda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BDA4u;
        // 0x45bda8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bda4) {
            ctx->pc = 0x45BDB8u;
            goto label_45bdb8;
        }
    }
    ctx->pc = 0x45BDACu;
    // 0x45bdac: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45BDACu;
    SET_GPR_U32(ctx, 31, 0x45BDB4u);
    ctx->pc = 0x45BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BDACu;
    // 0x45bdb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45BDACu, 0x45BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BDB4u;
label_45bdb4:
    // 0x45bdb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45bdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45bdb8:
    // 0x45bdb8: 0xc11709c  jal         func_45C270
    ctx->pc = 0x45BDB8u;
    SET_GPR_U32(ctx, 31, 0x45BDC0u);
    ctx->pc = 0x45BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BDB8u;
    // 0x45bdbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C270u, 0x45BDB8u, 0x45BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BDC0u;
label_45bdc0:
    // 0x45bdc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45bdc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bdc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45bdc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bdc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x45BDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BDCCu;
        // 0x45bdd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BDD4u;
    // 0x45bdd4: 0x0  nop
    ctx->pc = 0x45bdd4u;
    // NOP
}
