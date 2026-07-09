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

// Function: sub_007BEBA0
// Address: 0x7beba0 - 0x7bed78
void sub_007BEBA0_0x7beba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BEBA0_0x7beba0");
#endif

    switch (ctx->pc) {
        case 0x7bebe4u: goto label_7bebe4;
        case 0x7bec40u: goto label_7bec40;
        case 0x7bec60u: goto label_7bec60;
        case 0x7bec88u: goto label_7bec88;
        case 0x7beca4u: goto label_7beca4;
        case 0x7becf4u: goto label_7becf4;
        case 0x7bed44u: goto label_7bed44;
        default: break;
    }

    ctx->pc = 0x7beba0u;

    // 0x7beba0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7beba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7beba4: 0x93855938  lbu         $a1, 0x5938($gp)
    ctx->pc = 0x7beba4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22840)));
    // 0x7beba8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7beba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7bebac: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7bebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7bebb0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7bebb0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bebb4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7bebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7bebb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bebbc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7bebbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7bebc0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7bebc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7bebc4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7bebc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7bebc8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7bebc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7bebcc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7bebccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7bebd0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7bebd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7bebd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bebd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bebd8: 0x93875939  lbu         $a3, 0x5939($gp)
    ctx->pc = 0x7bebd8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22841)));
    // 0x7bebdc: 0xc207470  jal         func_81D1C0
    ctx->pc = 0x7BEBDCu;
    SET_GPR_U32(ctx, 31, 0x7BEBE4u);
    ctx->pc = 0x7BEBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEBDCu;
    // 0x7bebe0: 0x87c60014  lh          $a2, 0x14($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D1C0u, 0x7BEBDCu, 0x7BEBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEBE4u;
label_7bebe4:
    // 0x7bebe4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bebe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bebe8: 0x93c20018  lbu         $v0, 0x18($fp)
    ctx->pc = 0x7bebe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x7bebec: 0x87c50008  lh          $a1, 0x8($fp)
    ctx->pc = 0x7bebecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x7bebf0: 0x24647a50  addiu       $a0, $v1, 0x7A50
    ctx->pc = 0x7bebf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 31312));
    // 0x7bebf4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BEBF4u;
    {
        const bool branch_taken_0x7bebf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEBF4u;
        // 0x7bebf8: 0x87c60000  lh          $a2, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bebf4) {
            ctx->pc = 0x7BEC18u;
            goto label_7bec18;
        }
    }
    ctx->pc = 0x7BEBFCu;
    // 0x7bebfc: 0x93c20019  lbu         $v0, 0x19($fp)
    ctx->pc = 0x7bebfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 25)));
    // 0x7bec00: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BEC00u;
    {
        const bool branch_taken_0x7bec00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bec00) {
            ctx->pc = 0x7BEC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BEC00u;
            // 0x7bec04: 0x87c70004  lh          $a3, 0x4($fp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BEC1Cu;
            goto label_7bec1c;
        }
    }
    ctx->pc = 0x7BEC08u;
    // 0x7bec08: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x7bec08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7bec0c: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x7bec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x7bec10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BEC10u;
    {
        const bool branch_taken_0x7bec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEC10u;
        // 0x7bec14: 0x23c03  sra         $a3, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bec10) {
            ctx->pc = 0x7BEC1Cu;
            goto label_7bec1c;
        }
    }
    ctx->pc = 0x7BEC18u;
label_7bec18:
    // 0x7bec18: 0x87c70004  lh          $a3, 0x4($fp)
    ctx->pc = 0x7bec18u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
