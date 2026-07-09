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

// Function: sub_002D8528
// Address: 0x2d8528 - 0x2d8568
void sub_002D8528_0x2d8528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8528_0x2d8528");
#endif

    switch (ctx->pc) {
        case 0x2d8528u: goto label_2d8528;
        case 0x2d852cu: goto label_2d852c;
        case 0x2d8530u: goto label_2d8530;
        case 0x2d8534u: goto label_2d8534;
        case 0x2d8538u: goto label_2d8538;
        case 0x2d853cu: goto label_2d853c;
        case 0x2d8540u: goto label_2d8540;
        case 0x2d8544u: goto label_2d8544;
        case 0x2d8548u: goto label_2d8548;
        case 0x2d854cu: goto label_2d854c;
        case 0x2d8550u: goto label_2d8550;
        case 0x2d8554u: goto label_2d8554;
        case 0x2d8558u: goto label_2d8558;
        case 0x2d855cu: goto label_2d855c;
        case 0x2d8560u: goto label_2d8560;
        case 0x2d8564u: goto label_2d8564;
        default: break;
    }

    ctx->pc = 0x2d8528u;

label_2d8528:
    // 0x2d8528: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d8528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d852c:
    // 0x2d852c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d852cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2d8530:
    // 0x2d8530: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2d8530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2d8534:
    // 0x2d8534: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d8534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2d8538:
    // 0x2d8538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d853c:
    // 0x2d853c: 0x40f809  jalr        $v0
label_2d8540:
    if (ctx->pc == 0x2D8540u) {
        ctx->pc = 0x2D8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D853Cu;
        // 0x2d8540: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8544u;
        goto label_2d8544;
    }
    ctx->pc = 0x2D853Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D8544u);
        ctx->pc = 0x2D8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D853Cu;
        // 0x2d8540: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D853Cu, 0x2D8544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8544u;
label_2d8544:
    // 0x2d8544: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x2d8544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2d8548:
    // 0x2d8548: 0xc0c16ce  jal         func_305B38
label_2d854c:
    if (ctx->pc == 0x2D854Cu) {
        ctx->pc = 0x2D854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8548u;
        // 0x2d854c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8550u;
        goto label_2d8550;
    }
    ctx->pc = 0x2D8548u;
    SET_GPR_U32(ctx, 31, 0x2D8550u);
    ctx->pc = 0x2D854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8548u;
    // 0x2d854c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305B38u, 0x2D8548u, 0x2D8550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8550u;
label_2d8550:
    // 0x2d8550: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d8550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d8554:
    // 0x2d8554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8558:
    // 0x2d8558: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d8558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d855c:
    // 0x2d855c: 0x3e00008  jr          $ra
label_2d8560:
    if (ctx->pc == 0x2D8560u) {
        ctx->pc = 0x2D8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D855Cu;
        // 0x2d8560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8564u;
        goto label_2d8564;
    }
    ctx->pc = 0x2D855Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D855Cu;
        // 0x2d8560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D855Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8564u;
label_2d8564:
    // 0x2d8564: 0x0  nop
    ctx->pc = 0x2d8564u;
    // NOP
}
