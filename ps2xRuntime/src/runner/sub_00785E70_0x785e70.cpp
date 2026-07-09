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

// Function: sub_00785E70
// Address: 0x785e70 - 0x785f78
void sub_00785E70_0x785e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785E70_0x785e70");
#endif

    switch (ctx->pc) {
        case 0x785eacu: goto label_785eac;
        case 0x785ec0u: goto label_785ec0;
        case 0x785ee0u: goto label_785ee0;
        case 0x785ef4u: goto label_785ef4;
        case 0x785f18u: goto label_785f18;
        case 0x785f24u: goto label_785f24;
        case 0x785f50u: goto label_785f50;
        default: break;
    }

    ctx->pc = 0x785e70u;

    // 0x785e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x785e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x785e74: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x785e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785e78: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x785e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x785e7c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x785e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x785e80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x785e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785e84: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x785e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x785e88: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x785e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x785e8c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x785e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x785e90: 0x24a5f170  addiu       $a1, $a1, -0xE90
    ctx->pc = 0x785e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
    // 0x785e94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x785e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x785e98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x785e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x785e9c: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x785e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
    // 0x785ea0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x785ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785ea4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x785EA4u;
    SET_GPR_U32(ctx, 31, 0x785EACu);
    ctx->pc = 0x785EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785EA4u;
    // 0x785ea8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x785EA4u, 0x785EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785EACu;
label_785eac:
    // 0x785eac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x785EACu;
    {
        const bool branch_taken_0x785eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785EACu;
        // 0x785eb0: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785eac) {
            ctx->pc = 0x785ED8u;
            goto label_785ed8;
        }
    }
    ctx->pc = 0x785EB4u;
    // 0x785eb4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x785eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x785eb8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x785EB8u;
    SET_GPR_U32(ctx, 31, 0x785EC0u);
    ctx->pc = 0x785EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785EB8u;
    // 0x785ebc: 0x2605f178  addiu       $a1, $s0, -0xE88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x785EB8u, 0x785EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785EC0u;
label_785ec0:
    // 0x785ec0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x785EC0u;
    {
        const bool branch_taken_0x785ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x785EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785EC0u;
        // 0x785ec4: 0x2404007a  addiu       $a0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785ec0) {
            ctx->pc = 0x785ED8u;
            goto label_785ed8;
        }
    }
    ctx->pc = 0x785EC8u;
    // 0x785ec8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x785ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x785ecc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x785eccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x785ed0: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x785ED0u;
    {
        const bool branch_taken_0x785ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x785ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785ED0u;
        // 0x785ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785ed0) {
            ctx->pc = 0x785F5Cu;
            goto label_785f5c;
        }
    }
    ctx->pc = 0x785ED8u;
label_785ed8:
    // 0x785ed8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x785ED8u;
    SET_GPR_U32(ctx, 31, 0x785EE0u);
    ctx->pc = 0x785EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785ED8u;
    // 0x785edc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x785ED8u, 0x785EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785EE0u;
label_785ee0:
    // 0x785ee0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x785ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x785ee4: 0x2605f178  addiu       $a1, $s0, -0xE88
    ctx->pc = 0x785ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963576));
    // 0x785ee8: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x785ee8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x785eec: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x785EECu;
    SET_GPR_U32(ctx, 31, 0x785EF4u);
    ctx->pc = 0x785EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785EECu;
    // 0x785ef0: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x785EECu, 0x785EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785EF4u;
label_785ef4:
    // 0x785ef4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x785EF4u;
    {
        const bool branch_taken_0x785ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x785ef4) {
            ctx->pc = 0x785EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x785EF4u;
            // 0x785ef8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x785F0Cu;
            goto label_785f0c;
        }
    }
    ctx->pc = 0x785EFCu;
    // 0x785efc: 0x8a020003  lwl         $v0, 0x3($s0)
    ctx->pc = 0x785efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x785f00: 0x9a020000  lwr         $v0, 0x0($s0)
    ctx->pc = 0x785f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x785f04: 0x26500005  addiu       $s0, $s2, 0x5
    ctx->pc = 0x785f04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
    // 0x785f08: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x785f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_785f0c:
    // 0x785f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x785f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f10: 0xc1e15de  jal         func_785778
    ctx->pc = 0x785F10u;
    SET_GPR_U32(ctx, 31, 0x785F18u);
    ctx->pc = 0x785F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785F10u;
    // 0x785f14: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x785F10u, 0x785F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785F18u;
label_785f18:
    // 0x785f18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x785f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f1c: 0xc1e15f0  jal         func_7857C0
    ctx->pc = 0x785F1Cu;
    SET_GPR_U32(ctx, 31, 0x785F24u);
    ctx->pc = 0x785F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785F1Cu;
    // 0x785f20: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7857C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7857C0u, 0x785F1Cu, 0x785F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785F24u;
label_785f24:
    // 0x785f24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x785f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f28: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x785f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x785f2c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x785f2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x785f30: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x785f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x785f34: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x785f34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x785f38: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x785f38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x785f3c: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x785F3Cu;
    {
        const bool branch_taken_0x785f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x785F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785F3Cu;
        // 0x785f40: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785f3c) {
            ctx->pc = 0x785F58u;
            goto label_785f58;
        }
    }
    ctx->pc = 0x785F44u;
    // 0x785f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x785f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785f48: 0xc1e15de  jal         func_785778
    ctx->pc = 0x785F48u;
    SET_GPR_U32(ctx, 31, 0x785F50u);
    ctx->pc = 0x785F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785F48u;
    // 0x785f4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785778u, 0x785F48u, 0x785F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785F50u;
label_785f50:
    // 0x785f50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x785f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785f54: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x785f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_785f58:
    // 0x785f58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x785f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_785f5c:
    // 0x785f5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x785f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x785f60: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x785f60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x785f64: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x785f64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x785f68: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x785f68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x785f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x785F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785F6Cu;
        // 0x785f70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785F74u;
    // 0x785f74: 0x0  nop
    ctx->pc = 0x785f74u;
    // NOP
}
