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

// Function: sub_003389C0
// Address: 0x3389c0 - 0x338a50
void sub_003389C0_0x3389c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003389C0_0x3389c0");
#endif

    switch (ctx->pc) {
        case 0x3389f0u: goto label_3389f0;
        case 0x338a00u: goto label_338a00;
        case 0x338a10u: goto label_338a10;
        case 0x338a44u: goto label_338a44;
        default: break;
    }

    ctx->pc = 0x3389c0u;

    // 0x3389c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3389c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3389c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3389c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3389c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3389cc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3389ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3389d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3389d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3389d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3389d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3389d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x3389dc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x3389dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x3389e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3389e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3389e4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3389e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3389e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3389E8u;
    SET_GPR_U32(ctx, 31, 0x3389F0u);
    ctx->pc = 0x3389ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3389E8u;
    // 0x3389ec: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3389E8u, 0x3389F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3389F0u;
label_3389f0:
    // 0x3389f0: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x3389f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x3389f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3389f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3389f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3389F8u;
    SET_GPR_U32(ctx, 31, 0x338A00u);
    ctx->pc = 0x3389FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3389F8u;
    // 0x3389fc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3389F8u, 0x338A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A00u;
label_338a00:
    // 0x338a00: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x338a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x338a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x338a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338a08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x338A08u;
    SET_GPR_U32(ctx, 31, 0x338A10u);
    ctx->pc = 0x338A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338A08u;
    // 0x338a0c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x338A08u, 0x338A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A10u;
label_338a10:
    // 0x338a10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x338a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x338a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338a18: 0x3e00008  jr          $ra
    ctx->pc = 0x338A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338A18u;
        // 0x338a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338A20u;
    // 0x338a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x338a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x338a24: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x338a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x338a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x338a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x338a2c: 0x2442d6b8  addiu       $v0, $v0, -0x2948
    ctx->pc = 0x338a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956728));
    // 0x338a30: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x338a30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x338a34: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x338A34u;
    {
        const bool branch_taken_0x338a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x338A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338A34u;
        // 0x338a38: 0xac820070  sw          $v0, 0x70($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338a34) {
            ctx->pc = 0x338A44u;
            goto label_338a44;
        }
    }
    ctx->pc = 0x338A3Cu;
    // 0x338a3c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x338A3Cu;
    SET_GPR_U32(ctx, 31, 0x338A44u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x338A3Cu, 0x338A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338A44u;
label_338a44:
    // 0x338a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x338a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338a48: 0x3e00008  jr          $ra
    ctx->pc = 0x338A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338A48u;
        // 0x338a4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338A50u;
}
