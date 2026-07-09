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

// Function: FUN_003bf580
// Address: 0x3bf580 - 0x3bf5d0
void FUN_003bf580_0x3bf580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf580_0x3bf580");
#endif

    switch (ctx->pc) {
        case 0x3bf594u: goto label_3bf594;
        case 0x3bf5a4u: goto label_3bf5a4;
        case 0x3bf5b8u: goto label_3bf5b8;
        case 0x3bf5c0u: goto label_3bf5c0;
        default: break;
    }

    ctx->pc = 0x3bf580u;

    // 0x3bf580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bf580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bf584: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bf584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bf588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf58c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3BF58Cu;
    SET_GPR_U32(ctx, 31, 0x3BF594u);
    ctx->pc = 0x3BF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF58Cu;
    // 0x3bf590: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3BF58Cu, 0x3BF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF594u;
label_3bf594:
    // 0x3bf594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bf594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf598: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x3bf598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x3bf59c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3BF59Cu;
    SET_GPR_U32(ctx, 31, 0x3BF5A4u);
    ctx->pc = 0x3BF5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF59Cu;
    // 0x3bf5a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3BF59Cu, 0x3BF5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF5A4u;
label_3bf5a4:
    // 0x3bf5a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bf5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bf5a8: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3bf5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3bf5ac: 0x24632ca0  addiu       $v1, $v1, 0x2CA0
    ctx->pc = 0x3bf5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11424));
    // 0x3bf5b0: 0xc0f09c6  jal         func_3C2718
    ctx->pc = 0x3BF5B0u;
    SET_GPR_U32(ctx, 31, 0x3BF5B8u);
    ctx->pc = 0x3BF5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF5B0u;
    // 0x3bf5b4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2718u, 0x3BF5B0u, 0x3BF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF5B8u;
label_3bf5b8:
    // 0x3bf5b8: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3BF5B8u;
    SET_GPR_U32(ctx, 31, 0x3BF5C0u);
    ctx->pc = 0x3BF5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF5B8u;
    // 0x3bf5bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3BF5B8u, 0x3BF5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF5C0u;
label_3bf5c0:
    // 0x3bf5c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bf5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF5C8u;
        // 0x3bf5cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF5D0u;
}
