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

// Function: sub_00227EF8
// Address: 0x227ef8 - 0x227f50
void sub_00227EF8_0x227ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227EF8_0x227ef8");
#endif

    switch (ctx->pc) {
        case 0x227f1cu: goto label_227f1c;
        case 0x227f3cu: goto label_227f3c;
        default: break;
    }

    ctx->pc = 0x227ef8u;

    // 0x227ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227efc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x227efcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227f04: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x227F04u;
    {
        const bool branch_taken_0x227f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x227F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F04u;
        // 0x227f08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f04) {
            ctx->pc = 0x227F24u;
            goto label_227f24;
        }
    }
    ctx->pc = 0x227F0Cu;
    // 0x227f0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x227f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x227f10: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x227f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227f14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x227F14u;
    SET_GPR_U32(ctx, 31, 0x227F1Cu);
    ctx->pc = 0x227F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227F14u;
    // 0x227f18: 0x24a5b148  addiu       $a1, $a1, -0x4EB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x227F14u, 0x227F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F1Cu;
label_227f1c:
    // 0x227f1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x227F1Cu;
    {
        const bool branch_taken_0x227f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F1Cu;
        // 0x227f20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f1c) {
            ctx->pc = 0x227F40u;
            goto label_227f40;
        }
    }
    ctx->pc = 0x227F24u;
label_227f24:
    // 0x227f24: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227F24u;
    {
        const bool branch_taken_0x227f24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F24u;
        // 0x227f28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f24) {
            ctx->pc = 0x227F40u;
            goto label_227f40;
        }
    }
    ctx->pc = 0x227F2Cu;
    // 0x227f2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x227f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x227f30: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x227f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227f34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x227F34u;
    SET_GPR_U32(ctx, 31, 0x227F3Cu);
    ctx->pc = 0x227F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227F34u;
    // 0x227f38: 0x24a5b150  addiu       $a1, $a1, -0x4EB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x227F34u, 0x227F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F3Cu;
label_227f3c:
    // 0x227f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227f40:
    // 0x227f40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x227f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227f44: 0x3e00008  jr          $ra
    ctx->pc = 0x227F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F44u;
        // 0x227f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227F4Cu;
    // 0x227f4c: 0x0  nop
    ctx->pc = 0x227f4cu;
    // NOP
}
