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

// Function: FUN_001f4f80
// Address: 0x1f4f80 - 0x1f5268
void FUN_001f4f80_0x1f4f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f4f80_0x1f4f80");
#endif

    switch (ctx->pc) {
        case 0x1f4fc8u: goto label_1f4fc8;
        case 0x1f4fe0u: goto label_1f4fe0;
        case 0x1f502cu: goto label_1f502c;
        case 0x1f5038u: goto label_1f5038;
        case 0x1f5050u: goto label_1f5050;
        case 0x1f5074u: goto label_1f5074;
        case 0x1f5098u: goto label_1f5098;
        case 0x1f50b4u: goto label_1f50b4;
        case 0x1f5100u: goto label_1f5100;
        case 0x1f5178u: goto label_1f5178;
        case 0x1f5190u: goto label_1f5190;
        case 0x1f51a4u: goto label_1f51a4;
        case 0x1f51b4u: goto label_1f51b4;
        case 0x1f521cu: goto label_1f521c;
        case 0x1f5234u: goto label_1f5234;
        default: break;
    }

    ctx->pc = 0x1f4f80u;

    // 0x1f4f80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1f4f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1f4f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f4f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4f88: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1f4f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1f4f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f4f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4f90: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1f4f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1f4f94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f4f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f4f98: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1f4f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1f4f9c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f4f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f4fa0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1f4fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1f4fa4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f4fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f4fa8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1f4fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1f4fac: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1f4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1f4fb0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1f4fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1f4fb4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f4fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f4fb8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1f4fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1f4fbc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f4fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f4fc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F4FC0u;
    SET_GPR_U32(ctx, 31, 0x1F4FC8u);
    ctx->pc = 0x1F4FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FC0u;
    // 0x1f4fc4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F4FC0u, 0x1F4FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4FC8u;
label_1f4fc8:
    // 0x1f4fc8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f4fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f4fcc: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1f4fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1f4fd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f4fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4fd4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1f4fd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4fd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F4FD8u;
    SET_GPR_U32(ctx, 31, 0x1F4FE0u);
    ctx->pc = 0x1F4FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4FD8u;
    // 0x1f4fdc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F4FD8u, 0x1F4FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4FE0u;
label_1f4fe0:
    // 0x1f4fe0: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1f4fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f4fe4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f4fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f4fe8: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1f4fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f4fec: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1f4fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1f4ff0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4ff4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f4ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1f4ff8: 0x24a50ba8  addiu       $a1, $a1, 0xBA8
    ctx->pc = 0x1f4ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2984));
    // 0x1f4ffc: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1f4ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1f5000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5004: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1f5004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1f5008: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f500c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f500cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5010: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1f5010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1f5014: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f5014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5018: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1f5018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1f501c: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x1f501cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f5020: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f5020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f5024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5024u;
    SET_GPR_U32(ctx, 31, 0x1F502Cu);
    ctx->pc = 0x1F5028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5024u;
    // 0x1f5028: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5024u, 0x1F502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F502Cu;
label_1f502c:
    // 0x1f502c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f502cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5030: 0x16000069  bnez        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F5030u;
    {
        const bool branch_taken_0x1f5030 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f5030) {
            ctx->pc = 0x1F51D8u;
            goto label_1f51d8;
        }
    }
    ctx->pc = 0x1F5038u;
label_1f5038:
    // 0x1f5038: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x1f5038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x1f503c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f503cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5040: 0x244571d0  addiu       $a1, $v0, 0x71D0
    ctx->pc = 0x1f5040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29136));
    // 0x1f5044: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5048u;
    SET_GPR_U32(ctx, 31, 0x1F5050u);
    ctx->pc = 0x1F504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5048u;
    // 0x1f504c: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5048u, 0x1F5050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5050u;
label_1f5050:
    // 0x1f5050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5054: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1F5054u;
    {
        const bool branch_taken_0x1f5054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5054u;
        // 0x1f5058: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5054) {
            ctx->pc = 0x1F51D8u;
            goto label_1f51d8;
        }
    }
    ctx->pc = 0x1F505Cu;
    // 0x1f505c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x1f505cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f5060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5064: 0x24450c08  addiu       $a1, $v0, 0xC08
    ctx->pc = 0x1f5064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3080));
    // 0x1f5068: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1f5068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f506c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F506Cu;
    SET_GPR_U32(ctx, 31, 0x1F5074u);
    ctx->pc = 0x1F5070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F506Cu;
    // 0x1f5070: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F506Cu, 0x1F5074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5074u;
