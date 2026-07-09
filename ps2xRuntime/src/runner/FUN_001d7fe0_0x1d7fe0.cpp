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

// Function: FUN_001d7fe0
// Address: 0x1d7fe0 - 0x1d8530
void FUN_001d7fe0_0x1d7fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d7fe0_0x1d7fe0");
#endif

    switch (ctx->pc) {
        case 0x1d8074u: goto label_1d8074;
        case 0x1d80b0u: goto label_1d80b0;
        case 0x1d80e0u: goto label_1d80e0;
        case 0x1d8138u: goto label_1d8138;
        case 0x1d8168u: goto label_1d8168;
        case 0x1d81f8u: goto label_1d81f8;
        case 0x1d8210u: goto label_1d8210;
        case 0x1d8238u: goto label_1d8238;
        case 0x1d8270u: goto label_1d8270;
        case 0x1d8300u: goto label_1d8300;
        case 0x1d8334u: goto label_1d8334;
        case 0x1d8370u: goto label_1d8370;
        case 0x1d83dcu: goto label_1d83dc;
        default: break;
    }

    ctx->pc = 0x1d7fe0u;

    // 0x1d7fe0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1d7fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1d7fe4: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1d7fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1d7fe8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1d7fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1d7fec: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1d7fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1d7ff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d7ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ff4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1d7ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1d7ff8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1d7ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1d7ffc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1d7ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1d8000: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1d8000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1d8004: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1d8004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1d8008: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d8008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d800c: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1d800cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1d8010: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d8010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d8014: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x1d8014u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x1d8018: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x1d8018u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1d801c: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1d801cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1d8020: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1d8020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1d8024: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x1d8024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x1d8028: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1d8028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1d802c: 0x92070044  lbu         $a3, 0x44($s0)
    ctx->pc = 0x1d802cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d8030: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1d8030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1d8034: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x1d8034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d8038: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1d8038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d803c: 0x1840012e  blez        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x1D803Cu;
    {
        const bool branch_taken_0x1d803c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1D8040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D803Cu;
        // 0x1d8040: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d803c) {
            ctx->pc = 0x1D84F8u;
            goto label_1d84f8;
        }
    }
    ctx->pc = 0x1D8044u;
    // 0x1d8044: 0x92090046  lbu         $t1, 0x46($s0)
    ctx->pc = 0x1d8044u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d8048: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x1d8048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d804c: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d8050: 0x18400128  blez        $v0, . + 4 + (0x128 << 2)
    ctx->pc = 0x1D8050u;
    {
        const bool branch_taken_0x1d8050 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1D8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8050u;
        // 0x1d8054: 0x73880  sll         $a3, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8050) {
            ctx->pc = 0x1D84F4u;
            goto label_1d84f4;
        }
    }
    ctx->pc = 0x1D8058u;
    // 0x1d8058: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1d8058u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1d805c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1d805cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8060: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d8060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8064: 0x3a73821  addu        $a3, $sp, $a3
    ctx->pc = 0x1d8064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x1d8068: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x1d8068u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1d806c: 0xc075e70  jal         func_1D79C0
    ctx->pc = 0x1D806Cu;
    SET_GPR_U32(ctx, 31, 0x1D8074u);
    ctx->pc = 0x1D8070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D806Cu;
    // 0x1d8070: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D79C0u, 0x1D806Cu, 0x1D8074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8074u;
