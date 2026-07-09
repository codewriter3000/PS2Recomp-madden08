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

// Function: FUN_001c45f0
// Address: 0x1c45f0 - 0x1c4640
void FUN_001c45f0_0x1c45f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c45f0_0x1c45f0");
#endif

    switch (ctx->pc) {
        case 0x1c461cu: goto label_1c461c;
        default: break;
    }

    ctx->pc = 0x1c45f0u;

    // 0x1c45f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c45f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c45f4: 0x9383d7bb  lbu         $v1, -0x2845($gp)
    ctx->pc = 0x1c45f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956987)));
    // 0x1c45f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c45fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c45fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c4600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c4608: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C4608u;
    {
        const bool branch_taken_0x1c4608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4608u;
        // 0x1c460c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4608) {
            ctx->pc = 0x1C4628u;
            goto label_1c4628;
        }
    }
    ctx->pc = 0x1C4610u;
    // 0x1c4610: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1c4610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1c4614: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1C4614u;
    SET_GPR_U32(ctx, 31, 0x1C461Cu);
    ctx->pc = 0x1C4618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4614u;
    // 0x1c4618: 0x34844953  ori         $a0, $a0, 0x4953 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18771);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1C4614u, 0x1C461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C461Cu;
label_1c461c:
    // 0x1c461c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c461cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4620: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C4620u;
    {
        const bool branch_taken_0x1c4620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4620) {
            ctx->pc = 0x1C4624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C4620u;
            // 0x1c4624: 0xa380d7bb  sb          $zero, -0x2845($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294956987), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C4628u;
            goto label_1c4628;
        }
    }
    ctx->pc = 0x1C4628u;
label_1c4628:
    // 0x1c4628: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c4628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c462c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c462cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4630: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1c4630u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1c4634: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c4634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4638: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4638u;
        // 0x1c463c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4640u;
}
