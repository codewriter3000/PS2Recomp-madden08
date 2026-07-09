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

// Function: sub_0082ED10
// Address: 0x82ed10 - 0x82f2a8
void sub_0082ED10_0x82ed10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082ED10_0x82ed10");
#endif

    switch (ctx->pc) {
        case 0x82ed2cu: goto label_82ed2c;
        case 0x82ed3cu: goto label_82ed3c;
        case 0x82ed4cu: goto label_82ed4c;
        case 0x82ed68u: goto label_82ed68;
        case 0x82ed78u: goto label_82ed78;
        case 0x82ed94u: goto label_82ed94;
        case 0x82eda4u: goto label_82eda4;
        case 0x82edb0u: goto label_82edb0;
        case 0x82edb8u: goto label_82edb8;
        case 0x82edc4u: goto label_82edc4;
        case 0x82edd4u: goto label_82edd4;
        case 0x82eea8u: goto label_82eea8;
        case 0x82eee4u: goto label_82eee4;
        case 0x82ef00u: goto label_82ef00;
        case 0x82ef2cu: goto label_82ef2c;
        case 0x82efb0u: goto label_82efb0;
        case 0x82efc0u: goto label_82efc0;
        case 0x82efe4u: goto label_82efe4;
        case 0x82eff0u: goto label_82eff0;
        case 0x82f000u: goto label_82f000;
        case 0x82f028u: goto label_82f028;
        case 0x82f034u: goto label_82f034;
        case 0x82f048u: goto label_82f048;
        case 0x82f054u: goto label_82f054;
        case 0x82f0b8u: goto label_82f0b8;
        case 0x82f0c8u: goto label_82f0c8;
        case 0x82f0d8u: goto label_82f0d8;
        case 0x82f0e8u: goto label_82f0e8;
        case 0x82f0f8u: goto label_82f0f8;
        case 0x82f128u: goto label_82f128;
        case 0x82f148u: goto label_82f148;
        case 0x82f158u: goto label_82f158;
        case 0x82f168u: goto label_82f168;
        case 0x82f178u: goto label_82f178;
        case 0x82f1a8u: goto label_82f1a8;
        case 0x82f1d8u: goto label_82f1d8;
        case 0x82f208u: goto label_82f208;
        case 0x82f218u: goto label_82f218;
        case 0x82f224u: goto label_82f224;
        case 0x82f234u: goto label_82f234;
        case 0x82f244u: goto label_82f244;
        case 0x82f250u: goto label_82f250;
        case 0x82f25cu: goto label_82f25c;
        case 0x82f268u: goto label_82f268;
        case 0x82f274u: goto label_82f274;
        default: break;
    }

    ctx->pc = 0x82ed10u;

    // 0x82ed10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82ed14: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x82ed14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x82ed18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82ed18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82ed1c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82ed1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82ed20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82ed20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82ed24: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED24u;
    SET_GPR_U32(ctx, 31, 0x82ED2Cu);
    ctx->pc = 0x82ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED24u;
    // 0x82ed28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED24u, 0x82ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ED2Cu;
label_82ed2c:
    // 0x82ed2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x82ed2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ed30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ed30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ed34: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED34u;
    SET_GPR_U32(ctx, 31, 0x82ED3Cu);
    ctx->pc = 0x82ED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED34u;
    // 0x82ed38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED34u, 0x82ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ED3Cu;
label_82ed3c:
    // 0x82ed3c: 0xae020160  sw          $v0, 0x160($s0)
    ctx->pc = 0x82ed3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
    // 0x82ed40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ed40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ed44: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED44u;
    SET_GPR_U32(ctx, 31, 0x82ED4Cu);
    ctx->pc = 0x82ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED44u;
    // 0x82ed48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED44u, 0x82ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ED4Cu;
label_82ed4c:
    // 0x82ed4c: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x82ed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x82ed50: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x82ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x82ed54: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x82ed54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x82ed58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x82ED58u;
    {
        const bool branch_taken_0x82ed58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ED58u;
        // 0x82ed5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ed58) {
            ctx->pc = 0x82ED80u;
            goto label_82ed80;
        }
    }
    ctx->pc = 0x82ED60u;
    // 0x82ed60: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED60u;
    SET_GPR_U32(ctx, 31, 0x82ED68u);
    ctx->pc = 0x82ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED60u;
    // 0x82ed64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED60u, 0x82ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ED68u;
