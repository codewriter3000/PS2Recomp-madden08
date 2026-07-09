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

// Function: sub_00412798
// Address: 0x412798 - 0x412830
void sub_00412798_0x412798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412798_0x412798");
#endif

    switch (ctx->pc) {
        case 0x4127c0u: goto label_4127c0;
        case 0x4127d0u: goto label_4127d0;
        case 0x412800u: goto label_412800;
        case 0x412810u: goto label_412810;
        default: break;
    }

    ctx->pc = 0x412798u;

    // 0x412798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x412798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41279c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4127a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4127a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4127a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4127a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4127a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4127a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4127ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4127acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4127b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4127b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4127b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4127b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4127b8: 0xc104380  jal         func_410E00
    ctx->pc = 0x4127B8u;
    SET_GPR_U32(ctx, 31, 0x4127C0u);
    ctx->pc = 0x4127BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4127B8u;
    // 0x4127bc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x4127B8u, 0x4127C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4127C0u;
label_4127c0:
    // 0x4127c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4127C0u;
    {
        const bool branch_taken_0x4127c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4127C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4127C0u;
        // 0x4127c4: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4127c0) {
            ctx->pc = 0x4127E8u;
            goto label_4127e8;
        }
    }
    ctx->pc = 0x4127C8u;
    // 0x4127c8: 0xc104126  jal         func_410498
    ctx->pc = 0x4127C8u;
    SET_GPR_U32(ctx, 31, 0x4127D0u);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x4127C8u, 0x4127D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4127D0u;
label_4127d0:
    // 0x4127d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4127d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4127d4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4127D4u;
    {
        const bool branch_taken_0x4127d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4127D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4127D4u;
        // 0x4127d8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4127d4) {
            ctx->pc = 0x4127E8u;
            goto label_4127e8;
        }
    }
    ctx->pc = 0x4127DCu;
    // 0x4127dc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4127dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4127e0: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x4127e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x4127e4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x4127e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_4127e8:
    // 0x4127e8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4127e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4127ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4127ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4127f0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x4127f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4127f4: 0x24a54e50  addiu       $a1, $a1, 0x4E50
    ctx->pc = 0x4127f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20048));
    // 0x4127f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4127F8u;
    SET_GPR_U32(ctx, 31, 0x412800u);
    ctx->pc = 0x4127FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4127F8u;
    // 0x4127fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4127F8u, 0x412800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412800u;
label_412800:
    // 0x412800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x412800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412804: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x412804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412808: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x412808u;
    SET_GPR_U32(ctx, 31, 0x412810u);
    ctx->pc = 0x41280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412808u;
    // 0x41280c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x412808u, 0x412810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412810u;
label_412810:
    // 0x412810: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x412810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412814: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x412814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x412818: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x412818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41281c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x41281cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412820: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x412820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412824: 0x3e00008  jr          $ra
    ctx->pc = 0x412824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412824u;
        // 0x412828: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41282Cu;
    // 0x41282c: 0x0  nop
    ctx->pc = 0x41282cu;
    // NOP
}
