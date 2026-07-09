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

// Function: sub_00511E58
// Address: 0x511e58 - 0x512028
void sub_00511E58_0x511e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00511E58_0x511e58");
#endif

    switch (ctx->pc) {
        case 0x511eb0u: goto label_511eb0;
        case 0x511ec0u: goto label_511ec0;
        case 0x511ef8u: goto label_511ef8;
        case 0x511f64u: goto label_511f64;
        default: break;
    }

    ctx->pc = 0x511e58u;

    // 0x511e58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x511e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x511e5c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x511e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x511e60: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x511e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x511e64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x511e64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x511e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x511e6c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x511e6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e70: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x511e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x511e74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x511e74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e78: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x511e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x511e7c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x511e7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e80: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x511e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x511e84: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x511e84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e88: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x511e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x511e8c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x511e8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e90: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x511e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x511e94: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x511e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x511e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x511e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x511e9c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x511e9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x511ea0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x511EA0u;
    {
        const bool branch_taken_0x511ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511EA0u;
        // 0x511ea4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511ea0) {
            ctx->pc = 0x511F20u;
            goto label_511f20;
        }
    }
    ctx->pc = 0x511EA8u;
    // 0x511ea8: 0x26910008  addiu       $s1, $s4, 0x8
    ctx->pc = 0x511ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x511eac: 0x0  nop
    ctx->pc = 0x511eacu;
    // NOP
label_511eb0:
    // 0x511eb0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x511eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x511eb4: 0x26c503fc  addiu       $a1, $s6, 0x3FC
    ctx->pc = 0x511eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1020));
    // 0x511eb8: 0xc14478c  jal         func_511E30
    ctx->pc = 0x511EB8u;
    SET_GPR_U32(ctx, 31, 0x511EC0u);
    ctx->pc = 0x511EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511EB8u;
    // 0x511ebc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511E30u, 0x511EB8u, 0x511EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511EC0u;
label_511ec0:
    // 0x511ec0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x511EC0u;
    {
        const bool branch_taken_0x511ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511ec0) {
            ctx->pc = 0x511EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511EC0u;
            // 0x511ec4: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511F10u;
            goto label_511f10;
        }
    }
    ctx->pc = 0x511EC8u;
    // 0x511ec8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x511ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x511ecc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x511eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x511ed0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x511ED0u;
    {
        const bool branch_taken_0x511ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x511ed0) {
            ctx->pc = 0x511ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511ED0u;
            // 0x511ed4: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511F10u;
            goto label_511f10;
        }
    }
    ctx->pc = 0x511ED8u;
    // 0x511ed8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x511ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x511edc: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x511edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x511ee0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x511EE0u;
    {
        const bool branch_taken_0x511ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x511ee0) {
            ctx->pc = 0x511EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511EE0u;
            // 0x511ee4: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511F10u;
            goto label_511f10;
        }
    }
    ctx->pc = 0x511EE8u;
    // 0x511ee8: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x511EE8u;
    {
        const bool branch_taken_0x511ee8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x511EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511EE8u;
        // 0x511eec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511ee8) {
            ctx->pc = 0x511F04u;
            goto label_511f04;
        }
    }
    ctx->pc = 0x511EF0u;
    // 0x511ef0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x511EF0u;
    SET_GPR_U32(ctx, 31, 0x511EF8u);
    ctx->pc = 0x511EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511EF0u;
    // 0x511ef4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x511EF0u, 0x511EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511EF8u;
label_511ef8:
    // 0x511ef8: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x511ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x511efc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x511EFCu;
    {
        const bool branch_taken_0x511efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511efc) {
            ctx->pc = 0x511F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511EFCu;
            // 0x511f00: 0x96820000  lhu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511F10u;
            goto label_511f10;
        }
    }
    ctx->pc = 0x511F04u;
label_511f04:
    // 0x511f04: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x511f04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511f08: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x511f08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511f0c: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x511f0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_511f10:
    // 0x511f10: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x511f10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x511f14: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x511f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x511f18: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x511F18u;
    {
        const bool branch_taken_0x511f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x511F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511F18u;
        // 0x511f1c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511f18) {
            ctx->pc = 0x511EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_511eb0;
        }
    }
    ctx->pc = 0x511F20u;
