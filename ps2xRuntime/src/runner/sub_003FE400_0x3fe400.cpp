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

// Function: sub_003FE400
// Address: 0x3fe400 - 0x3fe460
void sub_003FE400_0x3fe400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE400_0x3fe400");
#endif

    switch (ctx->pc) {
        case 0x3fe43cu: goto label_3fe43c;
        case 0x3fe444u: goto label_3fe444;
        case 0x3fe44cu: goto label_3fe44c;
        default: break;
    }

    ctx->pc = 0x3fe400u;

    // 0x3fe400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fe400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fe404: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fe404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fe408: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fe408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fe40c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x3fe40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3fe410: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fe410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe418: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x3fe418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fe41c: 0x8ca44ebc  lw          $a0, 0x4EBC($a1)
    ctx->pc = 0x3fe41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20156)));
    // 0x3fe420: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE420u;
    {
        const bool branch_taken_0x3fe420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3FE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE420u;
        // 0x3fe424: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe420) {
            ctx->pc = 0x3FE430u;
            goto label_3fe430;
        }
    }
    ctx->pc = 0x3FE428u;
    // 0x3fe428: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE428u;
    {
        const bool branch_taken_0x3fe428 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fe428) {
            ctx->pc = 0x3FE43Cu;
            goto label_3fe43c;
        }
    }
    ctx->pc = 0x3FE430u;
label_3fe430:
    // 0x3fe430: 0x8ca54e4c  lw          $a1, 0x4E4C($a1)
    ctx->pc = 0x3fe430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20044)));
    // 0x3fe434: 0xc0fe32c  jal         func_3F8CB0
    ctx->pc = 0x3FE434u;
    SET_GPR_U32(ctx, 31, 0x3FE43Cu);
    ctx->pc = 0x3FE438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE434u;
    // 0x3fe438: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8CB0u, 0x3FE434u, 0x3FE43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE43Cu;
label_3fe43c:
    // 0x3fe43c: 0xc0fe50a  jal         func_3F9428
    ctx->pc = 0x3FE43Cu;
    SET_GPR_U32(ctx, 31, 0x3FE444u);
    ctx->pc = 0x3FE440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE43Cu;
    // 0x3fe440: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9428u, 0x3FE43Cu, 0x3FE444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE444u;
label_3fe444:
    // 0x3fe444: 0xc0ff156  jal         func_3FC558
    ctx->pc = 0x3FE444u;
    SET_GPR_U32(ctx, 31, 0x3FE44Cu);
    ctx->pc = 0x3FE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE444u;
    // 0x3fe448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC558u, 0x3FE444u, 0x3FE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE44Cu;
label_3fe44c:
    // 0x3fe44c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fe44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fe450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fe454: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE454u;
        // 0x3fe458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE45Cu;
    // 0x3fe45c: 0x0  nop
    ctx->pc = 0x3fe45cu;
    // NOP
}
