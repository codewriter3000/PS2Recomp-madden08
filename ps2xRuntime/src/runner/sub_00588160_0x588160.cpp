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

// Function: sub_00588160
// Address: 0x588160 - 0x5881a8
void sub_00588160_0x588160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588160_0x588160");
#endif

    switch (ctx->pc) {
        case 0x588198u: goto label_588198;
        default: break;
    }

    ctx->pc = 0x588160u;

    // 0x588160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x588160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x588164: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x588164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588168: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x588168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x58816c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58816cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588170: 0x24a52b80  addiu       $a1, $a1, 0x2B80
    ctx->pc = 0x588170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11136));
    // 0x588174: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x588174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x588178: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x588178u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x58817c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x58817cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588180: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x588180u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x588184: 0x2484d8c8  addiu       $a0, $a0, -0x2738
    ctx->pc = 0x588184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957256));
    // 0x588188: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x588188u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x862B88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x862B88u, _value); } while (0);
    // 0x58818c: 0x24c66d20  addiu       $a2, $a2, 0x6D20
    ctx->pc = 0x58818cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27936));
    // 0x588190: 0xc204754  jal         func_811D50
    ctx->pc = 0x588190u;
    SET_GPR_U32(ctx, 31, 0x588198u);
    ctx->pc = 0x588194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588190u;
    // 0x588194: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x588190u, 0x588198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588198u;
label_588198:
    // 0x588198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58819c: 0x3e00008  jr          $ra
    ctx->pc = 0x58819Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5881A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58819Cu;
        // 0x5881a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58819Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5881A4u;
    // 0x5881a4: 0x0  nop
    ctx->pc = 0x5881a4u;
    // NOP
}
