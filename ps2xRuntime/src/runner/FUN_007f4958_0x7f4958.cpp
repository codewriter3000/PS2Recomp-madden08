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

// Function: FUN_007f4958
// Address: 0x7f4958 - 0x7f49b8
void FUN_007f4958_0x7f4958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4958_0x7f4958");
#endif

    switch (ctx->pc) {
        case 0x7f4970u: goto label_7f4970;
        case 0x7f4998u: goto label_7f4998;
        case 0x7f49a0u: goto label_7f49a0;
        case 0x7f49a8u: goto label_7f49a8;
        default: break;
    }

    ctx->pc = 0x7f4958u;

    // 0x7f4958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f4958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f495c: 0x9382200c  lbu         $v0, 0x200C($gp)
    ctx->pc = 0x7f495cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8204)));
    // 0x7f4960: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F4960u;
    {
        const bool branch_taken_0x7f4960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F4964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4960u;
        // 0x7f4964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4960) {
            ctx->pc = 0x7F49ACu;
            goto label_7f49ac;
        }
    }
    ctx->pc = 0x7F4968u;
    // 0x7f4968: 0xc1efd4e  jal         func_7BF538
    ctx->pc = 0x7F4968u;
    SET_GPR_U32(ctx, 31, 0x7F4970u);
    ctx->pc = 0x7BF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF538u, 0x7F4968u, 0x7F4970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4970u;
label_7f4970:
    // 0x7f4970: 0x8f842004  lw          $a0, 0x2004($gp)
    ctx->pc = 0x7f4970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8196)));
    // 0x7f4974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f4974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f4978: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f4978u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f497c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7f497cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f4980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4984: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f4984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4988: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7f4988u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f498c: 0x250843f0  addiu       $t0, $t0, 0x43F0
    ctx->pc = 0x7f498cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17392));
    // 0x7f4990: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7F4990u;
    SET_GPR_U32(ctx, 31, 0x7F4998u);
    ctx->pc = 0x7F4994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4990u;
    // 0x7f4994: 0xa382200c  sb          $v0, 0x200C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 8204), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7F4990u, 0x7F4998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4998u;
label_7f4998:
    // 0x7f4998: 0xc1efd56  jal         func_7BF558
    ctx->pc = 0x7F4998u;
    SET_GPR_U32(ctx, 31, 0x7F49A0u);
    ctx->pc = 0x7BF558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF558u, 0x7F4998u, 0x7F49A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F49A0u;
label_7f49a0:
    // 0x7f49a0: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x7F49A0u;
    SET_GPR_U32(ctx, 31, 0x7F49A8u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x7F49A0u, 0x7F49A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F49A8u;
label_7f49a8:
    // 0x7f49a8: 0xa380200c  sb          $zero, 0x200C($gp)
    ctx->pc = 0x7f49a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8204), (uint8_t)GPR_U32(ctx, 0));
label_7f49ac:
    // 0x7f49ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f49acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f49b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F49B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F49B0u;
        // 0x7f49b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F49B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F49B8u;
}
