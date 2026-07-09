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

// Function: sub_003FFD98
// Address: 0x3ffd98 - 0x3fff40
void sub_003FFD98_0x3ffd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FFD98_0x3ffd98");
#endif

    switch (ctx->pc) {
        case 0x3ffdd0u: goto label_3ffdd0;
        case 0x3ffde4u: goto label_3ffde4;
        case 0x3ffe08u: goto label_3ffe08;
        case 0x3ffe20u: goto label_3ffe20;
        case 0x3ffe58u: goto label_3ffe58;
        case 0x3ffe80u: goto label_3ffe80;
        case 0x3ffea4u: goto label_3ffea4;
        case 0x3ffeb8u: goto label_3ffeb8;
        case 0x3ffec8u: goto label_3ffec8;
        case 0x3ffedcu: goto label_3ffedc;
        case 0x3ffeecu: goto label_3ffeec;
        case 0x3fff00u: goto label_3fff00;
        default: break;
    }

    ctx->pc = 0x3ffd98u;

    // 0x3ffd98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3ffd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3ffd9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3ffd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3ffda0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3ffda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3ffda4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ffda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffda8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ffda8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffdac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3ffdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3ffdb0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3ffdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3ffdb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ffdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffdb8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3ffdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3ffdbc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3ffdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3ffdc0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3ffdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3ffdc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ffdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ffdc8: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3FFDC8u;
    SET_GPR_U32(ctx, 31, 0x3FFDD0u);
    ctx->pc = 0x3FFDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFDC8u;
    // 0x3ffdcc: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3FFDC8u, 0x3FFDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFDD0u;
label_3ffdd0:
    // 0x3ffdd0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FFDD0u;
    {
        const bool branch_taken_0x3ffdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFDD0u;
        // 0x3ffdd4: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffdd0) {
            ctx->pc = 0x3FFDECu;
            goto label_3ffdec;
        }
    }
    ctx->pc = 0x3FFDD8u;
    // 0x3ffdd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ffdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffddc: 0xc0ffec8  jal         func_3FFB20
    ctx->pc = 0x3FFDDCu;
    SET_GPR_U32(ctx, 31, 0x3FFDE4u);
    ctx->pc = 0x3FFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFDDCu;
    // 0x3ffde0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFB20u, 0x3FFDDCu, 0x3FFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFDE4u;
label_3ffde4:
    // 0x3ffde4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x3FFDE4u;
    {
        const bool branch_taken_0x3ffde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFDE4u;
        // 0x3ffde8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffde4) {
            ctx->pc = 0x3FFF18u;
            goto label_3fff18;
        }
    }
    ctx->pc = 0x3FFDECu;
label_3ffdec:
    // 0x3ffdec: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3ffdecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ffdf0: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x3FFDF0u;
    {
        const bool branch_taken_0x3ffdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFDF0u;
        // 0x3ffdf4: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffdf0) {
            ctx->pc = 0x3FFF14u;
            goto label_3fff14;
        }
    }
    ctx->pc = 0x3FFDF8u;
    // 0x3ffdf8: 0x2416003b  addiu       $s6, $zero, 0x3B
    ctx->pc = 0x3ffdf8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x3ffdfc: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x3ffdfcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x3ffe00: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3ffe00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x3ffe04: 0x0  nop
    ctx->pc = 0x3ffe04u;
    // NOP
