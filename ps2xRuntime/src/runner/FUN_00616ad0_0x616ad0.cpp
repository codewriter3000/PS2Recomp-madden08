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

// Function: FUN_00616ad0
// Address: 0x616ad0 - 0x616b00
void FUN_00616ad0_0x616ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616ad0_0x616ad0");
#endif

    switch (ctx->pc) {
        case 0x616aecu: goto label_616aec;
        default: break;
    }

    ctx->pc = 0x616ad0u;

    // 0x616ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x616ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x616ad4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616ad4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x616ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x616adc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x616ADCu;
    {
        const bool branch_taken_0x616adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616ADCu;
        // 0x616ae0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616adc) {
            ctx->pc = 0x616AF0u;
            goto label_616af0;
        }
    }
    ctx->pc = 0x616AE4u;
    // 0x616ae4: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616AE4u;
    SET_GPR_U32(ctx, 31, 0x616AECu);
    ctx->pc = 0x616AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616AE4u;
    // 0x616ae8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616AE4u, 0x616AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616AECu;
label_616aec:
    // 0x616aec: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x616aecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_616af0:
    // 0x616af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x616af4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x616af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616af8: 0x3e00008  jr          $ra
    ctx->pc = 0x616AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616AF8u;
        // 0x616afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616B00u;
}