label_1d8074:
    // 0x1d8074: 0x92050047  lbu         $a1, 0x47($s0)
    ctx->pc = 0x1d8074u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d8078: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1d8078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1d807c: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x1d807cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d8080: 0x92040044  lbu         $a0, 0x44($s0)
    ctx->pc = 0x1d8080u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d8084: 0x92030046  lbu         $v1, 0x46($s0)
    ctx->pc = 0x1d8084u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1d8088: 0x825021  addu        $t2, $a0, $v0
    ctx->pc = 0x1d8088u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d808c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1d808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8090: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D8090u;
    {
        const bool branch_taken_0x1d8090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8090u;
        // 0x1d8094: 0x659821  addu        $s3, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8090) {
            ctx->pc = 0x1D81ACu;
            goto label_1d81ac;
        }
    }
    ctx->pc = 0x1D8098u;
    // 0x1d8098: 0x4a102a  slt         $v0, $v0, $t2
    ctx->pc = 0x1d8098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1d809c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D809Cu;
    {
        const bool branch_taken_0x1d809c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D809Cu;
        // 0x1d80a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d809c) {
            ctx->pc = 0x1D8124u;
            goto label_1d8124;
        }
    }
    ctx->pc = 0x1D80A4u;
    // 0x1d80a4: 0x3c0c0001  lui         $t4, 0x1
    ctx->pc = 0x1d80a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1 << 16));
    // 0x1d80a8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1d80a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d80ac: 0x0  nop
    ctx->pc = 0x1d80acu;
    // NOP
label_1d80b0:
    // 0x1d80b0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1d80b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d80b4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1d80b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d80b8: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x1d80b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d80bc: 0x6a102a  slt         $v0, $v1, $t2
    ctx->pc = 0x1d80bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1d80c0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D80C0u;
    {
        const bool branch_taken_0x1d80c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80C0u;
        // 0x1d80c4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80c0) {
            ctx->pc = 0x1D8110u;
            goto label_1d8110;
        }
    }
    ctx->pc = 0x1D80C8u;
    // 0x1d80c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1d80c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d80cc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1d80ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1d80d0: 0x3a24021  addu        $t0, $sp, $v0
    ctx->pc = 0x1d80d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d80d4: 0x6c3821  addu        $a3, $v1, $t4
    ctx->pc = 0x1d80d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1d80d8: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1d80d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1d80dc: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1d80dcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
label_1d80e0:
    // 0x1d80e0: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x1d80e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d80e4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d80e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d80e8: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x1d80e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1d80ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D80ECu;
    {
        const bool branch_taken_0x1d80ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D80F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D80ECu;
        // 0x1d80f0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d80ec) {
            ctx->pc = 0x1D80FCu;
            goto label_1d80fc;
        }
    }
    ctx->pc = 0x1D80F4u;
    // 0x1d80f4: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x1d80f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x1d80f8: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1d80f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
label_1d80fc:
    // 0x1d80fc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d80fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d8100: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x1d8100u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d8104: 0x6a102a  slt         $v0, $v1, $t2
    ctx->pc = 0x1d8104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1d8108: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D8108u;
    {
        const bool branch_taken_0x1d8108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8108u;
        // 0x1d810c: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8108) {
            ctx->pc = 0x1D80E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d80e0;
        }
    }
    ctx->pc = 0x1D8110u;
label_1d8110:
    // 0x1d8110: 0x91400  sll         $v0, $t1, 16
    ctx->pc = 0x1d8110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1d8114: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x1d8114u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d8118: 0xaa182a  slt         $v1, $a1, $t2
    ctx->pc = 0x1d8118u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1d811c: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D811Cu;
    {
        const bool branch_taken_0x1d811c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D811Cu;
        // 0x1d8120: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d811c) {
            ctx->pc = 0x1D80B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d80b0;
        }
    }
    ctx->pc = 0x1D8124u;
label_1d8124:
    // 0x1d8124: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D8124u;
    {
        const bool branch_taken_0x1d8124 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8124u;
        // 0x1d8128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8124) {
            ctx->pc = 0x1D81ACu;
            goto label_1d81ac;
        }
    }
    ctx->pc = 0x1D812Cu;
    // 0x1d812c: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x1d812cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8130: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1d8130u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x1d8134: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1d8134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1d8138:
    // 0x1d8138: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1d8138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d813c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1d813cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8140: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x1d8140u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d8144: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x1d8144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1d8148: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D8148u;
    {
        const bool branch_taken_0x1d8148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8148u;
        // 0x1d814c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8148) {
            ctx->pc = 0x1D8198u;
            goto label_1d8198;
        }
    }
    ctx->pc = 0x1D8150u;
    // 0x1d8150: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1d8150u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d8154: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1d8154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1d8158: 0x1824021  addu        $t0, $t4, $v0
    ctx->pc = 0x1d8158u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1d815c: 0x6d3821  addu        $a3, $v1, $t5
    ctx->pc = 0x1d815cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1d8160: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1d8160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1d8164: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1d8164u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
