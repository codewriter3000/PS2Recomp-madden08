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

// Function: FUN_003537c0
// Address: 0x3537c0 - 0x353830
void FUN_003537c0_0x3537c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003537c0_0x3537c0");
#endif

    switch (ctx->pc) {
        case 0x3537fcu: goto label_3537fc;
        case 0x353808u: goto label_353808;
        case 0x35381cu: goto label_35381c;
        default: break;
    }

    ctx->pc = 0x3537c0u;

    // 0x3537c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3537c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3537c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3537c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3537c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3537c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3537cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3537ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3537d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3537d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3537d4: 0x24429580  addiu       $v0, $v0, -0x6A80
    ctx->pc = 0x3537d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940032));
    // 0x3537d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3537d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3537dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3537dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3537e0: 0x246395b0  addiu       $v1, $v1, -0x6A50
    ctx->pc = 0x3537e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940080));
    // 0x3537e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3537e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3537e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3537e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3537ec: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3537ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3537f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3537f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3537f4: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3537F4u;
    SET_GPR_U32(ctx, 31, 0x3537FCu);
    ctx->pc = 0x3537F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3537F4u;
    // 0x3537f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3537F4u, 0x3537FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3537FCu;
label_3537fc:
    // 0x3537fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3537fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353800: 0xc115cda  jal         func_457368
    ctx->pc = 0x353800u;
    SET_GPR_U32(ctx, 31, 0x353808u);
    ctx->pc = 0x353804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353800u;
    // 0x353804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x353800u, 0x353808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353808u;
label_353808:
    // 0x353808: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x353808u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35380c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35380Cu;
    {
        const bool branch_taken_0x35380c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35380Cu;
        // 0x353810: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35380c) {
            ctx->pc = 0x353820u;
            goto label_353820;
        }
    }
    ctx->pc = 0x353814u;
    // 0x353814: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x353814u;
    SET_GPR_U32(ctx, 31, 0x35381Cu);
    ctx->pc = 0x353818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353814u;
    // 0x353818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x353814u, 0x35381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35381Cu;
label_35381c:
    // 0x35381c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35381cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353820:
    // 0x353820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353828: 0x3e00008  jr          $ra
    ctx->pc = 0x353828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353828u;
        // 0x35382c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353830u;
}
