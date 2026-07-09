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

// Function: FUN_007f7f00
// Address: 0x7f7f00 - 0x7f7f98
void FUN_007f7f00_0x7f7f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7f00_0x7f7f00");
#endif

    switch (ctx->pc) {
        case 0x7f7f20u: goto label_7f7f20;
        case 0x7f7f30u: goto label_7f7f30;
        case 0x7f7f40u: goto label_7f7f40;
        case 0x7f7f58u: goto label_7f7f58;
        case 0x7f7f6cu: goto label_7f7f6c;
        default: break;
    }

    ctx->pc = 0x7f7f00u;

    // 0x7f7f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f7f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f7f04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f7f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f7f08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7f0c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7F7F0Cu;
    {
        const bool branch_taken_0x7f7f0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7F0Cu;
        // 0x7f7f10: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7f0c) {
            ctx->pc = 0x7F7F88u;
            goto label_7f7f88;
        }
    }
    ctx->pc = 0x7F7F14u;
    // 0x7f7f14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7f18: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x7F7F18u;
    SET_GPR_U32(ctx, 31, 0x7F7F20u);
    ctx->pc = 0x7F7F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7F18u;
    // 0x7f7f1c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x7F7F18u, 0x7F7F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7F20u;
label_7f7f20:
    // 0x7f7f20: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7F7F20u;
    {
        const bool branch_taken_0x7f7f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7F20u;
        // 0x7f7f24: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7f20) {
            ctx->pc = 0x7F7F60u;
            goto label_7f7f60;
        }
    }
    ctx->pc = 0x7F7F28u;
    // 0x7f7f28: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7F7F28u;
    SET_GPR_U32(ctx, 31, 0x7F7F30u);
    ctx->pc = 0x7F7F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7F28u;
    // 0x7f7f2c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7F7F28u, 0x7F7F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7F30u;
label_7f7f30:
    // 0x7f7f30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f7f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7f34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7f7f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7f38: 0xc1fdd78  jal         func_7F75E0
    ctx->pc = 0x7F7F38u;
    SET_GPR_U32(ctx, 31, 0x7F7F40u);
    ctx->pc = 0x7F7F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7F38u;
    // 0x7f7f3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F75E0u, 0x7F7F38u, 0x7F7F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7F40u;
label_7f7f40:
    // 0x7f7f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f7f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7f44: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7f7f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7f48: 0xa3832038  sb          $v1, 0x2038($gp)
    ctx->pc = 0x7f7f48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8248), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f7f4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f7f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7f50: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x7F7F50u;
    SET_GPR_U32(ctx, 31, 0x7F7F58u);
    ctx->pc = 0x7F7F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7F50u;
    // 0x7f7f54: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x7F7F50u, 0x7F7F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7F58u;
label_7f7f58:
    // 0x7f7f58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7F58u;
    {
        const bool branch_taken_0x7f7f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7F58u;
        // 0x7f7f5c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7f58) {
            ctx->pc = 0x7F7F70u;
            goto label_7f7f70;
        }
    }
    ctx->pc = 0x7F7F60u;
label_7f7f60:
    // 0x7f7f60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7f7f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7f64: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7F7F64u;
    SET_GPR_U32(ctx, 31, 0x7F7F6Cu);
    ctx->pc = 0x7F7F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7F64u;
    // 0x7f7f68: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7F7F64u, 0x7F7F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7F6Cu;
label_7f7f6c:
    // 0x7f7f6c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7f7f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_7f7f70:
    // 0x7f7f70: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7f7f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f7f74: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7f7f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f7f78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f7f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f7f7c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7f7f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7f7f80: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x7f7f80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x7f7f84: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x7f7f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_7f7f88:
    // 0x7f7f88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f7f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f7f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7f90: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7F90u;
        // 0x7f7f94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7F98u;
}
