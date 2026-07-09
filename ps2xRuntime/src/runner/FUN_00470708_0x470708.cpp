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

// Function: FUN_00470708
// Address: 0x470708 - 0x470748
void FUN_00470708_0x470708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470708_0x470708");
#endif

    switch (ctx->pc) {
        case 0x47071cu: goto label_47071c;
        default: break;
    }

    ctx->pc = 0x470708u;

    // 0x470708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x470708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47070c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47070cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x470710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x470710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x470714: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x470714u;
    SET_GPR_U32(ctx, 31, 0x47071Cu);
    ctx->pc = 0x470718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470714u;
    // 0x470718: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x470714u, 0x47071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47071Cu;
label_47071c:
    // 0x47071c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47071cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470720: 0x2c820037  sltiu       $v0, $a0, 0x37
    ctx->pc = 0x470720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x470724: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x470724u;
    {
        const bool branch_taken_0x470724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x470724) {
            ctx->pc = 0x470728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x470724u;
            // 0x470728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47073Cu;
            goto label_47073c;
        }
    }
    ctx->pc = 0x47072Cu;
    // 0x47072c: 0x2c840055  sltiu       $a0, $a0, 0x55
    ctx->pc = 0x47072cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x470730: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x470730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x470734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x470734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x470738: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x470738u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_47073c:
    // 0x47073c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47073cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470740: 0x3e00008  jr          $ra
    ctx->pc = 0x470740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470740u;
        // 0x470744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470748u;
}
