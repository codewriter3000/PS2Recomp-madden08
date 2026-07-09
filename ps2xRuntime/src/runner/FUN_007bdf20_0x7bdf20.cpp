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

// Function: FUN_007bdf20
// Address: 0x7bdf20 - 0x7be0c0
void FUN_007bdf20_0x7bdf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bdf20_0x7bdf20");
#endif

    switch (ctx->pc) {
        case 0x7bdf9cu: goto label_7bdf9c;
        case 0x7bdfa8u: goto label_7bdfa8;
        case 0x7bdfb4u: goto label_7bdfb4;
        case 0x7bdfd8u: goto label_7bdfd8;
        case 0x7be020u: goto label_7be020;
        case 0x7be070u: goto label_7be070;
        case 0x7be080u: goto label_7be080;
        case 0x7be090u: goto label_7be090;
        default: break;
    }

    ctx->pc = 0x7bdf20u;

    // 0x7bdf20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7bdf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7bdf24: 0x8f891c40  lw          $t1, 0x1C40($gp)
    ctx->pc = 0x7bdf24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7bdf28: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7bdf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7bdf2c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7bdf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7bdf30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bdf30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7bdf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7bdf38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7bdf38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf3c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7bdf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7bdf40: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x7bdf40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x7bdf44: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7bdf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7bdf48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7bdf48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf4c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7bdf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7bdf50: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7bdf50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7bdf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7bdf58: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7bdf58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7bdf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7bdf60: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7bdf60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7bdf64: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7bdf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7bdf68: 0x132880b  movn        $s1, $t1, $s2
    ctx->pc = 0x7bdf68u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 9));
    // 0x7bdf6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7bdf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf70: 0x24c6f318  addiu       $a2, $a2, -0xCE8
    ctx->pc = 0x7bdf70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963992));
    // 0x7bdf74: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7bdf74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7bdf78: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x7bdf78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7bdf7c: 0x24e7f320  addiu       $a3, $a3, -0xCE0
    ctx->pc = 0x7bdf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964000));
    // 0x7bdf80: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x7bdf80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7bdf84: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x7bdf84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7bdf88: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x7bdf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x7bdf8c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x7bdf8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7bdf90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bdf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdf94: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x7BDF94u;
    SET_GPR_U32(ctx, 31, 0x7BDF9Cu);
    ctx->pc = 0x7BDF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDF94u;
    // 0x7bdf98: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x7BDF94u, 0x7BDF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDF9Cu;
label_7bdf9c:
    // 0x7bdf9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bdf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdfa0: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7BDFA0u;
    SET_GPR_U32(ctx, 31, 0x7BDFA8u);
    ctx->pc = 0x7BDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDFA0u;
    // 0x7bdfa4: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7BDFA0u, 0x7BDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDFA8u;
label_7bdfa8:
    // 0x7bdfa8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x7bdfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7bdfac: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x7BDFACu;
    SET_GPR_U32(ctx, 31, 0x7BDFB4u);
    ctx->pc = 0x7BDFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDFACu;
    // 0x7bdfb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x7BDFACu, 0x7BDFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDFB4u;
label_7bdfb4:
    // 0x7bdfb4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7bdfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7bdfb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bdfb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdfbc: 0x94640004  lhu         $a0, 0x4($v1)
    ctx->pc = 0x7bdfbcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7bdfc0: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x7bdfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7bdfc4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7bdfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7bdfc8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7BDFC8u;
    {
        const bool branch_taken_0x7bdfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDFC8u;
        // 0x7bdfcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdfc8) {
            ctx->pc = 0x7BE000u;
            goto label_7be000;
        }
    }
    ctx->pc = 0x7BDFD0u;
    // 0x7bdfd0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7bdfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bdfd4: 0x0  nop
    ctx->pc = 0x7bdfd4u;
    // NOP
