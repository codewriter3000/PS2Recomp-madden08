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

// Function: FUN_00262330
// Address: 0x262330 - 0x262368
void FUN_00262330_0x262330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262330_0x262330");
#endif

    switch (ctx->pc) {
        case 0x26235cu: goto label_26235c;
        default: break;
    }

    ctx->pc = 0x262330u;

    // 0x262330: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x262330u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262334: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x262334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x262338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26233c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x26233cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262340: 0x30e9ffff  andi        $t1, $a3, 0xFFFF
    ctx->pc = 0x262340u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x262344: 0x9784eb9c  lhu         $a0, -0x1464($gp)
    ctx->pc = 0x262344u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x262348: 0x9785eb98  lhu         $a1, -0x1468($gp)
    ctx->pc = 0x262348u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962072)));
    // 0x26234c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x26234cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x262350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262354: 0xc0982e6  jal         func_260B98
    ctx->pc = 0x262354u;
    SET_GPR_U32(ctx, 31, 0x26235Cu);
    ctx->pc = 0x262358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262354u;
    // 0x262358: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B98u, 0x262354u, 0x26235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26235Cu;
label_26235c:
    // 0x26235c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26235cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262360: 0x3e00008  jr          $ra
    ctx->pc = 0x262360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262360u;
        // 0x262364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262368u;
}
