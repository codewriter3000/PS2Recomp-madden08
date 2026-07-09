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

// Function: FUN_00818e90
// Address: 0x818e90 - 0x818ee8
void FUN_00818e90_0x818e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818e90_0x818e90");
#endif

    switch (ctx->pc) {
        case 0x818eb8u: goto label_818eb8;
        case 0x818ec8u: goto label_818ec8;
        case 0x818ed0u: goto label_818ed0;
        default: break;
    }

    ctx->pc = 0x818e90u;

    // 0x818e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x818e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x818e94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x818e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x818e98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x818e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x818e9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x818e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ea0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x818ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x818ea4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x818ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818eac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x818eacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818eb0: 0xc206392  jal         func_818E48
    ctx->pc = 0x818EB0u;
    SET_GPR_U32(ctx, 31, 0x818EB8u);
    ctx->pc = 0x818EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818EB0u;
    // 0x818eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E48u, 0x818EB0u, 0x818EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818EB8u;
label_818eb8:
    // 0x818eb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x818eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ebc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x818ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818ec0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x818EC0u;
    SET_GPR_U32(ctx, 31, 0x818EC8u);
    ctx->pc = 0x818EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818EC0u;
    // 0x818ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x818EC0u, 0x818EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818EC8u;
label_818ec8:
    // 0x818ec8: 0xc206380  jal         func_818E00
    ctx->pc = 0x818EC8u;
    SET_GPR_U32(ctx, 31, 0x818ED0u);
    ctx->pc = 0x818ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818EC8u;
    // 0x818ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x818EC8u, 0x818ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818ED0u;
label_818ed0:
    // 0x818ed0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x818ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x818ed4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x818ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818ed8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x818ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x818EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818EE0u;
        // 0x818ee4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818EE8u;
}
