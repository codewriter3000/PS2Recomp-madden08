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

// Function: sub_00779DA8
// Address: 0x779da8 - 0x779e30
void sub_00779DA8_0x779da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779DA8_0x779da8");
#endif

    switch (ctx->pc) {
        case 0x779dd4u: goto label_779dd4;
        case 0x779de8u: goto label_779de8;
        case 0x779df8u: goto label_779df8;
        default: break;
    }

    ctx->pc = 0x779da8u;

    // 0x779da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x779da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x779dac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x779dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x779db0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x779db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x779db4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x779db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x779db8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x779db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x779dc0: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x779dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x779dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x779dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779dc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x779dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779dcc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x779DCCu;
    SET_GPR_U32(ctx, 31, 0x779DD4u);
    ctx->pc = 0x779DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779DCCu;
    // 0x779dd0: 0xae020710  sw          $v0, 0x710($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x779DCCu, 0x779DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779DD4u;
label_779dd4:
    // 0x779dd4: 0xae020768  sw          $v0, 0x768($s0)
    ctx->pc = 0x779dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1896), GPR_U32(ctx, 2));
    // 0x779dd8: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x779dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x779ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x779ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779de0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x779DE0u;
    SET_GPR_U32(ctx, 31, 0x779DE8u);
    ctx->pc = 0x779DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779DE0u;
    // 0x779de4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x779DE0u, 0x779DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779DE8u;
label_779de8:
    // 0x779de8: 0xae02076c  sw          $v0, 0x76C($s0)
    ctx->pc = 0x779de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1900), GPR_U32(ctx, 2));
    // 0x779dec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x779decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x779df0: 0x26020764  addiu       $v0, $s0, 0x764
    ctx->pc = 0x779df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1892));
    // 0x779df4: 0x0  nop
    ctx->pc = 0x779df4u;
    // NOP
label_779df8:
    // 0x779df8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x779df8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x779dfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x779dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x779e00: 0x0  nop
    ctx->pc = 0x779e00u;
    // NOP
    // 0x779e04: 0x0  nop
    ctx->pc = 0x779e04u;
    // NOP
    // 0x779e08: 0x0  nop
    ctx->pc = 0x779e08u;
    // NOP
    // 0x779e0c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x779E0Cu;
    {
        const bool branch_taken_0x779e0c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x779E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779E0Cu;
        // 0x779e10: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779e0c) {
            ctx->pc = 0x779DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_779df8;
        }
    }
    ctx->pc = 0x779E14u;
    // 0x779e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x779e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x779e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779e1c: 0xa2020770  sb          $v0, 0x770($s0)
    ctx->pc = 0x779e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1904), (uint8_t)GPR_U32(ctx, 2));
    // 0x779e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x779e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779e24: 0x3e00008  jr          $ra
    ctx->pc = 0x779E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779E24u;
        // 0x779e28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779E2Cu;
    // 0x779e2c: 0x0  nop
    ctx->pc = 0x779e2cu;
    // NOP
}
