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

// Function: FUN_00469fb0
// Address: 0x469fb0 - 0x46a004
void FUN_00469fb0_0x469fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00469fb0_0x469fb0");
#endif

    switch (ctx->pc) {
        case 0x469fdcu: goto label_469fdc;
        case 0x469ff0u: goto label_469ff0;
        default: break;
    }

    ctx->pc = 0x469fb0u;

    // 0x469fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x469fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x469fb4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x469fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x469fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x469fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x469fbc: 0x24426590  addiu       $v0, $v0, 0x6590
    ctx->pc = 0x469fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26000));
    // 0x469fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x469fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x469fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x469fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x469fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x469fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x469fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x469fd0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x469fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x469fd4: 0xc0d24f4  jal         func_3493D0
    ctx->pc = 0x469FD4u;
    SET_GPR_U32(ctx, 31, 0x469FDCu);
    ctx->pc = 0x469FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469FD4u;
    // 0x469fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x469FD4u, 0x469FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469FDCu;
label_469fdc:
    // 0x469fdc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x469fdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x469fe0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x469FE0u;
    {
        const bool branch_taken_0x469fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x469FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FE0u;
        // 0x469fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469fe0) {
            ctx->pc = 0x469FF4u;
            goto label_469ff4;
        }
    }
    ctx->pc = 0x469FE8u;
    // 0x469fe8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x469FE8u;
    SET_GPR_U32(ctx, 31, 0x469FF0u);
    ctx->pc = 0x469FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469FE8u;
    // 0x469fec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x469FE8u, 0x469FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469FF0u;
label_469ff0:
    // 0x469ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x469ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469ff4:
    // 0x469ff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x469ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x469ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x469ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x469FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469FFCu;
        // 0x46a000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A004u;
}
