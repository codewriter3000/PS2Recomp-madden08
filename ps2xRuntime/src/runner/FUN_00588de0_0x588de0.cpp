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

// Function: FUN_00588de0
// Address: 0x588de0 - 0x588f10
void FUN_00588de0_0x588de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588de0_0x588de0");
#endif

    switch (ctx->pc) {
        case 0x588dfcu: goto label_588dfc;
        case 0x588e18u: goto label_588e18;
        case 0x588e20u: goto label_588e20;
        case 0x588e2cu: goto label_588e2c;
        case 0x588e54u: goto label_588e54;
        case 0x588e5cu: goto label_588e5c;
        case 0x588e64u: goto label_588e64;
        case 0x588e6cu: goto label_588e6c;
        case 0x588e78u: goto label_588e78;
        case 0x588e8cu: goto label_588e8c;
        case 0x588e94u: goto label_588e94;
        case 0x588ea0u: goto label_588ea0;
        case 0x588eacu: goto label_588eac;
        case 0x588eb4u: goto label_588eb4;
        case 0x588eccu: goto label_588ecc;
        case 0x588ee4u: goto label_588ee4;
        case 0x588ef0u: goto label_588ef0;
        default: break;
    }

    ctx->pc = 0x588de0u;

    // 0x588de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x588de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x588de4: 0x938494e8  lbu         $a0, -0x6B18($gp)
    ctx->pc = 0x588de4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x588de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x588de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x588dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x588decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x588df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588df4: 0xc1d6162  jal         func_758588
    ctx->pc = 0x588DF4u;
    SET_GPR_U32(ctx, 31, 0x588DFCu);
    ctx->pc = 0x758588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758588u, 0x588DF4u, 0x588DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588DFCu;
label_588dfc:
    // 0x588dfc: 0x8f8294e8  lw          $v0, -0x6B18($gp)
    ctx->pc = 0x588dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x588e00: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x588E00u;
    {
        const bool branch_taken_0x588e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x588e00) {
            ctx->pc = 0x588E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x588E00u;
            // 0x588e04: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x588E80u;
            goto label_588e80;
        }
    }
    ctx->pc = 0x588E08u;
    // 0x588e08: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x588e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x588e0c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x588e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x588e10: 0xc205000  jal         func_814000
    ctx->pc = 0x588E10u;
    SET_GPR_U32(ctx, 31, 0x588E18u);
    ctx->pc = 0x588E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E10u;
    // 0x588e14: 0x248430e0  addiu       $a0, $a0, 0x30E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588E10u, 0x588E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E18u;
label_588e18:
    // 0x588e18: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x588e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x588e1c: 0x24502ee0  addiu       $s0, $v0, 0x2EE0
    ctx->pc = 0x588e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12000));
label_588e20:
    // 0x588e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x588e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588e24: 0xc205000  jal         func_814000
    ctx->pc = 0x588E24u;
    SET_GPR_U32(ctx, 31, 0x588E2Cu);
    ctx->pc = 0x588E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E24u;
    // 0x588e28: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x588E24u, 0x588E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E2Cu;
label_588e2c:
    // 0x588e2c: 0x0  nop
    ctx->pc = 0x588e2cu;
    // NOP
    // 0x588e30: 0x0  nop
    ctx->pc = 0x588e30u;
    // NOP
    // 0x588e34: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x588E34u;
    {
        const bool branch_taken_0x588e34 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x588E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588E34u;
        // 0x588e38: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588e34) {
            ctx->pc = 0x588E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_588e20;
        }
    }
    ctx->pc = 0x588E3Cu;
    // 0x588e3c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x588e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588e40: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x588e40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x588e44: 0x2610d970  addiu       $s0, $s0, -0x2690
    ctx->pc = 0x588e44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957424));
    // 0x588e48: 0x2631d8f8  addiu       $s1, $s1, -0x2708
    ctx->pc = 0x588e48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957304));
    // 0x588e4c: 0xc2047da  jal         func_811F68
    ctx->pc = 0x588E4Cu;
    SET_GPR_U32(ctx, 31, 0x588E54u);
    ctx->pc = 0x588E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E4Cu;
    // 0x588e50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x588E4Cu, 0x588E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E54u;
label_588e54:
    // 0x588e54: 0xc2047da  jal         func_811F68
    ctx->pc = 0x588E54u;
    SET_GPR_U32(ctx, 31, 0x588E5Cu);
    ctx->pc = 0x588E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E54u;
    // 0x588e58: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x588E54u, 0x588E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E5Cu;
label_588e5c:
    // 0x588e5c: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588E5Cu;
    SET_GPR_U32(ctx, 31, 0x588E64u);
    ctx->pc = 0x588E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E5Cu;
    // 0x588e60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588E5Cu, 0x588E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E64u;
label_588e64:
    // 0x588e64: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588E64u;
    SET_GPR_U32(ctx, 31, 0x588E6Cu);
    ctx->pc = 0x588E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E64u;
    // 0x588e68: 0x2624003c  addiu       $a0, $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588E64u, 0x588E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E6Cu;
