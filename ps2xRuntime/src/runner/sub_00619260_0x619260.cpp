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

// Function: sub_00619260
// Address: 0x619260 - 0x6192b0
void sub_00619260_0x619260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619260_0x619260");
#endif

    switch (ctx->pc) {
        case 0x619274u: goto label_619274;
        case 0x61928cu: goto label_61928c;
        default: break;
    }

    ctx->pc = 0x619260u;

    // 0x619260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x619260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x619264: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x619264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x619268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61926c: 0xc1862f4  jal         func_618BD0
    ctx->pc = 0x61926Cu;
    SET_GPR_U32(ctx, 31, 0x619274u);
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x61926Cu, 0x619274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619274u;
label_619274:
    // 0x619274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x619274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619278: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x619278u;
    {
        const bool branch_taken_0x619278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61927Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619278u;
        // 0x61927c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619278) {
            ctx->pc = 0x61929Cu;
            goto label_61929c;
        }
    }
    ctx->pc = 0x619280u;
    // 0x619280: 0x92040014  lbu         $a0, 0x14($s0)
    ctx->pc = 0x619280u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x619284: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x619284u;
    SET_GPR_U32(ctx, 31, 0x61928Cu);
    ctx->pc = 0x619288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619284u;
    // 0x619288: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x619284u, 0x61928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61928Cu;
label_61928c:
    // 0x61928c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x61928Cu;
    {
        const bool branch_taken_0x61928c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61928c) {
            ctx->pc = 0x619290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61928Cu;
            // 0x619290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61929Cu;
            goto label_61929c;
        }
    }
    ctx->pc = 0x619294u;
    // 0x619294: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x619294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x619298: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x619298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_61929c:
    // 0x61929c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61929cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6192a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6192a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6192a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6192A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6192A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6192A4u;
        // 0x6192a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6192A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6192ACu;
    // 0x6192ac: 0x0  nop
    ctx->pc = 0x6192acu;
    // NOP
}
