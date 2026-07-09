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

// Function: FUN_00608b90
// Address: 0x608b90 - 0x608dc0
void FUN_00608b90_0x608b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00608b90_0x608b90");
#endif

    switch (ctx->pc) {
        case 0x608c00u: goto label_608c00;
        case 0x608c48u: goto label_608c48;
        case 0x608c98u: goto label_608c98;
        case 0x608d0cu: goto label_608d0c;
        case 0x608d50u: goto label_608d50;
        case 0x608d90u: goto label_608d90;
        default: break;
    }

    ctx->pc = 0x608b90u;

    // 0x608b90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x608b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x608b94: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x608b94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x608b98: 0x8ce72870  lw          $a3, 0x2870($a3)
    ctx->pc = 0x608b98u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912870u));
    // 0x608b9c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x608b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x608ba0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x608ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608ba4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x608ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x608ba8: 0x24080043  addiu       $t0, $zero, 0x43
    ctx->pc = 0x608ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x608bac: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x608bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x608bb0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x608bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x608bb4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x608bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x608bb8: 0x38a30015  xori        $v1, $a1, 0x15
    ctx->pc = 0x608bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)21);
    // 0x608bbc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x608bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x608bc0: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x608bc0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x608bc4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x608bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x608bc8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x608bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x608bcc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x608bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x608bd0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x608bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x608bd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x608bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x608bd8: 0x8ce4002c  lw          $a0, 0x2C($a3)
    ctx->pc = 0x608bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x608bdc: 0x1088006c  beq         $a0, $t0, . + 4 + (0x6C << 2)
    ctx->pc = 0x608BDCu;
    {
        const bool branch_taken_0x608bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        ctx->pc = 0x608BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608BDCu;
        // 0x608be0: 0x3c060093  lui         $a2, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608bdc) {
            ctx->pc = 0x608D90u;
            goto label_608d90;
        }
    }
    ctx->pc = 0x608BE4u;
    // 0x608be4: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x608be4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x608be8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x608be8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608bec: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x608becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608bf0: 0xace8002c  sw          $t0, 0x2C($a3)
    ctx->pc = 0x608bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 8));
    // 0x608bf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x608bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x608bf8: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x608BF8u;
    SET_GPR_U32(ctx, 31, 0x608C00u);
    ctx->pc = 0x608BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608BF8u;
    // 0x608bfc: 0x24c60358  addiu       $a2, $a2, 0x358 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x608BF8u, 0x608C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608C00u;
label_608c00:
    // 0x608c00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x608c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x608c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x608c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x608c08: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x608c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x608c0c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x608c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x608c10: 0xa3a20004  sb          $v0, 0x4($sp)
    ctx->pc = 0x608c10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x608c14: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x608c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x608c18: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x608c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x608c1c: 0xa3a40007  sb          $a0, 0x7($sp)
    ctx->pc = 0x608c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x608c20: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x608c20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x608c24: 0x24690f40  addiu       $t1, $v1, 0xF40
    ctx->pc = 0x608c24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 3904));
    // 0x608c28: 0xa3a6000b  sb          $a2, 0xB($sp)
    ctx->pc = 0x608c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x608c2c: 0x24480f50  addiu       $t0, $v0, 0xF50
    ctx->pc = 0x608c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 3920));
    // 0x608c30: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x608c30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x608c34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x608c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608c38: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x608c38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x608c3c: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x608c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x608c40: 0xa3a50005  sb          $a1, 0x5($sp)
    ctx->pc = 0x608c40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x608c44: 0xa3a60006  sb          $a2, 0x6($sp)
    ctx->pc = 0x608c44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 6));
label_608c48:
    // 0x608c48: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x608c48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x608c4c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x608c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x608c50: 0x682021  addu        $a0, $v1, $t0
    ctx->pc = 0x608c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x608c54: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x608c54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x608c58: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x608c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x608c5c: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x608c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x608c60: 0x2ce20005  sltiu       $v0, $a3, 0x5
    ctx->pc = 0x608c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x608c64: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x608C64u;
    {
        const bool branch_taken_0x608c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x608C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608C64u;
        // 0x608c68: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608c64) {
            ctx->pc = 0x608C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_608c48;
        }
    }
    ctx->pc = 0x608C6Cu;
    // 0x608c6c: 0x96a20358  lhu         $v0, 0x358($s5)
    ctx->pc = 0x608c6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 856)));
    // 0x608c70: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x608C70u;
    {
        const bool branch_taken_0x608c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608C70u;
        // 0x608c74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608c70) {
            ctx->pc = 0x608D88u;
            goto label_608d88;
        }
    }
    ctx->pc = 0x608C78u;
    // 0x608c78: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x608c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x608c7c: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x608c7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608c80: 0x2453035c  addiu       $s3, $v0, 0x35C
    ctx->pc = 0x608c80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 860));
    // 0x608c84: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x608c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x608c88: 0x267e0004  addiu       $fp, $s3, 0x4
    ctx->pc = 0x608c88u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x608c8c: 0x24560f50  addiu       $s6, $v0, 0xF50
    ctx->pc = 0x608c8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 3920));
    // 0x608c90: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x608c90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x608c94: 0x0  nop
    ctx->pc = 0x608c94u;
    // NOP
