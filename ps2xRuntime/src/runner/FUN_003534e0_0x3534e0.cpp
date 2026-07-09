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

// Function: FUN_003534e0
// Address: 0x3534e0 - 0x353560
void FUN_003534e0_0x3534e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003534e0_0x3534e0");
#endif

    switch (ctx->pc) {
        case 0x353510u: goto label_353510;
        case 0x353548u: goto label_353548;
        default: break;
    }

    ctx->pc = 0x3534e0u;

    // 0x3534e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3534e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3534e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3534e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3534e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3534e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3534ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3534ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3534f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3534f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3534f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3534f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3534f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3534f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3534fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3534fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x353500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353504: 0x8e040164  lw          $a0, 0x164($s0)
    ctx->pc = 0x353504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x353508: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x353508u;
    SET_GPR_U32(ctx, 31, 0x353510u);
    ctx->pc = 0x35350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353508u;
    // 0x35350c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x353508u, 0x353510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353510u;
label_353510:
    // 0x353510: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x353510u;
    {
        const bool branch_taken_0x353510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353510u;
        // 0x353514: 0x8e020164  lw          $v0, 0x164($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353510) {
            ctx->pc = 0x353528u;
            goto label_353528;
        }
    }
    ctx->pc = 0x353518u;
    // 0x353518: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x353518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x35351c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x35351Cu;
    {
        const bool branch_taken_0x35351c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x35351c) {
            ctx->pc = 0x353520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35351Cu;
            // 0x353520: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35354Cu;
            goto label_35354c;
        }
    }
    ctx->pc = 0x353524u;
    // 0x353524: 0x8e020164  lw          $v0, 0x164($s0)
    ctx->pc = 0x353524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
label_353528:
    // 0x353528: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x353528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x35352c: 0x24c6fd40  addiu       $a2, $a2, -0x2C0
    ctx->pc = 0x35352cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966592));
    // 0x353530: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x353530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353534: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x353534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x353538: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x353538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x35353c: 0x8e040164  lw          $a0, 0x164($s0)
    ctx->pc = 0x35353cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x353540: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x353540u;
    SET_GPR_U32(ctx, 31, 0x353548u);
    ctx->pc = 0x353544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353540u;
    // 0x353544: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x353540u, 0x353548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353548u;
label_353548:
    // 0x353548: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x353548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35354c:
    // 0x35354c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35354cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x353550: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x353550u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353558: 0x3e00008  jr          $ra
    ctx->pc = 0x353558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353558u;
        // 0x35355c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353560u;
}
