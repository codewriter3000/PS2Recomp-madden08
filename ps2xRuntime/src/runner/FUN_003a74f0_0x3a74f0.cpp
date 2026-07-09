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

// Function: FUN_003a74f0
// Address: 0x3a74f0 - 0x3a7534
void FUN_003a74f0_0x3a74f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a74f0_0x3a74f0");
#endif

    switch (ctx->pc) {
        case 0x3a74f0u: goto label_3a74f0;
        case 0x3a74f4u: goto label_3a74f4;
        case 0x3a74f8u: goto label_3a74f8;
        case 0x3a74fcu: goto label_3a74fc;
        case 0x3a7500u: goto label_3a7500;
        case 0x3a7504u: goto label_3a7504;
        case 0x3a7508u: goto label_3a7508;
        case 0x3a750cu: goto label_3a750c;
        case 0x3a7510u: goto label_3a7510;
        case 0x3a7514u: goto label_3a7514;
        case 0x3a7518u: goto label_3a7518;
        case 0x3a751cu: goto label_3a751c;
        case 0x3a7520u: goto label_3a7520;
        case 0x3a7524u: goto label_3a7524;
        case 0x3a7528u: goto label_3a7528;
        case 0x3a752cu: goto label_3a752c;
        case 0x3a7530u: goto label_3a7530;
        default: break;
    }

    ctx->pc = 0x3a74f0u;

label_3a74f0:
    // 0x3a74f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a74f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a74f4:
    // 0x3a74f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a74f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a74f8:
    // 0x3a74f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a74f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a74fc:
    // 0x3a74fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a74fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a7500:
    // 0x3a7500: 0xc0e71bc  jal         func_39C6F0
label_3a7504:
    if (ctx->pc == 0x3A7504u) {
        ctx->pc = 0x3A7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7500u;
        // 0x3a7504: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7508u;
        goto label_3a7508;
    }
    ctx->pc = 0x3A7500u;
    SET_GPR_U32(ctx, 31, 0x3A7508u);
    ctx->pc = 0x3A7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7500u;
    // 0x3a7504: 0x8c850094  lw          $a1, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6F0u, 0x3A7500u, 0x3A7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7508u;
label_3a7508:
    // 0x3a7508: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3a7508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3a750c:
    // 0x3a750c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a7510:
    // 0x3a7510: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x3a7510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_3a7514:
    // 0x3a7514: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a7514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a7518:
    // 0x3a7518: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x3a7518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a751c:
    // 0x3a751c: 0xc0f809  jalr        $a2
label_3a7520:
    if (ctx->pc == 0x3A7520u) {
        ctx->pc = 0x3A7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A751Cu;
        // 0x3a7520: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7524u;
        goto label_3a7524;
    }
    ctx->pc = 0x3A751Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A7524u);
        ctx->pc = 0x3A7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A751Cu;
        // 0x3a7520: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A751Cu, 0x3A7524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A7524u;
label_3a7524:
    // 0x3a7524: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a7524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a7528:
    // 0x3a7528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a752c:
    // 0x3a752c: 0x3e00008  jr          $ra
label_3a7530:
    if (ctx->pc == 0x3A7530u) {
        ctx->pc = 0x3A7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A752Cu;
        // 0x3a7530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A7534u;
        goto label_fallthrough_0x3a752c;
    }
    ctx->pc = 0x3A752Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A752Cu;
        // 0x3a7530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A752Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a752c:
    ctx->pc = 0x3A7534u;
}
