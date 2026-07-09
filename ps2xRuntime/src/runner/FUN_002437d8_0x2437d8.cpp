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

// Function: FUN_002437d8
// Address: 0x2437d8 - 0x243858
void FUN_002437d8_0x2437d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002437d8_0x2437d8");
#endif

    switch (ctx->pc) {
        case 0x243810u: goto label_243810;
        case 0x243824u: goto label_243824;
        case 0x243840u: goto label_243840;
        default: break;
    }

    ctx->pc = 0x2437d8u;

    // 0x2437d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2437d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2437dc: 0x9782e1e6  lhu         $v0, -0x1E1A($gp)
    ctx->pc = 0x2437dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959590)));
    // 0x2437e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2437e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2437e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2437e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2437e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2437e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2437ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2437ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2437f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2437f4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2437f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2437f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2437f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2437fc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2437fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x243800: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x243800u;
    {
        const bool branch_taken_0x243800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243800u;
        // 0x243804: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243800) {
            ctx->pc = 0x24382Cu;
            goto label_24382c;
        }
    }
    ctx->pc = 0x243808u;
    // 0x243808: 0xc0911c4  jal         func_244710
    ctx->pc = 0x243808u;
    SET_GPR_U32(ctx, 31, 0x243810u);
    ctx->pc = 0x244710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244710u, 0x243808u, 0x243810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243810u;
label_243810:
    // 0x243810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x243810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243814: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x243814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243818: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x243818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24381c: 0xc091104  jal         func_244410
    ctx->pc = 0x24381Cu;
    SET_GPR_U32(ctx, 31, 0x243824u);
    ctx->pc = 0x243820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24381Cu;
    // 0x243820: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244410u, 0x24381Cu, 0x243824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243824u;
label_243824:
    // 0x243824: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x243824u;
    {
        const bool branch_taken_0x243824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243824u;
        // 0x243828: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243824) {
            ctx->pc = 0x243844u;
            goto label_243844;
        }
    }
    ctx->pc = 0x24382Cu;
label_24382c:
    // 0x24382c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24382cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x243830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243834: 0x24a5b910  addiu       $a1, $a1, -0x46F0
    ctx->pc = 0x243834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949136));
    // 0x243838: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x243838u;
    SET_GPR_U32(ctx, 31, 0x243840u);
    ctx->pc = 0x24383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243838u;
    // 0x24383c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x243838u, 0x243840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243840u;
label_243840:
    // 0x243840: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x243840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_243844:
    // 0x243844: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x243844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243848: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x243848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24384c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24384cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243850: 0x3e00008  jr          $ra
    ctx->pc = 0x243850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243850u;
        // 0x243854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243858u;
}
