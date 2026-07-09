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

// Function: sub_004A4E90
// Address: 0x4a4e90 - 0x4a4ed8
void sub_004A4E90_0x4a4e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4E90_0x4a4e90");
#endif

    ctx->pc = 0x4a4e90u;

    // 0x4a4e90: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a4e94: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a4e94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a4e98: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4a4e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4a4e9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a4e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a4ea0: 0x8ca52704  lw          $a1, 0x2704($a1)
    ctx->pc = 0x4a4ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912704u));
    // 0x4a4ea4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4a4ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4a4ea8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a4ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a4eac: 0x24840124  addiu       $a0, $a0, 0x124
    ctx->pc = 0x4a4eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x4a4eb0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4a4eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4a4eb4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4a4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a4eb8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A4EB8u;
    {
        const bool branch_taken_0x4a4eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4EB8u;
        // 0x4a4ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4eb8) {
            ctx->pc = 0x4A4ECCu;
            goto label_4a4ecc;
        }
    }
    ctx->pc = 0x4A4EC0u;
    // 0x4a4ec0: 0x8ca2023c  lw          $v0, 0x23C($a1)
    ctx->pc = 0x4a4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 572)));
    // 0x4a4ec4: 0x3842000e  xori        $v0, $v0, 0xE
    ctx->pc = 0x4a4ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)14);
    // 0x4a4ec8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x4a4ec8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4a4ecc:
    // 0x4a4ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4ECCu;
        // 0x4a4ed0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4ED4u;
    // 0x4a4ed4: 0x0  nop
    ctx->pc = 0x4a4ed4u;
    // NOP
}
