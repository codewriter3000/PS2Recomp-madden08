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

// Function: FUN_0032f108
// Address: 0x32f108 - 0x32f188
void FUN_0032f108_0x32f108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032f108_0x32f108");
#endif

    switch (ctx->pc) {
        case 0x32f130u: goto label_32f130;
        case 0x32f140u: goto label_32f140;
        case 0x32f14cu: goto label_32f14c;
        case 0x32f160u: goto label_32f160;
        case 0x32f168u: goto label_32f168;
        case 0x32f170u: goto label_32f170;
        default: break;
    }

    ctx->pc = 0x32f108u;

    // 0x32f108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32f108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32f10c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32f10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32f110: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32f110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f114: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32f114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32f118: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x32f118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f11c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32f11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32f120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f124: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32f124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f128: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x32F128u;
    SET_GPR_U32(ctx, 31, 0x32F130u);
    ctx->pc = 0x32F12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F128u;
    // 0x32f12c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x32F128u, 0x32F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F130u;
label_32f130:
    // 0x32f130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32f130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32f134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f138: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x32F138u;
    SET_GPR_U32(ctx, 31, 0x32F140u);
    ctx->pc = 0x32F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F138u;
    // 0x32f13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x32F138u, 0x32F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F140u;
label_32f140:
    // 0x32f140: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32f140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f144: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32F144u;
    SET_GPR_U32(ctx, 31, 0x32F14Cu);
    ctx->pc = 0x32F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F144u;
    // 0x32f148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32F144u, 0x32F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F14Cu;
label_32f14c:
    // 0x32f14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32f14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f150: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32f150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32f154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f158: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x32F158u;
    SET_GPR_U32(ctx, 31, 0x32F160u);
    ctx->pc = 0x32F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F158u;
    // 0x32f15c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x32F158u, 0x32F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F160u;
label_32f160:
    // 0x32f160: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x32F160u;
    SET_GPR_U32(ctx, 31, 0x32F168u);
    ctx->pc = 0x32F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F160u;
    // 0x32f164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x32F160u, 0x32F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F168u;
label_32f168:
    // 0x32f168: 0xc0cbaa8  jal         func_32EAA0
    ctx->pc = 0x32F168u;
    SET_GPR_U32(ctx, 31, 0x32F170u);
    ctx->pc = 0x32F16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F168u;
    // 0x32f16c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EAA0u, 0x32F168u, 0x32F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F170u;
label_32f170:
    // 0x32f170: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32f170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32f174: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32f174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32f178: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32f178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f180: 0x3e00008  jr          $ra
    ctx->pc = 0x32F180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F180u;
        // 0x32f184: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F188u;
}
