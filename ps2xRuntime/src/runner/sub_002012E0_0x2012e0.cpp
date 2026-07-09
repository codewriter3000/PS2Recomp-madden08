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

// Function: sub_002012E0
// Address: 0x2012e0 - 0x201330
void sub_002012E0_0x2012e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002012E0_0x2012e0");
#endif

    switch (ctx->pc) {
        case 0x201318u: goto label_201318;
        default: break;
    }

    ctx->pc = 0x2012e0u;

    // 0x2012e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2012e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2012e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2012e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012e8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2012e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2012ec: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2012ECu;
    {
        const bool branch_taken_0x2012ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2012F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012ECu;
        // 0x2012f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012ec) {
            ctx->pc = 0x201304u;
            goto label_201304;
        }
    }
    ctx->pc = 0x2012F4u;
    // 0x2012f4: 0x24a2ffce  addiu       $v0, $a1, -0x32
    ctx->pc = 0x2012f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
    // 0x2012f8: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x2012f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x2012fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2012FCu;
    {
        const bool branch_taken_0x2012fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012FCu;
        // 0x201300: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012fc) {
            ctx->pc = 0x201320u;
            goto label_201320;
        }
    }
    ctx->pc = 0x201304u;
label_201304:
    // 0x201304: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x201304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x201308: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x201308u;
    {
        const bool branch_taken_0x201308 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x20130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201308u;
        // 0x20130c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201308) {
            ctx->pc = 0x201320u;
            goto label_201320;
        }
    }
    ctx->pc = 0x201310u;
    // 0x201310: 0xc080426  jal         func_201098
    ctx->pc = 0x201310u;
    SET_GPR_U32(ctx, 31, 0x201318u);
    ctx->pc = 0x201098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201098u, 0x201310u, 0x201318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201318u;
label_201318:
    // 0x201318: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x201318u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20131c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20131cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_201320:
    // 0x201320: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x201320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201324: 0x3e00008  jr          $ra
    ctx->pc = 0x201324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201324u;
        // 0x201328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20132Cu;
    // 0x20132c: 0x0  nop
    ctx->pc = 0x20132cu;
    // NOP
}