label_608c98:
    // 0x608c98: 0xbe1821  addu        $v1, $a1, $fp
    ctx->pc = 0x608c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x608c9c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x608c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x608ca0: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x608ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x608ca4: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x608ca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x608ca8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x608CA8u;
    {
        const bool branch_taken_0x608ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608CA8u;
        // 0x608cac: 0x24d40001  addiu       $s4, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608ca8) {
            ctx->pc = 0x608D74u;
            goto label_608d74;
        }
    }
    ctx->pc = 0x608CB0u;
    // 0x608cb0: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x608cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x608cb4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x608cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x608cb8: 0x90720000  lbu         $s2, 0x0($v1)
    ctx->pc = 0x608cb8u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x608cbc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x608cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x608cc0: 0x24420f40  addiu       $v0, $v0, 0xF40
    ctx->pc = 0x608cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3904));
    // 0x608cc4: 0x128840  sll         $s1, $s2, 1
    ctx->pc = 0x608cc4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x608cc8: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x608cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x608ccc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x608cccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x608cd0: 0x10c20015  beq         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x608CD0u;
    {
        const bool branch_taken_0x608cd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x608CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608CD0u;
        // 0x608cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608cd0) {
            ctx->pc = 0x608D28u;
            goto label_608d28;
        }
    }
    ctx->pc = 0x608CD8u;
    // 0x608cd8: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x608cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x608cdc: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x608cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x608ce0: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x608ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x608ce4: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x608ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x608ce8: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x608ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x608cec: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x608cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x608cf0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x608cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x608cf4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x608cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x608cf8: 0x932821  addu        $a1, $a0, $s3
    ctx->pc = 0x608cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x608cfc: 0x24420364  addiu       $v0, $v0, 0x364
    ctx->pc = 0x608cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 868));
    // 0x608d00: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x608d00u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x608d04: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x608D04u;
    SET_GPR_U32(ctx, 31, 0x608D0Cu);
    ctx->pc = 0x608D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608D04u;
    // 0x608d08: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x608D04u, 0x608D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608D0Cu;
label_608d0c:
    // 0x608d0c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x608d0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x608d10: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x608d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x608d14: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x608d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x608d18: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x608d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x608d1c: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x608d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x608d20: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x608d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x608d24: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x608d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_608d28:
    // 0x608d28: 0x2361021  addu        $v0, $s1, $s6
    ctx->pc = 0x608d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x608d2c: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x608d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x608d30: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x608d30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x608d34: 0x2ce40005  sltiu       $a0, $a3, 0x5
    ctx->pc = 0x608d34u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x608d38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x608d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x608d3c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x608D3Cu;
    {
        const bool branch_taken_0x608d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x608D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608D3Cu;
        // 0x608d40: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608d3c) {
            ctx->pc = 0x608D74u;
            goto label_608d74;
        }
    }
    ctx->pc = 0x608D44u;
    // 0x608d44: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x608d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x608d48: 0x24450f40  addiu       $a1, $v0, 0xF40
    ctx->pc = 0x608d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3904));
    // 0x608d4c: 0x0  nop
    ctx->pc = 0x608d4cu;
    // NOP
label_608d50:
    // 0x608d50: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x608d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x608d54: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x608d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x608d58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x608d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x608d5c: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x608d5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x608d60: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x608d60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x608d64: 0x2ce40005  sltiu       $a0, $a3, 0x5
    ctx->pc = 0x608d64u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x608d68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x608d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x608d6c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x608D6Cu;
    {
        const bool branch_taken_0x608d6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x608D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608D6Cu;
        // 0x608d70: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608d6c) {
            ctx->pc = 0x608D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_608d50;
        }
    }
    ctx->pc = 0x608D74u;
label_608d74:
    // 0x608d74: 0x96e20358  lhu         $v0, 0x358($s7)
    ctx->pc = 0x608d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 856)));
    // 0x608d78: 0x3286ffff  andi        $a2, $s4, 0xFFFF
    ctx->pc = 0x608d78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x608d7c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x608d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x608d80: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x608D80u;
    {
        const bool branch_taken_0x608d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x608D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608D80u;
        // 0x608d84: 0x628c0  sll         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608d80) {
            ctx->pc = 0x608C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_608c98;
        }
    }
    ctx->pc = 0x608D88u;
label_608d88:
    // 0x608d88: 0xc181ae8  jal         func_606BA0
    ctx->pc = 0x608D88u;
    SET_GPR_U32(ctx, 31, 0x608D90u);
    ctx->pc = 0x608D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608D88u;
    // 0x608d8c: 0x96a40358  lhu         $a0, 0x358($s5) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606BA0u, 0x608D88u, 0x608D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608D90u;
label_608d90:
    // 0x608d90: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x608d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x608d94: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x608d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x608d98: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x608d98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x608d9c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x608d9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x608da0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x608da0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x608da4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x608da4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x608da8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x608da8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x608dac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x608dacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x608db0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x608db0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x608db4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x608db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x608db8: 0x3e00008  jr          $ra
    ctx->pc = 0x608DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x608DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608DB8u;
        // 0x608dbc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x608DC0u;
}
