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

// Function: FUN_0080bc38
// Address: 0x80bc38 - 0x80be18
void FUN_0080bc38_0x80bc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080bc38_0x80bc38");
#endif

    switch (ctx->pc) {
        case 0x80bc78u: goto label_80bc78;
        case 0x80bcc8u: goto label_80bcc8;
        case 0x80bd54u: goto label_80bd54;
        case 0x80bd7cu: goto label_80bd7c;
        case 0x80bd9cu: goto label_80bd9c;
        default: break;
    }

    ctx->pc = 0x80bc38u;

    // 0x80bc38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x80bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x80bc3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80bc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80bc40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x80bc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x80bc44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80bc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80bc48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x80bc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x80bc4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x80bc4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bc50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x80bc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x80bc54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x80bc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x80bc58: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x80bc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x80bc5c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x80bc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x80bc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80bc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80bc64: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80bc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80bc68: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x80BC68u;
    {
        const bool branch_taken_0x80bc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BC68u;
        // 0x80bc6c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bc68) {
            ctx->pc = 0x80BDF4u;
            goto label_80bdf4;
        }
    }
    ctx->pc = 0x80BC70u;
    // 0x80bc70: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x80bc70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80bc74: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x80bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80bc78:
    // 0x80bc78: 0x10b50005  beq         $a1, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x80BC78u;
    {
        const bool branch_taken_0x80bc78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        ctx->pc = 0x80BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BC78u;
        // 0x80bc7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bc78) {
            ctx->pc = 0x80BC90u;
            goto label_80bc90;
        }
    }
    ctx->pc = 0x80BC80u;
    // 0x80bc80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x80bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80bc84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80BC84u;
    {
        const bool branch_taken_0x80bc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BC84u;
        // 0x80bc88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bc84) {
            ctx->pc = 0x80BC9Cu;
            goto label_80bc9c;
        }
    }
    ctx->pc = 0x80BC8Cu;
    // 0x80bc8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80bc8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80bc90:
    // 0x80bc90: 0x262800f8  addiu       $t0, $s1, 0xF8
    ctx->pc = 0x80bc90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x80bc94: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x80BC94u;
    {
        const bool branch_taken_0x80bc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BC94u;
        // 0x80bc98: 0x26140010  addiu       $s4, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bc94) {
            ctx->pc = 0x80BCE4u;
            goto label_80bce4;
        }
    }
    ctx->pc = 0x80BC9Cu;
label_80bc9c:
    // 0x80bc9c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x80bc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80bca0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80bca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bca4: 0x262800f8  addiu       $t0, $s1, 0xF8
    ctx->pc = 0x80bca4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x80bca8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x80bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x80bcac: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x80BCACu;
    {
        const bool branch_taken_0x80bcac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x80BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BCACu;
        // 0x80bcb0: 0x26140010  addiu       $s4, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bcac) {
            ctx->pc = 0x80BCE4u;
            goto label_80bce4;
        }
    }
    ctx->pc = 0x80BCB4u;
    // 0x80bcb4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x80bcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bcb8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x80bcb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bcbc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x80bcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x80bcc0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x80bcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x80bcc4: 0x0  nop
    ctx->pc = 0x80bcc4u;
    // NOP
label_80bcc8:
    // 0x80bcc8: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x80bcc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80bccc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80BCCCu;
    {
        const bool branch_taken_0x80bccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BCCCu;
        // 0x80bcd0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bccc) {
            ctx->pc = 0x80BCE4u;
            goto label_80bce4;
        }
    }
    ctx->pc = 0x80BCD4u;
    // 0x80bcd4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80bcd8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x80bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x80bcdc: 0x54a3fffa  bnel        $a1, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80BCDCu;
    {
        const bool branch_taken_0x80bcdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x80bcdc) {
            ctx->pc = 0x80BCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BCDCu;
            // 0x80bce0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BCC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80bcc8;
        }
    }
    ctx->pc = 0x80BCE4u;
