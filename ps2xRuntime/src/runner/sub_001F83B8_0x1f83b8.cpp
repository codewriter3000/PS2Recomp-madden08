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

// Function: sub_001F83B8
// Address: 0x1f83b8 - 0x1f8410
void sub_001F83B8_0x1f83b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F83B8_0x1f83b8");
#endif

    switch (ctx->pc) {
        case 0x1f83f4u: goto label_1f83f4;
        default: break;
    }

    ctx->pc = 0x1f83b8u;

    // 0x1f83b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f83b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f83bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f83bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f83c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f83c4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1f83c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83c8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f83c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f83ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f83d0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F83D0u;
    {
        const bool branch_taken_0x1f83d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F83D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F83D0u;
        // 0x1f83d4: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f83d0) {
            ctx->pc = 0x1F83F8u;
            goto label_1f83f8;
        }
    }
    ctx->pc = 0x1F83D8u;
    // 0x1f83d8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F83D8u;
    {
        const bool branch_taken_0x1f83d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F83D8u;
        // 0x1f83dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f83d8) {
            ctx->pc = 0x1F83E4u;
            goto label_1f83e4;
        }
    }
    ctx->pc = 0x1F83E0u;
    // 0x1f83e0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1f83e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_1f83e4:
    // 0x1f83e4: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F83E4u;
    {
        const bool branch_taken_0x1f83e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f83e4) {
            ctx->pc = 0x1F83E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F83E4u;
            // 0x1f83e8: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F83ECu;
            goto label_1f83ec;
        }
    }
    ctx->pc = 0x1F83ECu;
label_1f83ec:
    // 0x1f83ec: 0xc07e198  jal         func_1F8660
    ctx->pc = 0x1F83ECu;
    SET_GPR_U32(ctx, 31, 0x1F83F4u);
    ctx->pc = 0x1F8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8660u, 0x1F83ECu, 0x1F83F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F83F4u;
label_1f83f4:
    // 0x1f83f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f83f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1f83f8:
    // 0x1f83f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f83f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f83fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f83fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f8400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8404: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8404u;
        // 0x1f8408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F840Cu;
    // 0x1f840c: 0x0  nop
    ctx->pc = 0x1f840cu;
    // NOP
}