label_1d8168:
    // 0x1d8168: 0x8d060000  lw          $a2, 0x0($t0)
    ctx->pc = 0x1d8168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d816c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d816cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8170: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x1d8170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1d8174: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8174u;
    {
        const bool branch_taken_0x1d8174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8174u;
        // 0x1d8178: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8174) {
            ctx->pc = 0x1D8184u;
            goto label_1d8184;
        }
    }
    ctx->pc = 0x1D817Cu;
    // 0x1d817c: 0xad050000  sw          $a1, 0x0($t0)
    ctx->pc = 0x1d817cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
    // 0x1d8180: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1d8180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
label_1d8184:
    // 0x1d8184: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d8184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d8188: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x1d8188u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d818c: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x1d818cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1d8190: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D8190u;
    {
        const bool branch_taken_0x1d8190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8190u;
        // 0x1d8194: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8190) {
            ctx->pc = 0x1D8168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8168;
        }
    }
    ctx->pc = 0x1D8198u;
label_1d8198:
    // 0x1d8198: 0x91400  sll         $v0, $t1, 16
    ctx->pc = 0x1d8198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1d819c: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x1d819cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d81a0: 0xb3182a  slt         $v1, $a1, $s3
    ctx->pc = 0x1d81a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1d81a4: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D81A4u;
    {
        const bool branch_taken_0x1d81a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81A4u;
        // 0x1d81a8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d81a4) {
            ctx->pc = 0x1D8138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8138;
        }
    }
    ctx->pc = 0x1D81ACu;
label_1d81ac:
    // 0x1d81ac: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d81acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d81b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d81b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d81b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81b8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1d81b8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d81bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d81c0: 0x146000cc  bnez        $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x1D81C0u;
    {
        const bool branch_taken_0x1d81c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81C0u;
        // 0x1d81c4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d81c0) {
            ctx->pc = 0x1D84F4u;
            goto label_1d84f4;
        }
    }
    ctx->pc = 0x1D81C8u;
    // 0x1d81c8: 0x2551ffff  addiu       $s1, $t2, -0x1
    ctx->pc = 0x1d81c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1d81cc: 0x62000a8  bltz        $s1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1D81CCu;
    {
        const bool branch_taken_0x1d81cc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x1D81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81CCu;
        // 0x1d81d0: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d81cc) {
            ctx->pc = 0x1D8470u;
            goto label_1d8470;
        }
    }
    ctx->pc = 0x1D81D4u;
    // 0x1d81d4: 0x24020069  addiu       $v0, $zero, 0x69
    ctx->pc = 0x1d81d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x1d81d8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1d81d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1d81dc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1d81dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d81e0: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1d81e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d81e4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1d81e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1d81e8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1d81e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1d81ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1d81ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d81f0: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x1d81f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x1d81f4: 0x0  nop
    ctx->pc = 0x1d81f4u;
    // NOP
label_1d81f8:
    // 0x1d81f8: 0x12600051  beqz        $s3, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D81F8u;
    {
        const bool branch_taken_0x1d81f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D81F8u;
        // 0x1d81fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d81f8) {
            ctx->pc = 0x1D8340u;
            goto label_1d8340;
        }
    }
    ctx->pc = 0x1D8200u;
    // 0x1d8200: 0x2a370000  slti        $s7, $s1, 0x0
    ctx->pc = 0x1d8200u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1d8204: 0x26360001  addiu       $s6, $s1, 0x1
    ctx->pc = 0x1d8204u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d8208: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d8208u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d820c: 0x0  nop
    ctx->pc = 0x1d820cu;
    // NOP
