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

// Function: sub_00282930
// Address: 0x282930 - 0x2829a0
void sub_00282930_0x282930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282930_0x282930");
#endif

    switch (ctx->pc) {
        case 0x282960u: goto label_282960;
        case 0x282974u: goto label_282974;
        case 0x28298cu: goto label_28298c;
        default: break;
    }

    ctx->pc = 0x282930u;

    // 0x282930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282934: 0x9782f546  lhu         $v0, -0xABA($gp)
    ctx->pc = 0x282934u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x282938: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28293c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28293cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282940: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x282940u;
    {
        const bool branch_taken_0x282940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282940u;
        // 0x282944: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282940) {
            ctx->pc = 0x28297Cu;
            goto label_28297c;
        }
    }
    ctx->pc = 0x282948u;
    // 0x282948: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x282948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28294c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28294cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282950: 0x24a53aa0  addiu       $a1, $a1, 0x3AA0
    ctx->pc = 0x282950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15008));
    // 0x282954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x282954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282958u;
    SET_GPR_U32(ctx, 31, 0x282960u);
    ctx->pc = 0x28295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282958u;
    // 0x28295c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282958u, 0x282960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282960u;
label_282960:
    // 0x282960: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282964: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x282964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28296c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x28296Cu;
    SET_GPR_U32(ctx, 31, 0x282974u);
    ctx->pc = 0x282970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28296Cu;
    // 0x282970: 0x24a5ccd0  addiu       $a1, $a1, -0x3330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x28296Cu, 0x282974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282974u;
label_282974:
    // 0x282974: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282974u;
    {
        const bool branch_taken_0x282974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282974u;
        // 0x282978: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282974) {
            ctx->pc = 0x282990u;
            goto label_282990;
        }
    }
    ctx->pc = 0x28297Cu;
label_28297c:
    // 0x28297c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28297cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282984: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282984u;
    SET_GPR_U32(ctx, 31, 0x28298Cu);
    ctx->pc = 0x282988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282984u;
    // 0x282988: 0x24a5ccd8  addiu       $a1, $a1, -0x3328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282984u, 0x28298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28298Cu;
label_28298c:
    // 0x28298c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28298cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_282990:
    // 0x282990: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282994: 0x3e00008  jr          $ra
    ctx->pc = 0x282994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282994u;
        // 0x282998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28299Cu;
    // 0x28299c: 0x0  nop
    ctx->pc = 0x28299cu;
    // NOP
}
