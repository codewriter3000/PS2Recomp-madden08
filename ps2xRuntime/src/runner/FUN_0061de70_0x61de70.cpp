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

// Function: FUN_0061de70
// Address: 0x61de70 - 0x61df68
void FUN_0061de70_0x61de70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061de70_0x61de70");
#endif

    switch (ctx->pc) {
        case 0x61de94u: goto label_61de94;
        case 0x61dea8u: goto label_61dea8;
        case 0x61dec8u: goto label_61dec8;
        case 0x61dee0u: goto label_61dee0;
        case 0x61df28u: goto label_61df28;
        default: break;
    }

    ctx->pc = 0x61de70u;

    // 0x61de70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61de70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61de74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61de74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61de78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61de78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61de7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61de7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x61de80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61de84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x61de84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61de88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61de8c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x61DE8Cu;
    SET_GPR_U32(ctx, 31, 0x61DE94u);
    ctx->pc = 0x61DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DE8Cu;
    // 0x61de90: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x61DE8Cu, 0x61DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DE94u;
label_61de94:
    // 0x61de94: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x61de94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61de98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61de98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de9c: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x61de9cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x61dea0: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x61DEA0u;
    SET_GPR_U32(ctx, 31, 0x61DEA8u);
    ctx->pc = 0x61DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DEA0u;
    // 0x61dea4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x61DEA0u, 0x61DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DEA8u;
label_61dea8:
    // 0x61dea8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x61dea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61deac: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x61deacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x61deb0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x61deb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x61deb4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x61deb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x61deb8: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x61DEB8u;
    {
        const bool branch_taken_0x61deb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x61deb8) {
            ctx->pc = 0x61DEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61DEB8u;
            // 0x61debc: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61DEF8u;
            goto label_61def8;
        }
    }
    ctx->pc = 0x61DEC0u;
    // 0x61dec0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x61DEC0u;
    SET_GPR_U32(ctx, 31, 0x61DEC8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x61DEC0u, 0x61DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DEC8u;
label_61dec8:
    // 0x61dec8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x61dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61decc: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x61DECCu;
    {
        const bool branch_taken_0x61decc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DECCu;
        // 0x61ded0: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61decc) {
            ctx->pc = 0x61DEF4u;
            goto label_61def4;
        }
    }
    ctx->pc = 0x61DED4u;
    // 0x61ded4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x61ded4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61ded8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x61DED8u;
    SET_GPR_U32(ctx, 31, 0x61DEE0u);
    ctx->pc = 0x61DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DED8u;
    // 0x61dedc: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x61DED8u, 0x61DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DEE0u;
label_61dee0:
    // 0x61dee0: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x61dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x61dee4: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x61dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x61dee8: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61DEE8u;
    {
        const bool branch_taken_0x61dee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61dee8) {
            ctx->pc = 0x61DEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61DEE8u;
            // 0x61deec: 0x92430000  lbu         $v1, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61DEF8u;
            goto label_61def8;
        }
    }
    ctx->pc = 0x61DEF0u;
    // 0x61def0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x61def0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_61def4:
    // 0x61def4: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x61def4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_61def8:
    // 0x61def8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x61def8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61defc: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x61defcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x61df00: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x61df00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x61df04: 0x38620036  xori        $v0, $v1, 0x36
    ctx->pc = 0x61df04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)54);
    // 0x61df08: 0x1465000c  bne         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x61DF08u;
    {
        const bool branch_taken_0x61df08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x61DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DF08u;
        // 0x61df0c: 0x82880a  movz        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61df08) {
            ctx->pc = 0x61DF3Cu;
            goto label_61df3c;
        }
    }
    ctx->pc = 0x61DF10u;
    // 0x61df10: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x61df10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x61df14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x61df14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61df18: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61DF18u;
    {
        const bool branch_taken_0x61df18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DF18u;
        // 0x61df1c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61df18) {
            ctx->pc = 0x61DF3Cu;
            goto label_61df3c;
        }
    }
    ctx->pc = 0x61DF20u;
    // 0x61df20: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x61DF20u;
    SET_GPR_U32(ctx, 31, 0x61DF28u);
    ctx->pc = 0x61DF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DF20u;
    // 0x61df24: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x61DF20u, 0x61DF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DF28u;
label_61df28:
    // 0x61df28: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x61df28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x61df2c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x61df2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61df30: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x61df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x61df34: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x61df34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x61df38: 0x83880a  movz        $s1, $a0, $v1
    ctx->pc = 0x61df38u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_61df3c:
    // 0x61df3c: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x61df3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x61df40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x61df40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61df44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61df44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61df48: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x61df48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x61df4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61df4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61df50: 0x3863002d  xori        $v1, $v1, 0x2D
    ctx->pc = 0x61df50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)45);
    // 0x61df54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61df54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61df58: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x61df58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x61df5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61df5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61df60: 0x3e00008  jr          $ra
    ctx->pc = 0x61DF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DF60u;
        // 0x61df64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DF68u;
}
