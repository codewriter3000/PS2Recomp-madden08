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

// Function: sub_0057ECD0
// Address: 0x57ecd0 - 0x57edf8
void sub_0057ECD0_0x57ecd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057ECD0_0x57ecd0");
#endif

    switch (ctx->pc) {
        case 0x57ecf4u: goto label_57ecf4;
        case 0x57ecfcu: goto label_57ecfc;
        case 0x57ed0cu: goto label_57ed0c;
        case 0x57ed14u: goto label_57ed14;
        case 0x57ed24u: goto label_57ed24;
        case 0x57ed30u: goto label_57ed30;
        case 0x57ed44u: goto label_57ed44;
        case 0x57ed50u: goto label_57ed50;
        case 0x57ed78u: goto label_57ed78;
        case 0x57ed88u: goto label_57ed88;
        case 0x57ed94u: goto label_57ed94;
        case 0x57edc0u: goto label_57edc0;
        case 0x57edd0u: goto label_57edd0;
        default: break;
    }

    ctx->pc = 0x57ecd0u;

    // 0x57ecd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x57ecd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x57ecd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x57ecd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x57ecd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57ecd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x57ecdc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x57ecdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x57ece0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x57ece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57ece4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x57ece4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x57ece8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ece8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ecec: 0xc15ff24  jal         func_57FC90
    ctx->pc = 0x57ECECu;
    SET_GPR_U32(ctx, 31, 0x57ECF4u);
    ctx->pc = 0x57FC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FC90u, 0x57ECECu, 0x57ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ECF4u;
label_57ecf4:
    // 0x57ecf4: 0xc15fb98  jal         func_57EE60
    ctx->pc = 0x57ECF4u;
    SET_GPR_U32(ctx, 31, 0x57ECFCu);
    ctx->pc = 0x57EE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EE60u, 0x57ECF4u, 0x57ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ECFCu;
label_57ecfc:
    // 0x57ecfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57ECFCu;
    {
        const bool branch_taken_0x57ecfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57ecfc) {
            ctx->pc = 0x57ED0Cu;
            goto label_57ed0c;
        }
    }
    ctx->pc = 0x57ED04u;
    // 0x57ed04: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57ED04u;
    SET_GPR_U32(ctx, 31, 0x57ED0Cu);
    ctx->pc = 0x57ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ED04u;
    // 0x57ed08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57ED04u, 0x57ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ED0Cu;
label_57ed0c:
    // 0x57ed0c: 0xc15fa40  jal         func_57E900
    ctx->pc = 0x57ED0Cu;
    SET_GPR_U32(ctx, 31, 0x57ED14u);
    ctx->pc = 0x57ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ED0Cu;
    // 0x57ed10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E900u, 0x57ED0Cu, 0x57ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ED14u;
label_57ed14:
    // 0x57ed14: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x57ed14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x57ed18: 0x2610d6b0  addiu       $s0, $s0, -0x2950
    ctx->pc = 0x57ed18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956720));
    // 0x57ed1c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57ED1Cu;
    SET_GPR_U32(ctx, 31, 0x57ED24u);
    ctx->pc = 0x57ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ED1Cu;
    // 0x57ed20: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57ED1Cu, 0x57ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ED24u;
label_57ed24:
    // 0x57ed24: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x57ed24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x57ed28: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57ed2c: 0x2450d6c0  addiu       $s0, $v0, -0x2940
    ctx->pc = 0x57ed2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