label_82ed68:
    // 0x82ed68: 0xae020164  sw          $v0, 0x164($s0)
    ctx->pc = 0x82ed68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 356), GPR_U32(ctx, 2));
    // 0x82ed6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ed6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ed70: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED70u;
    SET_GPR_U32(ctx, 31, 0x82ED78u);
    ctx->pc = 0x82ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED70u;
    // 0x82ed74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED70u, 0x82ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ED78u;
label_82ed78:
    // 0x82ed78: 0xae020168  sw          $v0, 0x168($s0)
    ctx->pc = 0x82ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 360), GPR_U32(ctx, 2));
    // 0x82ed7c: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x82ed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_82ed80:
    // 0x82ed80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82ed84: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x82ED84u;
    {
        const bool branch_taken_0x82ed84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82ED84u;
        // 0x82ed88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ed84) {
            ctx->pc = 0x82EDBCu;
            goto label_82edbc;
        }
    }
    ctx->pc = 0x82ED8Cu;
    // 0x82ed8c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED8Cu;
    SET_GPR_U32(ctx, 31, 0x82ED94u);
    ctx->pc = 0x82ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED8Cu;
    // 0x82ed90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED8Cu, 0x82ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82ED94u;
label_82ed94:
    // 0x82ed94: 0xae02016c  sw          $v0, 0x16C($s0)
    ctx->pc = 0x82ed94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 2));
    // 0x82ed98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82ed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ed9c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82ED9Cu;
    SET_GPR_U32(ctx, 31, 0x82EDA4u);
    ctx->pc = 0x82EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82ED9Cu;
    // 0x82eda0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82ED9Cu, 0x82EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EDA4u;
label_82eda4:
    // 0x82eda4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82EDA4u;
    {
        const bool branch_taken_0x82eda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EDA4u;
        // 0x82eda8: 0xae020170  sw          $v0, 0x170($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eda4) {
            ctx->pc = 0x82EDB8u;
            goto label_82edb8;
        }
    }
    ctx->pc = 0x82EDACu;
    // 0x82edac: 0x0  nop
    ctx->pc = 0x82edacu;
    // NOP
label_82edb0:
    // 0x82edb0: 0xc20bd2c  jal         func_82F4B0
    ctx->pc = 0x82EDB0u;
    SET_GPR_U32(ctx, 31, 0x82EDB8u);
    ctx->pc = 0x82EDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EDB0u;
    // 0x82edb4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82EDB0u, 0x82EDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EDB8u;
label_82edb8:
    // 0x82edb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82edb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82edbc:
    // 0x82edbc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EDBCu;
    SET_GPR_U32(ctx, 31, 0x82EDC4u);
    ctx->pc = 0x82EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EDBCu;
    // 0x82edc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EDBCu, 0x82EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EDC4u;
label_82edc4:
    // 0x82edc4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82EDC4u;
    {
        const bool branch_taken_0x82edc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EDC4u;
        // 0x82edc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82edc4) {
            ctx->pc = 0x82EDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82edb0;
        }
    }
    ctx->pc = 0x82EDCCu;
    // 0x82edcc: 0xc20bcaa  jal         func_82F2A8
    ctx->pc = 0x82EDCCu;
    SET_GPR_U32(ctx, 31, 0x82EDD4u);
    ctx->pc = 0x82EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EDCCu;
    // 0x82edd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F2A8u, 0x82EDCCu, 0x82EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EDD4u;
