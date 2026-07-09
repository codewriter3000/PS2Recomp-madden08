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

// Function: FUN_006ebe60
// Address: 0x6ebe60 - 0x6ebf10
void FUN_006ebe60_0x6ebe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ebe60_0x6ebe60");
#endif

    switch (ctx->pc) {
        case 0x6ebe90u: goto label_6ebe90;
        case 0x6ebeccu: goto label_6ebecc;
        case 0x6ebedcu: goto label_6ebedc;
        case 0x6ebef0u: goto label_6ebef0;
        default: break;
    }

    ctx->pc = 0x6ebe60u;

    // 0x6ebe60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ebe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ebe64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ebe64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ebe68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ebe68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ebe6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ebe6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebe70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ebe70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ebe74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ebe74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebe78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebe78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebe7c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x6ebe7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6ebe80: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6EBE80u;
    {
        const bool branch_taken_0x6ebe80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBE80u;
        // 0x6ebe84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebe80) {
            ctx->pc = 0x6EBED4u;
            goto label_6ebed4;
        }
    }
    ctx->pc = 0x6EBE88u;
    // 0x6ebe88: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBE88u;
    SET_GPR_U32(ctx, 31, 0x6EBE90u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBE88u, 0x6EBE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBE90u;
label_6ebe90:
    // 0x6ebe90: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6ebe90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6ebe94: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x6ebe94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x6ebe98: 0xac825780  sw          $v0, 0x5780($a0)
    ctx->pc = 0x6ebe98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x935780u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x935780u, _value); } while (0);
    // 0x6ebe9c: 0x24835780  addiu       $v1, $a0, 0x5780
    ctx->pc = 0x6ebe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22400));
    // 0x6ebea0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x6ebea0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x935784u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x935784u, _value); } while (0);
    // 0x6ebea4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6ebea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebea8: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x6ebea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x6ebeac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6ebeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ebeb0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6ebeb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x935788u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x935788u, _value); } while (0);
    // 0x6ebeb4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x6ebeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6ebeb8: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x6ebeb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x935790u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x935790u, _value); } while (0);
    // 0x6ebebc: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x6ebebcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x93578Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93578Cu, _value); } while (0);
    // 0x6ebec0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x6ebec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6ebec4: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x6EBEC4u;
    SET_GPR_U32(ctx, 31, 0x6EBECCu);
    ctx->pc = 0x6EBEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBEC4u;
    // 0x6ebec8: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x6EBEC4u, 0x6EBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBECCu;
label_6ebecc:
    // 0x6ebecc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6EBECCu;
    {
        const bool branch_taken_0x6ebecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBECCu;
        // 0x6ebed0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebecc) {
            ctx->pc = 0x6EBEF8u;
            goto label_6ebef8;
        }
    }
    ctx->pc = 0x6EBED4u;
label_6ebed4:
    // 0x6ebed4: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBED4u;
    SET_GPR_U32(ctx, 31, 0x6EBEDCu);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBED4u, 0x6EBEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBEDCu;
label_6ebedc:
    // 0x6ebedc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x6ebedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6ebee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ebee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebee4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ebee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebee8: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x6EBEE8u;
    SET_GPR_U32(ctx, 31, 0x6EBEF0u);
    ctx->pc = 0x6EBEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBEE8u;
    // 0x6ebeec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x6EBEE8u, 0x6EBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBEF0u;
label_6ebef0:
    // 0x6ebef0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ebef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebef4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ebef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ebef8:
    // 0x6ebef8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ebef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ebefc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ebefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebf00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ebf00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebf08: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBF08u;
        // 0x6ebf0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBF10u;
}
