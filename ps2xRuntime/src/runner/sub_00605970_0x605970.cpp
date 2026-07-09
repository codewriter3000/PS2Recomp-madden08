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

// Function: sub_00605970
// Address: 0x605970 - 0x605a28
void sub_00605970_0x605970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00605970_0x605970");
#endif

    switch (ctx->pc) {
        case 0x605994u: goto label_605994;
        case 0x6059bcu: goto label_6059bc;
        case 0x6059c8u: goto label_6059c8;
        case 0x6059d4u: goto label_6059d4;
        case 0x605a00u: goto label_605a00;
        case 0x605a0cu: goto label_605a0c;
        default: break;
    }

    ctx->pc = 0x605970u;

    // 0x605970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x605970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x605974: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x605974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x605978: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x605978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60597c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x60597cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x605980: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x605980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x605984: 0x26040404  addiu       $a0, $s0, 0x404
    ctx->pc = 0x605984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    // 0x605988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x605988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60598c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x60598Cu;
    SET_GPR_U32(ctx, 31, 0x605994u);
    ctx->pc = 0x605990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60598Cu;
    // 0x605990: 0x26120400  addiu       $s2, $s0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x60598Cu, 0x605994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605994u;
label_605994:
    // 0x605994: 0xae000400  sw          $zero, 0x400($s0)
    ctx->pc = 0x605994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 0));
    // 0x605998: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x605998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60599c: 0xa6400056  sh          $zero, 0x56($s2)
    ctx->pc = 0x60599cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x6059a0: 0xa2400058  sb          $zero, 0x58($s2)
    ctx->pc = 0x6059a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x6059a4: 0xa2400059  sb          $zero, 0x59($s2)
    ctx->pc = 0x6059a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x6059a8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6059A8u;
    {
        const bool branch_taken_0x6059a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6059ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6059A8u;
        // 0x6059ac: 0xa2400052  sb          $zero, 0x52($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6059a8) {
            ctx->pc = 0x605A00u;
            goto label_605a00;
        }
    }
    ctx->pc = 0x6059B0u;
    // 0x6059b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6059b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6059b4: 0xc154520  jal         func_551480
    ctx->pc = 0x6059B4u;
    SET_GPR_U32(ctx, 31, 0x6059BCu);
    ctx->pc = 0x6059B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6059B4u;
    // 0x6059b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x6059B4u, 0x6059BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6059BCu;
label_6059bc:
    // 0x6059bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6059bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6059c0: 0xc154520  jal         func_551480
    ctx->pc = 0x6059C0u;
    SET_GPR_U32(ctx, 31, 0x6059C8u);
    ctx->pc = 0x6059C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6059C0u;
    // 0x6059c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x6059C0u, 0x6059C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6059C8u;
label_6059c8:
    // 0x6059c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6059c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6059cc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x6059CCu;
    SET_GPR_U32(ctx, 31, 0x6059D4u);
    ctx->pc = 0x6059D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6059CCu;
    // 0x6059d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x6059CCu, 0x6059D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6059D4u;
label_6059d4:
    // 0x6059d4: 0x8e230404  lw          $v1, 0x404($s1)
    ctx->pc = 0x6059d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1028)));
    // 0x6059d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6059d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6059dc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6059DCu;
    {
        const bool branch_taken_0x6059dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6059E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6059DCu;
        // 0x6059e0: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6059dc) {
            ctx->pc = 0x605A04u;
            goto label_605a04;
        }
    }
    ctx->pc = 0x6059E4u;
    // 0x6059e4: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x6059e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x6059e8: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x6059e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x6059ec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6059ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6059f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6059F0u;
    {
        const bool branch_taken_0x6059f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6059f0) {
            ctx->pc = 0x605A04u;
            goto label_605a04;
        }
    }
    ctx->pc = 0x6059F8u;
    // 0x6059f8: 0xc1816a4  jal         func_605A90
    ctx->pc = 0x6059F8u;
    SET_GPR_U32(ctx, 31, 0x605A00u);
    ctx->pc = 0x6059FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6059F8u;
    // 0x6059fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A90u, 0x6059F8u, 0x605A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605A00u;
label_605a00:
    // 0x605a00: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x605a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_605a04:
    // 0x605a04: 0xc14df54  jal         func_537D50
    ctx->pc = 0x605A04u;
    SET_GPR_U32(ctx, 31, 0x605A0Cu);
    ctx->pc = 0x605A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605A04u;
    // 0x605a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x605A04u, 0x605A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605A0Cu;
label_605a0c:
    // 0x605a0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x605a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x605a10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x605a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x605a14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x605a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x605a18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x605a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x605a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x605A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605A1Cu;
        // 0x605a20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605A24u;
    // 0x605a24: 0x0  nop
    ctx->pc = 0x605a24u;
    // NOP
}
