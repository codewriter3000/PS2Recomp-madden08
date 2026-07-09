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

// Function: FUN_006c7e90
// Address: 0x6c7e90 - 0x6c7ed8
void FUN_006c7e90_0x6c7e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7e90_0x6c7e90");
#endif

    switch (ctx->pc) {
        case 0x6c7ec8u: goto label_6c7ec8;
        default: break;
    }

    ctx->pc = 0x6c7e90u;

    // 0x6c7e90: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c7e94: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c7e94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c7e98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c7e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c7e9c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c7e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c7ea0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C7EA0u;
    {
        const bool branch_taken_0x6c7ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7EA0u;
        // 0x6c7ea4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7ea0) {
            ctx->pc = 0x6C7EC8u;
            goto label_6c7ec8;
        }
    }
    ctx->pc = 0x6C7EA8u;
    // 0x6c7ea8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c7ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c7eac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7eb0: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c7eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c7eb4: 0x24a56f58  addiu       $a1, $a1, 0x6F58
    ctx->pc = 0x6c7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28504));
    // 0x6c7eb8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c7eb8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c7ebc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c7ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C7EC0u;
    SET_GPR_U32(ctx, 31, 0x6C7EC8u);
    ctx->pc = 0x6C7EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7EC0u;
    // 0x6c7ec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C7EC0u, 0x6C7EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7EC8u;
label_6c7ec8:
    // 0x6c7ec8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6c7ec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7ecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c7eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7ED0u;
        // 0x6c7ed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7ED8u;
}
