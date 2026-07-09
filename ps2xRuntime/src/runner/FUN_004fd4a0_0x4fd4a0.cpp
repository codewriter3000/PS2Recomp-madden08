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

// Function: FUN_004fd4a0
// Address: 0x4fd4a0 - 0x4fd528
void FUN_004fd4a0_0x4fd4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fd4a0_0x4fd4a0");
#endif

    switch (ctx->pc) {
        case 0x4fd4ccu: goto label_4fd4cc;
        case 0x4fd4dcu: goto label_4fd4dc;
        case 0x4fd4f4u: goto label_4fd4f4;
        case 0x4fd504u: goto label_4fd504;
        default: break;
    }

    ctx->pc = 0x4fd4a0u;

    // 0x4fd4a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4fd4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4fd4a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4fd4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fd4a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fd4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fd4ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fd4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd4b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fd4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fd4b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fd4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd4b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fd4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fd4bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fd4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd4c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4fd4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fd4c4: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4FD4C4u;
    SET_GPR_U32(ctx, 31, 0x4FD4CCu);
    ctx->pc = 0x4FD4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD4C4u;
    // 0x4fd4c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4FD4C4u, 0x4FD4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD4CCu;
label_4fd4cc:
    // 0x4fd4cc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FD4CCu;
    {
        const bool branch_taken_0x4fd4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD4CCu;
        // 0x4fd4d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd4cc) {
            ctx->pc = 0x4FD514u;
            goto label_4fd514;
        }
    }
    ctx->pc = 0x4FD4D4u;
    // 0x4fd4d4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4FD4D4u;
    SET_GPR_U32(ctx, 31, 0x4FD4DCu);
    ctx->pc = 0x4FD4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD4D4u;
    // 0x4fd4d8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4FD4D4u, 0x4FD4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD4DCu;
label_4fd4dc:
    // 0x4fd4dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4fd4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4fd4e0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4fd4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4fd4e4: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4FD4E4u;
    {
        const bool branch_taken_0x4fd4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FD4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD4E4u;
        // 0x4fd4e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd4e4) {
            ctx->pc = 0x4FD514u;
            goto label_4fd514;
        }
    }
    ctx->pc = 0x4FD4ECu;
    // 0x4fd4ec: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4FD4ECu;
    SET_GPR_U32(ctx, 31, 0x4FD4F4u);
    ctx->pc = 0x4FD4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD4ECu;
    // 0x4fd4f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4FD4ECu, 0x4FD4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD4F4u;
label_4fd4f4:
    // 0x4fd4f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FD4F4u;
    {
        const bool branch_taken_0x4fd4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd4f4) {
            ctx->pc = 0x4FD4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD4F4u;
            // 0x4fd4f8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD510u;
            goto label_4fd510;
        }
    }
    ctx->pc = 0x4FD4FCu;
    // 0x4fd4fc: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4FD4FCu;
    SET_GPR_U32(ctx, 31, 0x4FD504u);
    ctx->pc = 0x4FD500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD4FCu;
    // 0x4fd500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4FD4FCu, 0x4FD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD504u;
label_4fd504:
    // 0x4fd504: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FD504u;
    {
        const bool branch_taken_0x4fd504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD504u;
        // 0x4fd508: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd504) {
            ctx->pc = 0x4FD514u;
            goto label_4fd514;
        }
    }
    ctx->pc = 0x4FD50Cu;
    // 0x4fd50c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4fd50cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fd510:
    // 0x4fd510: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4fd510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fd514:
    // 0x4fd514: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fd514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fd518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd520: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD520u;
        // 0x4fd524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD528u;
}
