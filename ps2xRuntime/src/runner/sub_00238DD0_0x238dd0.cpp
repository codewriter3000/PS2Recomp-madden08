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

// Function: sub_00238DD0
// Address: 0x238dd0 - 0x238e90
void sub_00238DD0_0x238dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238DD0_0x238dd0");
#endif

    switch (ctx->pc) {
        case 0x238e1cu: goto label_238e1c;
        case 0x238e24u: goto label_238e24;
        case 0x238e74u: goto label_238e74;
        case 0x238e7cu: goto label_238e7c;
        default: break;
    }

    ctx->pc = 0x238dd0u;

    // 0x238dd0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238dd4: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x238dd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238ddc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x238ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238de0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x238de4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x238de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x238de8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x238DE8u;
    {
        const bool branch_taken_0x238de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DE8u;
        // 0x238dec: 0xaf87de18  sw          $a3, -0x21E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958616), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238de8) {
            ctx->pc = 0x238E7Cu;
            goto label_238e7c;
        }
    }
    ctx->pc = 0x238DF0u;
    // 0x238df0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238df4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x238df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238df8: 0x24429ea0  addiu       $v0, $v0, -0x6160
    ctx->pc = 0x238df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942368));
    // 0x238dfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238e00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238e04: 0x800008  jr          $a0
    ctx->pc = 0x238E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238E0Cu: goto label_238e0c;
            case 0x238E14u: goto label_238e14;
            case 0x238E50u: goto label_238e50;
            case 0x238E7Cu: goto label_238e7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238E0Cu;
label_238e0c:
    // 0x238e0c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x238E0Cu;
    {
        const bool branch_taken_0x238e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E0Cu;
        // 0x238e10: 0xa380de1c  sb          $zero, -0x21E4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958620), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e0c) {
            ctx->pc = 0x238E7Cu;
            goto label_238e7c;
        }
    }
    ctx->pc = 0x238E14u;
label_238e14:
    // 0x238e14: 0xc08e35e  jal         func_238D78
    ctx->pc = 0x238E14u;
    SET_GPR_U32(ctx, 31, 0x238E1Cu);
    ctx->pc = 0x238D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238D78u, 0x238E14u, 0x238E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238E1Cu;
label_238e1c:
    // 0x238e1c: 0xc11b86a  jal         func_46E1A8
    ctx->pc = 0x238E1Cu;
    SET_GPR_U32(ctx, 31, 0x238E24u);
    ctx->pc = 0x238E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238E1Cu;
    // 0x238e20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1A8u, 0x238E1Cu, 0x238E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238E24u;
label_238e24:
    // 0x238e24: 0x8f85de18  lw          $a1, -0x21E8($gp)
    ctx->pc = 0x238e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958616)));
    // 0x238e28: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x238e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x238e2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x238e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x238e30: 0x8c842e88  lw          $a0, 0x2E88($a0)
    ctx->pc = 0x238e30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E88u));
    // 0x238e34: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x238e34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x238e38: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x238e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x238e3c: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x238e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x238e40: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x238e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x238e44: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x238e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x238e48: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x238E48u;
    {
        const bool branch_taken_0x238e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E48u;
        // 0x238e4c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e48) {
            ctx->pc = 0x238E7Cu;
            goto label_238e7c;
        }
    }
    ctx->pc = 0x238E50u;
label_238e50:
    // 0x238e50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x238e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x238e54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x238e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238e58: 0x24420608  addiu       $v0, $v0, 0x608
    ctx->pc = 0x238e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1544));
    // 0x238e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e60: 0xa4470004  sh          $a3, 0x4($v0)
    ctx->pc = 0x238e60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x94060Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94060Cu, _value); } while (0);
    // 0x238e64: 0x24a59e78  addiu       $a1, $a1, -0x6188
    ctx->pc = 0x238e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942328));
    // 0x238e68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x238e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238E6Cu;
    SET_GPR_U32(ctx, 31, 0x238E74u);
    ctx->pc = 0x238E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238E6Cu;
    // 0x238e70: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238E6Cu, 0x238E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238E74u;
label_238e74:
    // 0x238e74: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x238E74u;
    SET_GPR_U32(ctx, 31, 0x238E7Cu);
    ctx->pc = 0x238E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238E74u;
    // 0x238e78: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x238E74u, 0x238E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238E7Cu;
label_238e7c:
    // 0x238e7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238e80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x238e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238e84: 0x3e00008  jr          $ra
    ctx->pc = 0x238E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E84u;
        // 0x238e88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238E8Cu;
    // 0x238e8c: 0x0  nop
    ctx->pc = 0x238e8cu;
    // NOP
}
