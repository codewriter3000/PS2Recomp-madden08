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

// Function: FUN_004affb8
// Address: 0x4affb8 - 0x4b0178
void FUN_004affb8_0x4affb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004affb8_0x4affb8");
#endif

    switch (ctx->pc) {
        case 0x4b0014u: goto label_4b0014;
        case 0x4b001cu: goto label_4b001c;
        case 0x4b0040u: goto label_4b0040;
        case 0x4b005cu: goto label_4b005c;
        case 0x4b0090u: goto label_4b0090;
        case 0x4b00f4u: goto label_4b00f4;
        case 0x4b013cu: goto label_4b013c;
        default: break;
    }

    ctx->pc = 0x4affb8u;

    // 0x4affb8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4affb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4affbc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x4affbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4affc0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4affc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4affc4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4affc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4affc8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4affc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4affcc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4affccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4affd0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4affd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4affd4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4affd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4affd8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4affd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4affdc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4affdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4affe0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4affe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4affe4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4affe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4affe8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4affe8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4affec: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4affecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4afff0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4afff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4afff4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4afff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4afff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4afff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4afffc: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4afffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b0000: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x4b0000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x4b0004: 0x14500038  bne         $v0, $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4B0004u;
    {
        const bool branch_taken_0x4b0004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4B0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0004u;
        // 0x4b0008: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0004) {
            ctx->pc = 0x4B00E8u;
            goto label_4b00e8;
        }
    }
    ctx->pc = 0x4B000Cu;
    // 0x4b000c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B000Cu;
    SET_GPR_U32(ctx, 31, 0x4B0014u);
    ctx->pc = 0x4B0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B000Cu;
    // 0x4b0010: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B000Cu, 0x4B0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0014u;
label_4b0014:
    // 0x4b0014: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4B0014u;
    SET_GPR_U32(ctx, 31, 0x4B001Cu);
    ctx->pc = 0x4B0018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0014u;
    // 0x4b0018: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4B0014u, 0x4B001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B001Cu;
label_4b001c:
    // 0x4b001c: 0x3ab00003  xori        $s0, $s5, 0x3
    ctx->pc = 0x4b001cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)3);
    // 0x4b0020: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b0020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0024: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x4b0024u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4b0028: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4b0028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b002c: 0xa3b70000  sb          $s7, 0x0($sp)
    ctx->pc = 0x4b002cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x4b0030: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b0030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0034: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b0034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0038: 0xc12bdd2  jal         func_4AF748
    ctx->pc = 0x4B0038u;
    SET_GPR_U32(ctx, 31, 0x4B0040u);
    ctx->pc = 0x4B003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0038u;
    // 0x4b003c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF748u, 0x4B0038u, 0x4B0040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0040u;
label_4b0040:
    // 0x4b0040: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x4b0040u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b0044: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b0044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0048: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b0048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b004c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b004cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0050: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b0050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0054: 0xc12be58  jal         func_4AF960
    ctx->pc = 0x4B0054u;
    SET_GPR_U32(ctx, 31, 0x4B005Cu);
    ctx->pc = 0x4B0058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0054u;
    // 0x4b0058: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF960u, 0x4B0054u, 0x4B005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B005Cu;
label_4b005c:
    // 0x4b005c: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4B005Cu;
    {
        const bool branch_taken_0x4b005c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B005Cu;
        // 0x4b0060: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b005c) {
            ctx->pc = 0x4B00FCu;
            goto label_4b00fc;
        }
    }
    ctx->pc = 0x4B0064u;
    // 0x4b0064: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x4b0064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4b0068: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4B0068u;
    {
        const bool branch_taken_0x4b0068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b0068) {
            ctx->pc = 0x4B006Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0068u;
            // 0x4b006c: 0x9282002c  lbu         $v0, 0x2C($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0100u;
            goto label_4b0100;
        }
    }
    ctx->pc = 0x4B0070u;
    // 0x4b0070: 0x16760003  bne         $s3, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B0070u;
    {
        const bool branch_taken_0x4b0070 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x4B0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0070u;
        // 0x4b0074: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0070) {
            ctx->pc = 0x4B0080u;
            goto label_4b0080;
        }
    }
    ctx->pc = 0x4B0078u;
    // 0x4b0078: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4B0078u;
    {
        const bool branch_taken_0x4b0078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0078u;
        // 0x4b007c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0078) {
            ctx->pc = 0x4B00FCu;
            goto label_4b00fc;
        }
    }
    ctx->pc = 0x4B0080u;
label_4b0080:
    // 0x4b0080: 0x12b70017  beq         $s5, $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B0080u;
    {
        const bool branch_taken_0x4b0080 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 23));
        ctx->pc = 0x4B0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0080u;
        // 0x4b0084: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0080) {
            ctx->pc = 0x4B00E0u;
            goto label_4b00e0;
        }
    }
    ctx->pc = 0x4B0088u;
    // 0x4b0088: 0xc186462  jal         func_619188
    ctx->pc = 0x4B0088u;
    SET_GPR_U32(ctx, 31, 0x4B0090u);
    ctx->pc = 0x4B008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0088u;
    // 0x4b008c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619188u, 0x4B0088u, 0x4B0090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0090u;