label_82edd4:
    // 0x82edd4: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x82edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x82edd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x82edd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eddc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82ede0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x82EDE0u;
    {
        const bool branch_taken_0x82ede0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EDE0u;
        // 0x82ede4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ede0) {
            ctx->pc = 0x82EE08u;
            goto label_82ee08;
        }
    }
    ctx->pc = 0x82EDE8u;
    // 0x82ede8: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x82EDE8u;
    {
        const bool branch_taken_0x82ede8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x82ede8) {
            ctx->pc = 0x82EDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82EDE8u;
            // 0x82edec: 0x8e02085c  lw          $v0, 0x85C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82EE0Cu;
            goto label_82ee0c;
        }
    }
    ctx->pc = 0x82EDF0u;
    // 0x82edf0: 0x6230004  bgezl       $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x82EDF0u;
    {
        const bool branch_taken_0x82edf0 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x82edf0) {
            ctx->pc = 0x82EDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82EDF0u;
            // 0x82edf4: 0xae000864  sw          $zero, 0x864($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82EE04u;
            goto label_82ee04;
        }
    }
    ctx->pc = 0x82EDF8u;
    // 0x82edf8: 0x8e020864  lw          $v0, 0x864($s0)
    ctx->pc = 0x82edf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2148)));
    // 0x82edfc: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x82edfcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82ee00: 0xae000864  sw          $zero, 0x864($s0)
    ctx->pc = 0x82ee00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 0));
label_82ee04:
    // 0x82ee04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ee04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_82ee08:
    // 0x82ee08: 0x8e02085c  lw          $v0, 0x85C($s0)
    ctx->pc = 0x82ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2140)));
label_82ee0c:
    // 0x82ee0c: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x82ee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x82ee10: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x82EE10u;
    {
        const bool branch_taken_0x82ee10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EE10u;
        // 0x82ee14: 0xae0301bc  sw          $v1, 0x1BC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ee10) {
            ctx->pc = 0x82EE2Cu;
            goto label_82ee2c;
        }
    }
    ctx->pc = 0x82EE18u;
    // 0x82ee18: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x82ee18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x82ee1c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x82EE1Cu;
    {
        const bool branch_taken_0x82ee1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82ee1c) {
            ctx->pc = 0x82EE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82EE1Cu;
            // 0x82ee20: 0x8e020860  lw          $v0, 0x860($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82EE30u;
            goto label_82ee30;
        }
    }
    ctx->pc = 0x82EE24u;
    // 0x82ee24: 0x24620400  addiu       $v0, $v1, 0x400
    ctx->pc = 0x82ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
    // 0x82ee28: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x82ee28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
label_82ee2c:
    // 0x82ee2c: 0x8e020860  lw          $v0, 0x860($s0)
    ctx->pc = 0x82ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
label_82ee30:
    // 0x82ee30: 0x8e0401bc  lw          $a0, 0x1BC($s0)
    ctx->pc = 0x82ee30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x82ee34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82ee34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ee38: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x82ee38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x82ee3c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82ee3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82ee40: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x82ee40u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x82ee44: 0xae020860  sw          $v0, 0x860($s0)
    ctx->pc = 0x82ee44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2144), GPR_U32(ctx, 2));
    // 0x82ee48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82ee48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82ee4c: 0x3e00008  jr          $ra
    ctx->pc = 0x82EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EE4Cu;
        // 0x82ee50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82EE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82EE54u;
    // 0x82ee54: 0x0  nop
    ctx->pc = 0x82ee54u;
    // NOP
    // 0x82ee58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x82ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x82ee5c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82ee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82ee60: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82ee60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82ee64: 0x34c62010  ori         $a2, $a2, 0x2010
    ctx->pc = 0x82ee64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8208);
    // 0x82ee68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82ee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82ee6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82ee6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ee70: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82ee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82ee74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x82ee74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ee78: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82ee78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82ee7c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x82ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x82ee80: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82ee80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82ee84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82ee84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82ee88: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82ee88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82ee8c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x82ee8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x82ee90: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x82ee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x82ee94: 0xae300858  sw          $s0, 0x858($s1)
    ctx->pc = 0x82ee94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2136), GPR_U32(ctx, 16));
    // 0x82ee98: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x82ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x82ee9c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x82ee9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x82eea0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EEA0u;
    SET_GPR_U32(ctx, 31, 0x82EEA8u);
    ctx->pc = 0x82EEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EEA0u;
    // 0x82eea4: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EEA0u, 0x82EEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EEA8u;
