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

// Function: sub_001D0F00
// Address: 0x1d0f00 - 0x1d0f70
void sub_001D0F00_0x1d0f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0F00_0x1d0f00");
#endif

    switch (ctx->pc) {
        case 0x1d0f00u: goto label_1d0f00;
        case 0x1d0f04u: goto label_1d0f04;
        case 0x1d0f08u: goto label_1d0f08;
        case 0x1d0f0cu: goto label_1d0f0c;
        case 0x1d0f10u: goto label_1d0f10;
        case 0x1d0f14u: goto label_1d0f14;
        case 0x1d0f18u: goto label_1d0f18;
        case 0x1d0f1cu: goto label_1d0f1c;
        case 0x1d0f20u: goto label_1d0f20;
        case 0x1d0f24u: goto label_1d0f24;
        case 0x1d0f28u: goto label_1d0f28;
        case 0x1d0f2cu: goto label_1d0f2c;
        case 0x1d0f30u: goto label_1d0f30;
        case 0x1d0f34u: goto label_1d0f34;
        case 0x1d0f38u: goto label_1d0f38;
        case 0x1d0f3cu: goto label_1d0f3c;
        case 0x1d0f40u: goto label_1d0f40;
        case 0x1d0f44u: goto label_1d0f44;
        case 0x1d0f48u: goto label_1d0f48;
        case 0x1d0f4cu: goto label_1d0f4c;
        case 0x1d0f50u: goto label_1d0f50;
        case 0x1d0f54u: goto label_1d0f54;
        case 0x1d0f58u: goto label_1d0f58;
        case 0x1d0f5cu: goto label_1d0f5c;
        case 0x1d0f60u: goto label_1d0f60;
        case 0x1d0f64u: goto label_1d0f64;
        case 0x1d0f68u: goto label_1d0f68;
        case 0x1d0f6cu: goto label_1d0f6c;
        default: break;
    }

    ctx->pc = 0x1d0f00u;

label_1d0f00:
    // 0x1d0f00: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d0f00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1d0f04:
    // 0x1d0f04: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d0f08:
    // 0x1d0f08: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1d0f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d0f0c:
    // 0x1d0f0c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d0f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1d0f10:
    // 0x1d0f10: 0x46380b  movn        $a3, $v0, $a2
    ctx->pc = 0x1d0f10u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_1d0f14:
    // 0x1d0f14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d0f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1d0f18:
    // 0x1d0f18: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1d0f18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_1d0f1c:
    // 0x1d0f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d0f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0f20:
    // 0x1d0f20: 0xc0743dc  jal         func_1D0F70
label_1d0f24:
    if (ctx->pc == 0x1D0F24u) {
        ctx->pc = 0x1D0F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F20u;
        // 0x1d0f24: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0F28u;
        goto label_1d0f28;
    }
    ctx->pc = 0x1D0F20u;
    SET_GPR_U32(ctx, 31, 0x1D0F28u);
    ctx->pc = 0x1D0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F20u;
    // 0x1d0f24: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x1D0F20u, 0x1D0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F28u;
label_1d0f28:
    // 0x1d0f28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0f2c:
    // 0x1d0f2c: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
label_1d0f30:
    if (ctx->pc == 0x1D0F30u) {
        ctx->pc = 0x1D0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F2Cu;
        // 0x1d0f30: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0F34u;
        goto label_1d0f34;
    }
    ctx->pc = 0x1D0F2Cu;
    {
        const bool branch_taken_0x1d0f2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F2Cu;
        // 0x1d0f30: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0f2c) {
            ctx->pc = 0x1D0F60u;
            goto label_1d0f60;
        }
    }
    ctx->pc = 0x1D0F34u;
label_1d0f34:
    // 0x1d0f34: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1d0f34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1d0f38:
    // 0x1d0f38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0f3c:
    // 0x1d0f3c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_1d0f40:
    if (ctx->pc == 0x1D0F40u) {
        ctx->pc = 0x1D0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F3Cu;
        // 0x1d0f40: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0F44u;
        goto label_1d0f44;
    }
    ctx->pc = 0x1D0F3Cu;
    {
        const bool branch_taken_0x1d0f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F3Cu;
        // 0x1d0f40: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0f3c) {
            ctx->pc = 0x1D0F64u;
            goto label_1d0f64;
        }
    }
    ctx->pc = 0x1D0F44u;
label_1d0f44:
    // 0x1d0f44: 0x8f82d7d8  lw          $v0, -0x2828($gp)
    ctx->pc = 0x1d0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957016)));
label_1d0f48:
    // 0x1d0f48: 0x40f809  jalr        $v0
label_1d0f4c:
    if (ctx->pc == 0x1D0F4Cu) {
        ctx->pc = 0x1D0F50u;
        goto label_1d0f50;
    }
    ctx->pc = 0x1D0F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0F50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0F48u, 0x1D0F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0F50u;
label_1d0f50:
    // 0x1d0f50: 0xc074472  jal         func_1D11C8
label_1d0f54:
    if (ctx->pc == 0x1D0F54u) {
        ctx->pc = 0x1D0F58u;
        goto label_1d0f58;
    }
    ctx->pc = 0x1D0F50u;
    SET_GPR_U32(ctx, 31, 0x1D0F58u);
    ctx->pc = 0x1D11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11C8u, 0x1D0F50u, 0x1D0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F58u;
label_1d0f58:
    // 0x1d0f58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0f5c:
    // 0x1d0f5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d0f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d0f60:
    // 0x1d0f60: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d0f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d0f64:
    // 0x1d0f64: 0x3e00008  jr          $ra
label_1d0f68:
    if (ctx->pc == 0x1D0F68u) {
        ctx->pc = 0x1D0F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F64u;
        // 0x1d0f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0F6Cu;
        goto label_1d0f6c;
    }
    ctx->pc = 0x1D0F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F64u;
        // 0x1d0f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0F6Cu;
label_1d0f6c:
    // 0x1d0f6c: 0x0  nop
    ctx->pc = 0x1d0f6cu;
    // NOP
}
