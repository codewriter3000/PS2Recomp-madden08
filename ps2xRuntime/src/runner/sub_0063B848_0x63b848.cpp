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

// Function: sub_0063B848
// Address: 0x63b848 - 0x63b8a0
void sub_0063B848_0x63b848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B848_0x63b848");
#endif

    switch (ctx->pc) {
        case 0x63b870u: goto label_63b870;
        default: break;
    }

    ctx->pc = 0x63b848u;

    // 0x63b848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x63b848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x63b84c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x63b84cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x63b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x63b854: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x63b854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b858: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x63b858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b85c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b85cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63b860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63b864: 0x24a543a0  addiu       $a1, $a1, 0x43A0
    ctx->pc = 0x63b864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17312));
    // 0x63b868: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B868u;
    SET_GPR_U32(ctx, 31, 0x63B870u);
    ctx->pc = 0x63B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B868u;
    // 0x63b86c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B868u, 0x63B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B870u;
label_63b870:
    // 0x63b870: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63b870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b874: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B874u;
    {
        const bool branch_taken_0x63b874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63b874) {
            ctx->pc = 0x63B878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63B874u;
            // 0x63b878: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63B88Cu;
            goto label_63b88c;
        }
    }
    ctx->pc = 0x63B87Cu;
    // 0x63b87c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63b880: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63b880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63b884: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x63b884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x63b888: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x63b888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_63b88c:
    // 0x63b88c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63b88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63b890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63b894: 0x3e00008  jr          $ra
    ctx->pc = 0x63B894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B894u;
        // 0x63b898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B89Cu;
    // 0x63b89c: 0x0  nop
    ctx->pc = 0x63b89cu;
    // NOP
}
