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

// Function: FUN_00458e80
// Address: 0x458e80 - 0x458ecc
void FUN_00458e80_0x458e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458e80_0x458e80");
#endif

    switch (ctx->pc) {
        case 0x458ea0u: goto label_458ea0;
        case 0x458eb8u: goto label_458eb8;
        default: break;
    }

    ctx->pc = 0x458e80u;

    // 0x458e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x458e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x458e84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x458e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x458e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x458e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x458e8c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x458e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x458e94: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x458e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458e98: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x458E98u;
    SET_GPR_U32(ctx, 31, 0x458EA0u);
    ctx->pc = 0x458E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458E98u;
    // 0x458e9c: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x458E98u, 0x458EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458EA0u;
label_458ea0:
    // 0x458ea0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x458ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x458ea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x458ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458ea8: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x458ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x458eac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458eb0: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x458EB0u;
    SET_GPR_U32(ctx, 31, 0x458EB8u);
    ctx->pc = 0x458EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458EB0u;
    // 0x458eb4: 0x24e7f8b8  addiu       $a3, $a3, -0x748 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x458EB0u, 0x458EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458EB8u;
label_458eb8:
    // 0x458eb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x458eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x458ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x458ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x458ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x458ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x458EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458EC4u;
        // 0x458ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458ECCu;
}
