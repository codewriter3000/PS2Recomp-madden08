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

// Function: FUN_004bea08
// Address: 0x4bea08 - 0x4bea70
void FUN_004bea08_0x4bea08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bea08_0x4bea08");
#endif

    switch (ctx->pc) {
        case 0x4bea3cu: goto label_4bea3c;
        case 0x4bea58u: goto label_4bea58;
        default: break;
    }

    ctx->pc = 0x4bea08u;

    // 0x4bea08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bea08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bea0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bea0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bea10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4bea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4bea14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bea14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bea18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bea1c: 0x24120048  addiu       $s2, $zero, 0x48
    ctx->pc = 0x4bea1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4bea20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bea20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bea24: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bea24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bea28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bea28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bea2c: 0x1072000a  beq         $v1, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x4BEA2Cu;
    {
        const bool branch_taken_0x4bea2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4BEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEA2Cu;
        // 0x4bea30: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bea2c) {
            ctx->pc = 0x4BEA58u;
            goto label_4bea58;
        }
    }
    ctx->pc = 0x4BEA34u;
    // 0x4bea34: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x4BEA34u;
    SET_GPR_U32(ctx, 31, 0x4BEA3Cu);
    ctx->pc = 0x4BEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEA34u;
    // 0x4bea38: 0x92240008  lbu         $a0, 0x8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x4BEA34u, 0x4BEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEA3Cu;
label_4bea3c:
    // 0x4bea3c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bea40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bea40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bea44: 0x14720002  bne         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BEA44u;
    {
        const bool branch_taken_0x4bea44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEA44u;
        // 0x4bea48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bea44) {
            ctx->pc = 0x4BEA50u;
            goto label_4bea50;
        }
    }
    ctx->pc = 0x4BEA4Cu;
    // 0x4bea4c: 0xa2220006  sb          $v0, 0x6($s1)
    ctx->pc = 0x4bea4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 2));
label_4bea50:
    // 0x4bea50: 0xc12f98a  jal         func_4BE628
    ctx->pc = 0x4BEA50u;
    SET_GPR_U32(ctx, 31, 0x4BEA58u);
    ctx->pc = 0x4BEA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEA50u;
    // 0x4bea54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BE628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BE628u, 0x4BEA50u, 0x4BEA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEA58u;
label_4bea58:
    // 0x4bea58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bea58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bea5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bea5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bea60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4bea60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bea64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bea64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bea68: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEA68u;
        // 0x4bea6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEA70u;
}
