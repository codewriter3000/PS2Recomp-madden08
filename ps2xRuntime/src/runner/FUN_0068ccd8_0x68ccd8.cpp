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

// Function: FUN_0068ccd8
// Address: 0x68ccd8 - 0x68cd18
void FUN_0068ccd8_0x68ccd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068ccd8_0x68ccd8");
#endif

    switch (ctx->pc) {
        case 0x68cd08u: goto label_68cd08;
        default: break;
    }

    ctx->pc = 0x68ccd8u;

    // 0x68ccd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68ccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68ccdc: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68ccdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68cce0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68cce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68cce4: 0x24c6b620  addiu       $a2, $a2, -0x49E0
    ctx->pc = 0x68cce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948384));
    // 0x68cce8: 0xa4c40028  sh          $a0, 0x28($a2)
    ctx->pc = 0x68cce8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B648u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B648u, _value); } while (0);
    // 0x68ccec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68ccecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68ccf0: 0x24a5cec0  addiu       $a1, $a1, -0x3140
    ctx->pc = 0x68ccf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954688));
    // 0x68ccf4: 0x24c60024  addiu       $a2, $a2, 0x24
    ctx->pc = 0x68ccf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x68ccf8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x68ccf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x68ccfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68ccfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cd00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CD00u;
    SET_GPR_U32(ctx, 31, 0x68CD08u);
    ctx->pc = 0x68CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CD00u;
    // 0x68cd04: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CD00u, 0x68CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CD08u;
label_68cd08:
    // 0x68cd08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68cd0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68cd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68cd10: 0x3e00008  jr          $ra
    ctx->pc = 0x68CD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CD10u;
        // 0x68cd14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CD18u;
}
