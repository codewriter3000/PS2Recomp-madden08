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

// Function: FUN_00692288
// Address: 0x692288 - 0x6922d0
void FUN_00692288_0x692288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692288_0x692288");
#endif

    switch (ctx->pc) {
        case 0x6922c0u: goto label_6922c0;
        default: break;
    }

    ctx->pc = 0x692288u;

    // 0x692288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69228c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x69228cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x692290: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x692290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x692294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x692294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x692298: 0xa3a50007  sb          $a1, 0x7($sp)
    ctx->pc = 0x692298u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x69229c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69229cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6922a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6922a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6922a4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x6922a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6922a8: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x6922a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6922ac: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x6922acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6922b0: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x6922b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6922b4: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x6922b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x6922b8: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6922B8u;
    SET_GPR_U32(ctx, 31, 0x6922C0u);
    ctx->pc = 0x6922BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6922B8u;
    // 0x6922bc: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6922B8u, 0x6922C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6922C0u;
label_6922c0:
    // 0x6922c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6922c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6922c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6922c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6922c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6922C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6922CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6922C8u;
        // 0x6922cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6922C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6922D0u;
}
