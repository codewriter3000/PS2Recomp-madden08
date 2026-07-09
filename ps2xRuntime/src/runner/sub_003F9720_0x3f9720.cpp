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

// Function: sub_003F9720
// Address: 0x3f9720 - 0x3f9788
void sub_003F9720_0x3f9720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9720_0x3f9720");
#endif

    switch (ctx->pc) {
        case 0x3f9748u: goto label_3f9748;
        case 0x3f9774u: goto label_3f9774;
        default: break;
    }

    ctx->pc = 0x3f9720u;

    // 0x3f9720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f9720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f9724: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f9724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f9728: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f9728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f972c: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3f972cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3f9730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f9734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f9738: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f973c: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x3f973cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    // 0x3f9740: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9740u;
    SET_GPR_U32(ctx, 31, 0x3F9748u);
    ctx->pc = 0x3F9744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9740u;
    // 0x3f9744: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9740u, 0x3F9748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9748u;
label_3f9748:
    // 0x3f9748: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f974c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f974cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3f9750: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3f9750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3f9754: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9758: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f9758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f975c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f975cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9760: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9760u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9764: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9764u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9768: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9768u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f976c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F976Cu;
    SET_GPR_U32(ctx, 31, 0x3F9774u);
    ctx->pc = 0x3F9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F976Cu;
    // 0x3f9770: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F976Cu, 0x3F9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9774u;
label_3f9774:
    // 0x3f9774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f9774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9778: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f9778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f977c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F977Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F977Cu;
        // 0x3f9780: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F977Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9784u;
    // 0x3f9784: 0x0  nop
    ctx->pc = 0x3f9784u;
    // NOP
}