label_82eea8:
    // 0x82eea8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x82eea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eeac: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x82eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x82eeb0: 0x121442  srl         $v0, $s2, 17
    ctx->pc = 0x82eeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 17));
    // 0x82eeb4: 0x30750fff  andi        $s5, $v1, 0xFFF
    ctx->pc = 0x82eeb4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x82eeb8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x82eeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x82eebc: 0x122342  srl         $a0, $s2, 13
    ctx->pc = 0x82eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 13));
    // 0x82eec0: 0x121bc2  srl         $v1, $s2, 15
    ctx->pc = 0x82eec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 15));
    // 0x82eec4: 0x30940003  andi        $s4, $a0, 0x3
    ctx->pc = 0x82eec4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x82eec8: 0x30730003  andi        $s3, $v1, 0x3
    ctx->pc = 0x82eec8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x82eecc: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82EECCu;
    {
        const bool branch_taken_0x82eecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x82EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EECCu;
        // 0x82eed0: 0xae220150  sw          $v0, 0x150($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eecc) {
            ctx->pc = 0x82EEE4u;
            goto label_82eee4;
        }
    }
    ctx->pc = 0x82EED4u;
    // 0x82eed4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82eed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82eed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eedc: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82EEDCu;
    SET_GPR_U32(ctx, 31, 0x82EEE4u);
    ctx->pc = 0x82EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EEDCu;
    // 0x82eee0: 0x24a52f90  addiu       $a1, $a1, 0x2F90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82EEDCu, 0x82EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EEE4u;
label_82eee4:
    // 0x82eee4: 0x1214c2  srl         $v0, $s2, 19
    ctx->pc = 0x82eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 19));
    // 0x82eee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eeec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82eeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82eef0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x82eef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82eef4: 0xae22014c  sw          $v0, 0x14C($s1)
    ctx->pc = 0x82eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 2));
    // 0x82eef8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EEF8u;
    SET_GPR_U32(ctx, 31, 0x82EF00u);
    ctx->pc = 0x82EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EEF8u;
    // 0x82eefc: 0x128502  srl         $s0, $s2, 20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EEF8u, 0x82EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EF00u;
label_82ef00:
    // 0x82ef00: 0x29202  srl         $s2, $v0, 8
    ctx->pc = 0x82ef00u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x82ef04: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x82ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x82ef08: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82EF08u;
    {
        const bool branch_taken_0x82ef08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF08u;
        // 0x82ef0c: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ef08) {
            ctx->pc = 0x82EF2Cu;
            goto label_82ef2c;
        }
    }
    ctx->pc = 0x82EF10u;
    // 0x82ef10: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82EF10u;
    {
        const bool branch_taken_0x82ef10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF10u;
        // 0x82ef14: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ef10) {
            ctx->pc = 0x82EF2Cu;
            goto label_82ef2c;
        }
    }
    ctx->pc = 0x82EF18u;
    // 0x82ef18: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82EF18u;
    {
        const bool branch_taken_0x82ef18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF18u;
        // 0x82ef1c: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ef18) {
            ctx->pc = 0x82EF2Cu;
            goto label_82ef2c;
        }
    }
    ctx->pc = 0x82EF20u;
    // 0x82ef20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ef24: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82EF24u;
    SET_GPR_U32(ctx, 31, 0x82EF2Cu);
    ctx->pc = 0x82EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EF24u;
    // 0x82ef28: 0x24a52fb8  addiu       $a1, $a1, 0x2FB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82EF24u, 0x82EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EF2Cu;
