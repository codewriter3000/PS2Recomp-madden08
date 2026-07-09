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

// Function: FUN_0024a168
// Address: 0x24a168 - 0x24a1b8
void FUN_0024a168_0x24a168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024a168_0x24a168");
#endif

    switch (ctx->pc) {
        case 0x24a1a8u: goto label_24a1a8;
        default: break;
    }

    ctx->pc = 0x24a168u;

    // 0x24a168: 0x9783e49a  lhu         $v1, -0x1B66($gp)
    ctx->pc = 0x24a168u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960282)));
    // 0x24a16c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a16cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a170: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x24a170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24a174: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24a174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24a178: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24a178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24a17c: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x24a17cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x24a180: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A180u;
    {
        const bool branch_taken_0x24a180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A180u;
        // 0x24a184: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a180) {
            ctx->pc = 0x24A1A8u;
            goto label_24a1a8;
        }
    }
    ctx->pc = 0x24A188u;
    // 0x24a188: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24a188u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24a18c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a190: 0x24c64d00  addiu       $a2, $a2, 0x4D00
    ctx->pc = 0x24a190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19712));
    // 0x24a194: 0x24a50a68  addiu       $a1, $a1, 0xA68
    ctx->pc = 0x24a194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2664));
    // 0x24a198: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x24a198u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884D04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884D04u, _value); } while (0);
    // 0x24a19c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24a19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A1A0u;
    SET_GPR_U32(ctx, 31, 0x24A1A8u);
    ctx->pc = 0x24A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A1A0u;
    // 0x24a1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A1A0u, 0x24A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1A8u;
label_24a1a8:
    // 0x24a1a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a1ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x24A1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A1B0u;
        // 0x24a1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A1B8u;
}
