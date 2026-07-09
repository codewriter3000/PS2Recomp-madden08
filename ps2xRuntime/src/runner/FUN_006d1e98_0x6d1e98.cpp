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

// Function: FUN_006d1e98
// Address: 0x6d1e98 - 0x6d1f18
void FUN_006d1e98_0x6d1e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d1e98_0x6d1e98");
#endif

    switch (ctx->pc) {
        case 0x6d1ec4u: goto label_6d1ec4;
        default: break;
    }

    ctx->pc = 0x6d1e98u;

    // 0x6d1e98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d1e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d1e9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d1e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d1ea0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d1ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d1ea4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6d1ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1ea8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d1ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d1eac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d1eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1eb0: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x6d1eb0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6d1eb4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x6d1eb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6d1eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1ebc: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6D1EBCu;
    SET_GPR_U32(ctx, 31, 0x6D1EC4u);
    ctx->pc = 0x6D1EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1EBCu;
    // 0x6d1ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6D1EBCu, 0x6D1EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1EC4u;
label_6d1ec4:
    // 0x6d1ec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d1ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d1ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d1ecc: 0x56020005  bnel        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1ECCu;
    {
        const bool branch_taken_0x6d1ecc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d1ecc) {
            ctx->pc = 0x6D1ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1ECCu;
            // 0x6d1ed0: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1EE4u;
            goto label_6d1ee4;
        }
    }
    ctx->pc = 0x6D1ED4u;
    // 0x6d1ed4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d1ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d1ed8: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x6d1ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x6d1edc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1EDCu;
    {
        const bool branch_taken_0x6d1edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1EDCu;
        // 0x6d1ee0: 0x244249e8  addiu       $v0, $v0, 0x49E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1edc) {
            ctx->pc = 0x6D1EECu;
            goto label_6d1eec;
        }
    }
    ctx->pc = 0x6D1EE4u;
label_6d1ee4:
    // 0x6d1ee4: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x6d1ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x6d1ee8: 0x244249d8  addiu       $v0, $v0, 0x49D8
    ctx->pc = 0x6d1ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18904));
label_6d1eec:
    // 0x6d1eec: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6d1eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d1ef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d1ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d1ef4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x6d1ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x6d1ef8: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x6d1ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x6d1efc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d1efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d1f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d1f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d1f04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d1f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d1f08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d1f08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d1f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d1f10: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1F10u;
        // 0x6d1f14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1F18u;
}
