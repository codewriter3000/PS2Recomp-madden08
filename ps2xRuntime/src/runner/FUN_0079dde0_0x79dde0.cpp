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

// Function: FUN_0079dde0
// Address: 0x79dde0 - 0x79de74
void FUN_0079dde0_0x79dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079dde0_0x79dde0");
#endif

    switch (ctx->pc) {
        case 0x79de0cu: goto label_79de0c;
        case 0x79de14u: goto label_79de14;
        case 0x79de20u: goto label_79de20;
        case 0x79de50u: goto label_79de50;
        case 0x79de58u: goto label_79de58;
        default: break;
    }

    ctx->pc = 0x79dde0u;

    // 0x79dde0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79dde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x79dde4: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79dde8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79dde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x79ddec: 0x2442db70  addiu       $v0, $v0, -0x2490
    ctx->pc = 0x79ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957936));
    // 0x79ddf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79ddf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ddf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79ddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x79ddf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79ddf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79ddfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79ddfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79de00: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79de00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79de04: 0xc1e67a0  jal         func_799E80
    ctx->pc = 0x79DE04u;
    SET_GPR_U32(ctx, 31, 0x79DE0Cu);
    ctx->pc = 0x79DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE04u;
    // 0x79de08: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799E80u, 0x79DE04u, 0x79DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE0Cu;
label_79de0c:
    // 0x79de0c: 0xc1e6c82  jal         func_79B208
    ctx->pc = 0x79DE0Cu;
    SET_GPR_U32(ctx, 31, 0x79DE14u);
    ctx->pc = 0x79DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE0Cu;
    // 0x79de10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B208u, 0x79DE0Cu, 0x79DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE14u;
label_79de14:
    // 0x79de14: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x79de14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x79de18: 0xc1e67ae  jal         func_799EB8
    ctx->pc = 0x79DE18u;
    SET_GPR_U32(ctx, 31, 0x79DE20u);
    ctx->pc = 0x79DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE18u;
    // 0x79de1c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799EB8u, 0x79DE18u, 0x79DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE20u;
label_79de20:
    // 0x79de20: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x79de20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x79de24: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79de24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79de28: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x79de28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x79de2c: 0x2463ddb8  addiu       $v1, $v1, -0x2248
    ctx->pc = 0x79de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958520));
    // 0x79de30: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x79de30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x79de34: 0x24040d68  addiu       $a0, $zero, 0xD68
    ctx->pc = 0x79de34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3432));
    // 0x79de38: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79de38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79de3c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x79de3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x79de40: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x79de40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x79de44: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x79de44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x79de48: 0xc1e7dc4  jal         func_79F710
    ctx->pc = 0x79DE48u;
    SET_GPR_U32(ctx, 31, 0x79DE50u);
    ctx->pc = 0x79DE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE48u;
    // 0x79de4c: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F710u, 0x79DE48u, 0x79DE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE50u;
label_79de50:
    // 0x79de50: 0xc1e809e  jal         func_7A0278
    ctx->pc = 0x79DE50u;
    SET_GPR_U32(ctx, 31, 0x79DE58u);
    ctx->pc = 0x79DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DE50u;
    // 0x79de54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0278u, 0x79DE50u, 0x79DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DE58u;
label_79de58:
    // 0x79de58: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x79de58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x79de5c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79de5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x79de60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79de60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79de64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79de64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79de68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79de68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79de6c: 0x3e00008  jr          $ra
    ctx->pc = 0x79DE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE6Cu;
        // 0x79de70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DE74u;
}
