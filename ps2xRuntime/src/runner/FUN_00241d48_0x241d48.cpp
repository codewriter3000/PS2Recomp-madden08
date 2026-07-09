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

// Function: FUN_00241d48
// Address: 0x241d48 - 0x241d90
void FUN_00241d48_0x241d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241d48_0x241d48");
#endif

    switch (ctx->pc) {
        case 0x241d78u: goto label_241d78;
        default: break;
    }

    ctx->pc = 0x241d48u;

    // 0x241d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241d4c: 0x8f82e0dc  lw          $v0, -0x1F24($gp)
    ctx->pc = 0x241d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959324)));
    // 0x241d50: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x241D50u;
    {
        const bool branch_taken_0x241d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D50u;
        // 0x241d54: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d50) {
            ctx->pc = 0x241D80u;
            goto label_241d80;
        }
    }
    ctx->pc = 0x241D58u;
    // 0x241d58: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x241d58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x241d5c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241d60: 0x24c64b88  addiu       $a2, $a2, 0x4B88
    ctx->pc = 0x241d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19336));
    // 0x241d64: 0x24a5e0d8  addiu       $a1, $a1, -0x1F28
    ctx->pc = 0x241d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959320));
    // 0x241d68: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x241d68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884B8Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884B8Cu, _value); } while (0);
    // 0x241d6c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x241d6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241D70u;
    SET_GPR_U32(ctx, 31, 0x241D78u);
    ctx->pc = 0x241D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241D70u;
    // 0x241d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241D70u, 0x241D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241D78u;
label_241d78:
    // 0x241d78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x241D78u;
    {
        const bool branch_taken_0x241d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D78u;
        // 0x241d7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d78) {
            ctx->pc = 0x241D84u;
            goto label_241d84;
        }
    }
    ctx->pc = 0x241D80u;
label_241d80:
    // 0x241d80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x241d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_241d84:
    // 0x241d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241d88: 0x3e00008  jr          $ra
    ctx->pc = 0x241D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D88u;
        // 0x241d8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241D90u;
}
