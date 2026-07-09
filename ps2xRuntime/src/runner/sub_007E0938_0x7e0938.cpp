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

// Function: sub_007E0938
// Address: 0x7e0938 - 0x7e09c8
void sub_007E0938_0x7e0938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0938_0x7e0938");
#endif

    switch (ctx->pc) {
        case 0x7e0958u: goto label_7e0958;
        case 0x7e0960u: goto label_7e0960;
        case 0x7e0980u: goto label_7e0980;
        case 0x7e0988u: goto label_7e0988;
        case 0x7e0990u: goto label_7e0990;
        case 0x7e09b0u: goto label_7e09b0;
        default: break;
    }

    ctx->pc = 0x7e0938u;

    // 0x7e0938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e0938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e093c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e093cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e0940: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e0940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0944: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e0944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e0948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e094c: 0x278459f8  addiu       $a0, $gp, 0x59F8
    ctx->pc = 0x7e094cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23032));
    // 0x7e0950: 0xc1f829e  jal         func_7E0A78
    ctx->pc = 0x7E0950u;
    SET_GPR_U32(ctx, 31, 0x7E0958u);
    ctx->pc = 0x7E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A78u, 0x7E0950u, 0x7E0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0958u;
label_7e0958:
    // 0x7e0958: 0xc1f82c4  jal         func_7E0B10
    ctx->pc = 0x7E0958u;
    SET_GPR_U32(ctx, 31, 0x7E0960u);
    ctx->pc = 0x7E095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0958u;
    // 0x7e095c: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E0958u, 0x7E0960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0960u;
label_7e0960:
    // 0x7e0960: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E0960u;
    {
        const bool branch_taken_0x7e0960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e0960) {
            ctx->pc = 0x7E0974u;
            goto label_7e0974;
        }
    }
    ctx->pc = 0x7E0968u;
    // 0x7e0968: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7e0968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7e096c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E096Cu;
    {
        const bool branch_taken_0x7e096c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E096Cu;
        // 0x7e0970: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e096c) {
            ctx->pc = 0x7E09A4u;
            goto label_7e09a4;
        }
    }
    ctx->pc = 0x7E0974u;
label_7e0974:
    // 0x7e0974: 0x278459f8  addiu       $a0, $gp, 0x59F8
    ctx->pc = 0x7e0974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23032));
    // 0x7e0978: 0xc1f82a6  jal         func_7E0A98
    ctx->pc = 0x7E0978u;
    SET_GPR_U32(ctx, 31, 0x7E0980u);
    ctx->pc = 0x7E0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A98u, 0x7E0978u, 0x7E0980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0980u;
label_7e0980:
    // 0x7e0980: 0xc1f829e  jal         func_7E0A78
    ctx->pc = 0x7E0980u;
    SET_GPR_U32(ctx, 31, 0x7E0988u);
    ctx->pc = 0x7E0984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0980u;
    // 0x7e0984: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A78u, 0x7E0980u, 0x7E0988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0988u;
label_7e0988:
    // 0x7e0988: 0xc1f82c4  jal         func_7E0B10
    ctx->pc = 0x7E0988u;
    SET_GPR_U32(ctx, 31, 0x7E0990u);
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E0988u, 0x7E0990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0990u;
label_7e0990:
    // 0x7e0990: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7e0990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7e0994: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7e0994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7e0998: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e0998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e099c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E099Cu;
    {
        const bool branch_taken_0x7e099c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E099Cu;
        // 0x7e09a0: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e099c) {
            ctx->pc = 0x7E09B0u;
            goto label_7e09b0;
        }
    }
    ctx->pc = 0x7E09A4u;
label_7e09a4:
    // 0x7e09a4: 0x278459f8  addiu       $a0, $gp, 0x59F8
    ctx->pc = 0x7e09a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23032));
    // 0x7e09a8: 0xc1f82a6  jal         func_7E0A98
    ctx->pc = 0x7E09A8u;
    SET_GPR_U32(ctx, 31, 0x7E09B0u);
    ctx->pc = 0x7E09ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E09A8u;
    // 0x7e09ac: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A98u, 0x7E09A8u, 0x7E09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E09B0u;
label_7e09b0:
    // 0x7e09b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e09b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e09b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e09b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e09b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e09b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e09bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E09BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E09BCu;
        // 0x7e09c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E09BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E09C4u;
    // 0x7e09c4: 0x0  nop
    ctx->pc = 0x7e09c4u;
    // NOP
}
