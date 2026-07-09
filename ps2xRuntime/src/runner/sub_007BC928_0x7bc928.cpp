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

// Function: sub_007BC928
// Address: 0x7bc928 - 0x7bc980
void sub_007BC928_0x7bc928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC928_0x7bc928");
#endif

    switch (ctx->pc) {
        case 0x7bc954u: goto label_7bc954;
        case 0x7bc95cu: goto label_7bc95c;
        case 0x7bc968u: goto label_7bc968;
        default: break;
    }

    ctx->pc = 0x7bc928u;

    // 0x7bc928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bc928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bc92c: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc92cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc930: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bc930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bc934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bc934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bc938: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC938u;
    {
        const bool branch_taken_0x7bc938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC938u;
        // 0x7bc93c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc938) {
            ctx->pc = 0x7BC94Cu;
            goto label_7bc94c;
        }
    }
    ctx->pc = 0x7BC940u;
    // 0x7bc940: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x7bc940u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x7bc944: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7BC944u;
    {
        const bool branch_taken_0x7bc944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC944u;
        // 0x7bc948: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc944) {
            ctx->pc = 0x7BC960u;
            goto label_7bc960;
        }
    }
    ctx->pc = 0x7BC94Cu;
label_7bc94c:
    // 0x7bc94c: 0xc1ef830  jal         func_7BE0C0
    ctx->pc = 0x7BC94Cu;
    SET_GPR_U32(ctx, 31, 0x7BC954u);
    ctx->pc = 0x7BC950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC94Cu;
    // 0x7bc950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE0C0u, 0x7BC94Cu, 0x7BC954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC954u;
label_7bc954:
    // 0x7bc954: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7BC954u;
    SET_GPR_U32(ctx, 31, 0x7BC95Cu);
    ctx->pc = 0x7BC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC954u;
    // 0x7bc958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7BC954u, 0x7BC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC95Cu;
label_7bc95c:
    // 0x7bc95c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bc95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bc960:
    // 0x7bc960: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC960u;
    SET_GPR_U32(ctx, 31, 0x7BC968u);
    ctx->pc = 0x7BC964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC960u;
    // 0x7bc964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC960u, 0x7BC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC968u;
label_7bc968:
    // 0x7bc968: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bc968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc970: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bc970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc974: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC974u;
        // 0x7bc978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC97Cu;
    // 0x7bc97c: 0x0  nop
    ctx->pc = 0x7bc97cu;
    // NOP
}
