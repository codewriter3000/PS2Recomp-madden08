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

// Function: sub_005AA820
// Address: 0x5aa820 - 0x5aa880
void sub_005AA820_0x5aa820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA820_0x5aa820");
#endif

    switch (ctx->pc) {
        case 0x5aa854u: goto label_5aa854;
        case 0x5aa86cu: goto label_5aa86c;
        default: break;
    }

    ctx->pc = 0x5aa820u;

    // 0x5aa820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5aa820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5aa824: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa828: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5aa828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5aa82c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa830: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5aa830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa834: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa838: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa838u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa83c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5aa83cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5aa840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5aa844: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5aa844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa848: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aa848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aa84c: 0xc1bcd3a  jal         func_6F34E8
    ctx->pc = 0x5AA84Cu;
    SET_GPR_U32(ctx, 31, 0x5AA854u);
    ctx->pc = 0x5AA850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA84Cu;
    // 0x5aa850: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34E8u, 0x5AA84Cu, 0x5AA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA854u;
label_5aa854:
    // 0x5aa854: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x5aa854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5aa858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aa858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa85c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5aa85cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa860: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5aa860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5aa864: 0xc16a9c2  jal         func_5AA708
    ctx->pc = 0x5AA864u;
    SET_GPR_U32(ctx, 31, 0x5AA86Cu);
    ctx->pc = 0x5AA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA864u;
    // 0x5aa868: 0x8fa80008  lw          $t0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA708u, 0x5AA864u, 0x5AA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA86Cu;
label_5aa86c:
    // 0x5aa86c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5aa86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aa870: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5aa870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aa874: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA874u;
        // 0x5aa878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA87Cu;
    // 0x5aa87c: 0x0  nop
    ctx->pc = 0x5aa87cu;
    // NOP
}