label_3ffe08:
    // 0x3ffe08: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x3ffe08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x3ffe0c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3ffe0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3ffe10: 0x1456003c  bne         $v0, $s6, . + 4 + (0x3C << 2)
    ctx->pc = 0x3FFE10u;
    {
        const bool branch_taken_0x3ffe10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x3FFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFE10u;
        // 0x3ffe14: 0x24730001  addiu       $s3, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffe10) {
            ctx->pc = 0x3FFF04u;
            goto label_3fff04;
        }
    }
    ctx->pc = 0x3FFE18u;
    // 0x3ffe18: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3ffe18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ffe1c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ffe1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ffe20:
    // 0x3ffe20: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3ffe20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ffe24: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3ffe24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3ffe28: 0x0  nop
    ctx->pc = 0x3ffe28u;
    // NOP
    // 0x3ffe2c: 0x0  nop
    ctx->pc = 0x3ffe2cu;
    // NOP
    // 0x3ffe30: 0x0  nop
    ctx->pc = 0x3ffe30u;
    // NOP
    // 0x3ffe34: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FFE34u;
    {
        const bool branch_taken_0x3ffe34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ffe34) {
            ctx->pc = 0x3FFE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFE34u;
            // 0x3ffe38: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ffe20;
        }
    }
    ctx->pc = 0x3FFE3Cu;
    // 0x3ffe3c: 0x1223000c  beq         $s1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3FFE3Cu;
    {
        const bool branch_taken_0x3ffe3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x3FFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFE3Cu;
        // 0x3ffe40: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffe3c) {
            ctx->pc = 0x3FFE70u;
            goto label_3ffe70;
        }
    }
    ctx->pc = 0x3FFE44u;
    // 0x3ffe44: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3ffe44u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ffe48: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3ffe48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3ffe4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FFE4Cu;
    {
        const bool branch_taken_0x3ffe4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ffe4c) {
            ctx->pc = 0x3FFE70u;
            goto label_3ffe70;
        }
    }
    ctx->pc = 0x3FFE54u;
    // 0x3ffe54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3ffe54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3ffe58:
    // 0x3ffe58: 0x5203000f  beql        $s0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3FFE58u;
    {
        const bool branch_taken_0x3ffe58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x3ffe58) {
            ctx->pc = 0x3FFE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFE58u;
            // 0x3ffe5c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFE98u;
            goto label_3ffe98;
        }
    }
    ctx->pc = 0x3FFE60u;
    // 0x3ffe60: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3ffe60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffe64: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3ffe64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3ffe68: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3FFE68u;
    {
        const bool branch_taken_0x3ffe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ffe68) {
            ctx->pc = 0x3FFE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFE68u;
            // 0x3ffe6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ffe58;
        }
    }
    ctx->pc = 0x3FFE70u;
label_3ffe70:
    // 0x3ffe70: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FFE70u;
    {
        const bool branch_taken_0x3ffe70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x3FFE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFE70u;
        // 0x3ffe74: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffe70) {
            ctx->pc = 0x3FFE98u;
            goto label_3ffe98;
        }
    }
    ctx->pc = 0x3FFE78u;
    // 0x3ffe78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3ffe78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3ffe7c: 0x0  nop
    ctx->pc = 0x3ffe7cu;
    // NOP
label_3ffe80:
    // 0x3ffe80: 0x52030006  beql        $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FFE80u;
    {
        const bool branch_taken_0x3ffe80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x3ffe80) {
            ctx->pc = 0x3FFE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFE80u;
            // 0x3ffe84: 0x24a52af0  addiu       $a1, $a1, 0x2AF0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10992));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFE9Cu;
            goto label_3ffe9c;
        }
    }
    ctx->pc = 0x3FFE88u;
    // 0x3ffe88: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3ffe88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ffe8c: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x3ffe8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3ffe90: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3FFE90u;
    {
        const bool branch_taken_0x3ffe90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ffe90) {
            ctx->pc = 0x3FFE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFE90u;
            // 0x3ffe94: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ffe80;
        }
    }
    ctx->pc = 0x3FFE98u;
label_3ffe98:
    // 0x3ffe98: 0x24a52af0  addiu       $a1, $a1, 0x2AF0
    ctx->pc = 0x3ffe98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10992));
label_3ffe9c:
    // 0x3ffe9c: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFE9Cu;
    SET_GPR_U32(ctx, 31, 0x3FFEA4u);
    ctx->pc = 0x3FFEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFE9Cu;
    // 0x3ffea0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFE9Cu, 0x3FFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFEA4u;
