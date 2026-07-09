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

// Function: sub_007B6320
// Address: 0x7b6320 - 0x7b6370
void sub_007B6320_0x7b6320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6320_0x7b6320");
#endif

    switch (ctx->pc) {
        case 0x7b6344u: goto label_7b6344;
        case 0x7b6350u: goto label_7b6350;
        case 0x7b6358u: goto label_7b6358;
        default: break;
    }

    ctx->pc = 0x7b6320u;

    // 0x7b6320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b6320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b6324: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b6324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b6328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b6328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b632c: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b632cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7b6330: 0x261030f0  addiu       $s0, $s0, 0x30F0
    ctx->pc = 0x7b6330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12528));
    // 0x7b6334: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b6334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b6338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b633c: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B633Cu;
    SET_GPR_U32(ctx, 31, 0x7B6344u);
    ctx->pc = 0x7B6340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B633Cu;
    // 0x7b6340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B633Cu, 0x7B6344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6344u;
label_7b6344:
    // 0x7b6344: 0x8f8458fc  lw          $a0, 0x58FC($gp)
    ctx->pc = 0x7b6344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22780)));
    // 0x7b6348: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x7B6348u;
    SET_GPR_U32(ctx, 31, 0x7B6350u);
    ctx->pc = 0x7B634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6348u;
    // 0x7b634c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7B6348u, 0x7B6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6350u;
label_7b6350:
    // 0x7b6350: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B6350u;
    SET_GPR_U32(ctx, 31, 0x7B6358u);
    ctx->pc = 0x7B6354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6350u;
    // 0x7b6354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B6350u, 0x7B6358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6358u;
label_7b6358:
    // 0x7b6358: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b6358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b635c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b635cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6364: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6364u;
        // 0x7b6368: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B636Cu;
    // 0x7b636c: 0x0  nop
    ctx->pc = 0x7b636cu;
    // NOP
}
