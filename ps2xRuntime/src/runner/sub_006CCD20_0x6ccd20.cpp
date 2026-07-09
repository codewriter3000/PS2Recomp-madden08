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

// Function: sub_006CCD20
// Address: 0x6ccd20 - 0x6ccea8
void sub_006CCD20_0x6ccd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CCD20_0x6ccd20");
#endif

    switch (ctx->pc) {
        case 0x6ccde8u: goto label_6ccde8;
        case 0x6cce54u: goto label_6cce54;
        case 0x6cce90u: goto label_6cce90;
        default: break;
    }

    ctx->pc = 0x6ccd20u;

    // 0x6ccd20: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ccd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ccd24: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ccd24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ccd28: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x6ccd28u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x6ccd2c: 0x8c43cd40  lw          $v1, -0x32C0($v0)
    ctx->pc = 0x6ccd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86CD40u));
    // 0x6ccd30: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6ccd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6ccd34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ccd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccd38: 0x2444cd40  addiu       $a0, $v0, -0x32C0
    ctx->pc = 0x6ccd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954304));
    // 0x6ccd3c: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x6CCD3Cu;
    {
        const bool branch_taken_0x6ccd3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CCD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCD3Cu;
        // 0x6ccd40: 0x354affff  ori         $t2, $t2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccd3c) {
            ctx->pc = 0x6CCE98u;
            goto label_6cce98;
        }
    }
    ctx->pc = 0x6CCD44u;
    // 0x6ccd44: 0x9783be24  lhu         $v1, -0x41DC($gp)
    ctx->pc = 0x6ccd44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950436)));
    // 0x6ccd48: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x6ccd48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x6ccd4c: 0xacc0cd40  sw          $zero, -0x32C0($a2)
    ctx->pc = 0x6ccd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294954304), GPR_U32(ctx, 0));
    // 0x6ccd50: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x6ccd50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6ccd54: 0xac8a0008  sw          $t2, 0x8($a0)
    ctx->pc = 0x6ccd54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 10));
    // 0x6ccd58: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CCD58u;
    {
        const bool branch_taken_0x6ccd58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CCD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCD58u;
        // 0x6ccd5c: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccd58) {
            ctx->pc = 0x6CCD6Cu;
            goto label_6ccd6c;
        }
    }
    ctx->pc = 0x6CCD60u;
    // 0x6ccd60: 0x3c0a544a  lui         $t2, 0x544A
    ctx->pc = 0x6ccd60u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21578 << 16));
    // 0x6ccd64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6CCD64u;
    {
        const bool branch_taken_0x6ccd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCD64u;
        // 0x6ccd68: 0x354a4e49  ori         $t2, $t2, 0x4E49 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)20041);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccd64) {
            ctx->pc = 0x6CCD7Cu;
            goto label_6ccd7c;
        }
    }
    ctx->pc = 0x6CCD6Cu;
label_6ccd6c:
    // 0x6ccd6c: 0x3c024c4a  lui         $v0, 0x4C4A
    ctx->pc = 0x6ccd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19530 << 16));
    // 0x6ccd70: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x6ccd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x6ccd74: 0x34424e49  ori         $v0, $v0, 0x4E49
    ctx->pc = 0x6ccd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20041);
    // 0x6ccd78: 0x43500a  movz        $t2, $v0, $v1
    ctx->pc = 0x6ccd78u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
label_6ccd7c:
    // 0x6ccd7c: 0x9783be20  lhu         $v1, -0x41E0($gp)
    ctx->pc = 0x6ccd7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6ccd80: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6ccd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ccd84: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6CCD84u;
    {
        const bool branch_taken_0x6ccd84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CCD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCD84u;
        // 0x6ccd88: 0x9782be1e  lhu         $v0, -0x41E2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950430)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccd84) {
            ctx->pc = 0x6CCE08u;
            goto label_6cce08;
        }
    }
    ctx->pc = 0x6CCD8Cu;
    // 0x6ccd8c: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x6ccd8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6ccd90: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6CCD90u;
    {
        const bool branch_taken_0x6ccd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCD90u;
        // 0x6ccd94: 0x8f8dbe30  lw          $t5, -0x41D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccd90) {
            ctx->pc = 0x6CCDF0u;
            goto label_6ccdf0;
        }
    }
    ctx->pc = 0x6CCD98u;
    // 0x6ccd98: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6ccd98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccd9c: 0x8f8cbe2c  lw          $t4, -0x41D4($gp)
    ctx->pc = 0x6ccd9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6ccda0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccda0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccda4: 0x8f8bbe28  lw          $t3, -0x41D8($gp)
    ctx->pc = 0x6ccda4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950440)));
    // 0x6ccda8: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x6ccda8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccdac: 0x9783be1e  lhu         $v1, -0x41E2($gp)
    ctx->pc = 0x6ccdacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950430)));
    // 0x6ccdb0: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x6ccdb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccdb4: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x6ccdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x6ccdb8: 0x24a58328  addiu       $a1, $a1, -0x7CD8
    ctx->pc = 0x6ccdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935336));
    // 0x6ccdbc: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x6ccdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x6ccdc0: 0x24c6cd40  addiu       $a2, $a2, -0x32C0
    ctx->pc = 0x6ccdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954304));
    // 0x6ccdc4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ccdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ccdc8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x6ccdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6ccdcc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6ccdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6ccdd0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6ccdd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccdd4: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x6ccdd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccdd8: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x6ccdd8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ccddc: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x6ccddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x6ccde0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCDE0u;
    SET_GPR_U32(ctx, 31, 0x6CCDE8u);
    ctx->pc = 0x6CCDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCDE0u;
    // 0x6ccde4: 0xafac0018  sw          $t4, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCDE0u, 0x6CCDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCDE8u;
