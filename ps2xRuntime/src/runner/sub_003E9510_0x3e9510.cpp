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

// Function: sub_003E9510
// Address: 0x3e9510 - 0x3e9558
void sub_003E9510_0x3e9510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9510_0x3e9510");
#endif

    switch (ctx->pc) {
        case 0x3e9510u: goto label_3e9510;
        case 0x3e9514u: goto label_3e9514;
        case 0x3e9518u: goto label_3e9518;
        case 0x3e951cu: goto label_3e951c;
        case 0x3e9520u: goto label_3e9520;
        case 0x3e9524u: goto label_3e9524;
        case 0x3e9528u: goto label_3e9528;
        case 0x3e952cu: goto label_3e952c;
        case 0x3e9530u: goto label_3e9530;
        case 0x3e9534u: goto label_3e9534;
        case 0x3e9538u: goto label_3e9538;
        case 0x3e953cu: goto label_3e953c;
        case 0x3e9540u: goto label_3e9540;
        case 0x3e9544u: goto label_3e9544;
        case 0x3e9548u: goto label_3e9548;
        case 0x3e954cu: goto label_3e954c;
        case 0x3e9550u: goto label_3e9550;
        case 0x3e9554u: goto label_3e9554;
        default: break;
    }

    ctx->pc = 0x3e9510u;

label_3e9510:
    // 0x3e9510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e9510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3e9514:
    // 0x3e9514: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e9514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3e9518:
    // 0x3e9518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e951c:
    // 0x3e951c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e951cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e9520:
    // 0x3e9520: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x3e9520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3e9524:
    // 0x3e9524: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3e9528:
    if (ctx->pc == 0x3E9528u) {
        ctx->pc = 0x3E9528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9524u;
        // 0x3e9528: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E952Cu;
        goto label_3e952c;
    }
    ctx->pc = 0x3E9524u;
    {
        const bool branch_taken_0x3e9524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9524u;
        // 0x3e9528: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9524) {
            ctx->pc = 0x3E953Cu;
            goto label_3e953c;
        }
    }
    ctx->pc = 0x3E952Cu;
label_3e952c:
    // 0x3e952c: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x3e952cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3e9530:
    // 0x3e9530: 0x40f809  jalr        $v0
label_3e9534:
    if (ctx->pc == 0x3E9534u) {
        ctx->pc = 0x3E9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9530u;
        // 0x3e9534: 0x2406ff94  addiu       $a2, $zero, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E9538u;
        goto label_3e9538;
    }
    ctx->pc = 0x3E9530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E9538u);
        ctx->pc = 0x3E9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9530u;
        // 0x3e9534: 0x2406ff94  addiu       $a2, $zero, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9530u, 0x3E9538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E9538u;
label_3e9538:
    // 0x3e9538: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3e9538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3e953c:
    // 0x3e953c: 0x2402ff94  addiu       $v0, $zero, -0x6C
    ctx->pc = 0x3e953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967188));
label_3e9540:
    // 0x3e9540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e9544:
    // 0x3e9544: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3e9544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3e9548:
    // 0x3e9548: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e9548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e954c:
    // 0x3e954c: 0x3e00008  jr          $ra
label_3e9550:
    if (ctx->pc == 0x3E9550u) {
        ctx->pc = 0x3E9550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E954Cu;
        // 0x3e9550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E9554u;
        goto label_3e9554;
    }
    ctx->pc = 0x3E954Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E954Cu;
        // 0x3e9550: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E954Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9554u;
label_3e9554:
    // 0x3e9554: 0x0  nop
    ctx->pc = 0x3e9554u;
    // NOP
}