label_3ffea4:
    // 0x3ffea4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FFEA4u;
    {
        const bool branch_taken_0x3ffea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFEA4u;
        // 0x3ffea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffea4) {
            ctx->pc = 0x3FFEC0u;
            goto label_3ffec0;
        }
    }
    ctx->pc = 0x3FFEACu;
    // 0x3ffeac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ffeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffeb0: 0xc0ffec8  jal         func_3FFB20
    ctx->pc = 0x3FFEB0u;
    SET_GPR_U32(ctx, 31, 0x3FFEB8u);
    ctx->pc = 0x3FFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFEB0u;
    // 0x3ffeb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFB20u, 0x3FFEB0u, 0x3FFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFEB8u;
label_3ffeb8:
    // 0x3ffeb8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3FFEB8u;
    {
        const bool branch_taken_0x3ffeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFEB8u;
        // 0x3ffebc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffeb8) {
            ctx->pc = 0x3FFF04u;
            goto label_3fff04;
        }
    }
    ctx->pc = 0x3FFEC0u;
label_3ffec0:
    // 0x3ffec0: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFEC0u;
    SET_GPR_U32(ctx, 31, 0x3FFEC8u);
    ctx->pc = 0x3FFEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFEC0u;
    // 0x3ffec4: 0x26a52af8  addiu       $a1, $s5, 0x2AF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 11000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFEC0u, 0x3FFEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFEC8u;
label_3ffec8:
    // 0x3ffec8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FFEC8u;
    {
        const bool branch_taken_0x3ffec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFEC8u;
        // 0x3ffecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffec8) {
            ctx->pc = 0x3FFEE4u;
            goto label_3ffee4;
        }
    }
    ctx->pc = 0x3FFED0u;
    // 0x3ffed0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ffed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffed4: 0xc0fff16  jal         func_3FFC58
    ctx->pc = 0x3FFED4u;
    SET_GPR_U32(ctx, 31, 0x3FFEDCu);
    ctx->pc = 0x3FFED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFED4u;
    // 0x3ffed8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFC58u, 0x3FFED4u, 0x3FFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFEDCu;
label_3ffedc:
    // 0x3ffedc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3FFEDCu;
    {
        const bool branch_taken_0x3ffedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFEDCu;
        // 0x3ffee0: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffedc) {
            ctx->pc = 0x3FFF04u;
            goto label_3fff04;
        }
    }
    ctx->pc = 0x3FFEE4u;
label_3ffee4:
    // 0x3ffee4: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFEE4u;
    SET_GPR_U32(ctx, 31, 0x3FFEECu);
    ctx->pc = 0x3FFEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFEE4u;
    // 0x3ffee8: 0x26852b00  addiu       $a1, $s4, 0x2B00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 11008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFEE4u, 0x3FFEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFEECu;
label_3ffeec:
    // 0x3ffeec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FFEECu;
    {
        const bool branch_taken_0x3ffeec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFEECu;
        // 0x3ffef0: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffeec) {
            ctx->pc = 0x3FFF04u;
            goto label_3fff04;
        }
    }
    ctx->pc = 0x3FFEF4u;
    // 0x3ffef4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ffef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffef8: 0xc0fff58  jal         func_3FFD60
    ctx->pc = 0x3FFEF8u;
    SET_GPR_U32(ctx, 31, 0x3FFF00u);
    ctx->pc = 0x3FFEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFEF8u;
    // 0x3ffefc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFD60u, 0x3FFEF8u, 0x3FFF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFF00u;
label_3fff00:
    // 0x3fff00: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x3fff00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3fff04:
    // 0x3fff04: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x3fff04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff08: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3fff08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3fff0c: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x3FFF0Cu;
    {
        const bool branch_taken_0x3fff0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFF0Cu;
        // 0x3fff10: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fff0c) {
            ctx->pc = 0x3FFE08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ffe08;
        }
    }
    ctx->pc = 0x3FFF14u;
label_3fff14:
    // 0x3fff14: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3fff14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3fff18:
    // 0x3fff18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3fff18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3fff1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3fff1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fff20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3fff20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fff24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3fff24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fff28: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3fff28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fff2c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3fff2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fff30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fff30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fff34: 0x3e00008  jr          $ra
    ctx->pc = 0x3FFF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FFF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFF34u;
        // 0x3fff38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FFF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FFF3Cu;
    // 0x3fff3c: 0x0  nop
    ctx->pc = 0x3fff3cu;
    // NOP
}