label_588e6c:
    // 0x588e6c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x588e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588e70: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588E70u;
    SET_GPR_U32(ctx, 31, 0x588E78u);
    ctx->pc = 0x588E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E70u;
    // 0x588e74: 0x2484d9c0  addiu       $a0, $a0, -0x2640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588E70u, 0x588E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E78u;
label_588e78:
    // 0x588e78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x588E78u;
    {
        const bool branch_taken_0x588e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x588e78) {
            ctx->pc = 0x588EACu;
            goto label_588eac;
        }
    }
    ctx->pc = 0x588E80u;
label_588e80:
    // 0x588e80: 0x2610d8f8  addiu       $s0, $s0, -0x2708
    ctx->pc = 0x588e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957304));
    // 0x588e84: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588E84u;
    SET_GPR_U32(ctx, 31, 0x588E8Cu);
    ctx->pc = 0x588E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E84u;
    // 0x588e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588E84u, 0x588E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E8Cu;
label_588e8c:
    // 0x588e8c: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588E8Cu;
    SET_GPR_U32(ctx, 31, 0x588E94u);
    ctx->pc = 0x588E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E8Cu;
    // 0x588e90: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588E8Cu, 0x588E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588E94u;
label_588e94:
    // 0x588e94: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x588e94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588e98: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588E98u;
    SET_GPR_U32(ctx, 31, 0x588EA0u);
    ctx->pc = 0x588E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588E98u;
    // 0x588e9c: 0x2484d9c0  addiu       $a0, $a0, -0x2640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588E98u, 0x588EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588EA0u;
label_588ea0:
    // 0x588ea0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x588ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588ea4: 0xc2047da  jal         func_811F68
    ctx->pc = 0x588EA4u;
    SET_GPR_U32(ctx, 31, 0x588EACu);
    ctx->pc = 0x588EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588EA4u;
    // 0x588ea8: 0x2484d8c8  addiu       $a0, $a0, -0x2738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x588EA4u, 0x588EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588EACu;
label_588eac:
    // 0x588eac: 0xc14e914  jal         func_53A450
    ctx->pc = 0x588EACu;
    SET_GPR_U32(ctx, 31, 0x588EB4u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x588EACu, 0x588EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588EB4u;
label_588eb4:
    // 0x588eb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x588EB4u;
    {
        const bool branch_taken_0x588eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x588EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588EB4u;
        // 0x588eb8: 0x8f8294e8  lw          $v0, -0x6B18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939880)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588eb4) {
            ctx->pc = 0x588EC4u;
            goto label_588ec4;
        }
    }
    ctx->pc = 0x588EBCu;
    // 0x588ebc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x588EBCu;
    {
        const bool branch_taken_0x588ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x588EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588EBCu;
        // 0x588ec0: 0x8f8294d8  lw          $v0, -0x6B28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588ebc) {
            ctx->pc = 0x588ED0u;
            goto label_588ed0;
        }
    }
    ctx->pc = 0x588EC4u;
label_588ec4:
    // 0x588ec4: 0xc1623c4  jal         func_588F10
    ctx->pc = 0x588EC4u;
    SET_GPR_U32(ctx, 31, 0x588ECCu);
    ctx->pc = 0x588F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588F10u, 0x588EC4u, 0x588ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588ECCu;
label_588ecc:
    // 0x588ecc: 0x8f8294d8  lw          $v0, -0x6B28($gp)
    ctx->pc = 0x588eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
label_588ed0:
    // 0x588ed0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x588ED0u;
    {
        const bool branch_taken_0x588ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x588ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588ED0u;
        // 0x588ed4: 0xa38094d3  sb          $zero, -0x6B2D($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939859), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588ed0) {
            ctx->pc = 0x588EF0u;
            goto label_588ef0;
        }
    }
    ctx->pc = 0x588ED8u;
    // 0x588ed8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588edc: 0xc1c2648  jal         func_709920
    ctx->pc = 0x588EDCu;
    SET_GPR_U32(ctx, 31, 0x588EE4u);
    ctx->pc = 0x588EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588EDCu;
    // 0x588ee0: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x588EDCu, 0x588EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588EE4u;
label_588ee4:
    // 0x588ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x588ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588ee8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x588EE8u;
    SET_GPR_U32(ctx, 31, 0x588EF0u);
    ctx->pc = 0x588EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588EE8u;
    // 0x588eec: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x588EE8u, 0x588EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588EF0u;
label_588ef0:
    // 0x588ef0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x588ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x588ef4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x588ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588ef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x588ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588f00: 0xaf8094d8  sw          $zero, -0x6B28($gp)
    ctx->pc = 0x588f00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939864), GPR_U32(ctx, 0));
    // 0x588f04: 0xaf8294dc  sw          $v0, -0x6B24($gp)
    ctx->pc = 0x588f04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939868), GPR_U32(ctx, 2));
    // 0x588f08: 0x3e00008  jr          $ra
    ctx->pc = 0x588F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588F08u;
        // 0x588f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588F10u;
}
