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

// Function: FUN_0035f2f0
// Address: 0x35f2f0 - 0x35f344
void FUN_0035f2f0_0x35f2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035f2f0_0x35f2f0");
#endif

    switch (ctx->pc) {
        case 0x35f31cu: goto label_35f31c;
        case 0x35f330u: goto label_35f330;
        default: break;
    }

    ctx->pc = 0x35f2f0u;

    // 0x35f2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35f2f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35f2f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35f2fc: 0x2442a080  addiu       $v0, $v0, -0x5F80
    ctx->pc = 0x35f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942848));
    // 0x35f300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35f304: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f30c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35f30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f310: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x35f310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x35f314: 0xc0d7b8e  jal         func_35EE38
    ctx->pc = 0x35F314u;
    SET_GPR_U32(ctx, 31, 0x35F31Cu);
    ctx->pc = 0x35F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F314u;
    // 0x35f318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE38u, 0x35F314u, 0x35F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F31Cu;
label_35f31c:
    // 0x35f31c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35f31cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35f320: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35F320u;
    {
        const bool branch_taken_0x35f320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F320u;
        // 0x35f324: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f320) {
            ctx->pc = 0x35F334u;
            goto label_35f334;
        }
    }
    ctx->pc = 0x35F328u;
    // 0x35f328: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35F328u;
    SET_GPR_U32(ctx, 31, 0x35F330u);
    ctx->pc = 0x35F32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F328u;
    // 0x35f32c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F328u, 0x35F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F330u;
label_35f330:
    // 0x35f330: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f334:
    // 0x35f334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f33c: 0x3e00008  jr          $ra
    ctx->pc = 0x35F33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F33Cu;
        // 0x35f340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F344u;
}
