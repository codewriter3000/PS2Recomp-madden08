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

// Function: sub_0071D3B8
// Address: 0x71d3b8 - 0x71d408
void sub_0071D3B8_0x71d3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071D3B8_0x71d3b8");
#endif

    switch (ctx->pc) {
        case 0x71d3ccu: goto label_71d3cc;
        case 0x71d3ecu: goto label_71d3ec;
        default: break;
    }

    ctx->pc = 0x71d3b8u;

    // 0x71d3b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x71d3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71d3bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71d3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x71d3c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71d3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71d3c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x71D3C4u;
    SET_GPR_U32(ctx, 31, 0x71D3CCu);
    ctx->pc = 0x71D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D3C4u;
    // 0x71d3c8: 0x24100019  addiu       $s0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71D3C4u, 0x71D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D3CCu;
label_71d3cc:
    // 0x71d3cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71d3ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d3d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71d3d4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71D3D4u;
    {
        const bool branch_taken_0x71d3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D3D4u;
        // 0x71d3d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d3d4) {
            ctx->pc = 0x71D3E4u;
            goto label_71d3e4;
        }
    }
    ctx->pc = 0x71D3DCu;
    // 0x71d3dc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71D3DCu;
    {
        const bool branch_taken_0x71d3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D3DCu;
        // 0x71d3e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d3dc) {
            ctx->pc = 0x71D3F4u;
            goto label_71d3f4;
        }
    }
    ctx->pc = 0x71D3E4u;
label_71d3e4:
    // 0x71d3e4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x71D3E4u;
    SET_GPR_U32(ctx, 31, 0x71D3ECu);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x71D3E4u, 0x71D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D3ECu;
label_71d3ec:
    // 0x71d3ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71d3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d3f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x71d3f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71d3f4:
    // 0x71d3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71d3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d3f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x71d3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x71D3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D3FCu;
        // 0x71d400: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D404u;
    // 0x71d404: 0x0  nop
    ctx->pc = 0x71d404u;
    // NOP
}
