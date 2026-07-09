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

// Function: sub_007A26D0
// Address: 0x7a26d0 - 0x7a2728
void sub_007A26D0_0x7a26d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A26D0_0x7a26d0");
#endif

    switch (ctx->pc) {
        case 0x7a26f8u: goto label_7a26f8;
        default: break;
    }

    ctx->pc = 0x7a26d0u;

    // 0x7a26d0: 0x80870004  lb          $a3, 0x4($a0)
    ctx->pc = 0x7a26d0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a26d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a26d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a26d8: 0x18e00010  blez        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A26D8u;
    {
        const bool branch_taken_0x7a26d8 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x7A26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A26D8u;
        // 0x7a26dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a26d8) {
            ctx->pc = 0x7A271Cu;
            goto label_7a271c;
        }
    }
    ctx->pc = 0x7A26E0u;
    // 0x7a26e0: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x7a26e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7a26e4: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x7a26e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a26e8: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x7a26e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x7a26ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7A26ECu;
    {
        const bool branch_taken_0x7a26ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A26F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A26ECu;
        // 0x7a26f0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a26ec) {
            ctx->pc = 0x7A2710u;
            goto label_7a2710;
        }
    }
    ctx->pc = 0x7A26F4u;
    // 0x7a26f4: 0x0  nop
    ctx->pc = 0x7a26f4u;
    // NOP
label_7a26f8:
    // 0x7a26f8: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x7a26f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7a26fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A26FCu;
    {
        const bool branch_taken_0x7a26fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A26FCu;
        // 0x7a2700: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a26fc) {
            ctx->pc = 0x7A271Cu;
            goto label_7a271c;
        }
    }
    ctx->pc = 0x7A2704u;
    // 0x7a2704: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x7a2704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x7a2708: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7a2708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7a270c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x7a270cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_7a2710:
    // 0x7a2710: 0x1464fff9  bne         $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7A2710u;
    {
        const bool branch_taken_0x7a2710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7A2714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2710u;
        // 0x7a2714: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2710) {
            ctx->pc = 0x7A26F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a26f8;
        }
    }
    ctx->pc = 0x7A2718u;
    // 0x7a2718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a2718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a271c:
    // 0x7a271c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A271Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A271Cu;
        // 0x7a2720: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A271Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2724u;
    // 0x7a2724: 0x0  nop
    ctx->pc = 0x7a2724u;
    // NOP
}
