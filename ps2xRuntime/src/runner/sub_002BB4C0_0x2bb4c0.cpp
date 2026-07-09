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

// Function: sub_002BB4C0
// Address: 0x2bb4c0 - 0x2bb518
void sub_002BB4C0_0x2bb4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB4C0_0x2bb4c0");
#endif

    switch (ctx->pc) {
        case 0x2bb4e0u: goto label_2bb4e0;
        case 0x2bb4f8u: goto label_2bb4f8;
        default: break;
    }

    ctx->pc = 0x2bb4c0u;

    // 0x2bb4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb4c4: 0xaf8003d8  sw          $zero, 0x3D8($gp)
    ctx->pc = 0x2bb4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 984), GPR_U32(ctx, 0));
    // 0x2bb4c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bb4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bb4cc: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2bb4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2bb4d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bb4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bb4d4: 0x261063d8  addiu       $s0, $s0, 0x63D8
    ctx->pc = 0x2bb4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25560));
    // 0x2bb4d8: 0xc0aed1c  jal         func_2BB470
    ctx->pc = 0x2BB4D8u;
    SET_GPR_U32(ctx, 31, 0x2BB4E0u);
    ctx->pc = 0x2BB4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4D8u;
    // 0x2bb4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB470u, 0x2BB4D8u, 0x2BB4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4E0u;
label_2bb4e0:
    // 0x2bb4e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bb4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bb4e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bb4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb4e8: 0x24a54920  addiu       $a1, $a1, 0x4920
    ctx->pc = 0x2bb4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18720));
    // 0x2bb4ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2bb4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb4f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BB4F0u;
    SET_GPR_U32(ctx, 31, 0x2BB4F8u);
    ctx->pc = 0x2BB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB4F0u;
    // 0x2bb4f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BB4F0u, 0x2BB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB4F8u;
label_2bb4f8:
    // 0x2bb4f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BB4F8u;
    {
        const bool branch_taken_0x2bb4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB4F8u;
        // 0x2bb4fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb4f8) {
            ctx->pc = 0x2BB508u;
            goto label_2bb508;
        }
    }
    ctx->pc = 0x2BB500u;
    // 0x2bb500: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2bb500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb504: 0xaf8203d8  sw          $v0, 0x3D8($gp)
    ctx->pc = 0x2bb504u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 984), GPR_U32(ctx, 2));
label_2bb508:
    // 0x2bb508: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bb508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb50c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB50Cu;
        // 0x2bb510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB514u;
    // 0x2bb514: 0x0  nop
    ctx->pc = 0x2bb514u;
    // NOP
}
