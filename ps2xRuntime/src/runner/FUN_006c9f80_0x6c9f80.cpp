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

// Function: FUN_006c9f80
// Address: 0x6c9f80 - 0x6c9fe0
void FUN_006c9f80_0x6c9f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9f80_0x6c9f80");
#endif

    switch (ctx->pc) {
        case 0x6c9fc4u: goto label_6c9fc4;
        default: break;
    }

    ctx->pc = 0x6c9f80u;

    // 0x6c9f80: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c9f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c9f84: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9f84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c9f88: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c9f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9f8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c9f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c9f90: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c9f90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c9f94: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C9F94u;
    {
        const bool branch_taken_0x6c9f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9F94u;
        // 0x6c9f98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9f94) {
            ctx->pc = 0x6C9FD0u;
            goto label_6c9fd0;
        }
    }
    ctx->pc = 0x6C9F9Cu;
    // 0x6c9f9c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c9f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c9fa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c9fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9fa4: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c9fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c9fa8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9fac: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c9facu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c9fb0: 0x24a57750  addiu       $a1, $a1, 0x7750
    ctx->pc = 0x6c9fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30544));
    // 0x6c9fb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c9fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c9fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9fbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9FBCu;
    SET_GPR_U32(ctx, 31, 0x6C9FC4u);
    ctx->pc = 0x6C9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9FBCu;
    // 0x6c9fc0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9FBCu, 0x6C9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9FC4u;
label_6c9fc4:
    // 0x6c9fc4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6c9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9fc8: 0x38630007  xori        $v1, $v1, 0x7
    ctx->pc = 0x6c9fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)7);
    // 0x6c9fcc: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6c9fccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6c9fd0:
    // 0x6c9fd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c9fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9fd4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c9fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9FD8u;
        // 0x6c9fdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9FE0u;
}
