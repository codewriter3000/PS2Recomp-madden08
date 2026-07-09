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

// Function: FUN_006a5b30
// Address: 0x6a5b30 - 0x6a5b80
void FUN_006a5b30_0x6a5b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5b30_0x6a5b30");
#endif

    switch (ctx->pc) {
        case 0x6a5b70u: goto label_6a5b70;
        default: break;
    }

    ctx->pc = 0x6a5b30u;

    // 0x6a5b30: 0x9783b3dc  lhu         $v1, -0x4C24($gp)
    ctx->pc = 0x6a5b30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947804)));
    // 0x6a5b34: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a5b34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a5b38: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6a5b38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6a5b3c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x6a5b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6a5b40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a5b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a5b44: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x6a5b44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a5b48: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A5B48u;
    {
        const bool branch_taken_0x6a5b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5B48u;
        // 0x6a5b4c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5b48) {
            ctx->pc = 0x6A5B70u;
            goto label_6a5b70;
        }
    }
    ctx->pc = 0x6A5B50u;
    // 0x6a5b50: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6a5b50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6a5b54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a5b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a5b58: 0x24c6bc30  addiu       $a2, $a2, -0x43D0
    ctx->pc = 0x6a5b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949936));
    // 0x6a5b5c: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x6a5b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x6a5b60: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6a5b60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BC34u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BC34u, _value); } while (0);
    // 0x6a5b64: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6a5b64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5b68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5B68u;
    SET_GPR_U32(ctx, 31, 0x6A5B70u);
    ctx->pc = 0x6A5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5B68u;
    // 0x6a5b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5B68u, 0x6A5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5B70u;
label_6a5b70:
    // 0x6a5b70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a5b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a5b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a5b78: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5B78u;
        // 0x6a5b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5B80u;
}
