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

// Function: sub_00524270
// Address: 0x524270 - 0x5242c0
void sub_00524270_0x524270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00524270_0x524270");
#endif

    switch (ctx->pc) {
        case 0x5242acu: goto label_5242ac;
        default: break;
    }

    ctx->pc = 0x524270u;

    // 0x524270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x524270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x524274: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x524274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x524278: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x524278u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x52427c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52427cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524280: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x524280u;
    {
        const bool branch_taken_0x524280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x524284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524280u;
        // 0x524284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524280) {
            ctx->pc = 0x524290u;
            goto label_524290;
        }
    }
    ctx->pc = 0x524288u;
    // 0x524288: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x524288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x52428c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x52428cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_524290:
    // 0x524290: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x524290u;
    {
        const bool branch_taken_0x524290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524290u;
        // 0x524294: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524290) {
            ctx->pc = 0x5242B4u;
            goto label_5242b4;
        }
    }
    ctx->pc = 0x524298u;
    // 0x524298: 0x8f848d44  lw          $a0, -0x72BC($gp)
    ctx->pc = 0x524298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x52429c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52429Cu;
    {
        const bool branch_taken_0x52429c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x52429c) {
            ctx->pc = 0x5242B4u;
            goto label_5242b4;
        }
    }
    ctx->pc = 0x5242A4u;
    // 0x5242a4: 0xc148f06  jal         func_523C18
    ctx->pc = 0x5242A4u;
    SET_GPR_U32(ctx, 31, 0x5242ACu);
    ctx->pc = 0x5242A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5242A4u;
    // 0x5242a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523C18u, 0x5242A4u, 0x5242ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5242ACu;
label_5242ac:
    // 0x5242ac: 0xaf808d44  sw          $zero, -0x72BC($gp)
    ctx->pc = 0x5242acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937924), GPR_U32(ctx, 0));
    // 0x5242b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5242b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5242b4:
    // 0x5242b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5242B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5242B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5242B4u;
        // 0x5242b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5242B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5242BCu;
    // 0x5242bc: 0x0  nop
    ctx->pc = 0x5242bcu;
    // NOP
}
