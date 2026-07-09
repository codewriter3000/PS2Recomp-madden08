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

// Function: sub_002986F0
// Address: 0x2986f0 - 0x298740
void sub_002986F0_0x2986f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002986F0_0x2986f0");
#endif

    switch (ctx->pc) {
        case 0x29872cu: goto label_29872c;
        default: break;
    }

    ctx->pc = 0x2986f0u;

    // 0x2986f0: 0x9783fbb6  lhu         $v1, -0x44A($gp)
    ctx->pc = 0x2986f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x2986f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2986f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2986f8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2986f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2986fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2986fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x298700: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x298700u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x298704: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x298704u;
    {
        const bool branch_taken_0x298704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x298708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298704u;
        // 0x298708: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298704) {
            ctx->pc = 0x29872Cu;
            goto label_29872c;
        }
    }
    ctx->pc = 0x29870Cu;
    // 0x29870c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x29870cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x298710: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298714: 0x24c65fd8  addiu       $a2, $a2, 0x5FD8
    ctx->pc = 0x298714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24536));
    // 0x298718: 0x24a59da8  addiu       $a1, $a1, -0x6258
    ctx->pc = 0x298718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942120));
    // 0x29871c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x29871cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885FDCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885FDCu, _value); } while (0);
    // 0x298720: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x298720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298724u;
    SET_GPR_U32(ctx, 31, 0x29872Cu);
    ctx->pc = 0x298728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298724u;
    // 0x298728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298724u, 0x29872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29872Cu;
label_29872c:
    // 0x29872c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x298730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x298730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x298734: 0x3e00008  jr          $ra
    ctx->pc = 0x298734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298734u;
        // 0x298738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29873Cu;
    // 0x29873c: 0x0  nop
    ctx->pc = 0x29873cu;
    // NOP
}