label_4b0090:
    // 0x4b0090: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4b0090u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4b0094: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4b0094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4b0098: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4b0098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4b009c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b009cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b00a0: 0x0  nop
    ctx->pc = 0x4b00a0u;
    // NOP
    // 0x4b00a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b00a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b00a8: 0x0  nop
    ctx->pc = 0x4b00a8u;
    // NOP
    // 0x4b00ac: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4B00ACu;
    {
        const bool branch_taken_0x4b00ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B00ACu;
        // 0x4b00b0: 0x24030043  addiu       $v1, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b00ac) {
            ctx->pc = 0x4B00D8u;
            goto label_4b00d8;
        }
    }
    ctx->pc = 0x4B00B4u;
    // 0x4b00b4: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x4b00b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x4b00b8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4b00b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4b00bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b00bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b00c0: 0x0  nop
    ctx->pc = 0x4b00c0u;
    // NOP
    // 0x4b00c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b00c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b00c8: 0x0  nop
    ctx->pc = 0x4b00c8u;
    // NOP
    // 0x4b00cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B00CCu;
    {
        const bool branch_taken_0x4b00cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B00CCu;
        // 0x4b00d0: 0x24030044  addiu       $v1, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b00cc) {
            ctx->pc = 0x4B00D8u;
            goto label_4b00d8;
        }
    }
    ctx->pc = 0x4B00D4u;
    // 0x4b00d4: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x4b00d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_4b00d8:
    // 0x4b00d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B00D8u;
    {
        const bool branch_taken_0x4b00d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B00D8u;
        // 0x4b00dc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b00d8) {
            ctx->pc = 0x4B00FCu;
            goto label_4b00fc;
        }
    }
    ctx->pc = 0x4B00E0u;
label_4b00e0:
    // 0x4b00e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B00E0u;
    {
        const bool branch_taken_0x4b00e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B00E0u;
        // 0x4b00e4: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b00e0) {
            ctx->pc = 0x4B00FCu;
            goto label_4b00fc;
        }
    }
    ctx->pc = 0x4B00E8u;
label_4b00e8:
    // 0x4b00e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b00e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b00ec: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B00ECu;
    SET_GPR_U32(ctx, 31, 0x4B00F4u);
    ctx->pc = 0x4B00F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B00ECu;
    // 0x4b00f0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B00ECu, 0x4B00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B00F4u;
label_4b00f4:
    // 0x4b00f4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x4b00f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b00f8: 0x242180a  movz        $v1, $s2, $v0
    ctx->pc = 0x4b00f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_4b00fc:
    // 0x4b00fc: 0x9282002c  lbu         $v0, 0x2C($s4)
    ctx->pc = 0x4b00fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
label_4b0100:
    // 0x4b0100: 0x54520008  bnel        $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B0100u;
    {
        const bool branch_taken_0x4b0100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4b0100) {
            ctx->pc = 0x4B0104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0100u;
            // 0x4b0104: 0xa292002c  sb          $s2, 0x2C($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 44), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0124u;
            goto label_4b0124;
        }
    }
    ctx->pc = 0x4B0108u;
    // 0x4b0108: 0x9282002d  lbu         $v0, 0x2D($s4)
    ctx->pc = 0x4b0108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 45)));
    // 0x4b010c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B010Cu;
    {
        const bool branch_taken_0x4b010c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b010c) {
            ctx->pc = 0x4B0110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B010Cu;
            // 0x4b0110: 0xa292002c  sb          $s2, 0x2C($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 44), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0124u;
            goto label_4b0124;
        }
    }
    ctx->pc = 0x4B0114u;
    // 0x4b0114: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4b0114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4b0118: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4B0118u;
    {
        const bool branch_taken_0x4b0118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0118u;
        // 0x4b011c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0118) {
            ctx->pc = 0x4B0148u;
            goto label_4b0148;
        }
    }
    ctx->pc = 0x4B0120u;
    // 0x4b0120: 0xa292002c  sb          $s2, 0x2C($s4)
    ctx->pc = 0x4b0120u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 44), (uint8_t)GPR_U32(ctx, 18));
label_4b0124:
    // 0x4b0124: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4b0124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0128: 0xa283002d  sb          $v1, 0x2D($s4)
    ctx->pc = 0x4b0128u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 45), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b012c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b012cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0130: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b0130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0134: 0xc12bce0  jal         func_4AF380
    ctx->pc = 0x4B0134u;
    SET_GPR_U32(ctx, 31, 0x4B013Cu);
    ctx->pc = 0x4B0138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0134u;
    // 0x4b0138: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF380u, 0x4B0134u, 0x4B013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B013Cu;
label_4b013c:
    // 0x4b013c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0140: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4b0140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4b0144: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4b0144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_4b0148:
    // 0x4b0148: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b0148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b014c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b014cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b0150: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b0150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b0154: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b0154u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b0158: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b0158u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b015c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b015cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b0160: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b0160u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b0164: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b0164u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b0168: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b0168u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b016c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b016cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b0170: 0x3e00008  jr          $ra
    ctx->pc = 0x4B0170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0170u;
        // 0x4b0174: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B0178u;
}
