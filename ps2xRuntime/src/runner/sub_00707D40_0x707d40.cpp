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

// Function: sub_00707D40
// Address: 0x707d40 - 0x707ec8
void sub_00707D40_0x707d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00707D40_0x707d40");
#endif

    switch (ctx->pc) {
        case 0x707d98u: goto label_707d98;
        case 0x707da0u: goto label_707da0;
        case 0x707da8u: goto label_707da8;
        case 0x707db0u: goto label_707db0;
        case 0x707db8u: goto label_707db8;
        case 0x707e04u: goto label_707e04;
        case 0x707e24u: goto label_707e24;
        case 0x707e44u: goto label_707e44;
        case 0x707e68u: goto label_707e68;
        case 0x707e78u: goto label_707e78;
        case 0x707e84u: goto label_707e84;
        case 0x707e90u: goto label_707e90;
        default: break;
    }

    ctx->pc = 0x707d40u;

    // 0x707d40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x707d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x707d44: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x707d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x707d48: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x707d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x707d4c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x707d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x707d50: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x707d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x707d54: 0x248421b0  addiu       $a0, $a0, 0x21B0
    ctx->pc = 0x707d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    // 0x707d58: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x707d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x707d5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x707d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707d60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x707d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x707d64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x707d64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707d68: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x707d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x707d6c: 0x2414004c  addiu       $s4, $zero, 0x4C
    ctx->pc = 0x707d6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x707d70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x707d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x707d74: 0x24150100  addiu       $s5, $zero, 0x100
    ctx->pc = 0x707d74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x707d78: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x707d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x707d7c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x707d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x707d80: 0x3c170087  lui         $s7, 0x87
    ctx->pc = 0x707d80u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)135 << 16));
    // 0x707d84: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x707d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x707d88: 0x3c1e0087  lui         $fp, 0x87
    ctx->pc = 0x707d88u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)135 << 16));
    // 0x707d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x707d90: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x707D90u;
    SET_GPR_U32(ctx, 31, 0x707D98u);
    ctx->pc = 0x707D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707D90u;
    // 0x707d94: 0x27d1e668  addiu       $s1, $fp, -0x1998 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 4294960744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x707D90u, 0x707D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707D98u;
label_707d98:
    // 0x707d98: 0xc1f2930  jal         func_7CA4C0
    ctx->pc = 0x707D98u;
    SET_GPR_U32(ctx, 31, 0x707DA0u);
    ctx->pc = 0x707D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707D98u;
    // 0x707d9c: 0xaf82ca5c  sw          $v0, -0x35A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA4C0u, 0x707D98u, 0x707DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707DA0u;
label_707da0:
    // 0x707da0: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x707DA0u;
    SET_GPR_U32(ctx, 31, 0x707DA8u);
    ctx->pc = 0x707DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707DA0u;
    // 0x707da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x707DA0u, 0x707DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707DA8u;
label_707da8:
    // 0x707da8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x707da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x707dac: 0x2456e418  addiu       $s6, $v0, -0x1BE8
    ctx->pc = 0x707dacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960152));
label_707db0:
    // 0x707db0: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x707DB0u;
    SET_GPR_U32(ctx, 31, 0x707DB8u);
    ctx->pc = 0x707DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707DB0u;
    // 0x707db4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x707DB0u, 0x707DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707DB8u;
label_707db8:
    // 0x707db8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x707db8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707dbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x707dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x707dc0: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x707DC0u;
    {
        const bool branch_taken_0x707dc0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x707DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707DC0u;
        // 0x707dc4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707dc0) {
            ctx->pc = 0x707DD8u;
            goto label_707dd8;
        }
    }
    ctx->pc = 0x707DC8u;
    // 0x707dc8: 0x58600004  blezl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x707DC8u;
    {
        const bool branch_taken_0x707dc8 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x707dc8) {
            ctx->pc = 0x707DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x707DC8u;
            // 0x707dcc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x707DDCu;
            goto label_707ddc;
        }
    }
    ctx->pc = 0x707DD0u;
    // 0x707dd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x707DD0u;
    {
        const bool branch_taken_0x707dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x707DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707DD0u;
        // 0x707dd4: 0xae350000  sw          $s5, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707dd0) {
            ctx->pc = 0x707DDCu;
            goto label_707ddc;
        }
    }
    ctx->pc = 0x707DD8u;
label_707dd8:
    // 0x707dd8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x707dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_707ddc:
    // 0x707ddc: 0x26e2e400  addiu       $v0, $s7, -0x1C00
    ctx->pc = 0x707ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294960128));
    // 0x707de0: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x707de0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x707de4: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x707de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x707de8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x707DE8u;
    {
        const bool branch_taken_0x707de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707DE8u;
        // 0x707dec: 0xa2000009  sb          $zero, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707de8) {
            ctx->pc = 0x707E24u;
            goto label_707e24;
        }
    }
    ctx->pc = 0x707DF0u;
    // 0x707df0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x707df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x707df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707df8: 0x942018  mult        $a0, $a0, $s4
    ctx->pc = 0x707df8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x707dfc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x707DFCu;
    SET_GPR_U32(ctx, 31, 0x707E04u);
    ctx->pc = 0x707E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707DFCu;
    // 0x707e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x707DFCu, 0x707E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E04u;