label_80bce4:
    // 0x80bce4: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x80bce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x80bce8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x80bce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x80bcec: 0x1022821  addu        $a1, $t0, $v0
    ctx->pc = 0x80bcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x80bcf0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x80bcf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80bcf4: 0x10640038  beq         $v1, $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x80BCF4u;
    {
        const bool branch_taken_0x80bcf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x80BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BCF4u;
        // 0x80bcf8: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bcf4) {
            ctx->pc = 0x80BDD8u;
            goto label_80bdd8;
        }
    }
    ctx->pc = 0x80BCFCu;
    // 0x80bcfc: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x80bcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x80bd00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x80bd00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bd04: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x80bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x80bd08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x80bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x80bd0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x80bd0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bd10: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x80bd10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80bd14: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x80bd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x80bd18: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x80bd18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80bd1c: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x80bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x80bd20: 0x692821  addu        $a1, $v1, $t1
    ctx->pc = 0x80bd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x80bd24: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80bd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    // 0x80bd28: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x80bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x80bd2c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x80bd2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x80bd30: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80bd30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80bd34: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
    // 0x80bd38: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80bd38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80bd3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x80BD3Cu;
    {
        const bool branch_taken_0x80bd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BD3Cu;
        // 0x80bd40: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bd3c) {
            ctx->pc = 0x80BD5Cu;
            goto label_80bd5c;
        }
    }
    ctx->pc = 0x80BD44u;
    // 0x80bd44: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x80bd44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80bd48: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x80bd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bd4c: 0xc203c78  jal         func_80F1E0
    ctx->pc = 0x80BD4Cu;
    SET_GPR_U32(ctx, 31, 0x80BD54u);
    ctx->pc = 0x80BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BD4Cu;
    // 0x80bd50: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80BD4Cu, 0x80BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BD54u;
label_80bd54:
    // 0x80bd54: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x80BD54u;
    {
        const bool branch_taken_0x80bd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BD54u;
        // 0x80bd58: 0x2531021  addu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bd54) {
            ctx->pc = 0x80BDA0u;
            goto label_80bda0;
        }
    }
    ctx->pc = 0x80BD5Cu;
label_80bd5c:
    // 0x80bd5c: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80bd5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80bd60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80BD60u;
    {
        const bool branch_taken_0x80bd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BD60u;
        // 0x80bd64: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bd60) {
            ctx->pc = 0x80BD84u;
            goto label_80bd84;
        }
    }
    ctx->pc = 0x80BD68u;
    // 0x80bd68: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80bd68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x80bd6c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80bd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x80bd70: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x80bd70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80bd74: 0xc203c3a  jal         func_80F0E8
    ctx->pc = 0x80BD74u;
    SET_GPR_U32(ctx, 31, 0x80BD7Cu);
    ctx->pc = 0x80BD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BD74u;
    // 0x80bd78: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80BD74u, 0x80BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BD7Cu;
label_80bd7c:
    // 0x80bd7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x80BD7Cu;
    {
        const bool branch_taken_0x80bd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BD7Cu;
        // 0x80bd80: 0x2531021  addu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bd7c) {
            ctx->pc = 0x80BDA0u;
            goto label_80bda0;
        }
    }
    ctx->pc = 0x80BD84u;
label_80bd84:
    // 0x80bd84: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80bd84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x80bd88: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80bd88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
    // 0x80bd8c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80bd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x80bd90: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80bd90u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80bd94: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x80BD94u;
    SET_GPR_U32(ctx, 31, 0x80BD9Cu);
    ctx->pc = 0x80BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80BD94u;
    // 0x80bd98: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80BD94u, 0x80BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80BD9Cu;
label_80bd9c:
    // 0x80bd9c: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x80bd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_80bda0:
    // 0x80bda0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x80bda0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x80bda4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x80bda4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80bda8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x80bda8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x80bdac: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x80bdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x80bdb0: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x80bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x80bdb4: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x80BDB4u;
    {
        const bool branch_taken_0x80bdb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bdb4) {
            ctx->pc = 0x80BDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BDB4u;
            // 0x80bdb8: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BDE0u;
            goto label_80bde0;
        }
    }
    ctx->pc = 0x80BDBCu;
    // 0x80bdbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x80bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80bdc0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80bdc4: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x80bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x80bdc8: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x80bdcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80bdd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x80BDD0u;
    {
        const bool branch_taken_0x80bdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BDD0u;
        // 0x80bdd4: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bdd0) {
            ctx->pc = 0x80BDDCu;
            goto label_80bddc;
        }
    }
    ctx->pc = 0x80BDD8u;
label_80bdd8:
    // 0x80bdd8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x80bdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_80bddc:
    // 0x80bddc: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x80bddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_80bde0:
    // 0x80bde0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80bde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80bde4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80bde4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80bde8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80bde8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80bdec: 0x5462ffa2  bnel        $v1, $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x80BDECu;
    {
        const bool branch_taken_0x80bdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80bdec) {
            ctx->pc = 0x80BDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BDECu;
            // 0x80bdf0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80bc78;
        }
    }
    ctx->pc = 0x80BDF4u;
label_80bdf4:
    // 0x80bdf4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x80bdf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80bdf8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x80bdf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80bdfc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x80bdfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80be00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x80be00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80be04: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x80be04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80be08: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x80be08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80be0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80be0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80be10: 0x3e00008  jr          $ra
    ctx->pc = 0x80BE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE10u;
        // 0x80be14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80BE18u;
}