label_1d8210:
    // 0x1d8210: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d8210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8214: 0x2a090000  slti        $t1, $s0, 0x0
    ctx->pc = 0x1d8214u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1d8218: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x1d8218u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d821c: 0x230502a  slt         $t2, $s1, $s0
    ctx->pc = 0x1d821cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1d8220: 0x16e0000d  bnez        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1D8220u;
    {
        const bool branch_taken_0x1d8220 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8220u;
        // 0x1d8224: 0x2115823  subu        $t3, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8220) {
            ctx->pc = 0x1D8258u;
            goto label_1d8258;
        }
    }
    ctx->pc = 0x1D8228u;
    // 0x1d8228: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1d8228u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1d822c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d822cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8230: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d8230u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d8234: 0x0  nop
    ctx->pc = 0x1d8234u;
    // NOP
label_1d8238:
    // 0x1d8238: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1d8238u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d823c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d823cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8240: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x1d8240u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d8244: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1d8244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1d8248: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x1d8248u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d824c: 0x225182a  slt         $v1, $s1, $a1
    ctx->pc = 0x1d824cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d8250: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D8250u;
    {
        const bool branch_taken_0x1d8250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8250u;
        // 0x1d8254: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8250) {
            ctx->pc = 0x1D8238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8238;
        }
    }
    ctx->pc = 0x1D8258u;
label_1d8258:
    // 0x1d8258: 0x5520000e  bnel        $t1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1D8258u;
    {
        const bool branch_taken_0x1d8258 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8258) {
            ctx->pc = 0x1D825Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8258u;
            // 0x1d825c: 0xf2001a  div         $zero, $a3, $s2 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8294u;
            goto label_1d8294;
        }
    }
    ctx->pc = 0x1D8260u;
    // 0x1d8260: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1d8260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1d8264: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d8264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d8268: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d8268u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d826c: 0x0  nop
    ctx->pc = 0x1d826cu;
    // NOP
label_1d8270:
    // 0x1d8270: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1d8270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8274: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d8274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8278: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x1d8278u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d827c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1d827cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1d8280: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x1d8280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d8284: 0x205182a  slt         $v1, $s0, $a1
    ctx->pc = 0x1d8284u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d8288: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D8288u;
    {
        const bool branch_taken_0x1d8288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8288u;
        // 0x1d828c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8288) {
            ctx->pc = 0x1D8270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8270;
        }
    }
    ctx->pc = 0x1D8290u;
    // 0x1d8290: 0xf2001a  div         $zero, $a3, $s2
    ctx->pc = 0x1d8290u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1d8294:
    // 0x1d8294: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D8294u;
    {
        const bool branch_taken_0x1d8294 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8294) {
            ctx->pc = 0x1D8298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8294u;
            // 0x1d8298: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D829Cu;
            goto label_1d829c;
        }
    }
    ctx->pc = 0x1D829Cu;
label_1d829c:
    // 0x1d829c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d829cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d82a0: 0x1012  mflo        $v0
    ctx->pc = 0x1d82a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d82a4: 0x11400005  beqz        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D82A4u;
    {
        const bool branch_taken_0x1d82a4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D82A4u;
        // 0x1d82a8: 0x562818  mult        $a1, $v0, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d82a4) {
            ctx->pc = 0x1D82BCu;
            goto label_1d82bc;
        }
    }
    ctx->pc = 0x1D82ACu;
    // 0x1d82ac: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x1d82acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x1d82b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d82b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d82b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D82B4u;
    {
        const bool branch_taken_0x1d82b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d82b4) {
            ctx->pc = 0x1D82D0u;
            goto label_1d82d0;
        }
    }
    ctx->pc = 0x1D82BCu;