label_82ef2c:
    // 0x82ef2c: 0x8e240134  lw          $a0, 0x134($s1)
    ctx->pc = 0x82ef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
    // 0x82ef30: 0x154480  sll         $t0, $s5, 18
    ctx->pc = 0x82ef30u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 21), 18));
    // 0x82ef34: 0x8e230138  lw          $v1, 0x138($s1)
    ctx->pc = 0x82ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x82ef38: 0x124a80  sll         $t1, $s2, 10
    ctx->pc = 0x82ef38u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
    // 0x82ef3c: 0x8e260144  lw          $a2, 0x144($s1)
    ctx->pc = 0x82ef3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x82ef40: 0x133b00  sll         $a3, $s3, 12
    ctx->pc = 0x82ef40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 12));
    // 0x82ef44: 0x8e220148  lw          $v0, 0x148($s1)
    ctx->pc = 0x82ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x82ef48: 0x142b00  sll         $a1, $s4, 12
    ctx->pc = 0x82ef48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 12));
    // 0x82ef4c: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x82ef4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x82ef50: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x82ef50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x82ef54: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x82ef54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x82ef58: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x82ef58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x82ef5c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x82ef5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x82ef60: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x82ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x82ef64: 0xae220148  sw          $v0, 0x148($s1)
    ctx->pc = 0x82ef64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    // 0x82ef68: 0xae270134  sw          $a3, 0x134($s1)
    ctx->pc = 0x82ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 7));
    // 0x82ef6c: 0xae250138  sw          $a1, 0x138($s1)
    ctx->pc = 0x82ef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 5));
    // 0x82ef70: 0xae260144  sw          $a2, 0x144($s1)
    ctx->pc = 0x82ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 6));
    // 0x82ef74: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x82ef74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82ef78: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82ef78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82ef7c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82ef7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82ef80: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82ef80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82ef84: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82ef84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ef88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82ef88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82ef8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82ef8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82ef90: 0x3e00008  jr          $ra
    ctx->pc = 0x82EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF90u;
        // 0x82ef94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82EF98u;
    // 0x82ef98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82ef9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82ef9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82efa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82efa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82efa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82efa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82efa8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EFA8u;
    SET_GPR_U32(ctx, 31, 0x82EFB0u);
    ctx->pc = 0x82EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFA8u;
    // 0x82efac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EFA8u, 0x82EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFB0u;
label_82efb0:
    // 0x82efb0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x82EFB0u;
    {
        const bool branch_taken_0x82efb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EFB0u;
        // 0x82efb4: 0xae020850  sw          $v0, 0x850($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82efb0) {
            ctx->pc = 0x82EFE4u;
            goto label_82efe4;
        }
    }
    ctx->pc = 0x82EFB8u;
    // 0x82efb8: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EFB8u;
    SET_GPR_U32(ctx, 31, 0x82EFC0u);
    ctx->pc = 0x82EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFB8u;
    // 0x82efbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EFB8u, 0x82EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFC0u;
label_82efc0:
    // 0x82efc0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82efc4: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x82efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x82efc8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82efc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82efcc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82efccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82efd0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82efd0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82efd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82efd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82efd8: 0xae03082c  sw          $v1, 0x82C($s0)
    ctx->pc = 0x82efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    // 0x82efdc: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EFDCu;
    SET_GPR_U32(ctx, 31, 0x82EFE4u);
    ctx->pc = 0x82EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFDCu;
    // 0x82efe0: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EFDCu, 0x82EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFE4u;
label_82efe4:
    // 0x82efe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82efe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82efe8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EFE8u;
    SET_GPR_U32(ctx, 31, 0x82EFF0u);
    ctx->pc = 0x82EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFE8u;
    // 0x82efec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EFE8u, 0x82EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFF0u;
label_82eff0:
    // 0x82eff0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x82EFF0u;
    {
        const bool branch_taken_0x82eff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EFF0u;
        // 0x82eff4: 0xae020854  sw          $v0, 0x854($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eff0) {
            ctx->pc = 0x82F028u;
            goto label_82f028;
        }
    }
    ctx->pc = 0x82EFF8u;
    // 0x82eff8: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EFF8u;
    SET_GPR_U32(ctx, 31, 0x82F000u);
    ctx->pc = 0x82EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFF8u;
    // 0x82effc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EFF8u, 0x82F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F000u;
label_82f000:
    // 0x82f000: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82f000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82f004: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x82f004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x82f008: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82f008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82f00c: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x82f00cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x82f010: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82f010u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82f014: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f018: 0xae04082c  sw          $a0, 0x82C($s0)
    ctx->pc = 0x82f018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 4));
    // 0x82f01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f020: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82F020u;
    SET_GPR_U32(ctx, 31, 0x82F028u);
    ctx->pc = 0x82F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F020u;
    // 0x82f024: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82F020u, 0x82F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F028u;
