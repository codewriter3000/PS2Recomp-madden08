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

// Function: FUN_002567a0
// Address: 0x2567a0 - 0x256838
void FUN_002567a0_0x2567a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002567a0_0x2567a0");
#endif

    switch (ctx->pc) {
        case 0x2567d0u: goto label_2567d0;
        case 0x2567d8u: goto label_2567d8;
        case 0x2567f4u: goto label_2567f4;
        case 0x256804u: goto label_256804;
        case 0x256820u: goto label_256820;
        default: break;
    }

    ctx->pc = 0x2567a0u;

    // 0x2567a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2567a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2567a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2567a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2567a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2567a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2567ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2567acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2567b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2567b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2567b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2567b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2567bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2567c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2567c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2567c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2567C8u;
    SET_GPR_U32(ctx, 31, 0x2567D0u);
    ctx->pc = 0x2567CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567C8u;
    // 0x2567cc: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2567C8u, 0x2567D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2567D0u;
label_2567d0:
    // 0x2567d0: 0xc0958ae  jal         func_2562B8
    ctx->pc = 0x2567D0u;
    SET_GPR_U32(ctx, 31, 0x2567D8u);
    ctx->pc = 0x2567D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567D0u;
    // 0x2567d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2562B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2562B8u, 0x2567D0u, 0x2567D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2567D8u;
label_2567d8:
    // 0x2567d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2567D8u;
    {
        const bool branch_taken_0x2567d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2567DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2567D8u;
        // 0x2567dc: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2567d8) {
            ctx->pc = 0x25680Cu;
            goto label_25680c;
        }
    }
    ctx->pc = 0x2567E0u;
    // 0x2567e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2567e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567e4: 0x24a547b8  addiu       $a1, $a1, 0x47B8
    ctx->pc = 0x2567e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18360));
    // 0x2567e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2567e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2567ECu;
    SET_GPR_U32(ctx, 31, 0x2567F4u);
    ctx->pc = 0x2567F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567ECu;
    // 0x2567f0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2567ECu, 0x2567F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2567F4u;
label_2567f4:
    // 0x2567f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2567f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2567f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2567fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2567FCu;
    SET_GPR_U32(ctx, 31, 0x256804u);
    ctx->pc = 0x256800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2567FCu;
    // 0x256800: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2567FCu, 0x256804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256804u;
label_256804:
    // 0x256804: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256804u;
    {
        const bool branch_taken_0x256804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256804u;
        // 0x256808: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256804) {
            ctx->pc = 0x256824u;
            goto label_256824;
        }
    }
    ctx->pc = 0x25680Cu;
label_25680c:
    // 0x25680c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25680cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x256810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x256810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256814: 0x24a5beb8  addiu       $a1, $a1, -0x4148
    ctx->pc = 0x256814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950584));
    // 0x256818: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x256818u;
    SET_GPR_U32(ctx, 31, 0x256820u);
    ctx->pc = 0x25681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256818u;
    // 0x25681c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x256818u, 0x256820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256820u;
label_256820:
    // 0x256820: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x256820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_256824:
    // 0x256824: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x256824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x256828: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x256828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25682c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25682cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256830: 0x3e00008  jr          $ra
    ctx->pc = 0x256830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256830u;
        // 0x256834: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256838u;
}