label_1d82bc:
    // 0x1d82bc: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x1d82bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d82c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D82C0u;
    {
        const bool branch_taken_0x1d82c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d82c0) {
            ctx->pc = 0x1D82D0u;
            goto label_1d82d0;
        }
    }
    ctx->pc = 0x1D82C8u;
    // 0x1d82c8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x1d82c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x1d82cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d82ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d82d0:
    // 0x1d82d0: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d82d0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d82d4: 0x0  nop
    ctx->pc = 0x1d82d4u;
    // NOP
    // 0x1d82d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d82d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d82dc: 0x7fac0040  sq          $t4, 0x40($sp)
    ctx->pc = 0x1d82dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 12));
    // 0x1d82e0: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1d82e0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d82e4: 0x0  nop
    ctx->pc = 0x1d82e4u;
    // NOP
    // 0x1d82e8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1d82e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d82ec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d82ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d82f0: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x1d82f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x1d82f4: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x1d82f4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1d82f8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1D82F8u;
    SET_GPR_U32(ctx, 31, 0x1D8300u);
    ctx->pc = 0x1D82FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D82F8u;
    // 0x1d82fc: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1D82F8u, 0x1D8300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8300u;
label_1d8300:
    // 0x1d8300: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d8300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8304: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x1d8304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d8308: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8308u;
    {
        const bool branch_taken_0x1d8308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8308u;
        // 0x1d830c: 0x7bac0040  lq          $t4, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8308) {
            ctx->pc = 0x1D8318u;
            goto label_1d8318;
        }
    }
    ctx->pc = 0x1D8310u;
    // 0x1d8310: 0x2a0602d  daddu       $t4, $s5, $zero
    ctx->pc = 0x1d8310u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8314: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d8314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d8318:
    // 0x1d8318: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x1d8318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1d831c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1D831Cu;
    {
        const bool branch_taken_0x1d831c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D831Cu;
        // 0x1d8320: 0x121400  sll         $v0, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d831c) {
            ctx->pc = 0x1D8408u;
            goto label_1d8408;
        }
    }
    ctx->pc = 0x1D8324u;
    // 0x1d8324: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x1d8324u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d8328: 0x213182a  slt         $v1, $s0, $s3
    ctx->pc = 0x1d8328u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1d832c: 0x5460ffb8  bnel        $v1, $zero, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1D832Cu;
    {
        const bool branch_taken_0x1d832c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d832c) {
            ctx->pc = 0x1D8330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D832Cu;
            // 0x1d8330: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8210;
        }
    }
    ctx->pc = 0x1D8334u;
label_1d8334:
    // 0x1d8334: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x1d8334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1d8338: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1D8338u;
    {
        const bool branch_taken_0x1d8338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8338) {
            ctx->pc = 0x1D8468u;
            goto label_1d8468;
        }
    }
    ctx->pc = 0x1D8340u;
label_1d8340:
    // 0x1d8340: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x1d8340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d8344: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x1D8344u;
    {
        const bool branch_taken_0x1d8344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8344) {
            ctx->pc = 0x1D8348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8344u;
            // 0x1d8348: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8454u;
            goto label_1d8454;
        }
    }
    ctx->pc = 0x1D834Cu;
    // 0x1d834c: 0x1a200040  blez        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1D834Cu;
    {
        const bool branch_taken_0x1d834c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x1D8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D834Cu;
        // 0x1d8350: 0x2629ffff  addiu       $t1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d834c) {
            ctx->pc = 0x1D8450u;
            goto label_1d8450;
        }
    }
    ctx->pc = 0x1D8354u;
    // 0x1d8354: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d8354u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8358: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D8358u;
    {
        const bool branch_taken_0x1d8358 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x1D835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8358u;
        // 0x1d835c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8358) {
            ctx->pc = 0x1D8390u;
            goto label_1d8390;
        }
    }
    ctx->pc = 0x1D8360u;
    // 0x1d8360: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1d8360u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1d8364: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d8364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8368: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d8368u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d836c: 0x0  nop
    ctx->pc = 0x1d836cu;
    // NOP
label_1d8370:
    // 0x1d8370: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1d8370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8374: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d8374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8378: 0x32c03  sra         $a1, $v1, 16
    ctx->pc = 0x1d8378u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d837c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x1d837cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x1d8380: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x1d8380u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1d8384: 0xb1182a  slt         $v1, $a1, $s1
    ctx->pc = 0x1d8384u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1d8388: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D8388u;
    {
        const bool branch_taken_0x1d8388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8388u;
        // 0x1d838c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8388) {
            ctx->pc = 0x1D8370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8370;
        }
    }
    ctx->pc = 0x1D8390u;
