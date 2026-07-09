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

// Function: sub_0024EFC8
// Address: 0x24efc8 - 0x24f038
void sub_0024EFC8_0x24efc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EFC8_0x24efc8");
#endif

    switch (ctx->pc) {
        case 0x24efecu: goto label_24efec;
        case 0x24effcu: goto label_24effc;
        case 0x24f00cu: goto label_24f00c;
        default: break;
    }

    ctx->pc = 0x24efc8u;

    // 0x24efc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24efc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24efcc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24efccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24efd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24efd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24efd4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x24efd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24efd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24efd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24efdc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x24efdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24efe0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x24efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x24efe4: 0xc0887b6  jal         func_221ED8
    ctx->pc = 0x24EFE4u;
    SET_GPR_U32(ctx, 31, 0x24EFECu);
    ctx->pc = 0x24EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EFE4u;
    // 0x24efe8: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221ED8u, 0x24EFE4u, 0x24EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EFECu;
label_24efec:
    // 0x24efec: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x24efecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x24eff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24eff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eff4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24EFF4u;
    SET_GPR_U32(ctx, 31, 0x24EFFCu);
    ctx->pc = 0x24EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EFF4u;
    // 0x24eff8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24EFF4u, 0x24EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EFFCu;
label_24effc:
    // 0x24effc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x24effcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x24f000: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24f000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f004: 0xc104f4c  jal         func_413D30
    ctx->pc = 0x24F004u;
    SET_GPR_U32(ctx, 31, 0x24F00Cu);
    ctx->pc = 0x24F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F004u;
    // 0x24f008: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413D30u, 0x24F004u, 0x24F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F00Cu;
label_24f00c:
    // 0x24f00c: 0x2c4203e1  sltiu       $v0, $v0, 0x3E1
    ctx->pc = 0x24f00cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x24f010: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24f010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f014: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x24f014u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x24f018: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x24f018u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f01c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24f01cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f020: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24f020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f024: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x24f024u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x24f028: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24f028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f02c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F02Cu;
        // 0x24f030: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F034u;
    // 0x24f034: 0x0  nop
    ctx->pc = 0x24f034u;
    // NOP
}