label_511f20:
    // 0x511f20: 0x52e00033  beql        $s7, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x511F20u;
    {
        const bool branch_taken_0x511f20 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x511f20) {
            ctx->pc = 0x511F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511F20u;
            // 0x511f24: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511FF0u;
            goto label_511ff0;
        }
    }
    ctx->pc = 0x511F28u;
    // 0x511f28: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x511f28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x511f2c: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x511f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x511f30: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x511F30u;
    {
        const bool branch_taken_0x511f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511F30u;
        // 0x511f34: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511f30) {
            ctx->pc = 0x511FECu;
            goto label_511fec;
        }
    }
    ctx->pc = 0x511F38u;
    // 0x511f38: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x511f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x511f3c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x511f3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x511f40: 0x92c203fd  lbu         $v0, 0x3FD($s6)
    ctx->pc = 0x511f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1021)));
    // 0x511f44: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x511f44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x511f48: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x511F48u;
    {
        const bool branch_taken_0x511f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x511F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511F48u;
        // 0x511f4c: 0x718024  and         $s0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511f48) {
            ctx->pc = 0x511F58u;
            goto label_511f58;
        }
    }
    ctx->pc = 0x511F50u;
    // 0x511f50: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x511f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x511f54: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x511f54u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_511f58:
    // 0x511f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x511f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511f5c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x511F5Cu;
    SET_GPR_U32(ctx, 31, 0x511F64u);
    ctx->pc = 0x511F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511F5Cu;
    // 0x511f60: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x511F5Cu, 0x511F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511F64u;
label_511f64:
    // 0x511f64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x511f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511f68: 0xaea40018  sw          $a0, 0x18($s5)
    ctx->pc = 0x511f68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 4));
    // 0x511f6c: 0x92c203fd  lbu         $v0, 0x3FD($s6)
    ctx->pc = 0x511f6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1021)));
    // 0x511f70: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x511F70u;
    {
        const bool branch_taken_0x511f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x511F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511F70u;
        // 0x511f74: 0x2131823  subu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511f70) {
            ctx->pc = 0x511F98u;
            goto label_511f98;
        }
    }
    ctx->pc = 0x511F78u;
    // 0x511f78: 0x2131023  subu        $v0, $s0, $s3
    ctx->pc = 0x511f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x511f7c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x511f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x511f80: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x511f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x511f84: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x511f84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x511f88: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x511F88u;
    {
        const bool branch_taken_0x511f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x511F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511F88u;
        // 0x511f8c: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511f88) {
            ctx->pc = 0x511FB8u;
            goto label_511fb8;
        }
    }
    ctx->pc = 0x511F90u;
    // 0x511f90: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x511F90u;
    {
        const bool branch_taken_0x511f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511F90u;
        // 0x511f94: 0xaea20018  sw          $v0, 0x18($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511f90) {
            ctx->pc = 0x511FB8u;
            goto label_511fb8;
        }
    }
    ctx->pc = 0x511F98u;
label_511f98:
    // 0x511f98: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x511f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x511f9c: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x511f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x511fa0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x511fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511fa4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x511fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x511fa8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x511FA8u;
    {
        const bool branch_taken_0x511fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x511fa8) {
            ctx->pc = 0x511FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511FA8u;
            // 0x511fac: 0x92c30318  lbu         $v1, 0x318($s6) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511FBCu;
            goto label_511fbc;
        }
    }
    ctx->pc = 0x511FB0u;
    // 0x511fb0: 0x41023  negu        $v0, $a0
    ctx->pc = 0x511fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x511fb4: 0xaea20018  sw          $v0, 0x18($s5)
    ctx->pc = 0x511fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
label_511fb8:
    // 0x511fb8: 0x92c30318  lbu         $v1, 0x318($s6)
    ctx->pc = 0x511fb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 792)));
label_511fbc:
    // 0x511fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x511fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x511fc0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x511FC0u;
    {
        const bool branch_taken_0x511fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x511fc0) {
            ctx->pc = 0x511FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511FC0u;
            // 0x511fc4: 0xc6e00018  lwc1        $f0, 0x18($s7) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x511FD8u;
            goto label_511fd8;
        }
    }
    ctx->pc = 0x511FC8u;
    // 0x511fc8: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x511fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x511fcc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x511fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x511fd0: 0xaea20018  sw          $v0, 0x18($s5)
    ctx->pc = 0x511fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 2));
    // 0x511fd4: 0xc6e00018  lwc1        $f0, 0x18($s7)
    ctx->pc = 0x511fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_511fd8:
    // 0x511fd8: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x511fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511fdc: 0x0  nop
    ctx->pc = 0x511fdcu;
    // NOP
    // 0x511fe0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x511fe0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x511fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x511FE4u;
    {
        const bool branch_taken_0x511fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511FE4u;
        // 0x511fe8: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x511fe4) {
            ctx->pc = 0x511FF0u;
            goto label_511ff0;
        }
    }
    ctx->pc = 0x511FECu;
label_511fec:
    // 0x511fec: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x511fecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_511ff0:
    // 0x511ff0: 0x33c2ffff  andi        $v0, $fp, 0xFFFF
    ctx->pc = 0x511ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x511ff4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x511ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x511ff8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x511ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x511ffc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x511ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x512000: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x512000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x512004: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x512004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x512008: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x512008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51200c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x51200cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x512010: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x512010u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512014: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x512014u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x512018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x512018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51201c: 0x3e00008  jr          $ra
    ctx->pc = 0x51201Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51201Cu;
        // 0x512020: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51201Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x512024u;
    // 0x512024: 0x0  nop
    ctx->pc = 0x512024u;
    // NOP
}