label_1d8390:
    // 0x1d8390: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d8390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8394: 0x19200003  blez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D8394u;
    {
        const bool branch_taken_0x1d8394 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x1D8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8394u;
        // 0x1d8398: 0xf12818  mult        $a1, $a3, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8394) {
            ctx->pc = 0x1D83A4u;
            goto label_1d83a4;
        }
    }
    ctx->pc = 0x1D839Cu;
    // 0x1d839c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x1d839cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x1d83a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d83a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d83a4:
    // 0x1d83a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d83a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d83a8: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1d83a8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d83ac: 0x0  nop
    ctx->pc = 0x1d83acu;
    // NOP
    // 0x1d83b0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1d83b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1d83b4: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x1d83b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1d83b8: 0x7fac0040  sq          $t4, 0x40($sp)
    ctx->pc = 0x1d83b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 12));
    // 0x1d83bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d83bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d83c0: 0x0  nop
    ctx->pc = 0x1d83c0u;
    // NOP
    // 0x1d83c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d83c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d83c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d83c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d83cc: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x1d83ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x1d83d0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x1d83d0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1d83d4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1D83D4u;
    SET_GPR_U32(ctx, 31, 0x1D83DCu);
    ctx->pc = 0x1D83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D83D4u;
    // 0x1d83d8: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1D83D4u, 0x1D83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D83DCu;
label_1d83dc:
    // 0x1d83dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d83dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d83e0: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x1d83e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d83e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D83E4u;
    {
        const bool branch_taken_0x1d83e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D83E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D83E4u;
        // 0x1d83e8: 0x7bac0040  lq          $t4, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d83e4) {
            ctx->pc = 0x1D83F4u;
            goto label_1d83f4;
        }
    }
    ctx->pc = 0x1D83ECu;
    // 0x1d83ec: 0x2a0602d  daddu       $t4, $s5, $zero
    ctx->pc = 0x1d83ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d83f0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d83f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d83f4:
    // 0x1d83f4: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x1d83f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1d83f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D83F8u;
    {
        const bool branch_taken_0x1d83f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D83F8u;
        // 0x1d83fc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d83f8) {
            ctx->pc = 0x1D8420u;
            goto label_1d8420;
        }
    }
    ctx->pc = 0x1D8400u;
    // 0x1d8400: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D8400u;
    {
        const bool branch_taken_0x1d8400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8400u;
        // 0x1d8404: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8400) {
            ctx->pc = 0x1D8454u;
            goto label_1d8454;
        }
    }
    ctx->pc = 0x1D8408u;
label_1d8408:
    // 0x1d8408: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1d8408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1d840c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1d840cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8410: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d8410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d8414: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d8414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8418: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D8418u;
    {
        const bool branch_taken_0x1d8418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8418u;
        // 0x1d841c: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8418) {
            ctx->pc = 0x1D8334u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8334;
        }
    }
    ctx->pc = 0x1D8420u;
label_1d8420:
    // 0x1d8420: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1d8420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d8424: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1d8424u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d8428: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1d8428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1d842c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1d842cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d8430: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1d8430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d8434: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D8434u;
    {
        const bool branch_taken_0x1d8434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8434) {
            ctx->pc = 0x1D8438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8434u;
            // 0x1d8438: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D843Cu;
            goto label_1d843c;
        }
    }
    ctx->pc = 0x1D843Cu;
label_1d843c:
    // 0x1d843c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d843cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8440: 0x1812  mflo        $v1
    ctx->pc = 0x1d8440u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1d8444: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d8444u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d8448: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D8448u;
    {
        const bool branch_taken_0x1d8448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8448u;
        // 0x1d844c: 0x203f00b  movn        $fp, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8448) {
            ctx->pc = 0x1D8454u;
            goto label_1d8454;
        }
    }
    ctx->pc = 0x1D8450u;
