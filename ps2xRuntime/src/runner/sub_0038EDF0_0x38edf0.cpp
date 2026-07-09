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

// Function: sub_0038EDF0
// Address: 0x38edf0 - 0x38ee88
void sub_0038EDF0_0x38edf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038EDF0_0x38edf0");
#endif

    switch (ctx->pc) {
        case 0x38ee0cu: goto label_38ee0c;
        case 0x38ee5cu: goto label_38ee5c;
        case 0x38ee70u: goto label_38ee70;
        default: break;
    }

    ctx->pc = 0x38edf0u;

    // 0x38edf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38edf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38edf4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38edf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x38edf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38edfc: 0x24c60f10  addiu       $a2, $a2, 0xF10
    ctx->pc = 0x38edfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3856));
    // 0x38ee00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38ee04: 0xc0e3caa  jal         func_38F2A8
    ctx->pc = 0x38EE04u;
    SET_GPR_U32(ctx, 31, 0x38EE0Cu);
    ctx->pc = 0x38EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EE04u;
    // 0x38ee08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38EE04u, 0x38EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EE0Cu;
label_38ee0c:
    // 0x38ee0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38ee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x38ee10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38ee10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ee14: 0x2463dbb8  addiu       $v1, $v1, -0x2448
    ctx->pc = 0x38ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958008));
    // 0x38ee18: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x38ee18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x38ee1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x38ee1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x38ee20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38ee20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38ee24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ee24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38ee28: 0x3e00008  jr          $ra
    ctx->pc = 0x38EE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EE28u;
        // 0x38ee2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EE30u;
    // 0x38ee30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38ee30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38ee34: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x38ee38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38ee38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x38ee3c: 0x2442dbb8  addiu       $v0, $v0, -0x2448
    ctx->pc = 0x38ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958008));
    // 0x38ee40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38ee40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38ee44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38ee44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ee48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ee48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38ee4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38ee4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ee50: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x38ee50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x38ee54: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x38EE54u;
    SET_GPR_U32(ctx, 31, 0x38EE5Cu);
    ctx->pc = 0x38EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EE54u;
    // 0x38ee58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38EE54u, 0x38EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EE5Cu;
label_38ee5c:
    // 0x38ee5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x38ee5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x38ee60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x38EE60u;
    {
        const bool branch_taken_0x38ee60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EE60u;
        // 0x38ee64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ee60) {
            ctx->pc = 0x38EE74u;
            goto label_38ee74;
        }
    }
    ctx->pc = 0x38EE68u;
    // 0x38ee68: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x38EE68u;
    SET_GPR_U32(ctx, 31, 0x38EE70u);
    ctx->pc = 0x38EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EE68u;
    // 0x38ee6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38EE68u, 0x38EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EE70u;
label_38ee70:
    // 0x38ee70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38ee70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ee74:
    // 0x38ee74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38ee74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38ee78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ee78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38ee7c: 0x3e00008  jr          $ra
    ctx->pc = 0x38EE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EE7Cu;
        // 0x38ee80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EE84u;
    // 0x38ee84: 0x0  nop
    ctx->pc = 0x38ee84u;
    // NOP
}
