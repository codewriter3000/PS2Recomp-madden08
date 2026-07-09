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

// Function: FUN_0024a1b8
// Address: 0x24a1b8 - 0x24a208
void FUN_0024a1b8_0x24a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a1b8_0x24a1b8");
#endif

    switch (ctx->pc) {
        case 0x24a1f8u: goto label_24a1f8;
        default: break;
    }

    ctx->pc = 0x24a1b8u;

    // 0x24a1b8: 0x9783e494  lhu         $v1, -0x1B6C($gp)
    ctx->pc = 0x24a1b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960276)));
    // 0x24a1bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a1bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a1c0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x24a1c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24a1c4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24a1c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24a1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24a1cc: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x24a1ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x24a1d0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A1D0u;
    {
        const bool branch_taken_0x24a1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A1D0u;
        // 0x24a1d4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a1d0) {
            ctx->pc = 0x24A1F8u;
            goto label_24a1f8;
        }
    }
    ctx->pc = 0x24A1D8u;
    // 0x24a1d8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24a1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24a1dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a1e0: 0x24c64cf0  addiu       $a2, $a2, 0x4CF0
    ctx->pc = 0x24a1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19696));
    // 0x24a1e4: 0x24a50a88  addiu       $a1, $a1, 0xA88
    ctx->pc = 0x24a1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2696));
    // 0x24a1e8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x24a1e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884CF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884CF4u, _value); } while (0);
    // 0x24a1ec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24a1ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A1F0u;
    SET_GPR_U32(ctx, 31, 0x24A1F8u);
    ctx->pc = 0x24A1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A1F0u;
    // 0x24a1f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A1F0u, 0x24A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1F8u;
label_24a1f8:
    // 0x24a1f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a1fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a200: 0x3e00008  jr          $ra
    ctx->pc = 0x24A200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A200u;
        // 0x24a204: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A208u;
}
