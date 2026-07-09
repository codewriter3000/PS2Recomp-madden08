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

// Function: sub_00690208
// Address: 0x690208 - 0x690250
void sub_00690208_0x690208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00690208_0x690208");
#endif

    switch (ctx->pc) {
        case 0x690234u: goto label_690234;
        default: break;
    }

    ctx->pc = 0x690208u;

    // 0x690208: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x690208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69020c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69020cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x690210: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x690210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x690214: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x690214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x690218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x690218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69021c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69021Cu;
    {
        const bool branch_taken_0x69021c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x690220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69021Cu;
        // 0x690220: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69021c) {
            ctx->pc = 0x69022Cu;
            goto label_69022c;
        }
    }
    ctx->pc = 0x690224u;
    // 0x690224: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x690224u;
    {
        const bool branch_taken_0x690224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690224u;
        // 0x690228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690224) {
            ctx->pc = 0x69023Cu;
            goto label_69023c;
        }
    }
    ctx->pc = 0x69022Cu;
label_69022c:
    // 0x69022c: 0xc1a4028  jal         func_6900A0
    ctx->pc = 0x69022Cu;
    SET_GPR_U32(ctx, 31, 0x690234u);
    ctx->pc = 0x6900A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6900A0u, 0x69022Cu, 0x690234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690234u;
label_690234:
    // 0x690234: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x690234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x690238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69023c:
    // 0x69023c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69023cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x690240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x690240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690244: 0x3e00008  jr          $ra
    ctx->pc = 0x690244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x690248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690244u;
        // 0x690248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69024Cu;
    // 0x69024c: 0x0  nop
    ctx->pc = 0x69024cu;
    // NOP
}
