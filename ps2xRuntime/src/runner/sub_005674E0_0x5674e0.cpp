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

// Function: sub_005674E0
// Address: 0x5674e0 - 0x567548
void sub_005674E0_0x5674e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005674E0_0x5674e0");
#endif

    switch (ctx->pc) {
        case 0x567514u: goto label_567514;
        case 0x56751cu: goto label_56751c;
        case 0x567524u: goto label_567524;
        case 0x56752cu: goto label_56752c;
        default: break;
    }

    ctx->pc = 0x5674e0u;

    // 0x5674e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5674e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5674e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5674e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5674e8: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5674e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5674ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5674ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5674f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5674f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5674f4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5674F4u;
    {
        const bool branch_taken_0x5674f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5674F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5674F4u;
        // 0x5674f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5674f4) {
            ctx->pc = 0x567504u;
            goto label_567504;
        }
    }
    ctx->pc = 0x5674FCu;
    // 0x5674fc: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5674fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x567500: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x567500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_567504:
    // 0x567504: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x567504u;
    {
        const bool branch_taken_0x567504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x567508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567504u;
        // 0x567508: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567504) {
            ctx->pc = 0x567534u;
            goto label_567534;
        }
    }
    ctx->pc = 0x56750Cu;
    // 0x56750c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56750Cu;
    SET_GPR_U32(ctx, 31, 0x567514u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56750Cu, 0x567514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567514u;
label_567514:
    // 0x567514: 0xc157144  jal         func_55C510
    ctx->pc = 0x567514u;
    SET_GPR_U32(ctx, 31, 0x56751Cu);
    ctx->pc = 0x567518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567514u;
    // 0x567518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x567514u, 0x56751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56751Cu;
label_56751c:
    // 0x56751c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56751Cu;
    SET_GPR_U32(ctx, 31, 0x567524u);
    ctx->pc = 0x567520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56751Cu;
    // 0x567520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56751Cu, 0x567524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567524u;
label_567524:
    // 0x567524: 0xc157144  jal         func_55C510
    ctx->pc = 0x567524u;
    SET_GPR_U32(ctx, 31, 0x56752Cu);
    ctx->pc = 0x567528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567524u;
    // 0x567528: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x567524u, 0x56752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56752Cu;
label_56752c:
    // 0x56752c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x56752cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x567530: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x567530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_567534:
    // 0x567534: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x567534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x567538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56753c: 0x3e00008  jr          $ra
    ctx->pc = 0x56753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56753Cu;
        // 0x567540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56753Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567544u;
    // 0x567544: 0x0  nop
    ctx->pc = 0x567544u;
    // NOP
}
