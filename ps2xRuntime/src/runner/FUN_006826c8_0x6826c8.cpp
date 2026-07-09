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

// Function: FUN_006826c8
// Address: 0x6826c8 - 0x682728
void FUN_006826c8_0x6826c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006826c8_0x6826c8");
#endif

    switch (ctx->pc) {
        case 0x6826ecu: goto label_6826ec;
        case 0x68270cu: goto label_68270c;
        default: break;
    }

    ctx->pc = 0x6826c8u;

    // 0x6826c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6826c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6826cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6826ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6826d0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6826d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6826d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6826d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6826d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6826d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6826dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6826DCu;
    {
        const bool branch_taken_0x6826dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6826E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6826DCu;
        // 0x6826e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6826dc) {
            ctx->pc = 0x6826F4u;
            goto label_6826f4;
        }
    }
    ctx->pc = 0x6826E4u;
    // 0x6826e4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6826E4u;
    SET_GPR_U32(ctx, 31, 0x6826ECu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6826E4u, 0x6826ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6826ECu;
label_6826ec:
    // 0x6826ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6826ECu;
    {
        const bool branch_taken_0x6826ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6826F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6826ECu;
        // 0x6826f0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6826ec) {
            ctx->pc = 0x6826FCu;
            goto label_6826fc;
        }
    }
    ctx->pc = 0x6826F4u;
label_6826f4:
    // 0x6826f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6826f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6826f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6826f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6826fc:
    // 0x6826fc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6826FCu;
    {
        const bool branch_taken_0x6826fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x682700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6826FCu;
        // 0x682700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6826fc) {
            ctx->pc = 0x682718u;
            goto label_682718;
        }
    }
    ctx->pc = 0x682704u;
    // 0x682704: 0xc1a09ca  jal         func_682728
    ctx->pc = 0x682704u;
    SET_GPR_U32(ctx, 31, 0x68270Cu);
    ctx->pc = 0x682728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682728u, 0x682704u, 0x68270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68270Cu;
label_68270c:
    // 0x68270c: 0x9383a649  lbu         $v1, -0x59B7($gp)
    ctx->pc = 0x68270cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944329)));
    // 0x682710: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x682710u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x682714: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x682714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_682718:
    // 0x682718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68271c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68271cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x682720: 0x3e00008  jr          $ra
    ctx->pc = 0x682720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682720u;
        // 0x682724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682728u;
}
