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

// Function: sub_006C9710
// Address: 0x6c9710 - 0x6c9760
void sub_006C9710_0x6c9710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9710_0x6c9710");
#endif

    switch (ctx->pc) {
        case 0x6c974cu: goto label_6c974c;
        default: break;
    }

    ctx->pc = 0x6c9710u;

    // 0x6c9710: 0x8f83bc94  lw          $v1, -0x436C($gp)
    ctx->pc = 0x6c9710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c9714: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c9718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c9718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c971c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c971cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c9720: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x6c9720u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6c9724: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C9724u;
    {
        const bool branch_taken_0x6c9724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C9728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9724u;
        // 0x6c9728: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c9724) {
            ctx->pc = 0x6C974Cu;
            goto label_6c974c;
        }
    }
    ctx->pc = 0x6C972Cu;
    // 0x6c972c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c972cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c9730: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9734: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c9734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c9738: 0x24a577f8  addiu       $a1, $a1, 0x77F8
    ctx->pc = 0x6c9738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30712));
    // 0x6c973c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c973cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c9740: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c9740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9744u;
    SET_GPR_U32(ctx, 31, 0x6C974Cu);
    ctx->pc = 0x6C9748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9744u;
    // 0x6c9748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9744u, 0x6C974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C974Cu;
label_6c974c:
    // 0x6c974c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c974cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c9750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9754: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9754u;
        // 0x6c9758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C975Cu;
    // 0x6c975c: 0x0  nop
    ctx->pc = 0x6c975cu;
    // NOP
}
