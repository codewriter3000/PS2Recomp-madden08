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

// Function: sub_006EBF10
// Address: 0x6ebf10 - 0x6ebfe0
void sub_006EBF10_0x6ebf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EBF10_0x6ebf10");
#endif

    switch (ctx->pc) {
        case 0x6ebf34u: goto label_6ebf34;
        case 0x6ebf3cu: goto label_6ebf3c;
        case 0x6ebf44u: goto label_6ebf44;
        case 0x6ebf4cu: goto label_6ebf4c;
        case 0x6ebf60u: goto label_6ebf60;
        case 0x6ebf9cu: goto label_6ebf9c;
        case 0x6ebfacu: goto label_6ebfac;
        case 0x6ebfbcu: goto label_6ebfbc;
        default: break;
    }

    ctx->pc = 0x6ebf10u;

    // 0x6ebf10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ebf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ebf14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ebf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ebf18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ebf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ebf1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ebf1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebf20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ebf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ebf24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ebf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebf2c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBF2Cu;
    SET_GPR_U32(ctx, 31, 0x6EBF34u);
    ctx->pc = 0x6EBF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBF2Cu;
    // 0x6ebf30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBF2Cu, 0x6EBF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBF34u;
label_6ebf34:
    // 0x6ebf34: 0xc1bc2d2  jal         func_6F0B48
    ctx->pc = 0x6EBF34u;
    SET_GPR_U32(ctx, 31, 0x6EBF3Cu);
    ctx->pc = 0x6EBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBF34u;
    // 0x6ebf38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B48u, 0x6EBF34u, 0x6EBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBF3Cu;
label_6ebf3c:
    // 0x6ebf3c: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBF3Cu;
    SET_GPR_U32(ctx, 31, 0x6EBF44u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBF3Cu, 0x6EBF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBF44u;
label_6ebf44:
    // 0x6ebf44: 0xc1bc0b6  jal         func_6F02D8
    ctx->pc = 0x6EBF44u;
    SET_GPR_U32(ctx, 31, 0x6EBF4Cu);
    ctx->pc = 0x6EBF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBF44u;
    // 0x6ebf48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F02D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F02D8u, 0x6EBF44u, 0x6EBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBF4Cu;
label_6ebf4c:
    // 0x6ebf4c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x6ebf4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6ebf50: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6EBF50u;
    {
        const bool branch_taken_0x6ebf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ebf50) {
            ctx->pc = 0x6EBFA4u;
            goto label_6ebfa4;
        }
    }
    ctx->pc = 0x6EBF58u;
    // 0x6ebf58: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBF58u;
    SET_GPR_U32(ctx, 31, 0x6EBF60u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBF58u, 0x6EBF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBF60u;
label_6ebf60:
    // 0x6ebf60: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6ebf60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6ebf64: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x6ebf64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x6ebf68: 0xac8257a0  sw          $v0, 0x57A0($a0)
    ctx->pc = 0x6ebf68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9357A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9357A0u, _value); } while (0);
    // 0x6ebf6c: 0x248357a0  addiu       $v1, $a0, 0x57A0
    ctx->pc = 0x6ebf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22432));
    // 0x6ebf70: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x6ebf70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9357A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9357A4u, _value); } while (0);
    // 0x6ebf74: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6ebf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebf78: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x6ebf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x6ebf7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6ebf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ebf80: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6ebf80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9357A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9357A8u, _value); } while (0);
    // 0x6ebf84: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x6ebf84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6ebf88: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x6ebf88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9357B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9357B0u, _value); } while (0);
    // 0x6ebf8c: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x6ebf8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x9357ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9357ACu, _value); } while (0);
    // 0x6ebf90: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x6ebf90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6ebf94: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x6EBF94u;
    SET_GPR_U32(ctx, 31, 0x6EBF9Cu);
    ctx->pc = 0x6EBF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBF94u;
    // 0x6ebf98: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x6EBF94u, 0x6EBF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBF9Cu;
label_6ebf9c:
    // 0x6ebf9c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6EBF9Cu;
    {
        const bool branch_taken_0x6ebf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBF9Cu;
        // 0x6ebfa0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebf9c) {
            ctx->pc = 0x6EBFC4u;
            goto label_6ebfc4;
        }
    }
    ctx->pc = 0x6EBFA4u;
label_6ebfa4:
    // 0x6ebfa4: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6EBFA4u;
    SET_GPR_U32(ctx, 31, 0x6EBFACu);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6EBFA4u, 0x6EBFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBFACu;
label_6ebfac:
    // 0x6ebfac: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x6ebfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6ebfb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ebfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebfb4: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x6EBFB4u;
    SET_GPR_U32(ctx, 31, 0x6EBFBCu);
    ctx->pc = 0x6EBFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBFB4u;
    // 0x6ebfb8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x6EBFB4u, 0x6EBFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBFBCu;
label_6ebfbc:
    // 0x6ebfbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ebfbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebfc0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ebfc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ebfc4:
    // 0x6ebfc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ebfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ebfc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ebfc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebfcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ebfccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBFD4u;
        // 0x6ebfd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBFDCu;
    // 0x6ebfdc: 0x0  nop
    ctx->pc = 0x6ebfdcu;
    // NOP
}
