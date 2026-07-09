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

// Function: sub_006339E8
// Address: 0x6339e8 - 0x633a40
void sub_006339E8_0x6339e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006339E8_0x6339e8");
#endif

    switch (ctx->pc) {
        case 0x633a00u: goto label_633a00;
        case 0x633a18u: goto label_633a18;
        case 0x633a30u: goto label_633a30;
        default: break;
    }

    ctx->pc = 0x6339e8u;

    // 0x6339e8: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x6339e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x6339ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6339ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6339f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6339f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6339f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6339f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6339f8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6339F8u;
    SET_GPR_U32(ctx, 31, 0x633A00u);
    ctx->pc = 0x6339FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6339F8u;
    // 0x6339fc: 0x34a55744  ori         $a1, $a1, 0x5744 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22340);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6339F8u, 0x633A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633A00u;
label_633a00:
    // 0x633a00: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x633A00u;
    {
        const bool branch_taken_0x633a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x633A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633A00u;
        // 0x633a04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633a00) {
            ctx->pc = 0x633A34u;
            goto label_633a34;
        }
    }
    ctx->pc = 0x633A08u;
    // 0x633a08: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x633a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x633a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a10: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x633A10u;
    SET_GPR_U32(ctx, 31, 0x633A18u);
    ctx->pc = 0x633A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633A10u;
    // 0x633a14: 0x34a54753  ori         $a1, $a1, 0x4753 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x633A10u, 0x633A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633A18u;
label_633a18:
    // 0x633a18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x633A18u;
    {
        const bool branch_taken_0x633a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x633A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633A18u;
        // 0x633a1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633a18) {
            ctx->pc = 0x633A34u;
            goto label_633a34;
        }
    }
    ctx->pc = 0x633A20u;
    // 0x633a20: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x633a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x633a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633a28: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x633A28u;
    SET_GPR_U32(ctx, 31, 0x633A30u);
    ctx->pc = 0x633A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633A28u;
    // 0x633a2c: 0x34a54353  ori         $a1, $a1, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x633A28u, 0x633A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633A30u;
label_633a30:
    // 0x633a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x633a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_633a34:
    // 0x633a34: 0x3e00008  jr          $ra
    ctx->pc = 0x633A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633A34u;
        // 0x633a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633A3Cu;
    // 0x633a3c: 0x0  nop
    ctx->pc = 0x633a3cu;
    // NOP
}
