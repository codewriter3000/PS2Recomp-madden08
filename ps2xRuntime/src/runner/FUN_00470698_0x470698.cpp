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

// Function: FUN_00470698
// Address: 0x470698 - 0x470708
void FUN_00470698_0x470698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470698_0x470698");
#endif

    switch (ctx->pc) {
        case 0x4706b8u: goto label_4706b8;
        case 0x4706d0u: goto label_4706d0;
        case 0x4706e8u: goto label_4706e8;
        default: break;
    }

    ctx->pc = 0x470698u;

    // 0x470698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x470698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47069c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x47069cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4706a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4706a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4706a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4706a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4706a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4706a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4706ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4706acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4706b0: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x4706B0u;
    SET_GPR_U32(ctx, 31, 0x4706B8u);
    ctx->pc = 0x4706B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4706B0u;
    // 0x4706b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x4706B0u, 0x4706B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4706B8u;
label_4706b8:
    // 0x4706b8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4706B8u;
    {
        const bool branch_taken_0x4706b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4706BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4706B8u;
        // 0x4706bc: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4706b8) {
            ctx->pc = 0x4706F0u;
            goto label_4706f0;
        }
    }
    ctx->pc = 0x4706C0u;
    // 0x4706c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4706c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4706c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4706c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4706c8: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x4706C8u;
    SET_GPR_U32(ctx, 31, 0x4706D0u);
    ctx->pc = 0x4706CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4706C8u;
    // 0x4706cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x4706C8u, 0x4706D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4706D0u;
label_4706d0:
    // 0x4706d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4706D0u;
    {
        const bool branch_taken_0x4706d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4706D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4706D0u;
        // 0x4706d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4706d0) {
            ctx->pc = 0x4706F0u;
            goto label_4706f0;
        }
    }
    ctx->pc = 0x4706D8u;
    // 0x4706d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4706d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4706dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4706dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4706e0: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x4706E0u;
    SET_GPR_U32(ctx, 31, 0x4706E8u);
    ctx->pc = 0x4706E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4706E0u;
    // 0x4706e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x4706E0u, 0x4706E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4706E8u;
label_4706e8:
    // 0x4706e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4706e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4706ec: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x4706ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_4706f0:
    // 0x4706f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4706f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4706f4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4706f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4706f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4706f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4706fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4706fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470700: 0x3e00008  jr          $ra
    ctx->pc = 0x470700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470700u;
        // 0x470704: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470708u;
}
