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

// Function: FUN_004be440
// Address: 0x4be440 - 0x4be498
void FUN_004be440_0x4be440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be440_0x4be440");
#endif

    switch (ctx->pc) {
        case 0x4be458u: goto label_4be458;
        case 0x4be484u: goto label_4be484;
        default: break;
    }

    ctx->pc = 0x4be440u;

    // 0x4be440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4be440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4be444: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4be444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4be448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4be44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be450: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BE450u;
    SET_GPR_U32(ctx, 31, 0x4BE458u);
    ctx->pc = 0x4BE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE450u;
    // 0x4be454: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BE450u, 0x4BE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE458u;
label_4be458:
    // 0x4be458: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4be458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4be45c: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x4be45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be460: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BE460u;
    {
        const bool branch_taken_0x4be460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BE464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE460u;
        // 0x4be464: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be460) {
            ctx->pc = 0x4BE484u;
            goto label_4be484;
        }
    }
    ctx->pc = 0x4BE468u;
    // 0x4be468: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4be468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4be46c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4be46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4be470: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4be470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be474: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4be474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4be478: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be47c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BE47Cu;
    SET_GPR_U32(ctx, 31, 0x4BE484u);
    ctx->pc = 0x4BE480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE47Cu;
    // 0x4be480: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BE47Cu, 0x4BE484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE484u;
label_4be484:
    // 0x4be484: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4be484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4be488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4be48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be490: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE490u;
        // 0x4be494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE498u;
}
