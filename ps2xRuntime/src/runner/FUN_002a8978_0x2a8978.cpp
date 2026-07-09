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

// Function: FUN_002a8978
// Address: 0x2a8978 - 0x2a89c8
void FUN_002a8978_0x2a8978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8978_0x2a8978");
#endif

    switch (ctx->pc) {
        case 0x2a89a4u: goto label_2a89a4;
        case 0x2a89b8u: goto label_2a89b8;
        default: break;
    }

    ctx->pc = 0x2a8978u;

    // 0x2a8978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a897c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a897cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a8980: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a8980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a8984: 0x24c660a0  addiu       $a2, $a2, 0x60A0
    ctx->pc = 0x2a8984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24736));
    // 0x2a8988: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2a8988u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8860A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860A4u, _value); } while (0);
    // 0x2a898c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a898cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8990: 0x24a5ed58  addiu       $a1, $a1, -0x12A8
    ctx->pc = 0x2a8990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962520));
    // 0x2a8994: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a8994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a8998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a8998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a899c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A899Cu;
    SET_GPR_U32(ctx, 31, 0x2A89A4u);
    ctx->pc = 0x2A89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A899Cu;
    // 0x2a89a0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A899Cu, 0x2A89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A89A4u;
label_2a89a4:
    // 0x2a89a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A89A4u;
    {
        const bool branch_taken_0x2a89a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A89A4u;
        // 0x2a89a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a89a4) {
            ctx->pc = 0x2A89BCu;
            goto label_2a89bc;
        }
    }
    ctx->pc = 0x2A89ACu;
    // 0x2a89ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2a89acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a89b0: 0xc0aa1e4  jal         func_2A8790
    ctx->pc = 0x2A89B0u;
    SET_GPR_U32(ctx, 31, 0x2A89B8u);
    ctx->pc = 0x2A89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A89B0u;
    // 0x2a89b4: 0x8f85ffd4  lw          $a1, -0x2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8790u, 0x2A89B0u, 0x2A89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A89B8u;
label_2a89b8:
    // 0x2a89b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a89bc:
    // 0x2a89bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a89bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a89c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A89C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A89C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A89C0u;
        // 0x2a89c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A89C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A89C8u;
}
