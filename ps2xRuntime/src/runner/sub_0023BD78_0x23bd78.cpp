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

// Function: sub_0023BD78
// Address: 0x23bd78 - 0x23bdd8
void sub_0023BD78_0x23bd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BD78_0x23bd78");
#endif

    switch (ctx->pc) {
        case 0x23bdacu: goto label_23bdac;
        case 0x23bdc4u: goto label_23bdc4;
        default: break;
    }

    ctx->pc = 0x23bd78u;

    // 0x23bd78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23bd7c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x23bd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x23bd80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23bd84: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x23bd84u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x23bd88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23bd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bd90: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23bd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd94: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23bd94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bd98: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x23bd98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bd9c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x23bd9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23bda0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x23bda0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23bda4: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x23BDA4u;
    SET_GPR_U32(ctx, 31, 0x23BDACu);
    ctx->pc = 0x23BDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDA4u;
    // 0x23bda8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x23BDA4u, 0x23BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDACu;
label_23bdac:
    // 0x23bdac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BDACu;
    {
        const bool branch_taken_0x23bdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bdac) {
            ctx->pc = 0x23BDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BDACu;
            // 0x23bdb0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BDC8u;
            goto label_23bdc8;
        }
    }
    ctx->pc = 0x23BDB4u;
    // 0x23bdb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23bdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23bdb8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23bdbc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23BDBCu;
    SET_GPR_U32(ctx, 31, 0x23BDC4u);
    ctx->pc = 0x23BDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BDBCu;
    // 0x23bdc0: 0x24a5b628  addiu       $a1, $a1, -0x49D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23BDBCu, 0x23BDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BDC4u;
label_23bdc4:
    // 0x23bdc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23bdc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23bdc8:
    // 0x23bdc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x23BDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BDCCu;
        // 0x23bdd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BDD4u;
    // 0x23bdd4: 0x0  nop
    ctx->pc = 0x23bdd4u;
    // NOP
}
