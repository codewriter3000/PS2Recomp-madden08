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

// Function: sub_0054EF18
// Address: 0x54ef18 - 0x54ef68
void sub_0054EF18_0x54ef18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054EF18_0x54ef18");
#endif

    switch (ctx->pc) {
        case 0x54ef44u: goto label_54ef44;
        default: break;
    }

    ctx->pc = 0x54ef18u;

    // 0x54ef18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54ef18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54ef1c: 0x93828ef8  lbu         $v0, -0x7108($gp)
    ctx->pc = 0x54ef1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938360)));
    // 0x54ef20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54ef20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54ef24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x54EF24u;
    {
        const bool branch_taken_0x54ef24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EF24u;
        // 0x54ef28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ef24) {
            ctx->pc = 0x54EF54u;
            goto label_54ef54;
        }
    }
    ctx->pc = 0x54EF2Cu;
    // 0x54ef2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54ef30: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x54ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x54ef34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54EF34u;
    {
        const bool branch_taken_0x54ef34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EF34u;
        // 0x54ef38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ef34) {
            ctx->pc = 0x54EF4Cu;
            goto label_54ef4c;
        }
    }
    ctx->pc = 0x54EF3Cu;
    // 0x54ef3c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x54EF3Cu;
    SET_GPR_U32(ctx, 31, 0x54EF44u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x54EF3Cu, 0x54EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EF44u;
label_54ef44:
    // 0x54ef44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54EF44u;
    {
        const bool branch_taken_0x54ef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EF44u;
        // 0x54ef48: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ef44) {
            ctx->pc = 0x54EF50u;
            goto label_54ef50;
        }
    }
    ctx->pc = 0x54EF4Cu;
label_54ef4c:
    // 0x54ef4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x54ef4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54ef50:
    // 0x54ef50: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x54ef50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_54ef54:
    // 0x54ef54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54ef54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54ef58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x54ef58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ef5c: 0x3e00008  jr          $ra
    ctx->pc = 0x54EF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EF5Cu;
        // 0x54ef60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54EF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54EF64u;
    // 0x54ef64: 0x0  nop
    ctx->pc = 0x54ef64u;
    // NOP
}
