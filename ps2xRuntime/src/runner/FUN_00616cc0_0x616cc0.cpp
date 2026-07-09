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

// Function: FUN_00616cc0
// Address: 0x616cc0 - 0x616e70
void FUN_00616cc0_0x616cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616cc0_0x616cc0");
#endif

    switch (ctx->pc) {
        case 0x616cf8u: goto label_616cf8;
        case 0x616dd0u: goto label_616dd0;
        case 0x616df0u: goto label_616df0;
        case 0x616dfcu: goto label_616dfc;
        case 0x616e08u: goto label_616e08;
        case 0x616e30u: goto label_616e30;
        case 0x616e50u: goto label_616e50;
        default: break;
    }

    ctx->pc = 0x616cc0u;

    // 0x616cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x616cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x616cc4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616cc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x616cc8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x616cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x616ccc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x616cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x616cd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616cd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x616cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x616cd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x616cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616cdc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x616cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x616ce0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x616ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616ce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x616ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x616ce8: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x616CE8u;
    {
        const bool branch_taken_0x616ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CE8u;
        // 0x616cec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616ce8) {
            ctx->pc = 0x616E50u;
            goto label_616e50;
        }
    }
    ctx->pc = 0x616CF0u;
    // 0x616cf0: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616CF0u;
    SET_GPR_U32(ctx, 31, 0x616CF8u);
    ctx->pc = 0x616CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616CF0u;
    // 0x616cf4: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616CF0u, 0x616CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616CF8u;
label_616cf8:
    // 0x616cf8: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x616CF8u;
    {
        const bool branch_taken_0x616cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CF8u;
        // 0x616cfc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616cf8) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616D00u;
    // 0x616d00: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x616d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x616d04: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x616d04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x616d08: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x616D08u;
    {
        const bool branch_taken_0x616d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D08u;
        // 0x616d0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d08) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616D10u;
    // 0x616d10: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x616d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x616d14: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x616D14u;
    {
        const bool branch_taken_0x616d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x616d14) {
            ctx->pc = 0x616D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616D14u;
            // 0x616d18: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616DACu;
            goto label_616dac;
        }
    }
    ctx->pc = 0x616D1Cu;
    // 0x616d1c: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x616d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x616d20: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x616D20u;
    {
        const bool branch_taken_0x616d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D20u;
        // 0x616d24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d20) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616D28u;
    // 0x616d28: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x616d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x616d2c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x616d2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x616d30: 0x28830029  slti        $v1, $a0, 0x29
    ctx->pc = 0x616d30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x616d34: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x616D34u;
    {
        const bool branch_taken_0x616d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D34u;
        // 0x616d38: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d34) {
            ctx->pc = 0x616D54u;
            goto label_616d54;
        }
    }
    ctx->pc = 0x616D3Cu;
    // 0x616d3c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x616D3Cu;
    {
        const bool branch_taken_0x616d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D3Cu;
        // 0x616d40: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d3c) {
            ctx->pc = 0x616D7Cu;
            goto label_616d7c;
        }
    }
    ctx->pc = 0x616D44u;
    // 0x616d44: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x616D44u;
    {
        const bool branch_taken_0x616d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x616D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D44u;
        // 0x616d48: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d44) {
            ctx->pc = 0x616D68u;
            goto label_616d68;
        }
    }
    ctx->pc = 0x616D4Cu;
    // 0x616d4c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x616D4Cu;
    {
        const bool branch_taken_0x616d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D4Cu;
        // 0x616d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d4c) {
            ctx->pc = 0x616E58u;
            goto label_616e58;
        }
    }
    ctx->pc = 0x616D54u;
label_616d54:
    // 0x616d54: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x616d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x616d58: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x616D58u;
    {
        const bool branch_taken_0x616d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x616D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D58u;
        // 0x616d5c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d58) {
            ctx->pc = 0x616D7Cu;
            goto label_616d7c;
        }
    }
    ctx->pc = 0x616D60u;
    // 0x616d60: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x616D60u;
    {
        const bool branch_taken_0x616d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D60u;
        // 0x616d64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d60) {
            ctx->pc = 0x616E58u;
            goto label_616e58;
        }
    }
    ctx->pc = 0x616D68u;
label_616d68:
    // 0x616d68: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x616d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x616d6c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x616d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x616d70: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x616d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x616d74: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x616D74u;
    {
        const bool branch_taken_0x616d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D74u;
        // 0x616d78: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d74) {
            ctx->pc = 0x616E50u;
            goto label_616e50;
        }
    }
    ctx->pc = 0x616D7Cu;
