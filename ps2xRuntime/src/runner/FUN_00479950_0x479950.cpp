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

// Function: FUN_00479950
// Address: 0x479950 - 0x4799c0
void FUN_00479950_0x479950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479950_0x479950");
#endif

    switch (ctx->pc) {
        case 0x47998cu: goto label_47998c;
        case 0x479994u: goto label_479994;
        case 0x4799a4u: goto label_4799a4;
        case 0x4799b0u: goto label_4799b0;
        default: break;
    }

    ctx->pc = 0x479950u;

    // 0x479950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x479950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x479954: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x479954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x479958: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x479958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47995c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47995cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x479960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x479964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x479964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479968: 0x2406ffbf  addiu       $a2, $zero, -0x41
    ctx->pc = 0x479968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x47996c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47996cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479970: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x479970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x479974: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x479974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x479978: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x479978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x47997c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x47997cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x479980: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x479980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x479984: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x479984u;
    SET_GPR_U32(ctx, 31, 0x47998Cu);
    ctx->pc = 0x479988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479984u;
    // 0x479988: 0xae021c48  sw          $v0, 0x1C48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x479984u, 0x47998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47998Cu;
label_47998c:
    // 0x47998c: 0xc14e914  jal         func_53A450
    ctx->pc = 0x47998Cu;
    SET_GPR_U32(ctx, 31, 0x479994u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x47998Cu, 0x479994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479994u;
label_479994:
    // 0x479994: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x479994u;
    {
        const bool branch_taken_0x479994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479994u;
        // 0x479998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479994) {
            ctx->pc = 0x4799A8u;
            goto label_4799a8;
        }
    }
    ctx->pc = 0x47999Cu;
    // 0x47999c: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x47999Cu;
    SET_GPR_U32(ctx, 31, 0x4799A4u);
    ctx->pc = 0x4799A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47999Cu;
    // 0x4799a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x47999Cu, 0x4799A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4799A4u;
label_4799a4:
    // 0x4799a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4799a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4799a8:
    // 0x4799a8: 0xc11e1f4  jal         func_4787D0
    ctx->pc = 0x4799A8u;
    SET_GPR_U32(ctx, 31, 0x4799B0u);
    ctx->pc = 0x4799ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4799A8u;
    // 0x4799ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4787D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4787D0u, 0x4799A8u, 0x4799B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4799B0u;
label_4799b0:
    // 0x4799b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4799b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4799b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4799b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4799b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4799B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4799BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4799B8u;
        // 0x4799bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4799B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4799C0u;
}