label_82f028:
    // 0x82f028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f02c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F02Cu;
    SET_GPR_U32(ctx, 31, 0x82F034u);
    ctx->pc = 0x82F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F02Cu;
    // 0x82f030: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F02Cu, 0x82F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F034u;
label_82f034:
    // 0x82f034: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82F034u;
    {
        const bool branch_taken_0x82f034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F034u;
        // 0x82f038: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f034) {
            ctx->pc = 0x82F048u;
            goto label_82f048;
        }
    }
    ctx->pc = 0x82F03Cu;
    // 0x82f03c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f040: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82F040u;
    SET_GPR_U32(ctx, 31, 0x82F048u);
    ctx->pc = 0x82F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F040u;
    // 0x82f044: 0x24a52fd8  addiu       $a1, $a1, 0x2FD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82F040u, 0x82F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F048u;
label_82f048:
    // 0x82f048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f04c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F04Cu;
    SET_GPR_U32(ctx, 31, 0x82F054u);
    ctx->pc = 0x82F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F04Cu;
    // 0x82f050: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F04Cu, 0x82F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F054u;
label_82f054:
    // 0x82f054: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82F054u;
    {
        const bool branch_taken_0x82f054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F054u;
        // 0x82f058: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f054) {
            ctx->pc = 0x82F074u;
            goto label_82f074;
        }
    }
    ctx->pc = 0x82F05Cu;
    // 0x82f05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f060: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82f060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82f064: 0x24a53000  addiu       $a1, $a1, 0x3000
    ctx->pc = 0x82f064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12288));
    // 0x82f068: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f06c: 0x820aa88  j           func_82AA20
    ctx->pc = 0x82F06Cu;
    ctx->pc = 0x82F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F06Cu;
    // 0x82f070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x82F074u;
label_82f074:
    // 0x82f074: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f078: 0x3e00008  jr          $ra
    ctx->pc = 0x82F078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F078u;
        // 0x82f07c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F080u;
    // 0x82f080: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82f080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82f084: 0x820aa88  j           func_82AA20
    ctx->pc = 0x82F084u;
    ctx->pc = 0x82F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F084u;
    // 0x82f088: 0x24a53030  addiu       $a1, $a1, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x82F08Cu;
    // 0x82f08c: 0x0  nop
    ctx->pc = 0x82f08cu;
    // NOP
    // 0x82f090: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82f090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82f094: 0x820aa88  j           func_82AA20
    ctx->pc = 0x82F094u;
    ctx->pc = 0x82F098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F094u;
    // 0x82f098: 0x24a53060  addiu       $a1, $a1, 0x3060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x82F09Cu;
    // 0x82f09c: 0x0  nop
    ctx->pc = 0x82f09cu;
    // NOP
    // 0x82f0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82f0a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x82f0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82f0a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82f0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82f0ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82f0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82f0b0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F0B0u;
    SET_GPR_U32(ctx, 31, 0x82F0B8u);
    ctx->pc = 0x82F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F0B0u;
    // 0x82f0b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F0B0u, 0x82F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F0B8u;
label_82f0b8:
    // 0x82f0b8: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x82f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
    // 0x82f0bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f0c0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F0C0u;
    SET_GPR_U32(ctx, 31, 0x82F0C8u);
    ctx->pc = 0x82F0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F0C0u;
    // 0x82f0c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F0C0u, 0x82F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F0C8u;
label_82f0c8:
    // 0x82f0c8: 0xae020178  sw          $v0, 0x178($s0)
    ctx->pc = 0x82f0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 2));
    // 0x82f0cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f0d0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F0D0u;
    SET_GPR_U32(ctx, 31, 0x82F0D8u);
    ctx->pc = 0x82F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F0D0u;
    // 0x82f0d4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F0D0u, 0x82F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F0D8u;
label_82f0d8:
    // 0x82f0d8: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x82f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
    // 0x82f0dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f0e0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F0E0u;
    SET_GPR_U32(ctx, 31, 0x82F0E8u);
    ctx->pc = 0x82F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F0E0u;
    // 0x82f0e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F0E0u, 0x82F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F0E8u;
