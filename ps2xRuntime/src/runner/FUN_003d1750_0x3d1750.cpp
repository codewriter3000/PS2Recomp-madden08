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

// Function: FUN_003d1750
// Address: 0x3d1750 - 0x3d17c0
void FUN_003d1750_0x3d1750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1750_0x3d1750");
#endif

    switch (ctx->pc) {
        case 0x3d178cu: goto label_3d178c;
        case 0x3d1798u: goto label_3d1798;
        case 0x3d17acu: goto label_3d17ac;
        default: break;
    }

    ctx->pc = 0x3d1750u;

    // 0x3d1750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1754: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1758: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d175c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d175cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1760: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1764: 0x24423ef8  addiu       $v0, $v0, 0x3EF8
    ctx->pc = 0x3d1764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16120));
    // 0x3d1768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d176c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d176cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1770: 0x24633f28  addiu       $v1, $v1, 0x3F28
    ctx->pc = 0x3d1770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16168));
    // 0x3d1774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1778: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d177c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1780: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1784: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1784u;
    SET_GPR_U32(ctx, 31, 0x3D178Cu);
    ctx->pc = 0x3D1788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1784u;
    // 0x3d1788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1784u, 0x3D178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D178Cu;
label_3d178c:
    // 0x3d178c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1790: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1790u;
    SET_GPR_U32(ctx, 31, 0x3D1798u);
    ctx->pc = 0x3D1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1790u;
    // 0x3d1794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1790u, 0x3D1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1798u;
label_3d1798:
    // 0x3d1798: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d179c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D179Cu;
    {
        const bool branch_taken_0x3d179c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D179Cu;
        // 0x3d17a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d179c) {
            ctx->pc = 0x3D17B0u;
            goto label_3d17b0;
        }
    }
    ctx->pc = 0x3D17A4u;
    // 0x3d17a4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D17A4u;
    SET_GPR_U32(ctx, 31, 0x3D17ACu);
    ctx->pc = 0x3D17A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D17A4u;
    // 0x3d17a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D17A4u, 0x3D17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D17ACu;
label_3d17ac:
    // 0x3d17ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d17acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d17b0:
    // 0x3d17b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d17b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d17b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d17b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d17b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D17B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D17B8u;
        // 0x3d17bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D17B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D17C0u;
}
