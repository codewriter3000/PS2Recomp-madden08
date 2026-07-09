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

// Function: FUN_002553c8
// Address: 0x2553c8 - 0x255460
void FUN_002553c8_0x2553c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002553c8_0x2553c8");
#endif

    switch (ctx->pc) {
        case 0x2553d8u: goto label_2553d8;
        case 0x2553e4u: goto label_2553e4;
        case 0x255400u: goto label_255400;
        case 0x255418u: goto label_255418;
        case 0x255434u: goto label_255434;
        case 0x255448u: goto label_255448;
        case 0x255450u: goto label_255450;
        default: break;
    }

    ctx->pc = 0x2553c8u;

    // 0x2553c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2553c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2553cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2553ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2553d0: 0xc0954ca  jal         func_255328
    ctx->pc = 0x2553D0u;
    SET_GPR_U32(ctx, 31, 0x2553D8u);
    ctx->pc = 0x255328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255328u, 0x2553D0u, 0x2553D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2553D8u;
label_2553d8:
    // 0x2553d8: 0x8f84e720  lw          $a0, -0x18E0($gp)
    ctx->pc = 0x2553d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x2553dc: 0xc09545e  jal         func_255178
    ctx->pc = 0x2553DCu;
    SET_GPR_U32(ctx, 31, 0x2553E4u);
    ctx->pc = 0x2553E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2553DCu;
    // 0x2553e0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255178u, 0x2553DCu, 0x2553E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2553E4u;
label_2553e4:
    // 0x2553e4: 0x8f82e720  lw          $v0, -0x18E0($gp)
    ctx->pc = 0x2553e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x2553e8: 0x9043001c  lbu         $v1, 0x1C($v0)
    ctx->pc = 0x2553e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2553ec: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2553ECu;
    {
        const bool branch_taken_0x2553ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2553F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2553ECu;
        // 0x2553f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2553ec) {
            ctx->pc = 0x25541Cu;
            goto label_25541c;
        }
    }
    ctx->pc = 0x2553F4u;
    // 0x2553f4: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x2553f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x2553f8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2553F8u;
    SET_GPR_U32(ctx, 31, 0x255400u);
    ctx->pc = 0x2553FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2553F8u;
    // 0x2553fc: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2553F8u, 0x255400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255400u;
label_255400:
    // 0x255400: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x255400u;
    {
        const bool branch_taken_0x255400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x255404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255400u;
        // 0x255404: 0x8f82e720  lw          $v0, -0x18E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255400) {
            ctx->pc = 0x25541Cu;
            goto label_25541c;
        }
    }
    ctx->pc = 0x255408u;
    // 0x255408: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x255408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x25540c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25540cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255410: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x255410u;
    SET_GPR_U32(ctx, 31, 0x255418u);
    ctx->pc = 0x255414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255410u;
    // 0x255414: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x255410u, 0x255418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255418u;
label_255418:
    // 0x255418: 0x8f82e720  lw          $v0, -0x18E0($gp)
    ctx->pc = 0x255418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
label_25541c:
    // 0x25541c: 0x9043001d  lbu         $v1, 0x1D($v0)
    ctx->pc = 0x25541cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x255420: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x255420u;
    {
        const bool branch_taken_0x255420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x255424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255420u;
        // 0x255424: 0x3c055241  lui         $a1, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255420) {
            ctx->pc = 0x255448u;
            goto label_255448;
        }
    }
    ctx->pc = 0x255428u;
    // 0x255428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25542c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25542Cu;
    SET_GPR_U32(ctx, 31, 0x255434u);
    ctx->pc = 0x255430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25542Cu;
    // 0x255430: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25542Cu, 0x255434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255434u;
label_255434:
    // 0x255434: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x255434u;
    {
        const bool branch_taken_0x255434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x255438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255434u;
        // 0x255438: 0x3c055241  lui         $a1, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255434) {
            ctx->pc = 0x255448u;
            goto label_255448;
        }
    }
    ctx->pc = 0x25543Cu;
    // 0x25543c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25543cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255440: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x255440u;
    SET_GPR_U32(ctx, 31, 0x255448u);
    ctx->pc = 0x255444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255440u;
    // 0x255444: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x255440u, 0x255448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255448u;
label_255448:
    // 0x255448: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x255448u;
    SET_GPR_U32(ctx, 31, 0x255450u);
    ctx->pc = 0x25544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255448u;
    // 0x25544c: 0x8f84e720  lw          $a0, -0x18E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x255448u, 0x255450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255450u;
label_255450:
    // 0x255450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255454: 0xaf80e720  sw          $zero, -0x18E0($gp)
    ctx->pc = 0x255454u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960928), GPR_U32(ctx, 0));
    // 0x255458: 0x3e00008  jr          $ra
    ctx->pc = 0x255458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255458u;
        // 0x25545c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255460u;
}
