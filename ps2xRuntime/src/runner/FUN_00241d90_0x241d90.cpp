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

// Function: FUN_00241d90
// Address: 0x241d90 - 0x241dd8
void FUN_00241d90_0x241d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241d90_0x241d90");
#endif

    switch (ctx->pc) {
        case 0x241dc0u: goto label_241dc0;
        default: break;
    }

    ctx->pc = 0x241d90u;

    // 0x241d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241d94: 0x8f82e0dc  lw          $v0, -0x1F24($gp)
    ctx->pc = 0x241d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959324)));
    // 0x241d98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x241D98u;
    {
        const bool branch_taken_0x241d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241D98u;
        // 0x241d9c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241d98) {
            ctx->pc = 0x241DC8u;
            goto label_241dc8;
        }
    }
    ctx->pc = 0x241DA0u;
    // 0x241da0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x241da0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x241da4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x241da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x241da8: 0x24c64b88  addiu       $a2, $a2, 0x4B88
    ctx->pc = 0x241da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19336));
    // 0x241dac: 0x24a5e100  addiu       $a1, $a1, -0x1F00
    ctx->pc = 0x241dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959360));
    // 0x241db0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x241db0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884B8Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884B8Cu, _value); } while (0);
    // 0x241db4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x241db4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241db8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x241DB8u;
    SET_GPR_U32(ctx, 31, 0x241DC0u);
    ctx->pc = 0x241DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241DB8u;
    // 0x241dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x241DB8u, 0x241DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241DC0u;
label_241dc0:
    // 0x241dc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x241DC0u;
    {
        const bool branch_taken_0x241dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DC0u;
        // 0x241dc4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241dc0) {
            ctx->pc = 0x241DCCu;
            goto label_241dcc;
        }
    }
    ctx->pc = 0x241DC8u;
label_241dc8:
    // 0x241dc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x241dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_241dcc:
    // 0x241dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x241DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DD0u;
        // 0x241dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241DD8u;
}
