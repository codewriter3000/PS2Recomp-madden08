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

// Function: sub_0057E7C8
// Address: 0x57e7c8 - 0x57e828
void sub_0057E7C8_0x57e7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E7C8_0x57e7c8");
#endif

    switch (ctx->pc) {
        case 0x57e7f0u: goto label_57e7f0;
        default: break;
    }

    ctx->pc = 0x57e7c8u;

    // 0x57e7c8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57e7cc: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x57e7ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57e7d0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x57e7d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e7d4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x57e7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x57e7d8: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x57e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x57e7dc: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x57e7dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91D6CCu));
    // 0x57e7e0: 0x1067000b  beq         $v1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x57E7E0u;
    {
        const bool branch_taken_0x57e7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x57E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E7E0u;
        // 0x57e7e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e7e0) {
            ctx->pc = 0x57E810u;
            goto label_57e810;
        }
    }
    ctx->pc = 0x57E7E8u;
    // 0x57e7e8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x57e7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x57e7ec: 0x0  nop
    ctx->pc = 0x57e7ecu;
    // NOP
label_57e7f0:
    // 0x57e7f0: 0x2cc20019  sltiu       $v0, $a2, 0x19
    ctx->pc = 0x57e7f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e7f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57E7F4u;
    {
        const bool branch_taken_0x57e7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E7F4u;
        // 0x57e7f8: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e7f4) {
            ctx->pc = 0x57E81Cu;
            goto label_57e81c;
        }
    }
    ctx->pc = 0x57E7FCu;
    // 0x57e7fc: 0x2503d6c0  addiu       $v1, $t0, -0x2940
    ctx->pc = 0x57e7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956736));
    // 0x57e800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x57e800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57e804: 0x9044000c  lbu         $a0, 0xC($v0)
    ctx->pc = 0x57e804u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x57e808: 0x5487fff9  bnel        $a0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x57E808u;
    {
        const bool branch_taken_0x57e808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x57e808) {
            ctx->pc = 0x57E80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E808u;
            // 0x57e80c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57e7f0;
        }
    }
    ctx->pc = 0x57E810u;
label_57e810:
    // 0x57e810: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x57e810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x57e814: 0x5445fff6  bnel        $v0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x57E814u;
    {
        const bool branch_taken_0x57e814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x57e814) {
            ctx->pc = 0x57E818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E814u;
            // 0x57e818: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57e7f0;
        }
    }
    ctx->pc = 0x57E81Cu;
label_57e81c:
    // 0x57e81c: 0x3e00008  jr          $ra
    ctx->pc = 0x57E81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E81Cu;
        // 0x57e820: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E824u;
    // 0x57e824: 0x0  nop
    ctx->pc = 0x57e824u;
    // NOP
}
