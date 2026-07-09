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

// Function: FUN_003656f0
// Address: 0x3656f0 - 0x365754
void FUN_003656f0_0x3656f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003656f0_0x3656f0");
#endif

    switch (ctx->pc) {
        case 0x365720u: goto label_365720;
        case 0x36572cu: goto label_36572c;
        case 0x365740u: goto label_365740;
        default: break;
    }

    ctx->pc = 0x3656f0u;

    // 0x3656f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3656f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3656f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3656f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3656f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3656f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3656fc: 0x2442a818  addiu       $v0, $v0, -0x57E8
    ctx->pc = 0x3656fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944792));
    // 0x365700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x365704: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36570c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36570cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365710: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x365710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x365714: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x365714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x365718: 0xc119e6a  jal         func_4679A8
    ctx->pc = 0x365718u;
    SET_GPR_U32(ctx, 31, 0x365720u);
    ctx->pc = 0x36571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365718u;
    // 0x36571c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4679A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4679A8u, 0x365718u, 0x365720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365720u;
label_365720:
    // 0x365720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x365720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365724: 0xc0dd8f8  jal         func_3763E0
    ctx->pc = 0x365724u;
    SET_GPR_U32(ctx, 31, 0x36572Cu);
    ctx->pc = 0x365728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365724u;
    // 0x365728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3763E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3763E0u, 0x365724u, 0x36572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36572Cu;
label_36572c:
    // 0x36572c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36572cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x365730: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x365730u;
    {
        const bool branch_taken_0x365730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x365734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365730u;
        // 0x365734: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365730) {
            ctx->pc = 0x365744u;
            goto label_365744;
        }
    }
    ctx->pc = 0x365738u;
    // 0x365738: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x365738u;
    SET_GPR_U32(ctx, 31, 0x365740u);
    ctx->pc = 0x36573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365738u;
    // 0x36573c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x365738u, 0x365740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365740u;
label_365740:
    // 0x365740: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365744:
    // 0x365744: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x365748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36574c: 0x3e00008  jr          $ra
    ctx->pc = 0x36574Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36574Cu;
        // 0x365750: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36574Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365754u;
}
