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

// Function: sub_006EEDD8
// Address: 0x6eedd8 - 0x6eef88
void sub_006EEDD8_0x6eedd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EEDD8_0x6eedd8");
#endif

    switch (ctx->pc) {
        case 0x6eee28u: goto label_6eee28;
        case 0x6eee54u: goto label_6eee54;
        case 0x6eee7cu: goto label_6eee7c;
        case 0x6eeec8u: goto label_6eeec8;
        case 0x6eef08u: goto label_6eef08;
        case 0x6eef10u: goto label_6eef10;
        default: break;
    }

    ctx->pc = 0x6eedd8u;

    // 0x6eedd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6eedd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6eeddc: 0x3c080046  lui         $t0, 0x46
    ctx->pc = 0x6eeddcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)70 << 16));
    // 0x6eede0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6eede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6eede4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6eede4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eede8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6eede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6eedec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6eedecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eedf0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6eedf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6eedf4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6eedf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eedf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6eedf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6eedfc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6eedfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee00: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eee00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eee04: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eee04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eee08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6eee08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6eee0c: 0x24a5fc50  addiu       $a1, $a1, -0x3B0
    ctx->pc = 0x6eee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966352));
    // 0x6eee10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6eee10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eee14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee18: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6eee18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6eee1c: 0x35084753  ori         $t0, $t0, 0x4753
    ctx->pc = 0x6eee1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18259);
    // 0x6eee20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EEE20u;
    SET_GPR_U32(ctx, 31, 0x6EEE28u);
    ctx->pc = 0x6EEE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEE20u;
    // 0x6eee24: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EEE20u, 0x6EEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEE28u;
label_6eee28:
    // 0x6eee28: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6EEE28u;
    {
        const bool branch_taken_0x6eee28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEE28u;
        // 0x6eee2c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eee28) {
            ctx->pc = 0x6EEF68u;
            goto label_6eef68;
        }
    }
    ctx->pc = 0x6EEE30u;
    // 0x6eee30: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eee30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eee34: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eee34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eee38: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x6eee38u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6eee3c: 0x24a5fc98  addiu       $a1, $a1, -0x368
    ctx->pc = 0x6eee3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966424));
    // 0x6eee40: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6eee40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee48: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6eee48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EEE4Cu;
    SET_GPR_U32(ctx, 31, 0x6EEE54u);
    ctx->pc = 0x6EEE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEE4Cu;
    // 0x6eee50: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EEE4Cu, 0x6EEE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEE54u;
label_6eee54:
    // 0x6eee54: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x6EEE54u;
    {
        const bool branch_taken_0x6eee54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEE54u;
        // 0x6eee58: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eee54) {
            ctx->pc = 0x6EEF68u;
            goto label_6eef68;
        }
    }
    ctx->pc = 0x6EEE5Cu;
    // 0x6eee5c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x6eee5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6eee60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eee60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eee64: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6eee64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6eee68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EEE68u;
    {
        const bool branch_taken_0x6eee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEE68u;
        // 0x6eee6c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eee68) {
            ctx->pc = 0x6EEE78u;
            goto label_6eee78;
        }
    }
    ctx->pc = 0x6EEE70u;
    // 0x6eee70: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6EEE70u;
    {
        const bool branch_taken_0x6eee70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEE70u;
        // 0x6eee74: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eee70) {
            ctx->pc = 0x6EEEA0u;
            goto label_6eeea0;
        }
    }
    ctx->pc = 0x6EEE78u;
label_6eee78:
    // 0x6eee78: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6eee78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6eee7c:
    // 0x6eee7c: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x6eee7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6eee80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EEE80u;
    {
        const bool branch_taken_0x6eee80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEE80u;
        // 0x6eee84: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eee80) {
            ctx->pc = 0x6EEEA4u;
            goto label_6eeea4;
        }
    }
    ctx->pc = 0x6EEE88u;
    // 0x6eee88: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x6eee88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6eee8c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6eee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6eee90: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x6eee90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6eee94: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6EEE94u;
    {
        const bool branch_taken_0x6eee94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEE94u;
        // 0x6eee98: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eee94) {
            ctx->pc = 0x6EEE7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eee7c;
        }
    }
    ctx->pc = 0x6EEE9Cu;
    // 0x6eee9c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x6eee9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_6eeea0:
    // 0x6eeea0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6eeea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_6eeea4:
    // 0x6eeea4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x6eeea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6eeea8: 0x2604009e  addiu       $a0, $s0, 0x9E
    ctx->pc = 0x6eeea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 158));
    // 0x6eeeac: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x6eeeacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6eeeb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eeeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eeeb4: 0x24430084  addiu       $v1, $v0, 0x84
    ctx->pc = 0x6eeeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x6eeeb8: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x6eeeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6eeebc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6EEEBCu;
    {
        const bool branch_taken_0x6eeebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEEBCu;
        // 0x6eeec0: 0x2032021  addu        $a0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eeebc) {
            ctx->pc = 0x6EEED0u;
            goto label_6eeed0;
        }
    }
    ctx->pc = 0x6EEEC4u;
    // 0x6eeec4: 0x0  nop
    ctx->pc = 0x6eeec4u;
    // NOP