label_1f5074:
    // 0x1f5074: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1f5074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5078: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f5078u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f507c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f507cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5080: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F5080u;
    {
        const bool branch_taken_0x1f5080 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5080u;
        // 0x1f5084: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5080) {
            ctx->pc = 0x1F5134u;
            goto label_1f5134;
        }
    }
    ctx->pc = 0x1F5088u;
    // 0x1f5088: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1f5088u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1f508c: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1f508cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1f5090: 0x8fb10030  lw          $s1, 0x30($sp)
    ctx->pc = 0x1f5090u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5094: 0x0  nop
    ctx->pc = 0x1f5094u;
    // NOP
label_1f5098:
    // 0x1f5098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f509c: 0x26e50c68  addiu       $a1, $s7, 0xC68
    ctx->pc = 0x1f509cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 3176));
    // 0x1f50a0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1f50a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f50a4: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1f50a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f50a8: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1f50a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f50ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F50ACu;
    SET_GPR_U32(ctx, 31, 0x1F50B4u);
    ctx->pc = 0x1F50B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F50ACu;
    // 0x1f50b0: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F50ACu, 0x1F50B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F50B4u;
label_1f50b4:
    // 0x1f50b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f50b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f50b8: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F50B8u;
    {
        const bool branch_taken_0x1f50b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f50b8) {
            ctx->pc = 0x1F5124u;
            goto label_1f5124;
        }
    }
    ctx->pc = 0x1F50C0u;
    // 0x1f50c0: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F50C0u;
    {
        const bool branch_taken_0x1f50c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F50C0u;
        // 0x1f50c4: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f50c0) {
            ctx->pc = 0x1F50DCu;
            goto label_1f50dc;
        }
    }
    ctx->pc = 0x1F50C8u;
    // 0x1f50c8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1f50c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f50cc: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1f50ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1f50d0: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F50D0u;
    {
        const bool branch_taken_0x1f50d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f50d0) {
            ctx->pc = 0x1F50D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F50D0u;
            // 0x1f50d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5124u;
            goto label_1f5124;
        }
    }
    ctx->pc = 0x1F50D8u;
    // 0x1f50d8: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1f50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1f50dc:
    // 0x1f50dc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F50DCu;
    {
        const bool branch_taken_0x1f50dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F50DCu;
        // 0x1f50e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f50dc) {
            ctx->pc = 0x1F5120u;
            goto label_1f5120;
        }
    }
    ctx->pc = 0x1F50E4u;
    // 0x1f50e4: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1f50e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f50e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f50e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f50ec: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x1f50ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f50f0: 0x26c50ca8  addiu       $a1, $s6, 0xCA8
    ctx->pc = 0x1f50f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 3240));
    // 0x1f50f4: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1f50f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1f50f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F50F8u;
    SET_GPR_U32(ctx, 31, 0x1F5100u);
    ctx->pc = 0x1F50FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F50F8u;
    // 0x1f50fc: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F50F8u, 0x1F5100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5100u;
label_1f5100:
    // 0x1f5100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5104: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1f5104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f5108: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1f5108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1f510c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f510cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f5110: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5110u;
    {
        const bool branch_taken_0x1f5110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5110) {
            ctx->pc = 0x1F5114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5110u;
            // 0x1f5114: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5124u;
            goto label_1f5124;
        }
    }
    ctx->pc = 0x1F5118u;
    // 0x1f5118: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F5118u;
    {
        const bool branch_taken_0x1f5118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5118u;
        // 0x1f511c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5118) {
            ctx->pc = 0x1F5124u;
            goto label_1f5124;
        }
    }
    ctx->pc = 0x1F5120u;
label_1f5120:
    // 0x1f5120: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f5120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5124:
    // 0x1f5124: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5124u;
    {
        const bool branch_taken_0x1f5124 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5124) {
            ctx->pc = 0x1F5134u;
            goto label_1f5134;
        }
    }
    ctx->pc = 0x1F512Cu;
    // 0x1f512c: 0x1200ffda  beqz        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1F512Cu;
    {
        const bool branch_taken_0x1f512c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F512Cu;
        // 0x1f5130: 0x8fb10030  lw          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f512c) {
            ctx->pc = 0x1F5098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5098;
        }
    }
    ctx->pc = 0x1F5134u;
