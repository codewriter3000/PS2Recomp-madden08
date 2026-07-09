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

// Function: sub_00292730
// Address: 0x292730 - 0x292780
void sub_00292730_0x292730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00292730_0x292730");
#endif

    switch (ctx->pc) {
        case 0x29276cu: goto label_29276c;
        default: break;
    }

    ctx->pc = 0x292730u;

    // 0x292730: 0x8f82f908  lw          $v0, -0x6F8($gp)
    ctx->pc = 0x292730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965512)));
    // 0x292734: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x292734u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x292738: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x292738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29273c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29273Cu;
    {
        const bool branch_taken_0x29273c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x292740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29273Cu;
        // 0x292740: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29273c) {
            ctx->pc = 0x29274Cu;
            goto label_29274c;
        }
    }
    ctx->pc = 0x292744u;
    // 0x292744: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x292744u;
    {
        const bool branch_taken_0x292744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292744u;
        // 0x292748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292744) {
            ctx->pc = 0x292770u;
            goto label_292770;
        }
    }
    ctx->pc = 0x29274Cu;
label_29274c:
    // 0x29274c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x29274cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x292750: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x292750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292754: 0x24c65d00  addiu       $a2, $a2, 0x5D00
    ctx->pc = 0x292754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23808));
    // 0x292758: 0x24a57548  addiu       $a1, $a1, 0x7548
    ctx->pc = 0x292758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30024));
    // 0x29275c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x29275cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885D04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885D04u, _value); } while (0);
    // 0x292760: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x292760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292764u;
    SET_GPR_U32(ctx, 31, 0x29276Cu);
    ctx->pc = 0x292768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292764u;
    // 0x292768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292764u, 0x29276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29276Cu;
label_29276c:
    // 0x29276c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29276cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_292770:
    // 0x292770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x292770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x292774: 0x3e00008  jr          $ra
    ctx->pc = 0x292774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292774u;
        // 0x292778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29277Cu;
    // 0x29277c: 0x0  nop
    ctx->pc = 0x29277cu;
    // NOP
}
