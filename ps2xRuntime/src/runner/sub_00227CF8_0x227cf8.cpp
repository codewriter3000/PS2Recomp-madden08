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

// Function: sub_00227CF8
// Address: 0x227cf8 - 0x227dd8
void sub_00227CF8_0x227cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227CF8_0x227cf8");
#endif

    switch (ctx->pc) {
        case 0x227d18u: goto label_227d18;
        case 0x227d2cu: goto label_227d2c;
        case 0x227d40u: goto label_227d40;
        case 0x227d58u: goto label_227d58;
        case 0x227d90u: goto label_227d90;
        case 0x227dbcu: goto label_227dbc;
        case 0x227dc4u: goto label_227dc4;
        default: break;
    }

    ctx->pc = 0x227cf8u;

    // 0x227cf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x227cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x227cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227d00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x227d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x227d04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x227d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x227d08: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x227d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x227d0c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x227d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x227d10: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x227D10u;
    SET_GPR_U32(ctx, 31, 0x227D18u);
    ctx->pc = 0x227D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D10u;
    // 0x227d14: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x227D10u, 0x227D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D18u;
label_227d18:
    // 0x227d18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d1c: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x227D1Cu;
    {
        const bool branch_taken_0x227d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D1Cu;
        // 0x227d20: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227d1c) {
            ctx->pc = 0x227D60u;
            goto label_227d60;
        }
    }
    ctx->pc = 0x227D24u;
    // 0x227d24: 0xc089dc4  jal         func_227710
    ctx->pc = 0x227D24u;
    SET_GPR_U32(ctx, 31, 0x227D2Cu);
    ctx->pc = 0x227D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D24u;
    // 0x227d28: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227710u, 0x227D24u, 0x227D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D2Cu;
label_227d2c:
    // 0x227d2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d30: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x227D30u;
    {
        const bool branch_taken_0x227d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D30u;
        // 0x227d34: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227d30) {
            ctx->pc = 0x227D60u;
            goto label_227d60;
        }
    }
    ctx->pc = 0x227D38u;
    // 0x227d38: 0xc089dd8  jal         func_227760
    ctx->pc = 0x227D38u;
    SET_GPR_U32(ctx, 31, 0x227D40u);
    ctx->pc = 0x227D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D38u;
    // 0x227d3c: 0x27a40018  addiu       $a0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227760u, 0x227D38u, 0x227D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D40u;
label_227d40:
    // 0x227d40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d44: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227D44u;
    {
        const bool branch_taken_0x227d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D44u;
        // 0x227d48: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227d44) {
            ctx->pc = 0x227D60u;
            goto label_227d60;
        }
    }
    ctx->pc = 0x227D4Cu;
    // 0x227d4c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x227d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x227d50: 0xc089e32  jal         func_2278C8
    ctx->pc = 0x227D50u;
    SET_GPR_U32(ctx, 31, 0x227D58u);
    ctx->pc = 0x227D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D50u;
    // 0x227d54: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278C8u, 0x227D50u, 0x227D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D58u;
label_227d58:
    // 0x227d58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d5c: 0x93b00010  lbu         $s0, 0x10($sp)
    ctx->pc = 0x227d5cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_227d60:
    // 0x227d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227d64: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x227D64u;
    {
        const bool branch_taken_0x227d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x227d64) {
            ctx->pc = 0x227DBCu;
            goto label_227dbc;
        }
    }
    ctx->pc = 0x227D6Cu;
    // 0x227d6c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x227D6Cu;
    {
        const bool branch_taken_0x227d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D6Cu;
        // 0x227d70: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227d6c) {
            ctx->pc = 0x227D98u;
            goto label_227d98;
        }
    }
    ctx->pc = 0x227D74u;
    // 0x227d74: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x227d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x227d78: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x227d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x227d7c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x227d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x227d80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x227d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d84: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x227d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x227d88: 0xc197a10  jal         func_65E840
    ctx->pc = 0x227D88u;
    SET_GPR_U32(ctx, 31, 0x227D90u);
    ctx->pc = 0x227D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D88u;
    // 0x227d8c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x227D88u, 0x227D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D90u;
label_227d90:
    // 0x227d90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227d90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227d94: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x227d94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_227d98:
    // 0x227d98: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227D98u;
    {
        const bool branch_taken_0x227d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x227d98) {
            ctx->pc = 0x227DBCu;
            goto label_227dbc;
        }
    }
    ctx->pc = 0x227DA0u;
    // 0x227da0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227DA0u;
    {
        const bool branch_taken_0x227da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227DA0u;
        // 0x227da4: 0x24040027  addiu       $a0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227da0) {
            ctx->pc = 0x227DBCu;
            goto label_227dbc;
        }
    }
    ctx->pc = 0x227DA8u;
    // 0x227da8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x227da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227dac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x227dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227db0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x227db0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x227db4: 0xc08835a  jal         func_220D68
    ctx->pc = 0x227DB4u;
    SET_GPR_U32(ctx, 31, 0x227DBCu);
    ctx->pc = 0x227DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227DB4u;
    // 0x227db8: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x227DB4u, 0x227DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DBCu;
label_227dbc:
    // 0x227dbc: 0xc089d94  jal         func_227650
    ctx->pc = 0x227DBCu;
    SET_GPR_U32(ctx, 31, 0x227DC4u);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x227DBCu, 0x227DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227DC4u;
label_227dc4:
    // 0x227dc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x227dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227dc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x227dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x227DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227DCCu;
        // 0x227dd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227DD4u;
    // 0x227dd4: 0x0  nop
    ctx->pc = 0x227dd4u;
    // NOP
}