label_57ed30:
    // 0x57ed30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x57ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57ed34: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57ED34u;
    {
        const bool branch_taken_0x57ed34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57ed34) {
            ctx->pc = 0x57ED38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57ED34u;
            // 0x57ed38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57ED48u;
            goto label_57ed48;
        }
    }
    ctx->pc = 0x57ED3Cu;
    // 0x57ed3c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57ED3Cu;
    SET_GPR_U32(ctx, 31, 0x57ED44u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57ED3Cu, 0x57ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ED44u;
label_57ed44:
    // 0x57ed44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ed44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57ed48:
    // 0x57ed48: 0xc1d625a  jal         func_758968
    ctx->pc = 0x57ED48u;
    SET_GPR_U32(ctx, 31, 0x57ED50u);
    ctx->pc = 0x57ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ED48u;
    // 0x57ed4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758968u, 0x57ED48u, 0x57ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ED50u;
label_57ed50:
    // 0x57ed50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x57ed50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x57ed54: 0x2e220019  sltiu       $v0, $s1, 0x19
    ctx->pc = 0x57ed54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57ed58: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x57ED58u;
    {
        const bool branch_taken_0x57ed58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ED58u;
        // 0x57ed5c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ed58) {
            ctx->pc = 0x57ED30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ed30;
        }
    }
    ctx->pc = 0x57ED60u;
    // 0x57ed60: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57ed64: 0xaf8093a0  sw          $zero, -0x6C60($gp)
    ctx->pc = 0x57ed64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939552), GPR_U32(ctx, 0));
    // 0x57ed68: 0x2454d650  addiu       $s4, $v0, -0x29B0
    ctx->pc = 0x57ed68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956624));
    // 0x57ed6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x57ed6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ed70: 0x24130030  addiu       $s3, $zero, 0x30
    ctx->pc = 0x57ed70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x57ed74: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x57ed74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_57ed78:
    // 0x57ed78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57ed78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ed7c: 0x24720001  addiu       $s2, $v1, 0x1
    ctx->pc = 0x57ed7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x57ed80: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x57ed80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x57ed84: 0x0  nop
    ctx->pc = 0x57ed84u;
    // NOP
label_57ed88:
    // 0x57ed88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ed88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ed8c: 0xc1d638c  jal         func_758E30
    ctx->pc = 0x57ED8Cu;
    SET_GPR_U32(ctx, 31, 0x57ED94u);
    ctx->pc = 0x57ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ED8Cu;
    // 0x57ed90: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758E30u, 0x57ED8Cu, 0x57ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ED94u;
label_57ed94:
    // 0x57ed94: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x57ed94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57ed98: 0x0  nop
    ctx->pc = 0x57ed98u;
    // NOP
    // 0x57ed9c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57ED9Cu;
    {
        const bool branch_taken_0x57ed9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ED9Cu;
        // 0x57eda0: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ed9c) {
            ctx->pc = 0x57ED88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ed88;
        }
    }
    ctx->pc = 0x57EDA4u;
    // 0x57eda4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x57eda4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eda8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x57eda8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57edac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x57EDACu;
    {
        const bool branch_taken_0x57edac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EDACu;
        // 0x57edb0: 0x731018  mult        $v0, $v1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57edac) {
            ctx->pc = 0x57ED78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ed78;
        }
    }
    ctx->pc = 0x57EDB4u;
    // 0x57edb4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x57edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x57edb8: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x57EDB8u;
    SET_GPR_U32(ctx, 31, 0x57EDC0u);
    ctx->pc = 0x57EDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EDB8u;
    // 0x57edbc: 0x24842038  addiu       $a0, $a0, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x57EDB8u, 0x57EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EDC0u;
label_57edc0:
    // 0x57edc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57EDC0u;
    {
        const bool branch_taken_0x57edc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EDC0u;
        // 0x57edc4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57edc0) {
            ctx->pc = 0x57EDD4u;
            goto label_57edd4;
        }
    }
    ctx->pc = 0x57EDC8u;
    // 0x57edc8: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x57EDC8u;
    SET_GPR_U32(ctx, 31, 0x57EDD0u);
    ctx->pc = 0x57EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EDC8u;
    // 0x57edcc: 0x8f8493a4  lw          $a0, -0x6C5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x57EDC8u, 0x57EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EDD0u;
label_57edd0:
    // 0x57edd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57edd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_57edd4:
    // 0x57edd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x57edd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57edd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x57edd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57eddc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x57eddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57ede0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x57ede0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ede4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ede4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ede8: 0xaf8093a4  sw          $zero, -0x6C5C($gp)
    ctx->pc = 0x57ede8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939556), GPR_U32(ctx, 0));
    // 0x57edec: 0x3e00008  jr          $ra
    ctx->pc = 0x57EDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EDECu;
        // 0x57edf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57EDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57EDF4u;
    // 0x57edf4: 0x0  nop
    ctx->pc = 0x57edf4u;
    // NOP
}
