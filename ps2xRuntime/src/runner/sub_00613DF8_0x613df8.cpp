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

// Function: sub_00613DF8
// Address: 0x613df8 - 0x613ed8
void sub_00613DF8_0x613df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613DF8_0x613df8");
#endif

    switch (ctx->pc) {
        case 0x613e14u: goto label_613e14;
        case 0x613e24u: goto label_613e24;
        case 0x613e34u: goto label_613e34;
        case 0x613e44u: goto label_613e44;
        case 0x613e54u: goto label_613e54;
        case 0x613e68u: goto label_613e68;
        case 0x613e7cu: goto label_613e7c;
        case 0x613ec0u: goto label_613ec0;
        default: break;
    }

    ctx->pc = 0x613df8u;

    // 0x613df8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x613df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x613dfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x613dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x613e00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x613e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613e04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x613e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x613e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x613e0c: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x613E0Cu;
    SET_GPR_U32(ctx, 31, 0x613E14u);
    ctx->pc = 0x613E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613E0Cu;
    // 0x613e10: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x613E0Cu, 0x613E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E14u;
label_613e14:
    // 0x613e14: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x613E14u;
    {
        const bool branch_taken_0x613e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613E14u;
        // 0x613e18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613e14) {
            ctx->pc = 0x613EC4u;
            goto label_613ec4;
        }
    }
    ctx->pc = 0x613E1Cu;
    // 0x613e1c: 0xc15c694  jal         func_571A50
    ctx->pc = 0x613E1Cu;
    SET_GPR_U32(ctx, 31, 0x613E24u);
    ctx->pc = 0x571A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571A50u, 0x613E1Cu, 0x613E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E24u;
label_613e24:
    // 0x613e24: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x613E24u;
    {
        const bool branch_taken_0x613e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x613E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613E24u;
        // 0x613e28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613e24) {
            ctx->pc = 0x613EC4u;
            goto label_613ec4;
        }
    }
    ctx->pc = 0x613E2Cu;
    // 0x613e2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x613E2Cu;
    SET_GPR_U32(ctx, 31, 0x613E34u);
    ctx->pc = 0x613E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613E2Cu;
    // 0x613e30: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x613E2Cu, 0x613E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E34u;
label_613e34:
    // 0x613e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x613e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613e38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x613e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x613e3c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x613E3Cu;
    SET_GPR_U32(ctx, 31, 0x613E44u);
    ctx->pc = 0x613E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613E3Cu;
    // 0x613e40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x613E3Cu, 0x613E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E44u;
label_613e44:
    // 0x613e44: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x613E44u;
    {
        const bool branch_taken_0x613e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x613e44) {
            ctx->pc = 0x613E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x613E44u;
            // 0x613e48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x613EC4u;
            goto label_613ec4;
        }
    }
    ctx->pc = 0x613E4Cu;
    // 0x613e4c: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x613E4Cu;
    SET_GPR_U32(ctx, 31, 0x613E54u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x613E4Cu, 0x613E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E54u;
label_613e54:
    // 0x613e54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x613e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x613e58: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x613E58u;
    {
        const bool branch_taken_0x613e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x613e58) {
            ctx->pc = 0x613E88u;
            goto label_613e88;
        }
    }
    ctx->pc = 0x613E60u;
    // 0x613e60: 0xc158724  jal         func_561C90
    ctx->pc = 0x613E60u;
    SET_GPR_U32(ctx, 31, 0x613E68u);
    ctx->pc = 0x561C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C90u, 0x613E60u, 0x613E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E68u;
label_613e68:
    // 0x613e68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x613e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x613e6c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x613E6Cu;
    {
        const bool branch_taken_0x613e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x613e6c) {
            ctx->pc = 0x613E88u;
            goto label_613e88;
        }
    }
    ctx->pc = 0x613E74u;
    // 0x613e74: 0xc158724  jal         func_561C90
    ctx->pc = 0x613E74u;
    SET_GPR_U32(ctx, 31, 0x613E7Cu);
    ctx->pc = 0x561C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C90u, 0x613E74u, 0x613E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613E7Cu;
label_613e7c:
    // 0x613e7c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x613e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x613e80: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x613E80u;
    {
        const bool branch_taken_0x613e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x613E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613E80u;
        // 0x613e84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613e80) {
            ctx->pc = 0x613EC4u;
            goto label_613ec4;
        }
    }
    ctx->pc = 0x613E88u;
label_613e88:
    // 0x613e88: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x613e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x613e8c: 0x246375e8  addiu       $v1, $v1, 0x75E8
    ctx->pc = 0x613e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30184));
    // 0x613e90: 0x93849c65  lbu         $a0, -0x639B($gp)
    ctx->pc = 0x613e90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941797)));
    // 0x613e94: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x613e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x613e98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x613e98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x613e9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x613e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x613ea0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x613ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x613ea4: 0x2c630065  sltiu       $v1, $v1, 0x65
    ctx->pc = 0x613ea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x613ea8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x613EA8u;
    {
        const bool branch_taken_0x613ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x613EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613EA8u;
        // 0x613eac: 0xa3829c65  sb          $v0, -0x639B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941797), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613ea8) {
            ctx->pc = 0x613EB8u;
            goto label_613eb8;
        }
    }
    ctx->pc = 0x613EB0u;
    // 0x613eb0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x613eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x613eb4: 0xa3829c65  sb          $v0, -0x639B($gp)
    ctx->pc = 0x613eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941797), (uint8_t)GPR_U32(ctx, 2));
label_613eb8:
    // 0x613eb8: 0xc184e6e  jal         func_6139B8
    ctx->pc = 0x613EB8u;
    SET_GPR_U32(ctx, 31, 0x613EC0u);
    ctx->pc = 0x6139B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6139B8u, 0x613EB8u, 0x613EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613EC0u;
label_613ec0:
    // 0x613ec0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x613ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_613ec4:
    // 0x613ec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x613ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x613ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x613ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x613ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613ECCu;
        // 0x613ed0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613ED4u;
    // 0x613ed4: 0x0  nop
    ctx->pc = 0x613ed4u;
    // NOP
}
