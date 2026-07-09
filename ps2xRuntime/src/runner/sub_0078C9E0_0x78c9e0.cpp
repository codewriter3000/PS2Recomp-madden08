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

// Function: sub_0078C9E0
// Address: 0x78c9e0 - 0x78cab8
void sub_0078C9E0_0x78c9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078C9E0_0x78c9e0");
#endif

    switch (ctx->pc) {
        case 0x78c9fcu: goto label_78c9fc;
        case 0x78ca04u: goto label_78ca04;
        case 0x78ca18u: goto label_78ca18;
        case 0x78ca28u: goto label_78ca28;
        case 0x78ca30u: goto label_78ca30;
        case 0x78ca38u: goto label_78ca38;
        case 0x78ca4cu: goto label_78ca4c;
        case 0x78ca60u: goto label_78ca60;
        case 0x78ca88u: goto label_78ca88;
        case 0x78ca98u: goto label_78ca98;
        default: break;
    }

    ctx->pc = 0x78c9e0u;

    // 0x78c9e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78c9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78c9e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78c9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x78c9e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78c9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78c9ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78c9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x78c9f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78c9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78c9f4: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78C9F4u;
    SET_GPR_U32(ctx, 31, 0x78C9FCu);
    ctx->pc = 0x78C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C9F4u;
    // 0x78c9f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78C9F4u, 0x78C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C9FCu;
label_78c9fc:
    // 0x78c9fc: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78C9FCu;
    SET_GPR_U32(ctx, 31, 0x78CA04u);
    ctx->pc = 0x78CA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C9FCu;
    // 0x78ca00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78C9FCu, 0x78CA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA04u;
label_78ca04:
    // 0x78ca04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78ca04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ca08: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CA08u;
    {
        const bool branch_taken_0x78ca08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ca08) {
            ctx->pc = 0x78CA20u;
            goto label_78ca20;
        }
    }
    ctx->pc = 0x78CA10u;
    // 0x78ca10: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78CA10u;
    SET_GPR_U32(ctx, 31, 0x78CA18u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78CA10u, 0x78CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA18u;
label_78ca18:
    // 0x78ca18: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x78CA18u;
    {
        const bool branch_taken_0x78ca18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CA18u;
        // 0x78ca1c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ca18) {
            ctx->pc = 0x78CA9Cu;
            goto label_78ca9c;
        }
    }
    ctx->pc = 0x78CA20u;
label_78ca20:
    // 0x78ca20: 0xc1e32b6  jal         func_78CAD8
    ctx->pc = 0x78CA20u;
    SET_GPR_U32(ctx, 31, 0x78CA28u);
    ctx->pc = 0x78CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CA20u;
    // 0x78ca24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x78CA20u, 0x78CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA28u;
label_78ca28:
    // 0x78ca28: 0xc1e2dae  jal         func_78B6B8
    ctx->pc = 0x78CA28u;
    SET_GPR_U32(ctx, 31, 0x78CA30u);
    ctx->pc = 0x78CA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CA28u;
    // 0x78ca2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B6B8u, 0x78CA28u, 0x78CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA30u;
label_78ca30:
    // 0x78ca30: 0xc1e3134  jal         func_78C4D0
    ctx->pc = 0x78CA30u;
    SET_GPR_U32(ctx, 31, 0x78CA38u);
    ctx->pc = 0x78C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C4D0u, 0x78CA30u, 0x78CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA38u;
label_78ca38:
    // 0x78ca38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x78ca38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78ca3c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CA3Cu;
    {
        const bool branch_taken_0x78ca3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x78CA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CA3Cu;
        // 0x78ca40: 0x3c040079  lui         $a0, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ca3c) {
            ctx->pc = 0x78CA54u;
            goto label_78ca54;
        }
    }
    ctx->pc = 0x78CA44u;
    // 0x78ca44: 0xc1e377c  jal         func_78DDF0
    ctx->pc = 0x78CA44u;
    SET_GPR_U32(ctx, 31, 0x78CA4Cu);
    ctx->pc = 0x78CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CA44u;
    // 0x78ca48: 0x2484c298  addiu       $a0, $a0, -0x3D68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DDF0u, 0x78CA44u, 0x78CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA4Cu;
label_78ca4c:
    // 0x78ca4c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78ca50: 0xac4003c4  sw          $zero, 0x3C4($v0)
    ctx->pc = 0x78ca50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9503C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9503C4u, _value); } while (0);
label_78ca54:
    // 0x78ca54: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x78ca54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x78ca58: 0xc1e5122  jal         func_794488
    ctx->pc = 0x78CA58u;
    SET_GPR_U32(ctx, 31, 0x78CA60u);
    ctx->pc = 0x794488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794488u, 0x78CA58u, 0x78CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA60u;
label_78ca60:
    // 0x78ca60: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x78ca60u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78ca64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78ca68: 0x92100011  lbu         $s0, 0x11($s0)
    ctx->pc = 0x78ca68u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x78ca6c: 0x24425478  addiu       $v0, $v0, 0x5478
    ctx->pc = 0x78ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21624));
    // 0x78ca70: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x78ca70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x78ca74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78ca78: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x78ca78u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x78ca7c: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x78ca7cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x78ca80: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78CA80u;
    SET_GPR_U32(ctx, 31, 0x78CA88u);
    ctx->pc = 0x78CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CA80u;
    // 0x78ca84: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78CA80u, 0x78CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA88u;
label_78ca88:
    // 0x78ca88: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CA88u;
    {
        const bool branch_taken_0x78ca88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CA88u;
        // 0x78ca8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ca88) {
            ctx->pc = 0x78CA9Cu;
            goto label_78ca9c;
        }
    }
    ctx->pc = 0x78CA90u;
    // 0x78ca90: 0xc1f7bcc  jal         func_7DEF30
    ctx->pc = 0x78CA90u;
    SET_GPR_U32(ctx, 31, 0x78CA98u);
    ctx->pc = 0x78CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CA90u;
    // 0x78ca94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEF30u, 0x78CA90u, 0x78CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CA98u;
label_78ca98:
    // 0x78ca98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78ca98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78ca9c:
    // 0x78ca9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78ca9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78caa0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78caa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78caa4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78caa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78caa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78caa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78caac: 0x3e00008  jr          $ra
    ctx->pc = 0x78CAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CAACu;
        // 0x78cab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CAB4u;
    // 0x78cab4: 0x0  nop
    ctx->pc = 0x78cab4u;
    // NOP
}