label_1f5134:
    // 0x1f5134: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5134u;
    {
        const bool branch_taken_0x1f5134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5134u;
        // 0x1f5138: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5134) {
            ctx->pc = 0x1F5158u;
            goto label_1f5158;
        }
    }
    ctx->pc = 0x1F513Cu;
    // 0x1f513c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f513cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5140: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5140u;
    {
        const bool branch_taken_0x1f5140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5140u;
        // 0x1f5144: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5140) {
            ctx->pc = 0x1F5158u;
            goto label_1f5158;
        }
    }
    ctx->pc = 0x1F5148u;
    // 0x1f5148: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5148u;
    {
        const bool branch_taken_0x1f5148 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5148u;
        // 0x1f514c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5148) {
            ctx->pc = 0x1F5158u;
            goto label_1f5158;
        }
    }
    ctx->pc = 0x1F5150u;
    // 0x1f5150: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5150u;
    {
        const bool branch_taken_0x1f5150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5150u;
        // 0x1f5154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5150) {
            ctx->pc = 0x1F5160u;
            goto label_1f5160;
        }
    }
    ctx->pc = 0x1F5158u;
label_1f5158:
    // 0x1f5158: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f5158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f515c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f515cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5160:
    // 0x1f5160: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5160u;
    {
        const bool branch_taken_0x1f5160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5160u;
        // 0x1f5164: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5160) {
            ctx->pc = 0x1F5180u;
            goto label_1f5180;
        }
    }
    ctx->pc = 0x1F5168u;
    // 0x1f5168: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5168u;
    {
        const bool branch_taken_0x1f5168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5168u;
        // 0x1f516c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5168) {
            ctx->pc = 0x1F5190u;
            goto label_1f5190;
        }
    }
    ctx->pc = 0x1F5170u;
    // 0x1f5170: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5170u;
    SET_GPR_U32(ctx, 31, 0x1F5178u);
    ctx->pc = 0x1F5174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5170u;
    // 0x1f5174: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5170u, 0x1F5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5178u;
label_1f5178:
    // 0x1f5178: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5178u;
    {
        const bool branch_taken_0x1f5178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5178u;
        // 0x1f517c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5178) {
            ctx->pc = 0x1F5190u;
            goto label_1f5190;
        }
    }
    ctx->pc = 0x1F5180u;
label_1f5180:
    // 0x1f5180: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5180u;
    {
        const bool branch_taken_0x1f5180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5180u;
        // 0x1f5184: 0x2e820005  sltiu       $v0, $s4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5180) {
            ctx->pc = 0x1F5194u;
            goto label_1f5194;
        }
    }
    ctx->pc = 0x1F5188u;
    // 0x1f5188: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5188u;
    SET_GPR_U32(ctx, 31, 0x1F5190u);
    ctx->pc = 0x1F518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5188u;
    // 0x1f518c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5188u, 0x1F5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5190u;
label_1f5190:
    // 0x1f5190: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x1f5190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_1f5194:
    // 0x1f5194: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F5194u;
    {
        const bool branch_taken_0x1f5194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5194u;
        // 0x1f5198: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5194) {
            ctx->pc = 0x1F51D0u;
            goto label_1f51d0;
        }
    }
    ctx->pc = 0x1F519Cu;
    // 0x1f519c: 0xc07d16c  jal         func_1F45B0
    ctx->pc = 0x1F519Cu;
    SET_GPR_U32(ctx, 31, 0x1F51A4u);
    ctx->pc = 0x1F51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F519Cu;
    // 0x1f51a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F45B0u, 0x1F519Cu, 0x1F51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51A4u;
label_1f51a4:
    // 0x1f51a4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f51a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f51a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f51a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f51ac: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F51ACu;
    SET_GPR_U32(ctx, 31, 0x1F51B4u);
    ctx->pc = 0x1F51B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F51ACu;
    // 0x1f51b0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4C18u, 0x1F51ACu, 0x1F51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F51B4u;