label_82f0e8:
    // 0x82f0e8: 0xae020180  sw          $v0, 0x180($s0)
    ctx->pc = 0x82f0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 2));
    // 0x82f0ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f0f0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F0F0u;
    SET_GPR_U32(ctx, 31, 0x82F0F8u);
    ctx->pc = 0x82F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F0F0u;
    // 0x82f0f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F0F0u, 0x82F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F0F8u;
label_82f0f8:
    // 0x82f0f8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x82f0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x82f0fc: 0x3c06fffc  lui         $a2, 0xFFFC
    ctx->pc = 0x82f0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65532 << 16));
    // 0x82f100: 0x34e72010  ori         $a3, $a3, 0x2010
    ctx->pc = 0x82f100u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)8208);
    // 0x82f104: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x82f104u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x82f108: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x82f108u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82f10c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x82f10cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x82f110: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f114: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x82f114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82f118: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x82f118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x82f11c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x82f11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x82f120: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F120u;
    SET_GPR_U32(ctx, 31, 0x82F128u);
    ctx->pc = 0x82F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F120u;
    // 0x82f124: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F120u, 0x82F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F128u;
label_82f128:
    // 0x82f128: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x82f128u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f12c: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x82f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x82f130: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x82F130u;
    {
        const bool branch_taken_0x82f130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F130u;
        // 0x82f134: 0xae030184  sw          $v1, 0x184($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f130) {
            ctx->pc = 0x82F13Cu;
            goto label_82f13c;
        }
    }
    ctx->pc = 0x82F138u;
    // 0x82f138: 0xae0300e8  sw          $v1, 0xE8($s0)
    ctx->pc = 0x82f138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 3));
label_82f13c:
    // 0x82f13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f140: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F140u;
    SET_GPR_U32(ctx, 31, 0x82F148u);
    ctx->pc = 0x82F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F140u;
    // 0x82f144: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F140u, 0x82F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F148u;
label_82f148:
    // 0x82f148: 0xae020188  sw          $v0, 0x188($s0)
    ctx->pc = 0x82f148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 2));
    // 0x82f14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f150: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F150u;
    SET_GPR_U32(ctx, 31, 0x82F158u);
    ctx->pc = 0x82F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F150u;
    // 0x82f154: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F150u, 0x82F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F158u;
label_82f158:
    // 0x82f158: 0xae02018c  sw          $v0, 0x18C($s0)
    ctx->pc = 0x82f158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 2));
    // 0x82f15c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f160: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F160u;
    SET_GPR_U32(ctx, 31, 0x82F168u);
    ctx->pc = 0x82F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F160u;
    // 0x82f164: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F160u, 0x82F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F168u;
label_82f168:
    // 0x82f168: 0xae020190  sw          $v0, 0x190($s0)
    ctx->pc = 0x82f168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 2));
    // 0x82f16c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f170: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F170u;
    SET_GPR_U32(ctx, 31, 0x82F178u);
    ctx->pc = 0x82F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F170u;
    // 0x82f174: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F170u, 0x82F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F178u;
label_82f178:
    // 0x82f178: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82f178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82f17c: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x82f17cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x82f180: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x82f180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x82f184: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82f184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82f188: 0x21580  sll         $v0, $v0, 22
    ctx->pc = 0x82f188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 22));
    // 0x82f18c: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x82f18cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x82f190: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f194: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x82f194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x82f198: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f19c: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x82f19cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x82f1a0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F1A0u;
    SET_GPR_U32(ctx, 31, 0x82F1A8u);
    ctx->pc = 0x82F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F1A0u;
    // 0x82f1a4: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F1A0u, 0x82F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F1A8u;
label_82f1a8:
    // 0x82f1a8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82f1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82f1ac: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x82f1acu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x82f1b0: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x82f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x82f1b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82f1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82f1b8: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x82f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x82f1bc: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x82f1bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x82f1c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f1c4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x82f1c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x82f1c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f1cc: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x82f1ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x82f1d0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F1D0u;
    SET_GPR_U32(ctx, 31, 0x82F1D8u);
    ctx->pc = 0x82F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F1D0u;
    // 0x82f1d4: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F1D0u, 0x82F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F1D8u;
