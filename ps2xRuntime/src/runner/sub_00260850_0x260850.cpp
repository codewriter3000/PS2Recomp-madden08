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

// Function: sub_00260850
// Address: 0x260850 - 0x2608c0
void sub_00260850_0x260850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260850_0x260850");
#endif

    switch (ctx->pc) {
        case 0x26088cu: goto label_26088c;
        case 0x2608acu: goto label_2608ac;
        default: break;
    }

    ctx->pc = 0x260850u;

    // 0x260850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260854: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x260854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x260858: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x260858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26085c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26085cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x260860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x260864: 0x247052a0  addiu       $s0, $v1, 0x52A0
    ctx->pc = 0x260864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 21152));
    // 0x260868: 0xac6052a0  sw          $zero, 0x52A0($v1)
    ctx->pc = 0x260868u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8852A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8852A0u, _value); } while (0);
    // 0x26086c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26086cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x260870: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x260870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x260874: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x260874u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8852A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8852A8u, _value); } while (0);
    // 0x260878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26087c: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x26087cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8852A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8852A4u, _value); } while (0);
    // 0x260880: 0x34a55941  ori         $a1, $a1, 0x5941
    ctx->pc = 0x260880u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22849);
    // 0x260884: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x260884u;
    SET_GPR_U32(ctx, 31, 0x26088Cu);
    ctx->pc = 0x260888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260884u;
    // 0x260888: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x260884u, 0x26088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26088Cu;
label_26088c:
    // 0x26088c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x26088Cu;
    {
        const bool branch_taken_0x26088c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26088c) {
            ctx->pc = 0x260890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26088Cu;
            // 0x260890: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2608B0u;
            goto label_2608b0;
        }
    }
    ctx->pc = 0x260894u;
    // 0x260894: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x260894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x260898: 0x9787eb9c  lhu         $a3, -0x1464($gp)
    ctx->pc = 0x260898u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x26089c: 0x24a58678  addiu       $a1, $a1, -0x7988
    ctx->pc = 0x26089cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936184));
    // 0x2608a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2608a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2608a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2608A4u;
    SET_GPR_U32(ctx, 31, 0x2608ACu);
    ctx->pc = 0x2608A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2608A4u;
    // 0x2608a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2608A4u, 0x2608ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2608ACu;
label_2608ac:
    // 0x2608ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2608acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2608b0:
    // 0x2608b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2608b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2608b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2608B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2608B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608B4u;
        // 0x2608b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2608B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2608BCu;
    // 0x2608bc: 0x0  nop
    ctx->pc = 0x2608bcu;
    // NOP
}
