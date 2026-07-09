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

// Function: sub_005A6780
// Address: 0x5a6780 - 0x5a6800
void sub_005A6780_0x5a6780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A6780_0x5a6780");
#endif

    switch (ctx->pc) {
        case 0x5a67a4u: goto label_5a67a4;
        case 0x5a67b4u: goto label_5a67b4;
        case 0x5a67f0u: goto label_5a67f0;
        default: break;
    }

    ctx->pc = 0x5a6780u;

    // 0x5a6780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a6780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a6784: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a6784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a6788: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x5a6788u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x5a678c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a678cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a6790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a6790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a6794: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A6794u;
    {
        const bool branch_taken_0x5a6794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6794u;
        // 0x5a6798: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6794) {
            ctx->pc = 0x5A67BCu;
            goto label_5a67bc;
        }
    }
    ctx->pc = 0x5A679Cu;
    // 0x5a679c: 0xc154cd2  jal         func_553348
    ctx->pc = 0x5A679Cu;
    SET_GPR_U32(ctx, 31, 0x5A67A4u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x5A679Cu, 0x5A67A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A67A4u;
label_5a67a4:
    // 0x5a67a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A67A4u;
    {
        const bool branch_taken_0x5a67a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67A4u;
        // 0x5a67a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a67a4) {
            ctx->pc = 0x5A67C0u;
            goto label_5a67c0;
        }
    }
    ctx->pc = 0x5A67ACu;
    // 0x5a67ac: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5A67ACu;
    SET_GPR_U32(ctx, 31, 0x5A67B4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5A67ACu, 0x5A67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A67B4u;
label_5a67b4:
    // 0x5a67b4: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x5a67b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x5a67b8: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x5a67b8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5a67bc:
    // 0x5a67bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5a67bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5a67c0:
    // 0x5a67c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a67c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a67c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a67c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a67c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A67C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67C8u;
        // 0x5a67cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A67C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A67D0u;
    // 0x5a67d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a67d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a67d4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A67D4u;
    {
        const bool branch_taken_0x5a67d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67D4u;
        // 0x5a67d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a67d4) {
            ctx->pc = 0x5A67E4u;
            goto label_5a67e4;
        }
    }
    ctx->pc = 0x5A67DCu;
    // 0x5a67dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A67DCu;
    {
        const bool branch_taken_0x5a67dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67DCu;
        // 0x5a67e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a67dc) {
            ctx->pc = 0x5A67F0u;
            goto label_5a67f0;
        }
    }
    ctx->pc = 0x5A67E4u;
label_5a67e4:
    // 0x5a67e4: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x5a67e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x5a67e8: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x5A67E8u;
    SET_GPR_U32(ctx, 31, 0x5A67F0u);
    ctx->pc = 0x5A67ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A67E8u;
    // 0x5a67ec: 0x34c6413c  ori         $a2, $a2, 0x413C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16700);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x5A67E8u, 0x5A67F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A67F0u;
label_5a67f0:
    // 0x5a67f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a67f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a67f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A67F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A67F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A67F4u;
        // 0x5a67f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A67F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A67FCu;
    // 0x5a67fc: 0x0  nop
    ctx->pc = 0x5a67fcu;
    // NOP
}
