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

// Function: sub_0067BCA0
// Address: 0x67bca0 - 0x67be58
void sub_0067BCA0_0x67bca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067BCA0_0x67bca0");
#endif

    switch (ctx->pc) {
        case 0x67bcc8u: goto label_67bcc8;
        default: break;
    }

    ctx->pc = 0x67bca0u;

    // 0x67bca0: 0x8f82a5c0  lw          $v0, -0x5A40($gp)
    ctx->pc = 0x67bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
    // 0x67bca4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67bca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67bca8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67bca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67bcac: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x67BCACu;
    {
        const bool branch_taken_0x67bcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BCACu;
        // 0x67bcb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bcac) {
            ctx->pc = 0x67BE4Cu;
            goto label_67be4c;
        }
    }
    ctx->pc = 0x67BCB4u;
    // 0x67bcb4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x67bcb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x67bcb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x67bcb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x67bcbc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x67bcbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x67bcc0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x67bcc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bcc4: 0x0  nop
    ctx->pc = 0x67bcc4u;
    // NOP
label_67bcc8:
    // 0x67bcc8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67bcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67bccc: 0x8c4228d8  lw          $v0, 0x28D8($v0)
    ctx->pc = 0x67bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128D8u));
    // 0x67bcd0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x67bcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x67bcd4: 0x8cc628cc  lw          $a2, 0x28CC($a2)
    ctx->pc = 0x67bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9128CCu));
    // 0x67bcd8: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x67bcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x67bcdc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x67bcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x67bce0: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x67bce0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x67bce4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67bce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67bce8: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x67BCE8u;
    {
        const bool branch_taken_0x67bce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BCE8u;
        // 0x67bcec: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bce8) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BCF0u;
    // 0x67bcf0: 0x84a20004  lh          $v0, 0x4($a1)
    ctx->pc = 0x67bcf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x67bcf4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67bcf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67bcf8: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x67BCF8u;
    {
        const bool branch_taken_0x67bcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BCF8u;
        // 0x67bcfc: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bcf8) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD00u;
    // 0x67bd00: 0x84a20006  lh          $v0, 0x6($a1)
    ctx->pc = 0x67bd00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x67bd04: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x67bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x67bd08: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67bd08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67bd0c: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x67BD0Cu;
    {
        const bool branch_taken_0x67bd0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD0Cu;
        // 0x67bd10: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd0c) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD14u;
    // 0x67bd14: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x67bd14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x67bd18: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67bd18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67bd1c: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x67BD1Cu;
    {
        const bool branch_taken_0x67bd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD1Cu;
        // 0x67bd20: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd1c) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD24u;
    // 0x67bd24: 0x84a3000a  lh          $v1, 0xA($a1)
    ctx->pc = 0x67bd24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x67bd28: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x67bd28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67bd2c: 0x50680005  beql        $v1, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67BD2Cu;
    {
        const bool branch_taken_0x67bd2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x67bd2c) {
            ctx->pc = 0x67BD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BD2Cu;
            // 0x67bd30: 0x84a3000c  lh          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BD44u;
            goto label_67bd44;
        }
    }
    ctx->pc = 0x67BD34u;
    // 0x67bd34: 0x90c20014  lbu         $v0, 0x14($a2)
    ctx->pc = 0x67bd34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x67bd38: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x67BD38u;
    {
        const bool branch_taken_0x67bd38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD38u;
        // 0x67bd3c: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd38) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD40u;
    // 0x67bd40: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x67bd40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_67bd44:
    // 0x67bd44: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x67BD44u;
    {
        const bool branch_taken_0x67bd44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x67bd44) {
            ctx->pc = 0x67BD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BD44u;
            // 0x67bd48: 0x84a2000e  lh          $v0, 0xE($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BD5Cu;
            goto label_67bd5c;
        }
    }
    ctx->pc = 0x67BD4Cu;
    // 0x67bd4c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x67bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x67bd50: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x67BD50u;
    {
        const bool branch_taken_0x67bd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD50u;
        // 0x67bd54: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd50) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD58u;
    // 0x67bd58: 0x84a2000e  lh          $v0, 0xE($a1)
    ctx->pc = 0x67bd58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
label_67bd5c:
    // 0x67bd5c: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x67bd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x67bd60: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67bd60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67bd64: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x67BD64u;
    {
        const bool branch_taken_0x67bd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD64u;
        // 0x67bd68: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd64) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD6Cu;
    // 0x67bd6c: 0x84a20010  lh          $v0, 0x10($a1)
    ctx->pc = 0x67bd6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x67bd70: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67bd70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67bd74: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x67BD74u;
    {
        const bool branch_taken_0x67bd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD74u;
        // 0x67bd78: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd74) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD7Cu;
    // 0x67bd7c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x67bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x67bd80: 0x84a20012  lh          $v0, 0x12($a1)
    ctx->pc = 0x67bd80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x67bd84: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67bd84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67bd88: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x67BD88u;
    {
        const bool branch_taken_0x67bd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD88u;
        // 0x67bd8c: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd88) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BD90u;
    // 0x67bd90: 0x84a20014  lh          $v0, 0x14($a1)
    ctx->pc = 0x67bd90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x67bd94: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67bd94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67bd98: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x67BD98u;
    {
        const bool branch_taken_0x67bd98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BD98u;
        // 0x67bd9c: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bd98) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BDA0u;
    // 0x67bda0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x67bda0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x67bda4: 0x8cc628d0  lw          $a2, 0x28D0($a2)
    ctx->pc = 0x67bda4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9128D0u));
    // 0x67bda8: 0x84a20016  lh          $v0, 0x16($a1)
    ctx->pc = 0x67bda8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x67bdac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x67bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x67bdb0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67bdb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67bdb4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x67BDB4u;
    {
        const bool branch_taken_0x67bdb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BDB4u;
        // 0x67bdb8: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bdb4) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BDBCu;
    // 0x67bdbc: 0x84a20018  lh          $v0, 0x18($a1)
    ctx->pc = 0x67bdbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x67bdc0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67bdc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67bdc4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x67BDC4u;
    {
        const bool branch_taken_0x67bdc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BDC4u;
        // 0x67bdc8: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bdc4) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BDCCu;
    // 0x67bdcc: 0x84a2001a  lh          $v0, 0x1A($a1)
    ctx->pc = 0x67bdccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x67bdd0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x67bdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x67bdd4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67bdd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67bdd8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x67BDD8u;
    {
        const bool branch_taken_0x67bdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BDD8u;
        // 0x67bddc: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bdd8) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BDE0u;
    // 0x67bde0: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x67bde0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x67bde4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67bde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67bde8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x67BDE8u;
    {
        const bool branch_taken_0x67bde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BDE8u;
        // 0x67bdec: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67bde8) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BDF0u;
    // 0x67bdf0: 0x84a3001e  lh          $v1, 0x1E($a1)
    ctx->pc = 0x67bdf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x67bdf4: 0x50680005  beql        $v1, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67BDF4u;
    {
        const bool branch_taken_0x67bdf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x67bdf4) {
            ctx->pc = 0x67BDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67BDF4u;
            // 0x67bdf8: 0x84a20020  lh          $v0, 0x20($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67BE0Cu;
            goto label_67be0c;
        }
    }
    ctx->pc = 0x67BDFCu;
    // 0x67bdfc: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x67bdfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x67be00: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x67BE00u;
    {
        const bool branch_taken_0x67be00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BE00u;
        // 0x67be04: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67be00) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BE08u;
    // 0x67be08: 0x84a20020  lh          $v0, 0x20($a1)
    ctx->pc = 0x67be08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_67be0c:
    // 0x67be0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x67be0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67be10: 0x0  nop
    ctx->pc = 0x67be10u;
    // NOP
    // 0x67be14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x67be14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x67be18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x67be18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x67be1c: 0x0  nop
    ctx->pc = 0x67be1cu;
    // NOP
    // 0x67be20: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x67BE20u;
    {
        const bool branch_taken_0x67be20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x67BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BE20u;
        // 0x67be24: 0x8f82a5c0  lw          $v0, -0x5A40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67be20) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BE28u;
    // 0x67be28: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67BE28u;
    {
        const bool branch_taken_0x67be28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BE28u;
        // 0x67be2c: 0x46020802  mul.s       $f0, $f1, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67be28) {
            ctx->pc = 0x67BE3Cu;
            goto label_67be3c;
        }
    }
    ctx->pc = 0x67BE30u;
    // 0x67be30: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x67be30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x67be34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x67be34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x67be38: 0x8f82a5c0  lw          $v0, -0x5A40($gp)
    ctx->pc = 0x67be38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944192)));
label_67be3c:
    // 0x67be3c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x67be3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x67be40: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x67be40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67be44: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x67BE44u;
    {
        const bool branch_taken_0x67be44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BE44u;
        // 0x67be48: 0x25290022  addiu       $t1, $t1, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67be44) {
            ctx->pc = 0x67BCC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67bcc8;
        }
    }
    ctx->pc = 0x67BE4Cu;
label_67be4c:
    // 0x67be4c: 0x3e00008  jr          $ra
    ctx->pc = 0x67BE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BE54u;
    // 0x67be54: 0x0  nop
    ctx->pc = 0x67be54u;
    // NOP
}