label_6eeec8:
    // 0x6eeec8: 0x24c601e4  addiu       $a2, $a2, 0x1E4
    ctx->pc = 0x6eeec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 484));
    // 0x6eeecc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6eeeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6eeed0:
    // 0x6eeed0: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x6eeed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6eeed4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EEED4u;
    {
        const bool branch_taken_0x6eeed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEED4u;
        // 0x6eeed8: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eeed4) {
            ctx->pc = 0x6EEF00u;
            goto label_6eef00;
        }
    }
    ctx->pc = 0x6EEEDCu;
    // 0x6eeedc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EEEDCu;
    {
        const bool branch_taken_0x6eeedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eeedc) {
            ctx->pc = 0x6EEEF0u;
            goto label_6eeef0;
        }
    }
    ctx->pc = 0x6EEEE4u;
    // 0x6eeee4: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x6eeee4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6eeee8: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6EEEE8u;
    {
        const bool branch_taken_0x6eeee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6eeee8) {
            ctx->pc = 0x6EEEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EEEE8u;
            // 0x6eeeec: 0x248401e4  addiu       $a0, $a0, 0x1E4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 484));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EEEC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6eeec8;
        }
    }
    ctx->pc = 0x6EEEF0u;
label_6eeef0:
    // 0x6eeef0: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x6eeef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6eeef4: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x6eeef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6eeef8: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x6eeef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6eeefc: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x6eeefcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6eef00:
    // 0x6eef00: 0xc1bbf76  jal         func_6EFDD8
    ctx->pc = 0x6EEF00u;
    SET_GPR_U32(ctx, 31, 0x6EEF08u);
    ctx->pc = 0x6EEF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEF00u;
    // 0x6eef04: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFDD8u, 0x6EEF00u, 0x6EEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEF08u;
label_6eef08:
    // 0x6eef08: 0xc1bbf76  jal         func_6EFDD8
    ctx->pc = 0x6EEF08u;
    SET_GPR_U32(ctx, 31, 0x6EEF10u);
    ctx->pc = 0x6EEF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEF08u;
    // 0x6eef0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFDD8u, 0x6EEF08u, 0x6EEF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEF10u;
label_6eef10:
    // 0x6eef10: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6eef10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6eef14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6eef14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eef18: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x6eef18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6eef1c: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x6eef1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6eef20: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x6eef20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x6eef24: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x6eef24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6eef28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6eef28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6eef2c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6eef2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6eef30: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x6eef30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x6eef34: 0x46000885  abs.s       $f2, $f1
    ctx->pc = 0x6eef34u;
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x6eef38: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x6eef38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x6eef3c: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x6eef3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6eef40: 0x0  nop
    ctx->pc = 0x6eef40u;
    // NOP
    // 0x6eef44: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6EEF44u;
    {
        const bool branch_taken_0x6eef44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6EEF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEF44u;
        // 0x6eef48: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eef44) {
            ctx->pc = 0x6EEF60u;
            goto label_6eef60;
        }
    }
    ctx->pc = 0x6EEF4Cu;
    // 0x6eef4c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6eef4cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6eef50: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x6eef50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6eef54: 0x0  nop
    ctx->pc = 0x6eef54u;
    // NOP
    // 0x6eef58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6EEF58u;
    {
        const bool branch_taken_0x6eef58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6eef58) {
            ctx->pc = 0x6EEF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EEF58u;
            // 0x6eef5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EEF60u;
            goto label_6eef60;
        }
    }
    ctx->pc = 0x6EEF60u;
label_6eef60:
    // 0x6eef60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6eef60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eef64: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6eef64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6eef68:
    // 0x6eef68: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6eef68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6eef6c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6eef6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6eef70: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6eef70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6eef74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6eef74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6eef78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6eef78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6eef7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EEF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEF7Cu;
        // 0x6eef80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EEF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EEF84u;
    // 0x6eef84: 0x0  nop
    ctx->pc = 0x6eef84u;
    // NOP
}
