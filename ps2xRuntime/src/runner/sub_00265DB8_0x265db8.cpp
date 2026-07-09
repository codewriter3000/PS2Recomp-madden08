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

// Function: sub_00265DB8
// Address: 0x265db8 - 0x265ec8
void sub_00265DB8_0x265db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265DB8_0x265db8");
#endif

    switch (ctx->pc) {
        case 0x265dd4u: goto label_265dd4;
        case 0x265de8u: goto label_265de8;
        case 0x265df0u: goto label_265df0;
        case 0x265e0cu: goto label_265e0c;
        case 0x265e30u: goto label_265e30;
        case 0x265e38u: goto label_265e38;
        case 0x265e78u: goto label_265e78;
        case 0x265e88u: goto label_265e88;
        case 0x265eacu: goto label_265eac;
        default: break;
    }

    ctx->pc = 0x265db8u;

    // 0x265db8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x265db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x265dbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x265dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x265dc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x265dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x265dc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x265dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x265dc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x265dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x265dcc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x265DCCu;
    SET_GPR_U32(ctx, 31, 0x265DD4u);
    ctx->pc = 0x265DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DCCu;
    // 0x265dd0: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x265DCCu, 0x265DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DD4u;
label_265dd4:
    // 0x265dd4: 0x26500ee8  addiu       $s0, $s2, 0xEE8
    ctx->pc = 0x265dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3816));
    // 0x265dd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x265dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265ddc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x265ddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x265de0: 0xc067e7c  jal         func_19F9F0
    ctx->pc = 0x265DE0u;
    SET_GPR_U32(ctx, 31, 0x265DE8u);
    ctx->pc = 0x265DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DE0u;
    // 0x265de4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9F0u, 0x265DE0u, 0x265DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DE8u;
label_265de8:
    // 0x265de8: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x265DE8u;
    SET_GPR_U32(ctx, 31, 0x265DF0u);
    ctx->pc = 0x265DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DE8u;
    // 0x265dec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x265DE8u, 0x265DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DF0u;
label_265df0:
    // 0x265df0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x265df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x265df4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x265df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265df8: 0xae03012c  sw          $v1, 0x12C($s0)
    ctx->pc = 0x265df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
    // 0x265dfc: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x265dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
    // 0x265e00: 0xae000194  sw          $zero, 0x194($s0)
    ctx->pc = 0x265e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 0));
    // 0x265e04: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x265E04u;
    SET_GPR_U32(ctx, 31, 0x265E0Cu);
    ctx->pc = 0x265E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E04u;
    // 0x265e08: 0xae00019c  sw          $zero, 0x19C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x265E04u, 0x265E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E0Cu;
label_265e0c:
    // 0x265e0c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x265e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x265e10: 0x8c632ed8  lw          $v1, 0x2ED8($v1)
    ctx->pc = 0x265e10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED8u));
    // 0x265e14: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x265E14u;
    {
        const bool branch_taken_0x265e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x265E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E14u;
        // 0x265e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e14) {
            ctx->pc = 0x265E24u;
            goto label_265e24;
        }
    }
    ctx->pc = 0x265E1Cu;
    // 0x265e1c: 0xae02019c  sw          $v0, 0x19C($s0)
    ctx->pc = 0x265e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 2));
    // 0x265e20: 0xae020194  sw          $v0, 0x194($s0)
    ctx->pc = 0x265e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2));
label_265e24:
    // 0x265e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265e28: 0xc099576  jal         func_2655D8
    ctx->pc = 0x265E28u;
    SET_GPR_U32(ctx, 31, 0x265E30u);
    ctx->pc = 0x265E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E28u;
    // 0x265e2c: 0xa380ed74  sb          $zero, -0x128C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962548), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2655D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2655D8u, 0x265E28u, 0x265E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E30u;
label_265e30:
    // 0x265e30: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x265E30u;
    SET_GPR_U32(ctx, 31, 0x265E38u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x265E30u, 0x265E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E38u;
label_265e38:
    // 0x265e38: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x265e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x265e3c: 0x8c632ed8  lw          $v1, 0x2ED8($v1)
    ctx->pc = 0x265e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED8u));
    // 0x265e40: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x265E40u;
    {
        const bool branch_taken_0x265e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x265E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E40u;
        // 0x265e44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e40) {
            ctx->pc = 0x265EACu;
            goto label_265eac;
        }
    }
    ctx->pc = 0x265E48u;
    // 0x265e48: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x265E48u;
    {
        const bool branch_taken_0x265e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x265E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E48u;
        // 0x265e4c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e48) {
            ctx->pc = 0x265EACu;
            goto label_265eac;
        }
    }
    ctx->pc = 0x265E50u;
    // 0x265e50: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x265E50u;
    {
        const bool branch_taken_0x265e50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x265E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E50u;
        // 0x265e54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e50) {
            ctx->pc = 0x265EACu;
            goto label_265eac;
        }
    }
    ctx->pc = 0x265E58u;
    // 0x265e58: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x265E58u;
    {
        const bool branch_taken_0x265e58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x265E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E58u;
        // 0x265e5c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e58) {
            ctx->pc = 0x265EACu;
            goto label_265eac;
        }
    }
    ctx->pc = 0x265E60u;
    // 0x265e60: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x265E60u;
    {
        const bool branch_taken_0x265e60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x265E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E60u;
        // 0x265e64: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e60) {
            ctx->pc = 0x265EACu;
            goto label_265eac;
        }
    }
    ctx->pc = 0x265E68u;
    // 0x265e68: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x265E68u;
    {
        const bool branch_taken_0x265e68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x265E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E68u;
        // 0x265e6c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e68) {
            ctx->pc = 0x265EB0u;
            goto label_265eb0;
        }
    }
    ctx->pc = 0x265E70u;
    // 0x265e70: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x265E70u;
    SET_GPR_U32(ctx, 31, 0x265E78u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x265E70u, 0x265E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E78u;
label_265e78:
    // 0x265e78: 0x8e440ee8  lw          $a0, 0xEE8($s2)
    ctx->pc = 0x265e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3816)));
    // 0x265e7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265e80: 0xc099208  jal         func_264820
    ctx->pc = 0x265E80u;
    SET_GPR_U32(ctx, 31, 0x265E88u);
    ctx->pc = 0x265E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E80u;
    // 0x265e84: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x265E80u, 0x265E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E88u;
label_265e88:
    // 0x265e88: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x265e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x265e8c: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x265e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x265e90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x265e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265e94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x265e94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265e98: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x265e98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265e9c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x265e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x265ea0: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x265ea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x265ea4: 0xc192238  jal         func_6488E0
    ctx->pc = 0x265EA4u;
    SET_GPR_U32(ctx, 31, 0x265EACu);
    ctx->pc = 0x265EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265EA4u;
    // 0x265ea8: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x265EA4u, 0x265EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265EACu;
label_265eac:
    // 0x265eac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x265eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265eb0:
    // 0x265eb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x265eb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x265eb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x265eb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x265eb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x265eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x265EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EBCu;
        // 0x265ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265EC4u;
    // 0x265ec4: 0x0  nop
    ctx->pc = 0x265ec4u;
    // NOP
}