label_1f51b4:
    // 0x1f51b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f51b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f51b8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F51B8u;
    {
        const bool branch_taken_0x1f51b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51B8u;
        // 0x1f51bc: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51b8) {
            ctx->pc = 0x1F51D0u;
            goto label_1f51d0;
        }
    }
    ctx->pc = 0x1F51C0u;
    // 0x1f51c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F51C0u;
    {
        const bool branch_taken_0x1f51c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f51c0) {
            ctx->pc = 0x1F51D0u;
            goto label_1f51d0;
        }
    }
    ctx->pc = 0x1F51C8u;
    // 0x1f51c8: 0xa7b50004  sh          $s5, 0x4($sp)
    ctx->pc = 0x1f51c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 21));
    // 0x1f51cc: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1f51ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1f51d0:
    // 0x1f51d0: 0x1200ff99  beqz        $s0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x1F51D0u;
    {
        const bool branch_taken_0x1f51d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F51D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51D0u;
        // 0x1f51d4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51d0) {
            ctx->pc = 0x1F5038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5038;
        }
    }
    ctx->pc = 0x1F51D8u;
label_1f51d8:
    // 0x1f51d8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F51D8u;
    {
        const bool branch_taken_0x1f51d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51D8u;
        // 0x1f51dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51d8) {
            ctx->pc = 0x1F51FCu;
            goto label_1f51fc;
        }
    }
    ctx->pc = 0x1F51E0u;
    // 0x1f51e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f51e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f51e4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F51E4u;
    {
        const bool branch_taken_0x1f51e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51E4u;
        // 0x1f51e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51e4) {
            ctx->pc = 0x1F51FCu;
            goto label_1f51fc;
        }
    }
    ctx->pc = 0x1F51ECu;
    // 0x1f51ec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F51ECu;
    {
        const bool branch_taken_0x1f51ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51ECu;
        // 0x1f51f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51ec) {
            ctx->pc = 0x1F51FCu;
            goto label_1f51fc;
        }
    }
    ctx->pc = 0x1F51F4u;
    // 0x1f51f4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F51F4u;
    {
        const bool branch_taken_0x1f51f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F51F4u;
        // 0x1f51f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f51f4) {
            ctx->pc = 0x1F5204u;
            goto label_1f5204;
        }
    }
    ctx->pc = 0x1F51FCu;
label_1f51fc:
    // 0x1f51fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f51fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f5200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f5204:
    // 0x1f5204: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5204u;
    {
        const bool branch_taken_0x1f5204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5204u;
        // 0x1f5208: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5204) {
            ctx->pc = 0x1F5224u;
            goto label_1f5224;
        }
    }
    ctx->pc = 0x1F520Cu;
    // 0x1f520c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F520Cu;
    {
        const bool branch_taken_0x1f520c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F520Cu;
        // 0x1f5210: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f520c) {
            ctx->pc = 0x1F5234u;
            goto label_1f5234;
        }
    }
    ctx->pc = 0x1F5214u;
    // 0x1f5214: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F5214u;
    SET_GPR_U32(ctx, 31, 0x1F521Cu);
    ctx->pc = 0x1F5218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5214u;
    // 0x1f5218: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F5214u, 0x1F521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F521Cu;
label_1f521c:
    // 0x1f521c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F521Cu;
    {
        const bool branch_taken_0x1f521c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F521Cu;
        // 0x1f5220: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f521c) {
            ctx->pc = 0x1F5234u;
            goto label_1f5234;
        }
    }
    ctx->pc = 0x1F5224u;
label_1f5224:
    // 0x1f5224: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5224u;
    {
        const bool branch_taken_0x1f5224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5224u;
        // 0x1f5228: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5224) {
            ctx->pc = 0x1F5238u;
            goto label_1f5238;
        }
    }
    ctx->pc = 0x1F522Cu;
    // 0x1f522c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F522Cu;
    SET_GPR_U32(ctx, 31, 0x1F5234u);
    ctx->pc = 0x1F5230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F522Cu;
    // 0x1f5230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F522Cu, 0x1F5234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5234u;
label_1f5234:
    // 0x1f5234: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f5234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f5238:
    // 0x1f5238: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1f5238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f523c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1f523cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f5240: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1f5240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f5244: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1f5244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f5248: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1f5248u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f524c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1f524cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f5250: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f5250u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f5254: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1f5254u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5258: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1f5258u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f525c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f525cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5260: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5260u;
        // 0x1f5264: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5268u;
}
