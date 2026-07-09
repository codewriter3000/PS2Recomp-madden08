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

// Function: FUN_004c0800
// Address: 0x4c0800 - 0x4c0850
void FUN_004c0800_0x4c0800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0800_0x4c0800");
#endif

    switch (ctx->pc) {
        case 0x4c0840u: goto label_4c0840;
        default: break;
    }

    ctx->pc = 0x4c0800u;

    // 0x4c0800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c0800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c0804: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4c0804u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c080c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4c080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4c0810: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4c0810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4c0814: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0814u;
    {
        const bool branch_taken_0x4c0814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0814) {
            ctx->pc = 0x4C0818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0814u;
            // 0x4c0818: 0x8c640324  lw          $a0, 0x324($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0824u;
            goto label_4c0824;
        }
    }
    ctx->pc = 0x4C081Cu;
    // 0x4c081c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4C081Cu;
    {
        const bool branch_taken_0x4c081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C081Cu;
        // 0x4c0820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c081c) {
            ctx->pc = 0x4C0844u;
            goto label_4c0844;
        }
    }
    ctx->pc = 0x4C0824u;
label_4c0824:
    // 0x4c0824: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x4c0824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0828: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x4c0828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x4c082c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4c082cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4c0830: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c0834: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c0834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c0838: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0838u;
    SET_GPR_U32(ctx, 31, 0x4C0840u);
    ctx->pc = 0x4C083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0838u;
    // 0x4c083c: 0x8c66032c  lw          $a2, 0x32C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0838u, 0x4C0840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0840u;
label_4c0840:
    // 0x4c0840: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c0840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0844:
    // 0x4c0844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0848: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0848u;
        // 0x4c084c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0850u;
}