label_7bdfd8:
    // 0x7bdfd8: 0xa61004  sllv        $v0, $a2, $a1
    ctx->pc = 0x7bdfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x7bdfdc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7bdfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7bdfe0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7bdfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7bdfe4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7bdfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7bdfe8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x7bdfe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7bdfec: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x7bdfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7bdff0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x7bdff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7bdff4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7BDFF4u;
    {
        const bool branch_taken_0x7bdff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BDFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDFF4u;
        // 0x7bdff8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdff4) {
            ctx->pc = 0x7BDFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bdfd8;
        }
    }
    ctx->pc = 0x7BDFFCu;
    // 0x7bdffc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7bdffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7be000:
    // 0x7be000: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x7be000u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7be004: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7be004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7be008: 0x94640006  lhu         $a0, 0x6($v1)
    ctx->pc = 0x7be008u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7be00c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x7be00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7be010: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7be010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7be014: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7BE014u;
    {
        const bool branch_taken_0x7be014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE014u;
        // 0x7be018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be014) {
            ctx->pc = 0x7BE044u;
            goto label_7be044;
        }
    }
    ctx->pc = 0x7BE01Cu;
    // 0x7be01c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7be01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7be020:
    // 0x7be020: 0xa61004  sllv        $v0, $a2, $a1
    ctx->pc = 0x7be020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x7be024: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7be024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7be028: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7be028u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7be02c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7be02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7be030: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x7be030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7be034: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x7be034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7be038: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x7be038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7be03c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7BE03Cu;
    {
        const bool branch_taken_0x7be03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE03Cu;
        // 0x7be040: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be03c) {
            ctx->pc = 0x7BE020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be020;
        }
    }
    ctx->pc = 0x7BE044u;
label_7be044:
    // 0x7be044: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7be044u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7be048: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7be048u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7be04c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7be04cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7be050: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7be050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7be054: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7be054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7be058: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7be058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be05c: 0x46020883  div.s       $f2, $f1, $f2
    ctx->pc = 0x7be05cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[2];
    // 0x7be060: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x7be060u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x7be064: 0xe602001c  swc1        $f2, 0x1C($s0)
    ctx->pc = 0x7be064u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x7be068: 0xc1ef46a  jal         func_7BD1A8
    ctx->pc = 0x7BE068u;
    SET_GPR_U32(ctx, 31, 0x7BE070u);
    ctx->pc = 0x7BE06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE068u;
    // 0x7be06c: 0xe6010020  swc1        $f1, 0x20($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD1A8u, 0x7BE068u, 0x7BE070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE070u;
label_7be070:
    // 0x7be070: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7be070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7be074: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7be074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be078: 0xc1ef46a  jal         func_7BD1A8
    ctx->pc = 0x7BE078u;
    SET_GPR_U32(ctx, 31, 0x7BE080u);
    ctx->pc = 0x7BE07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE078u;
    // 0x7be07c: 0xfe020028  sd          $v0, 0x28($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD1A8u, 0x7BE078u, 0x7BE080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE080u;
label_7be080:
    // 0x7be080: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7be080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7be084: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7be084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7be088: 0xc1ef46a  jal         func_7BD1A8
    ctx->pc = 0x7BE088u;
    SET_GPR_U32(ctx, 31, 0x7BE090u);
    ctx->pc = 0x7BE08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BE088u;
    // 0x7be08c: 0xfe020030  sd          $v0, 0x30($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD1A8u, 0x7BE088u, 0x7BE090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BE090u;
label_7be090:
    // 0x7be090: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7BE090u;
    {
        const bool branch_taken_0x7be090 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE090u;
        // 0x7be094: 0xfe020038  sd          $v0, 0x38($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be090) {
            ctx->pc = 0x7BE09Cu;
            goto label_7be09c;
        }
    }
    ctx->pc = 0x7BE098u;
    // 0x7be098: 0xaf911c40  sw          $s1, 0x1C40($gp)
    ctx->pc = 0x7be098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 17));
label_7be09c:
    // 0x7be09c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7be09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7be0a0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7be0a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7be0a4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7be0a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7be0a8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7be0a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7be0ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7be0acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7be0b0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7be0b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7be0b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7be0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7be0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE0B8u;
        // 0x7be0bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE0C0u;
}
