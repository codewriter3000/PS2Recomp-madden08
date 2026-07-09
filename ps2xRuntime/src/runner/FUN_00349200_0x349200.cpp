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

// Function: FUN_00349200
// Address: 0x349200 - 0x34926c
void FUN_00349200_0x349200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349200_0x349200");
#endif

    switch (ctx->pc) {
        case 0x34922cu: goto label_34922c;
        case 0x349238u: goto label_349238;
        case 0x349244u: goto label_349244;
        case 0x349258u: goto label_349258;
        default: break;
    }

    ctx->pc = 0x349200u;

    // 0x349200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x349200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x349204: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x349204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x349208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34920c: 0x244284e8  addiu       $v0, $v0, -0x7B18
    ctx->pc = 0x34920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935784));
    // 0x349210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x349210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x349214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x349214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34921c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34921cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349220: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x349220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x349224: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x349224u;
    SET_GPR_U32(ctx, 31, 0x34922Cu);
    ctx->pc = 0x349228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349224u;
    // 0x349228: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x349224u, 0x34922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34922Cu;
label_34922c:
    // 0x34922c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x34922cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x349230: 0xc119a8c  jal         func_466A30
    ctx->pc = 0x349230u;
    SET_GPR_U32(ctx, 31, 0x349238u);
    ctx->pc = 0x349234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349230u;
    // 0x349234: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466A30u, 0x349230u, 0x349238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349238u;
label_349238:
    // 0x349238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x349238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34923c: 0xc0db282  jal         func_36CA08
    ctx->pc = 0x34923Cu;
    SET_GPR_U32(ctx, 31, 0x349244u);
    ctx->pc = 0x349240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34923Cu;
    // 0x349240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CA08u, 0x34923Cu, 0x349244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349244u;
label_349244:
    // 0x349244: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x349244u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x349248: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x349248u;
    {
        const bool branch_taken_0x349248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349248u;
        // 0x34924c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349248) {
            ctx->pc = 0x34925Cu;
            goto label_34925c;
        }
    }
    ctx->pc = 0x349250u;
    // 0x349250: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x349250u;
    SET_GPR_U32(ctx, 31, 0x349258u);
    ctx->pc = 0x349254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349250u;
    // 0x349254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x349250u, 0x349258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349258u;
label_349258:
    // 0x349258: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x349258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34925c:
    // 0x34925c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34925cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x349260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x349264: 0x3e00008  jr          $ra
    ctx->pc = 0x349264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349264u;
        // 0x349268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34926Cu;
}
