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

// Function: FUN_00370070
// Address: 0x370070 - 0x3700c4
void FUN_00370070_0x370070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370070_0x370070");
#endif

    switch (ctx->pc) {
        case 0x37009cu: goto label_37009c;
        case 0x3700b0u: goto label_3700b0;
        default: break;
    }

    ctx->pc = 0x370070u;

    // 0x370070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x370074: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x370078: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37007c: 0x2442bc00  addiu       $v0, $v0, -0x4400
    ctx->pc = 0x37007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949888));
    // 0x370080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x370084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x370088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37008c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37008cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x370090: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x370090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x370094: 0xc0ddc34  jal         func_3770D0
    ctx->pc = 0x370094u;
    SET_GPR_U32(ctx, 31, 0x37009Cu);
    ctx->pc = 0x370098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370094u;
    // 0x370098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x370094u, 0x37009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37009Cu;
label_37009c:
    // 0x37009c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37009cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3700a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3700A0u;
    {
        const bool branch_taken_0x3700a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3700A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700A0u;
        // 0x3700a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3700a0) {
            ctx->pc = 0x3700B4u;
            goto label_3700b4;
        }
    }
    ctx->pc = 0x3700A8u;
    // 0x3700a8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3700A8u;
    SET_GPR_U32(ctx, 31, 0x3700B0u);
    ctx->pc = 0x3700ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3700A8u;
    // 0x3700ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3700A8u, 0x3700B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3700B0u;
label_3700b0:
    // 0x3700b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3700b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3700b4:
    // 0x3700b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3700b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3700b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3700b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3700bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3700BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3700C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3700BCu;
        // 0x3700c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3700BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3700C4u;
}
