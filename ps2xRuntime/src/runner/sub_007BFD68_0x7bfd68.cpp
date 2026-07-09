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

// Function: sub_007BFD68
// Address: 0x7bfd68 - 0x7bfe70
void sub_007BFD68_0x7bfd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFD68_0x7bfd68");
#endif

    switch (ctx->pc) {
        case 0x7bfd98u: goto label_7bfd98;
        case 0x7bfdb0u: goto label_7bfdb0;
        case 0x7bfde0u: goto label_7bfde0;
        case 0x7bfde8u: goto label_7bfde8;
        case 0x7bfdf8u: goto label_7bfdf8;
        case 0x7bfe00u: goto label_7bfe00;
        default: break;
    }

    ctx->pc = 0x7bfd68u;

    // 0x7bfd68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7bfd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7bfd6c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7bfd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7bfd70: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7bfd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7bfd74: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x7bfd74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x7bfd78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7bfd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7bfd7c: 0x26327a20  addiu       $s2, $s1, 0x7A20
    ctx->pc = 0x7bfd7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 31264));
    // 0x7bfd80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7bfd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7bfd84: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7bfd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7bfd88: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7bfd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7bfd8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bfd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bfd90: 0xc1eff0e  jal         func_7BFC38
    ctx->pc = 0x7BFD90u;
    SET_GPR_U32(ctx, 31, 0x7BFD98u);
    ctx->pc = 0x7BFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFD90u;
    // 0x7bfd94: 0x92420020  lbu         $v0, 0x20($s2) (Delay Slot)
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC38u, 0x7BFD90u, 0x7BFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFD98u;
label_7bfd98:
    // 0x7bfd98: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7bfd98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7bfd9c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7bfd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7bfda0: 0x3610fff0  ori         $s0, $s0, 0xFFF0
    ctx->pc = 0x7bfda0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65520);
    // 0x7bfda4: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x7bfda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x7bfda8: 0xc1eff1e  jal         func_7BFC78
    ctx->pc = 0x7BFDA8u;
    SET_GPR_U32(ctx, 31, 0x7BFDB0u);
    ctx->pc = 0x7BFDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFDA8u;
    // 0x7bfdac: 0x2a8c2  srl         $s5, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC78u, 0x7BFDA8u, 0x7BFDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFDB0u;
label_7bfdb0:
    // 0x7bfdb0: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7bfdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7bfdb4: 0x8e337a20  lw          $s3, 0x7A20($s1)
    ctx->pc = 0x7bfdb4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 31264)));
    // 0x7bfdb8: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x7bfdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x7bfdbc: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x7bfdbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7bfdc0: 0x2a0c2  srl         $s4, $v0, 3
    ctx->pc = 0x7bfdc0u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7bfdc4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BFDC4u;
    {
        const bool branch_taken_0x7bfdc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFDC4u;
        // 0x7bfdc8: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfdc4) {
            ctx->pc = 0x7BFDD8u;
            goto label_7bfdd8;
        }
    }
    ctx->pc = 0x7BFDCCu;
    // 0x7bfdcc: 0x92430019  lbu         $v1, 0x19($s2)
    ctx->pc = 0x7bfdccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
    // 0x7bfdd0: 0x111042  srl         $v0, $s1, 1
    ctx->pc = 0x7bfdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x7bfdd4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x7bfdd4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_7bfdd8:
    // 0x7bfdd8: 0xc1eff34  jal         func_7BFCD0
    ctx->pc = 0x7BFDD8u;
    SET_GPR_U32(ctx, 31, 0x7BFDE0u);
    ctx->pc = 0x7BFDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFDD8u;
    // 0x7bfddc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFCD0u, 0x7BFDD8u, 0x7BFDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFDE0u;
label_7bfde0:
    // 0x7bfde0: 0xc1eff34  jal         func_7BFCD0
    ctx->pc = 0x7BFDE0u;
    SET_GPR_U32(ctx, 31, 0x7BFDE8u);
    ctx->pc = 0x7BFDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFDE0u;
    // 0x7bfde4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFCD0u, 0x7BFDE0u, 0x7BFDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFDE8u;
label_7bfde8:
    // 0x7bfde8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7bfde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7bfdec: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x7bfdecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x7bfdf0: 0xc1eff46  jal         func_7BFD18
    ctx->pc = 0x7BFDF0u;
    SET_GPR_U32(ctx, 31, 0x7BFDF8u);
    ctx->pc = 0x7BFDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFDF0u;
    // 0x7bfdf4: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD18u, 0x7BFDF0u, 0x7BFDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFDF8u;
label_7bfdf8:
    // 0x7bfdf8: 0xc1eff46  jal         func_7BFD18
    ctx->pc = 0x7BFDF8u;
    SET_GPR_U32(ctx, 31, 0x7BFE00u);
    ctx->pc = 0x7BFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFDF8u;
    // 0x7bfdfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD18u, 0x7BFDF8u, 0x7BFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFE00u;
label_7bfe00:
    // 0x7bfe00: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7bfe00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7bfe04: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x7bfe04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x7bfe08: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x7bfe08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x7bfe0c: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x7bfe0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7bfe10: 0x2718818  mult        $s1, $s3, $s1
    ctx->pc = 0x7bfe10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7bfe14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7bfe14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7bfe18: 0x3442f800  ori         $v0, $v0, 0xF800
    ctx->pc = 0x7bfe18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x7bfe1c: 0x2148018  mult        $s0, $s0, $s4
    ctx->pc = 0x7bfe1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7bfe20: 0x2358818  mult        $s1, $s1, $s5
    ctx->pc = 0x7bfe20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7bfe24: 0x108082  srl         $s0, $s0, 2
    ctx->pc = 0x7bfe24u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
    // 0x7bfe28: 0x261007ff  addiu       $s0, $s0, 0x7FF
    ctx->pc = 0x7bfe28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2047));
    // 0x7bfe2c: 0x118882  srl         $s1, $s1, 2
    ctx->pc = 0x7bfe2cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x7bfe30: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x7bfe30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x7bfe34: 0x263107ff  addiu       $s1, $s1, 0x7FF
    ctx->pc = 0x7bfe34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2047));
    // 0x7bfe38: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x7bfe38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x7bfe3c: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x7bfe3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x7bfe40: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x7bfe40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7bfe44: 0x101182  srl         $v0, $s0, 6
    ctx->pc = 0x7bfe44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 6));
    // 0x7bfe48: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7bfe48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bfe4c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7bfe4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bfe50: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7bfe50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bfe54: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7bfe54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bfe58: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7bfe58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bfe5c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7bfe5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bfe60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bfe60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bfe64: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFE64u;
        // 0x7bfe68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFE6Cu;
    // 0x7bfe6c: 0x0  nop
    ctx->pc = 0x7bfe6cu;
    // NOP
}
