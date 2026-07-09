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

// Function: FUN_006d8ba0
// Address: 0x6d8ba0 - 0x6d8be8
void FUN_006d8ba0_0x6d8ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8ba0_0x6d8ba0");
#endif

    switch (ctx->pc) {
        case 0x6d8bd0u: goto label_6d8bd0;
        case 0x6d8bd8u: goto label_6d8bd8;
        default: break;
    }

    ctx->pc = 0x6d8ba0u;

    // 0x6d8ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d8ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d8ba4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6d8ba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8ba8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d8ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d8bac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d8bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d8bb0: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x6d8bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8bb4: 0x3c066e75  lui         $a2, 0x6E75
    ctx->pc = 0x6d8bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28277 << 16));
    // 0x6d8bb8: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6d8bb8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6d8bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d8bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8bc4: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d8bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d8bc8: 0xc1b6132  jal         func_6D84C8
    ctx->pc = 0x6D8BC8u;
    SET_GPR_U32(ctx, 31, 0x6D8BD0u);
    ctx->pc = 0x6D8BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8BC8u;
    // 0x6d8bcc: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D84C8u, 0x6D8BC8u, 0x6D8BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8BD0u;
label_6d8bd0:
    // 0x6d8bd0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8BD0u;
    SET_GPR_U32(ctx, 31, 0x6D8BD8u);
    ctx->pc = 0x6D8BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8BD0u;
    // 0x6d8bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8BD0u, 0x6D8BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8BD8u;
label_6d8bd8:
    // 0x6d8bd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d8bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d8bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8be0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8BE0u;
        // 0x6d8be4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8BE8u;
}
