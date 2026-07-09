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

// Function: FUN_003d88c8
// Address: 0x3d88c8 - 0x3d8918
void FUN_003d88c8_0x3d88c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d88c8_0x3d88c8");
#endif

    switch (ctx->pc) {
        case 0x3d88c8u: goto label_3d88c8;
        case 0x3d88ccu: goto label_3d88cc;
        case 0x3d88d0u: goto label_3d88d0;
        case 0x3d88d4u: goto label_3d88d4;
        case 0x3d88d8u: goto label_3d88d8;
        case 0x3d88dcu: goto label_3d88dc;
        case 0x3d88e0u: goto label_3d88e0;
        case 0x3d88e4u: goto label_3d88e4;
        case 0x3d88e8u: goto label_3d88e8;
        case 0x3d88ecu: goto label_3d88ec;
        case 0x3d88f0u: goto label_3d88f0;
        case 0x3d88f4u: goto label_3d88f4;
        case 0x3d88f8u: goto label_3d88f8;
        case 0x3d88fcu: goto label_3d88fc;
        case 0x3d8900u: goto label_3d8900;
        case 0x3d8904u: goto label_3d8904;
        case 0x3d8908u: goto label_3d8908;
        case 0x3d890cu: goto label_3d890c;
        case 0x3d8910u: goto label_3d8910;
        case 0x3d8914u: goto label_3d8914;
        default: break;
    }

    ctx->pc = 0x3d88c8u;

label_3d88c8:
    // 0x3d88c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d88c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3d88cc:
    // 0x3d88cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d88ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d88d0:
    // 0x3d88d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d88d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d88d4:
    // 0x3d88d4: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x3d88d4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
label_3d88d8:
    // 0x3d88d8: 0x2548ded0  addiu       $t0, $t2, -0x2130
    ctx->pc = 0x3d88d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 4294958800));
label_3d88dc:
    // 0x3d88dc: 0x0  nop
    ctx->pc = 0x3d88dcu;
    // NOP
label_3d88e0:
    // 0x3d88e0: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x3d88e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_3d88e4:
    // 0x3d88e4: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x3d88e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_3d88e8:
    // 0x3d88e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3d88e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3d88ec:
    // 0x3d88ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3d88f0:
    if (ctx->pc == 0x3D88F0u) {
        ctx->pc = 0x3D88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D88ECu;
        // 0x3d88f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D88F4u;
        goto label_3d88f4;
    }
    ctx->pc = 0x3D88ECu;
    {
        const bool branch_taken_0x3d88ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D88ECu;
        // 0x3d88f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d88ec) {
            ctx->pc = 0x3D8910u;
            goto label_3d8910;
        }
    }
    ctx->pc = 0x3D88F4u;
label_3d88f4:
    // 0x3d88f4: 0x1446fffa  bne         $v0, $a2, . + 4 + (-0x6 << 2)
label_3d88f8:
    if (ctx->pc == 0x3D88F8u) {
        ctx->pc = 0x3D88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D88F4u;
        // 0x3d88f8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D88FCu;
        goto label_3d88fc;
    }
    ctx->pc = 0x3D88F4u;
    {
        const bool branch_taken_0x3d88f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x3D88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D88F4u;
        // 0x3d88f8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d88f4) {
            ctx->pc = 0x3D88E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d88e0;
        }
    }
    ctx->pc = 0x3D88FCu;
label_3d88fc:
    // 0x3d88fc: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x3d88fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_3d8900:
    // 0x3d8900: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3d8900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3d8904:
    // 0x3d8904: 0x60f809  jalr        $v1
label_3d8908:
    if (ctx->pc == 0x3D8908u) {
        ctx->pc = 0x3D8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8904u;
        // 0x3d8908: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D890Cu;
        goto label_3d890c;
    }
    ctx->pc = 0x3D8904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D890Cu);
        ctx->pc = 0x3D8908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8904u;
        // 0x3d8908: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8904u, 0x3D890Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D890Cu;
label_3d890c:
    // 0x3d890c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d890cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d8910:
    // 0x3d8910: 0x3e00008  jr          $ra
label_3d8914:
    if (ctx->pc == 0x3D8914u) {
        ctx->pc = 0x3D8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8910u;
        // 0x3d8914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D8918u;
        goto label_fallthrough_0x3d8910;
    }
    ctx->pc = 0x3D8910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8910u;
        // 0x3d8914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d8910:
    ctx->pc = 0x3D8918u;
}
