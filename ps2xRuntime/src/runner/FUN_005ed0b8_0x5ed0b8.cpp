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

// Function: FUN_005ed0b8
// Address: 0x5ed0b8 - 0x5ed140
void FUN_005ed0b8_0x5ed0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ed0b8_0x5ed0b8");
#endif

    switch (ctx->pc) {
        case 0x5ed0ccu: goto label_5ed0cc;
        case 0x5ed0e0u: goto label_5ed0e0;
        case 0x5ed0e8u: goto label_5ed0e8;
        case 0x5ed0f8u: goto label_5ed0f8;
        case 0x5ed130u: goto label_5ed130;
        default: break;
    }

    ctx->pc = 0x5ed0b8u;

    // 0x5ed0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ed0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ed0bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ed0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ed0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ed0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ed0c4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5ED0C4u;
    SET_GPR_U32(ctx, 31, 0x5ED0CCu);
    ctx->pc = 0x5ED0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED0C4u;
    // 0x5ed0c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5ED0C4u, 0x5ED0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED0CCu;
label_5ed0cc:
    // 0x5ed0cc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x5ed0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5ed0d0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ED0D0u;
    {
        const bool branch_taken_0x5ed0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5ed0d0) {
            ctx->pc = 0x5ED0F0u;
            goto label_5ed0f0;
        }
    }
    ctx->pc = 0x5ED0D8u;
    // 0x5ed0d8: 0xc154890  jal         func_552240
    ctx->pc = 0x5ED0D8u;
    SET_GPR_U32(ctx, 31, 0x5ED0E0u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5ED0D8u, 0x5ED0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED0E0u;
label_5ed0e0:
    // 0x5ed0e0: 0xc154994  jal         func_552650
    ctx->pc = 0x5ED0E0u;
    SET_GPR_U32(ctx, 31, 0x5ED0E8u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5ED0E0u, 0x5ED0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED0E8u;
label_5ed0e8:
    // 0x5ed0e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5ED0E8u;
    {
        const bool branch_taken_0x5ed0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ED0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED0E8u;
        // 0x5ed0ec: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed0e8) {
            ctx->pc = 0x5ED0FCu;
            goto label_5ed0fc;
        }
    }
    ctx->pc = 0x5ED0F0u;
label_5ed0f0:
    // 0x5ed0f0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5ED0F0u;
    SET_GPR_U32(ctx, 31, 0x5ED0F8u);
    ctx->pc = 0x5ED0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED0F0u;
    // 0x5ed0f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5ED0F0u, 0x5ED0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED0F8u;
label_5ed0f8:
    // 0x5ed0f8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x5ed0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5ed0fc:
    // 0x5ed0fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ed0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ed100: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x5ed100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5ed104: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5ed104u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ed108: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ED108u;
    {
        const bool branch_taken_0x5ed108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5ED10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED108u;
        // 0x5ed10c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ed108) {
            ctx->pc = 0x5ED118u;
            goto label_5ed118;
        }
    }
    ctx->pc = 0x5ED110u;
    // 0x5ed110: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ED110u;
    {
        const bool branch_taken_0x5ed110 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ed110) {
            ctx->pc = 0x5ED128u;
            goto label_5ed128;
        }
    }
    ctx->pc = 0x5ED118u;
label_5ed118:
    // 0x5ed118: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x5ed118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x5ed11c: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x5ed11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x5ed120: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5ed120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5ed124: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x5ed124u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
label_5ed128:
    // 0x5ed128: 0xc17ba68  jal         func_5EE9A0
    ctx->pc = 0x5ED128u;
    SET_GPR_U32(ctx, 31, 0x5ED130u);
    ctx->pc = 0x5ED12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ED128u;
    // 0x5ed12c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EE9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EE9A0u, 0x5ED128u, 0x5ED130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ED130u;
label_5ed130:
    // 0x5ed130: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ed130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ed134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ed134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ed138: 0x3e00008  jr          $ra
    ctx->pc = 0x5ED138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ED13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ED138u;
        // 0x5ed13c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ED138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ED140u;
}