label_7bec1c:
    // 0x7bec1c: 0x87c80010  lh          $t0, 0x10($fp)
    ctx->pc = 0x7bec1cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x7bec20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7bec20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bec24: 0x87c9000c  lh          $t1, 0xC($fp)
    ctx->pc = 0x7bec24u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x7bec28: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x7bec28u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bec2c: 0x17b93a  dsrl        $s7, $s7, 4
    ctx->pc = 0x7bec2cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) >> 4);
    // 0x7bec30: 0x34168000  ori         $s6, $zero, 0x8000
    ctx->pc = 0x7bec30u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bec34: 0x16b37c  dsll32      $s6, $s6, 13
    ctx->pc = 0x7bec34u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) << (32 + 13));
    // 0x7bec38: 0xc207af6  jal         func_81EBD8
    ctx->pc = 0x7BEC38u;
    SET_GPR_U32(ctx, 31, 0x7BEC40u);
    ctx->pc = 0x7BEC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEC38u;
    // 0x7bec3c: 0x24158000  addiu       $s5, $zero, -0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81EBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81EBD8u, 0x7BEC38u, 0x7BEC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEC40u;
label_7bec40:
    // 0x7bec40: 0x2413fff0  addiu       $s3, $zero, -0x10
    ctx->pc = 0x7bec40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7bec44: 0x87c60014  lh          $a2, 0x14($fp)
    ctx->pc = 0x7bec44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x7bec48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bec4c: 0x93855938  lbu         $a1, 0x5938($gp)
    ctx->pc = 0x7bec4cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22840)));
    // 0x7bec50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bec50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bec54: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x7bec54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7bec58: 0xc207470  jal         func_81D1C0
    ctx->pc = 0x7BEC58u;
    SET_GPR_U32(ctx, 31, 0x7BEC60u);
    ctx->pc = 0x7BEC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEC58u;
    // 0x7bec5c: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D1C0u, 0x7BEC58u, 0x7BEC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEC60u;
label_7bec60:
    // 0x7bec60: 0x34128000  ori         $s2, $zero, 0x8000
    ctx->pc = 0x7bec60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bec64: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bec64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bec68: 0x87c50008  lh          $a1, 0x8($fp)
    ctx->pc = 0x7bec68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x7bec6c: 0x26107f00  addiu       $s0, $s0, 0x7F00
    ctx->pc = 0x7bec6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32512));
    // 0x7bec70: 0x87c60000  lh          $a2, 0x0($fp)
    ctx->pc = 0x7bec70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7bec74: 0x87c70004  lh          $a3, 0x4($fp)
    ctx->pc = 0x7bec74u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7bec78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7bec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bec7c: 0x87881bf8  lh          $t0, 0x1BF8($gp)
    ctx->pc = 0x7bec7cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7bec80: 0xc20751e  jal         func_81D478
    ctx->pc = 0x7BEC80u;
    SET_GPR_U32(ctx, 31, 0x7BEC88u);
    ctx->pc = 0x7BEC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEC80u;
    // 0x7bec84: 0x87891bfa  lh          $t1, 0x1BFA($gp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D478u, 0x7BEC80u, 0x7BEC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BEC88u;
label_7bec88:
    // 0x7bec88: 0x87c50008  lh          $a1, 0x8($fp)
    ctx->pc = 0x7bec88u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x7bec8c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x7bec8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x7bec90: 0x87c60000  lh          $a2, 0x0($fp)
    ctx->pc = 0x7bec90u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7bec94: 0x87c70004  lh          $a3, 0x4($fp)
    ctx->pc = 0x7bec94u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7bec98: 0x87881bf8  lh          $t0, 0x1BF8($gp)
    ctx->pc = 0x7bec98u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7160)));
    // 0x7bec9c: 0xc20751e  jal         func_81D478
    ctx->pc = 0x7BEC9Cu;
    SET_GPR_U32(ctx, 31, 0x7BECA4u);
    ctx->pc = 0x7BECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BEC9Cu;
    // 0x7beca0: 0x87891bfa  lh          $t1, 0x1BFA($gp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 7162)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D478u, 0x7BEC9Cu, 0x7BECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BECA4u;
