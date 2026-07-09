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

// Function: sub_00246A90
// Address: 0x246a90 - 0x246ae8
void sub_00246A90_0x246a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246A90_0x246a90");
#endif

    switch (ctx->pc) {
        case 0x246ad4u: goto label_246ad4;
        default: break;
    }

    ctx->pc = 0x246a90u;

    // 0x246a90: 0x8f82e2ac  lw          $v0, -0x1D54($gp)
    ctx->pc = 0x246a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959788)));
    // 0x246a94: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246a94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246a98: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x246a98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x246a9c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x246a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x246aa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246aa4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x246aa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x246aa8: 0xaf84e2b0  sw          $a0, -0x1D50($gp)
    ctx->pc = 0x246aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959792), GPR_U32(ctx, 4));
    // 0x246aac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x246AACu;
    {
        const bool branch_taken_0x246aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x246AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246AACu;
        // 0x246ab0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246aac) {
            ctx->pc = 0x246AD4u;
            goto label_246ad4;
        }
    }
    ctx->pc = 0x246AB4u;
    // 0x246ab4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x246ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x246ab8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x246ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x246abc: 0x24c64c78  addiu       $a2, $a2, 0x4C78
    ctx->pc = 0x246abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19576));
    // 0x246ac0: 0x24a5f9b0  addiu       $a1, $a1, -0x650
    ctx->pc = 0x246ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965680));
    // 0x246ac4: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x246ac4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884C7Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884C7Cu, _value); } while (0);
    // 0x246ac8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x246ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x246ACCu;
    SET_GPR_U32(ctx, 31, 0x246AD4u);
    ctx->pc = 0x246AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246ACCu;
    // 0x246ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x246ACCu, 0x246AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246AD4u;
label_246ad4:
    // 0x246ad4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x246ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246ad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x246ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246adc: 0x3e00008  jr          $ra
    ctx->pc = 0x246ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246ADCu;
        // 0x246ae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246AE4u;
    // 0x246ae4: 0x0  nop
    ctx->pc = 0x246ae4u;
    // NOP
}
