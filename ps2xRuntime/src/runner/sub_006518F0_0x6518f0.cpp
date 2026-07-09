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

// Function: sub_006518F0
// Address: 0x6518f0 - 0x651948
void sub_006518F0_0x6518f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006518F0_0x6518f0");
#endif

    switch (ctx->pc) {
        case 0x651910u: goto label_651910;
        default: break;
    }

    ctx->pc = 0x6518f0u;

    // 0x6518f0: 0x9782a090  lhu         $v0, -0x5F70($gp)
    ctx->pc = 0x6518f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942864)));
    // 0x6518f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6518f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6518f8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6518F8u;
    {
        const bool branch_taken_0x6518f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6518FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6518F8u;
        // 0x6518fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6518f8) {
            ctx->pc = 0x65193Cu;
            goto label_65193c;
        }
    }
    ctx->pc = 0x651900u;
    // 0x651900: 0x8f88a08c  lw          $t0, -0x5F74($gp)
    ctx->pc = 0x651900u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
    // 0x651904: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x651904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651908: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x651908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x65190c: 0x0  nop
    ctx->pc = 0x65190cu;
    // NOP
label_651910:
    // 0x651910: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x651910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x651914: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x651914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x651918: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651918u;
    {
        const bool branch_taken_0x651918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x65191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651918u;
        // 0x65191c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651918) {
            ctx->pc = 0x65192Cu;
            goto label_65192c;
        }
    }
    ctx->pc = 0x651920u;
    // 0x651920: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x651920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x651924: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x651924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651928: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x651928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_65192c:
    // 0x65192c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x65192cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651930: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x651930u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x651934: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x651934u;
    {
        const bool branch_taken_0x651934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x651938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651934u;
        // 0x651938: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651934) {
            ctx->pc = 0x651910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651910;
        }
    }
    ctx->pc = 0x65193Cu;
label_65193c:
    // 0x65193c: 0x3e00008  jr          $ra
    ctx->pc = 0x65193Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65193Cu;
        // 0x651940: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65193Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651944u;
    // 0x651944: 0x0  nop
    ctx->pc = 0x651944u;
    // NOP
}