label_7beca4:
    // 0x7beca4: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7beca4u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7beca8: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x7beca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x7becac: 0x7e020050  sq          $v0, 0x50($s0)
    ctx->pc = 0x7becacu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 2));
    // 0x7becb0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7becb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7becb4: 0xde020050  ld          $v0, 0x50($s0)
    ctx->pc = 0x7becb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x7becb8: 0xde030058  ld          $v1, 0x58($s0)
    ctx->pc = 0x7becb8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x7becbc: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x7becbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x7becc0: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x7becc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    // 0x7becc4: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x7becc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x7becc8: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x7becc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x7beccc: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x7becccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x7becd0: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x7becd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x7becd4: 0xfe030058  sd          $v1, 0x58($s0)
    ctx->pc = 0x7becd4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 3));
    // 0x7becd8: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x7becd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x7becdc: 0xfe020050  sd          $v0, 0x50($s0)
    ctx->pc = 0x7becdcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 2));
    // 0x7bece0: 0x87c50008  lh          $a1, 0x8($fp)
    ctx->pc = 0x7bece0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x7bece4: 0x87c60000  lh          $a2, 0x0($fp)
    ctx->pc = 0x7bece4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7bece8: 0x87c70004  lh          $a3, 0x4($fp)
    ctx->pc = 0x7bece8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x7becec: 0xc2075fc  jal         func_81D7F0
    ctx->pc = 0x7BECECu;
    SET_GPR_U32(ctx, 31, 0x7BECF4u);
    ctx->pc = 0x7BECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BECECu;
    // 0x7becf0: 0x87c9000c  lh          $t1, 0xC($fp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D7F0u, 0x7BECECu, 0x7BECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BECF4u;
label_7becf4:
    // 0x7becf4: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7becf4u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7becf8: 0x26040150  addiu       $a0, $s0, 0x150
    ctx->pc = 0x7becf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x7becfc: 0x7e020140  sq          $v0, 0x140($s0)
    ctx->pc = 0x7becfcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 320), GPR_VEC(ctx, 2));
    // 0x7bed00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7bed00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bed04: 0xde020140  ld          $v0, 0x140($s0)
    ctx->pc = 0x7bed04u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x7bed08: 0xde030148  ld          $v1, 0x148($s0)
    ctx->pc = 0x7bed08u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x7bed0c: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x7bed0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x7bed10: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x7bed10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    // 0x7bed14: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x7bed14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x7bed18: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x7bed18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x7bed1c: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x7bed1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x7bed20: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x7bed20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x7bed24: 0xfe030148  sd          $v1, 0x148($s0)
    ctx->pc = 0x7bed24u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 328), GPR_U64(ctx, 3));
    // 0x7bed28: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x7bed28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x7bed2c: 0xfe020140  sd          $v0, 0x140($s0)
    ctx->pc = 0x7bed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 320), GPR_U64(ctx, 2));
    // 0x7bed30: 0x87c9000c  lh          $t1, 0xC($fp)
    ctx->pc = 0x7bed30u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x7bed34: 0x87c50008  lh          $a1, 0x8($fp)
    ctx->pc = 0x7bed34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x7bed38: 0x87c60000  lh          $a2, 0x0($fp)
    ctx->pc = 0x7bed38u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x7bed3c: 0xc2075fc  jal         func_81D7F0
    ctx->pc = 0x7BED3Cu;
    SET_GPR_U32(ctx, 31, 0x7BED44u);
    ctx->pc = 0x7BED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BED3Cu;
    // 0x7bed40: 0x87c70004  lh          $a3, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D7F0u, 0x7BED3Cu, 0x7BED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BED44u;
label_7bed44:
    // 0x7bed44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7bed44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7bed48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7bed48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7bed4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7bed4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7bed50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7bed50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bed54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7bed54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bed58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7bed58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bed5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7bed5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bed60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7bed60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bed64: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7bed64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bed68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bed68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bed6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BED6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BED6Cu;
        // 0x7bed70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BED6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BED74u;
    // 0x7bed74: 0x0  nop
    ctx->pc = 0x7bed74u;
    // NOP
}