label_82f1d8:
    // 0x82f1d8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82f1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82f1dc: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x82f1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x82f1e0: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x82f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x82f1e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82f1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82f1e8: 0x21500  sll         $v0, $v0, 20
    ctx->pc = 0x82f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x82f1ec: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x82f1ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x82f1f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f1f4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x82f1f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x82f1f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f1fc: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x82f1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x82f200: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F200u;
    SET_GPR_U32(ctx, 31, 0x82F208u);
    ctx->pc = 0x82F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F200u;
    // 0x82f204: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F200u, 0x82F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F208u;
label_82f208:
    // 0x82f208: 0xae020194  sw          $v0, 0x194($s0)
    ctx->pc = 0x82f208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2));
    // 0x82f20c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f210: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F210u;
    SET_GPR_U32(ctx, 31, 0x82F218u);
    ctx->pc = 0x82F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F210u;
    // 0x82f214: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F210u, 0x82F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F218u;
label_82f218:
    // 0x82f218: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f21c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F21Cu;
    SET_GPR_U32(ctx, 31, 0x82F224u);
    ctx->pc = 0x82F220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F21Cu;
    // 0x82f220: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F21Cu, 0x82F224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F224u;
label_82f224:
    // 0x82f224: 0xae020198  sw          $v0, 0x198($s0)
    ctx->pc = 0x82f224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 2));
    // 0x82f228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f22c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F22Cu;
    SET_GPR_U32(ctx, 31, 0x82F234u);
    ctx->pc = 0x82F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F22Cu;
    // 0x82f230: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F22Cu, 0x82F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F234u;
label_82f234:
    // 0x82f234: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x82F234u;
    {
        const bool branch_taken_0x82f234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F234u;
        // 0x82f238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f234) {
            ctx->pc = 0x82F274u;
            goto label_82f274;
        }
    }
    ctx->pc = 0x82F23Cu;
    // 0x82f23c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F23Cu;
    SET_GPR_U32(ctx, 31, 0x82F244u);
    ctx->pc = 0x82F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F23Cu;
    // 0x82f240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F23Cu, 0x82F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F244u;
label_82f244:
    // 0x82f244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f248: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F248u;
    SET_GPR_U32(ctx, 31, 0x82F250u);
    ctx->pc = 0x82F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F248u;
    // 0x82f24c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F248u, 0x82F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F250u;
label_82f250:
    // 0x82f250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f254: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F254u;
    SET_GPR_U32(ctx, 31, 0x82F25Cu);
    ctx->pc = 0x82F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F254u;
    // 0x82f258: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F254u, 0x82F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F25Cu;
label_82f25c:
    // 0x82f25c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f260: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F260u;
    SET_GPR_U32(ctx, 31, 0x82F268u);
    ctx->pc = 0x82F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F260u;
    // 0x82f264: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F260u, 0x82F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F268u;
label_82f268:
    // 0x82f268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f26c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F26Cu;
    SET_GPR_U32(ctx, 31, 0x82F274u);
    ctx->pc = 0x82F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F26Cu;
    // 0x82f270: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F26Cu, 0x82F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F274u;
label_82f274:
    // 0x82f274: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82f274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82f278: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f278u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f27c: 0x3e00008  jr          $ra
    ctx->pc = 0x82F27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F27Cu;
        // 0x82f280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F284u;
    // 0x82f284: 0x0  nop
    ctx->pc = 0x82f284u;
    // NOP
    // 0x82f288: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82f288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82f28c: 0x820aa88  j           func_82AA20
    ctx->pc = 0x82F28Cu;
    ctx->pc = 0x82F290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F28Cu;
    // 0x82f290: 0x24a53078  addiu       $a1, $a1, 0x3078 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x82F294u;
    // 0x82f294: 0x0  nop
    ctx->pc = 0x82f294u;
    // NOP
    // 0x82f298: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82f298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82f29c: 0x820aa88  j           func_82AA20
    ctx->pc = 0x82F29Cu;
    ctx->pc = 0x82F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F29Cu;
    // 0x82f2a0: 0x24a530b0  addiu       $a1, $a1, 0x30B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x82F2A4u;
    // 0x82f2a4: 0x0  nop
    ctx->pc = 0x82f2a4u;
    // NOP
}