label_616d7c:
    // 0x616d7c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x616d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x616d80: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x616d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x616d84: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x616d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x616d88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x616d8c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x616d8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x616d90: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x616d90u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x616d94: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x616d94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x616d98: 0x0  nop
    ctx->pc = 0x616d98u;
    // NOP
    // 0x616d9c: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x616D9Cu;
    {
        const bool branch_taken_0x616d9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x616d9c) {
            ctx->pc = 0x616DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616D9Cu;
            // 0x616da0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616E50u;
            goto label_616e50;
        }
    }
    ctx->pc = 0x616DA4u;
    // 0x616da4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x616DA4u;
    {
        const bool branch_taken_0x616da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DA4u;
        // 0x616da8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616da4) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616DACu;
label_616dac:
    // 0x616dac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x616dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x616db0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x616db0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x616db4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x616DB4u;
    {
        const bool branch_taken_0x616db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x616DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DB4u;
        // 0x616db8: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616db4) {
            ctx->pc = 0x616DC4u;
            goto label_616dc4;
        }
    }
    ctx->pc = 0x616DBCu;
    // 0x616dbc: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x616DBCu;
    {
        const bool branch_taken_0x616dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x616DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DBCu;
        // 0x616dc0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616dbc) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616DC4u;
label_616dc4:
    // 0x616dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616dc8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x616DC8u;
    SET_GPR_U32(ctx, 31, 0x616DD0u);
    ctx->pc = 0x616DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616DC8u;
    // 0x616dcc: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616DC8u, 0x616DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616DD0u;
label_616dd0:
    // 0x616dd0: 0x86030ba0  lh          $v1, 0xBA0($s0)
    ctx->pc = 0x616dd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x616dd4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x616dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x616dd8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x616DD8u;
    {
        const bool branch_taken_0x616dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DD8u;
        // 0x616ddc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616dd8) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616DE0u;
    // 0x616de0: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x616de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x616de4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x616de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616de8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x616DE8u;
    SET_GPR_U32(ctx, 31, 0x616DF0u);
    ctx->pc = 0x616DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616DE8u;
    // 0x616dec: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x616DE8u, 0x616DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616DF0u;
label_616df0:
    // 0x616df0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x616df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x616df4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x616DF4u;
    SET_GPR_U32(ctx, 31, 0x616DFCu);
    ctx->pc = 0x616DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616DF4u;
    // 0x616df8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x616DF4u, 0x616DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616DFCu;
label_616dfc:
    // 0x616dfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x616dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e00: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x616E00u;
    SET_GPR_U32(ctx, 31, 0x616E08u);
    ctx->pc = 0x616E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E00u;
    // 0x616e04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x616E00u, 0x616E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616E08u;
label_616e08:
    // 0x616e08: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x616e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x616e0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x616e10: 0x0  nop
    ctx->pc = 0x616e10u;
    // NOP
    // 0x616e14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x616e14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x616e18: 0x0  nop
    ctx->pc = 0x616e18u;
    // NOP
    // 0x616e1c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x616E1Cu;
    {
        const bool branch_taken_0x616e1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x616E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E1Cu;
        // 0x616e20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616e1c) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616E24u;
    // 0x616e24: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x616e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x616e28: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x616E28u;
    SET_GPR_U32(ctx, 31, 0x616E30u);
    ctx->pc = 0x616E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E28u;
    // 0x616e2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x616E28u, 0x616E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616E30u;
label_616e30:
    // 0x616e30: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x616e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x616e34: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x616e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x616e38: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x616e38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x616e3c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x616E3Cu;
    {
        const bool branch_taken_0x616e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x616E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E3Cu;
        // 0x616e40: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616e3c) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616E44u;
    // 0x616e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616e48: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x616E48u;
    SET_GPR_U32(ctx, 31, 0x616E50u);
    ctx->pc = 0x616E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E48u;
    // 0x616e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x616E48u, 0x616E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616E50u;
label_616e50:
    // 0x616e50: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616e54:
    // 0x616e54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x616e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_616e58:
    // 0x616e58: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x616e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x616e5c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x616e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x616e60: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x616e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x616e64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x616e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x616e68: 0x3e00008  jr          $ra
    ctx->pc = 0x616E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E68u;
        // 0x616e6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616E70u;
}