label_6ccde8:
    // 0x6ccde8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6CCDE8u;
    {
        const bool branch_taken_0x6ccde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCDE8u;
        // 0x6ccdec: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccde8) {
            ctx->pc = 0x6CCE94u;
            goto label_6cce94;
        }
    }
    ctx->pc = 0x6CCDF0u;
label_6ccdf0:
    // 0x6ccdf0: 0x8f8bbe2c  lw          $t3, -0x41D4($gp)
    ctx->pc = 0x6ccdf0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6ccdf4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ccdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ccdf8: 0x8f87be30  lw          $a3, -0x41D0($gp)
    ctx->pc = 0x6ccdf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950448)));
    // 0x6ccdfc: 0x24a583a8  addiu       $a1, $a1, -0x7C58
    ctx->pc = 0x6ccdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935464));
    // 0x6cce00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CCE00u;
    {
        const bool branch_taken_0x6cce00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCE00u;
        // 0x6cce04: 0x9782be20  lhu         $v0, -0x41E0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cce00) {
            ctx->pc = 0x6CCE24u;
            goto label_6cce24;
        }
    }
    ctx->pc = 0x6CCE08u;
label_6cce08:
    // 0x6cce08: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x6cce08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6cce0c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6CCE0Cu;
    {
        const bool branch_taken_0x6cce0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCE0Cu;
        // 0x6cce10: 0x8f8bbe2c  lw          $t3, -0x41D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cce0c) {
            ctx->pc = 0x6CCE5Cu;
            goto label_6cce5c;
        }
    }
    ctx->pc = 0x6CCE14u;
    // 0x6cce14: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cce14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cce18: 0x8f87be30  lw          $a3, -0x41D0($gp)
    ctx->pc = 0x6cce18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950448)));
    // 0x6cce1c: 0x24a58418  addiu       $a1, $a1, -0x7BE8
    ctx->pc = 0x6cce1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935576));
    // 0x6cce20: 0x9782be1e  lhu         $v0, -0x41E2($gp)
    ctx->pc = 0x6cce20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950430)));
label_6cce24:
    // 0x6cce24: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x6cce24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cce28: 0x8f83be28  lw          $v1, -0x41D8($gp)
    ctx->pc = 0x6cce28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950440)));
    // 0x6cce2c: 0x24c6cd40  addiu       $a2, $a2, -0x32C0
    ctx->pc = 0x6cce2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954304));
    // 0x6cce30: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x6cce30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x6cce34: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x6cce34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6cce38: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x6cce38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x6cce3c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6cce3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cce40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6cce40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6cce44: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x6cce44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cce48: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6cce48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6cce4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCE4Cu;
    SET_GPR_U32(ctx, 31, 0x6CCE54u);
    ctx->pc = 0x6CCE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCE4Cu;
    // 0x6cce50: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCE4Cu, 0x6CCE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCE54u;
label_6cce54:
    // 0x6cce54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6CCE54u;
    {
        const bool branch_taken_0x6cce54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCE54u;
        // 0x6cce58: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cce54) {
            ctx->pc = 0x6CCE94u;
            goto label_6cce94;
        }
    }
    ctx->pc = 0x6CCE5Cu;
label_6cce5c:
    // 0x6cce5c: 0x8f88be2c  lw          $t0, -0x41D4($gp)
    ctx->pc = 0x6cce5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950444)));
    // 0x6cce60: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cce60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cce64: 0x8f82be28  lw          $v0, -0x41D8($gp)
    ctx->pc = 0x6cce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950440)));
    // 0x6cce68: 0x24a58488  addiu       $a1, $a1, -0x7B78
    ctx->pc = 0x6cce68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935688));
    // 0x6cce6c: 0x8f87be30  lw          $a3, -0x41D0($gp)
    ctx->pc = 0x6cce6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950448)));
    // 0x6cce70: 0x24c6cd40  addiu       $a2, $a2, -0x32C0
    ctx->pc = 0x6cce70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954304));
    // 0x6cce74: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x6cce74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x6cce78: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x6cce78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6cce7c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6cce7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6cce80: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6cce80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cce84: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x6cce84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cce88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CCE88u;
    SET_GPR_U32(ctx, 31, 0x6CCE90u);
    ctx->pc = 0x6CCE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCE88u;
    // 0x6cce8c: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CCE88u, 0x6CCE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCE90u;
label_6cce90:
    // 0x6cce90: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x6cce90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
label_6cce94:
    // 0x6cce94: 0xa782be1a  sh          $v0, -0x41E6($gp)
    ctx->pc = 0x6cce94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950426), (uint16_t)GPR_U32(ctx, 2));
label_6cce98:
    // 0x6cce98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6cce98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cce9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CCE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CCEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCE9Cu;
        // 0x6ccea0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CCE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CCEA4u;
    // 0x6ccea4: 0x0  nop
    ctx->pc = 0x6ccea4u;
    // NOP
}
