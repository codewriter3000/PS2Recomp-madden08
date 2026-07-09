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

// Function: sub_00453868
// Address: 0x453868 - 0x4538d0
void sub_00453868_0x453868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453868_0x453868");
#endif

    switch (ctx->pc) {
        case 0x45387cu: goto label_45387c;
        case 0x4538c4u: goto label_4538c4;
        default: break;
    }

    ctx->pc = 0x453868u;

    // 0x453868: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45386c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45386cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x453870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453874: 0xc0d89e6  jal         func_362798
    ctx->pc = 0x453874u;
    SET_GPR_U32(ctx, 31, 0x45387Cu);
    ctx->pc = 0x453878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453874u;
    // 0x453878: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x453874u, 0x45387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45387Cu;
label_45387c:
    // 0x45387c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x453880: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x453880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x453884: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x453884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x453888: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x453888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x45388c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x45388cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x453890: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x453890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453894: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x453894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45389c: 0x3e00008  jr          $ra
    ctx->pc = 0x45389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4538A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45389Cu;
        // 0x4538a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4538A4u;
    // 0x4538a4: 0x0  nop
    ctx->pc = 0x4538a4u;
    // NOP
    // 0x4538a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4538a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4538ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4538acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4538b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4538b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4538b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4538b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4538b8: 0x24422008  addiu       $v0, $v0, 0x2008
    ctx->pc = 0x4538b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8200));
    // 0x4538bc: 0xc0d89ec  jal         func_3627B0
    ctx->pc = 0x4538BCu;
    SET_GPR_U32(ctx, 31, 0x4538C4u);
    ctx->pc = 0x4538C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4538BCu;
    // 0x4538c0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x4538BCu, 0x4538C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4538C4u;
label_4538c4:
    // 0x4538c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4538c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4538c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4538C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4538CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4538C8u;
        // 0x4538cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4538C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4538D0u;
}