label_1d8450:
    // 0x1d8450: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1d8450u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d8454:
    // 0x1d8454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d8454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8458: 0x13c20005  beq         $fp, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8458u;
    {
        const bool branch_taken_0x1d8458 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8458u;
        // 0x1d845c: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8458) {
            ctx->pc = 0x1D8470u;
            goto label_1d8470;
        }
    }
    ctx->pc = 0x1D8460u;
    // 0x1d8460: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1d8460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d8464: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x1d8464u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_1d8468:
    // 0x1d8468: 0x621ff63  bgez        $s1, . + 4 + (-0x9D << 2)
    ctx->pc = 0x1D8468u;
    {
        const bool branch_taken_0x1d8468 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x1d8468) {
            ctx->pc = 0x1D81F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d81f8;
        }
    }
    ctx->pc = 0x1D8470u;
label_1d8470:
    // 0x1d8470: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1d8470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8474: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D8474u;
    {
        const bool branch_taken_0x1d8474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8474u;
        // 0x1d8478: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8474) {
            ctx->pc = 0x1D84F8u;
            goto label_1d84f8;
        }
    }
    ctx->pc = 0x1D847Cu;
    // 0x1d847c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8480: 0x17c20008  bne         $fp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8480u;
    {
        const bool branch_taken_0x1d8480 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D8484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8480u;
        // 0x1d8484: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8480) {
            ctx->pc = 0x1D84A4u;
            goto label_1d84a4;
        }
    }
    ctx->pc = 0x1D8488u;
    // 0x1d8488: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D8488u;
    {
        const bool branch_taken_0x1d8488 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8488) {
            ctx->pc = 0x1D848Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8488u;
            // 0x1d848c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8490u;
            goto label_1d8490;
        }
    }
    ctx->pc = 0x1D8490u;
label_1d8490:
    // 0x1d8490: 0x1821018  mult        $v0, $t4, $v0
    ctx->pc = 0x1d8490u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d8494: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d8494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8498: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1d8498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1d849c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D849Cu;
    {
        const bool branch_taken_0x1d849c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D849Cu;
        // 0x1d84a0: 0x54001a  div         $zero, $v0, $s4 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d849c) {
            ctx->pc = 0x1D84BCu;
            goto label_1d84bc;
        }
    }
    ctx->pc = 0x1D84A4u;
label_1d84a4:
    // 0x1d84a4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D84A4u;
    {
        const bool branch_taken_0x1d84a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d84a4) {
            ctx->pc = 0x1D84A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D84A4u;
            // 0x1d84a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D84ACu;
            goto label_1d84ac;
        }
    }
    ctx->pc = 0x1D84ACu;
label_1d84ac:
    // 0x1d84ac: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x1d84acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d84b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d84b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d84b4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1d84b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1d84b8: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1d84b8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1d84bc:
    // 0x1d84bc: 0x1012  mflo        $v0
    ctx->pc = 0x1d84bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d84c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d84c4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d84c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d84c8: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1d84c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1d84cc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1d84ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1d84d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d84d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d84d4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1d84d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d84d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D84D8u;
    {
        const bool branch_taken_0x1d84d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D84DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84D8u;
        // 0x1d84dc: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d84d8) {
            ctx->pc = 0x1D84F0u;
            goto label_1d84f0;
        }
    }
    ctx->pc = 0x1D84E0u;
    // 0x1d84e0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1d84e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d84e4: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x1d84e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d84e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D84E8u;
    {
        const bool branch_taken_0x1d84e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D84E8u;
        // 0x1d84ec: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d84e8) {
            ctx->pc = 0x1D84F4u;
            goto label_1d84f4;
        }
    }
    ctx->pc = 0x1D84F0u;
label_1d84f0:
    // 0x1d84f0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1d84f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1d84f4:
    // 0x1d84f4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1d84f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1d84f8:
    // 0x1d84f8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1d84f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d84fc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1d84fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d8500: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1d8500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d8504: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1d8504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d8508: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1d8508u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d850c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1d850cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d8510: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1d8510u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d8514: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d8514u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d8518: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1d8518u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d851c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d851cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d8520: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x1d8520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d8524: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x1d8524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d8528: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8528u;
        // 0x1d852c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8530u;
}
