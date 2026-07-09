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

// Function: FUN_00387df8
// Address: 0x387df8 - 0x387e68
void FUN_00387df8_0x387df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387df8_0x387df8");
#endif

    switch (ctx->pc) {
        case 0x387df8u: goto label_387df8;
        case 0x387dfcu: goto label_387dfc;
        case 0x387e00u: goto label_387e00;
        case 0x387e04u: goto label_387e04;
        case 0x387e08u: goto label_387e08;
        case 0x387e0cu: goto label_387e0c;
        case 0x387e10u: goto label_387e10;
        case 0x387e14u: goto label_387e14;
        case 0x387e18u: goto label_387e18;
        case 0x387e1cu: goto label_387e1c;
        case 0x387e20u: goto label_387e20;
        case 0x387e24u: goto label_387e24;
        case 0x387e28u: goto label_387e28;
        case 0x387e2cu: goto label_387e2c;
        case 0x387e30u: goto label_387e30;
        case 0x387e34u: goto label_387e34;
        case 0x387e38u: goto label_387e38;
        case 0x387e3cu: goto label_387e3c;
        case 0x387e40u: goto label_387e40;
        case 0x387e44u: goto label_387e44;
        case 0x387e48u: goto label_387e48;
        case 0x387e4cu: goto label_387e4c;
        case 0x387e50u: goto label_387e50;
        case 0x387e54u: goto label_387e54;
        case 0x387e58u: goto label_387e58;
        case 0x387e5cu: goto label_387e5c;
        case 0x387e60u: goto label_387e60;
        case 0x387e64u: goto label_387e64;
        default: break;
    }

    ctx->pc = 0x387df8u;

label_387df8:
    // 0x387df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387dfc:
    // 0x387dfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387e00:
    // 0x387e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387e04:
    // 0x387e04: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x387e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_387e08:
    // 0x387e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387e0c:
    // 0x387e0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x387e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387e10:
    // 0x387e10: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x387e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_387e14:
    // 0x387e14: 0xc116efa  jal         func_45BBE8
label_387e18:
    if (ctx->pc == 0x387E18u) {
        ctx->pc = 0x387E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E14u;
        // 0x387e18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387E1Cu;
        goto label_387e1c;
    }
    ctx->pc = 0x387E14u;
    SET_GPR_U32(ctx, 31, 0x387E1Cu);
    ctx->pc = 0x387E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387E14u;
    // 0x387e18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387E14u, 0x387E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387E1Cu;
label_387e1c:
    // 0x387e1c: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x387e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_387e20:
    // 0x387e20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x387e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387e24:
    // 0x387e24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x387e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_387e28:
    // 0x387e28: 0x26270018  addiu       $a3, $s1, 0x18
    ctx->pc = 0x387e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_387e2c:
    // 0x387e2c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x387e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_387e30:
    // 0x387e30: 0x846401b0  lh          $a0, 0x1B0($v1)
    ctx->pc = 0x387e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 432)));
label_387e34:
    // 0x387e34: 0x8c6201b4  lw          $v0, 0x1B4($v1)
    ctx->pc = 0x387e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 436)));
label_387e38:
    // 0x387e38: 0x40f809  jalr        $v0
label_387e3c:
    if (ctx->pc == 0x387E3Cu) {
        ctx->pc = 0x387E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E38u;
        // 0x387e3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387E40u;
        goto label_387e40;
    }
    ctx->pc = 0x387E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387E40u);
        ctx->pc = 0x387E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E38u;
        // 0x387e3c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387E38u, 0x387E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387E40u;
label_387e40:
    // 0x387e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x387e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387e44:
    // 0x387e44: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x387e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_387e48:
    // 0x387e48: 0xc115d5a  jal         func_457568
label_387e4c:
    if (ctx->pc == 0x387E4Cu) {
        ctx->pc = 0x387E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E48u;
        // 0x387e4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387E50u;
        goto label_387e50;
    }
    ctx->pc = 0x387E48u;
    SET_GPR_U32(ctx, 31, 0x387E50u);
    ctx->pc = 0x387E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387E48u;
    // 0x387e4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x387E48u, 0x387E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387E50u;
label_387e50:
    // 0x387e50: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x387e50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_387e54:
    // 0x387e54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387e58:
    // 0x387e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387e5c:
    // 0x387e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387e60:
    // 0x387e60: 0x3e00008  jr          $ra
label_387e64:
    if (ctx->pc == 0x387E64u) {
        ctx->pc = 0x387E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E60u;
        // 0x387e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387E68u;
        goto label_fallthrough_0x387e60;
    }
    ctx->pc = 0x387E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E60u;
        // 0x387e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x387e60:
    ctx->pc = 0x387E68u;
}
