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

// Function: sub_002667E0
// Address: 0x2667e0 - 0x266850
void sub_002667E0_0x2667e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002667E0_0x2667e0");
#endif

    switch (ctx->pc) {
        case 0x266814u: goto label_266814;
        case 0x26682cu: goto label_26682c;
        default: break;
    }

    ctx->pc = 0x2667e0u;

    // 0x2667e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2667e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2667e4: 0x8782ed72  lh          $v0, -0x128E($gp)
    ctx->pc = 0x2667e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962546)));
    // 0x2667e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2667e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2667ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2667ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2667f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2667f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2667f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2667f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2667f8: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2667F8u;
    {
        const bool branch_taken_0x2667f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2667FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2667F8u;
        // 0x2667fc: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2667f8) {
            ctx->pc = 0x26680Cu;
            goto label_26680c;
        }
    }
    ctx->pc = 0x266800u;
    // 0x266800: 0x8e225440  lw          $v0, 0x5440($s1)
    ctx->pc = 0x266800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 21568)));
    // 0x266804: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x266804u;
    {
        const bool branch_taken_0x266804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266804u;
        // 0x266808: 0x9782ed70  lhu         $v0, -0x1290($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266804) {
            ctx->pc = 0x266838u;
            goto label_266838;
        }
    }
    ctx->pc = 0x26680Cu;
label_26680c:
    // 0x26680c: 0xc09955e  jal         func_265578
    ctx->pc = 0x26680Cu;
    SET_GPR_U32(ctx, 31, 0x266814u);
    ctx->pc = 0x266810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26680Cu;
    // 0x266810: 0xa790ed72  sh          $s0, -0x128E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962546), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265578u, 0x26680Cu, 0x266814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266814u;
label_266814:
    // 0x266814: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x266814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x266818: 0x26265440  addiu       $a2, $s1, 0x5440
    ctx->pc = 0x266818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 21568));
    // 0x26681c: 0x24a5a818  addiu       $a1, $a1, -0x57E8
    ctx->pc = 0x26681cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944792));
    // 0x266820: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x266820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x266824u;
    SET_GPR_U32(ctx, 31, 0x26682Cu);
    ctx->pc = 0x266828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266824u;
    // 0x266828: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x266824u, 0x26682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26682Cu;
label_26682c:
    // 0x26682c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x26682cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266830: 0xa783ed70  sh          $v1, -0x1290($gp)
    ctx->pc = 0x266830u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962544), (uint16_t)GPR_U32(ctx, 3));
    // 0x266834: 0x9782ed70  lhu         $v0, -0x1290($gp)
    ctx->pc = 0x266834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962544)));
label_266838:
    // 0x266838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x266838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26683c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26683cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x266840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266844: 0x3e00008  jr          $ra
    ctx->pc = 0x266844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266844u;
        // 0x266848: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26684Cu;
    // 0x26684c: 0x0  nop
    ctx->pc = 0x26684cu;
    // NOP
}
