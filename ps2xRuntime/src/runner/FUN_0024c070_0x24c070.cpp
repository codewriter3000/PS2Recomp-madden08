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

// Function: FUN_0024c070
// Address: 0x24c070 - 0x24c0b8
void FUN_0024c070_0x24c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c070_0x24c070");
#endif

    switch (ctx->pc) {
        case 0x24c0a0u: goto label_24c0a0;
        default: break;
    }

    ctx->pc = 0x24c070u;

    // 0x24c070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c074: 0x8f82e508  lw          $v0, -0x1AF8($gp)
    ctx->pc = 0x24c074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960392)));
    // 0x24c078: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24C078u;
    {
        const bool branch_taken_0x24c078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C078u;
        // 0x24c07c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c078) {
            ctx->pc = 0x24C0A8u;
            goto label_24c0a8;
        }
    }
    ctx->pc = 0x24C080u;
    // 0x24c080: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24c080u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24c084: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c088: 0x24c64e80  addiu       $a2, $a2, 0x4E80
    ctx->pc = 0x24c088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20096));
    // 0x24c08c: 0x24a51768  addiu       $a1, $a1, 0x1768
    ctx->pc = 0x24c08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5992));
    // 0x24c090: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x24c090u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884E84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E84u, _value); } while (0);
    // 0x24c094: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24c094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C098u;
    SET_GPR_U32(ctx, 31, 0x24C0A0u);
    ctx->pc = 0x24C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C098u;
    // 0x24c09c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C098u, 0x24C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0A0u;
label_24c0a0:
    // 0x24c0a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24C0A0u;
    {
        const bool branch_taken_0x24c0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C0A0u;
        // 0x24c0a4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c0a0) {
            ctx->pc = 0x24C0ACu;
            goto label_24c0ac;
        }
    }
    ctx->pc = 0x24C0A8u;
label_24c0a8:
    // 0x24c0a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24c0a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24c0ac:
    // 0x24c0ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x24C0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C0B0u;
        // 0x24c0b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C0B8u;
}