label_707e04:
    // 0x707e04: 0x2561821  addu        $v1, $s2, $s6
    ctx->pc = 0x707e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x707e08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x707e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707e0c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x707e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x707e10: 0x92060008  lbu         $a2, 0x8($s0)
    ctx->pc = 0x707e10u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x707e14: 0xd40018  mult        $zero, $a2, $s4
    ctx->pc = 0x707e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x707e18: 0x3012  mflo        $a2
    ctx->pc = 0x707e18u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x707e1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x707E1Cu;
    SET_GPR_U32(ctx, 31, 0x707E24u);
    ctx->pc = 0x707E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707E1Cu;
    // 0x707e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x707E1Cu, 0x707E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E24u;
label_707e24:
    // 0x707e24: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x707e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x707e28: 0x2652001c  addiu       $s2, $s2, 0x1C
    ctx->pc = 0x707e28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x707e2c: 0x2e620016  sltiu       $v0, $s3, 0x16
    ctx->pc = 0x707e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x707e30: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x707E30u;
    {
        const bool branch_taken_0x707e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x707E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707E30u;
        // 0x707e34: 0x2631001c  addiu       $s1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707e30) {
            ctx->pc = 0x707DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_707db0;
        }
    }
    ctx->pc = 0x707E38u;
    // 0x707e38: 0x27c4e668  addiu       $a0, $fp, -0x1998
    ctx->pc = 0x707e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294960744));
    // 0x707e3c: 0xc1f2a52  jal         func_7CA948
    ctx->pc = 0x707E3Cu;
    SET_GPR_U32(ctx, 31, 0x707E44u);
    ctx->pc = 0x707E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707E3Cu;
    // 0x707e40: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA948u, 0x707E3Cu, 0x707E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E44u;
label_707e44:
    // 0x707e44: 0x3c070070  lui         $a3, 0x70
    ctx->pc = 0x707e44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)112 << 16));
    // 0x707e48: 0x3c060070  lui         $a2, 0x70
    ctx->pc = 0x707e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)112 << 16));
    // 0x707e4c: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x707e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x707e50: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x707e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
    // 0x707e54: 0x24e77ba8  addiu       $a3, $a3, 0x7BA8
    ctx->pc = 0x707e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31656));
    // 0x707e58: 0x24c67b68  addiu       $a2, $a2, 0x7B68
    ctx->pc = 0x707e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31592));
    // 0x707e5c: 0x2484c310  addiu       $a0, $a0, -0x3CF0
    ctx->pc = 0x707e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951696));
    // 0x707e60: 0xc1f2a4c  jal         func_7CA930
    ctx->pc = 0x707E60u;
    SET_GPR_U32(ctx, 31, 0x707E68u);
    ctx->pc = 0x707E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707E60u;
    // 0x707e64: 0x24a5c488  addiu       $a1, $a1, -0x3B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA930u, 0x707E60u, 0x707E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E68u;
label_707e68:
    // 0x707e68: 0x3c04008f  lui         $a0, 0x8F
    ctx->pc = 0x707e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)143 << 16));
    // 0x707e6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x707e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707e70: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x707E70u;
    SET_GPR_U32(ctx, 31, 0x707E78u);
    ctx->pc = 0x707E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707E70u;
    // 0x707e74: 0x24844200  addiu       $a0, $a0, 0x4200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x707E70u, 0x707E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E78u;
label_707e78:
    // 0x707e78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x707e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x707e7c: 0xc1f25fc  jal         func_7C97F0
    ctx->pc = 0x707E7Cu;
    SET_GPR_U32(ctx, 31, 0x707E84u);
    ctx->pc = 0x707E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707E7Cu;
    // 0x707e80: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C97F0u, 0x707E7Cu, 0x707E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E84u;
label_707e84:
    // 0x707e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x707e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707e88: 0xc1f2a42  jal         func_7CA908
    ctx->pc = 0x707E88u;
    SET_GPR_U32(ctx, 31, 0x707E90u);
    ctx->pc = 0x707E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707E88u;
    // 0x707e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA908u, 0x707E88u, 0x707E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707E90u;
label_707e90:
    // 0x707e90: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x707e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x707e94: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x707e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x707e98: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x707e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x707e9c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x707e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x707ea0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x707ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x707ea4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x707ea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x707ea8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x707ea8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x707eac: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x707eacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x707eb0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x707eb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x707eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x707EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707EB8u;
        // 0x707ebc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707EC0u;
    // 0x707ec0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x707ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x707ec4: 0x0  nop
    ctx->pc = 0x707ec4u;
    // NOP
}
