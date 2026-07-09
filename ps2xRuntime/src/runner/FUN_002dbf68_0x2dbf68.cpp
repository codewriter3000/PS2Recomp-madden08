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

// Function: FUN_002dbf68
// Address: 0x2dbf68 - 0x2dc050
void FUN_002dbf68_0x2dbf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dbf68_0x2dbf68");
#endif

    switch (ctx->pc) {
        case 0x2dbf68u: goto label_2dbf68;
        case 0x2dbf6cu: goto label_2dbf6c;
        case 0x2dbf70u: goto label_2dbf70;
        case 0x2dbf74u: goto label_2dbf74;
        case 0x2dbf78u: goto label_2dbf78;
        case 0x2dbf7cu: goto label_2dbf7c;
        case 0x2dbf80u: goto label_2dbf80;
        case 0x2dbf84u: goto label_2dbf84;
        case 0x2dbf88u: goto label_2dbf88;
        case 0x2dbf8cu: goto label_2dbf8c;
        case 0x2dbf90u: goto label_2dbf90;
        case 0x2dbf94u: goto label_2dbf94;
        case 0x2dbf98u: goto label_2dbf98;
        case 0x2dbf9cu: goto label_2dbf9c;
        case 0x2dbfa0u: goto label_2dbfa0;
        case 0x2dbfa4u: goto label_2dbfa4;
        case 0x2dbfa8u: goto label_2dbfa8;
        case 0x2dbfacu: goto label_2dbfac;
        case 0x2dbfb0u: goto label_2dbfb0;
        case 0x2dbfb4u: goto label_2dbfb4;
        case 0x2dbfb8u: goto label_2dbfb8;
        case 0x2dbfbcu: goto label_2dbfbc;
        case 0x2dbfc0u: goto label_2dbfc0;
        case 0x2dbfc4u: goto label_2dbfc4;
        case 0x2dbfc8u: goto label_2dbfc8;
        case 0x2dbfccu: goto label_2dbfcc;
        case 0x2dbfd0u: goto label_2dbfd0;
        case 0x2dbfd4u: goto label_2dbfd4;
        case 0x2dbfd8u: goto label_2dbfd8;
        case 0x2dbfdcu: goto label_2dbfdc;
        case 0x2dbfe0u: goto label_2dbfe0;
        case 0x2dbfe4u: goto label_2dbfe4;
        case 0x2dbfe8u: goto label_2dbfe8;
        case 0x2dbfecu: goto label_2dbfec;
        case 0x2dbff0u: goto label_2dbff0;
        case 0x2dbff4u: goto label_2dbff4;
        case 0x2dbff8u: goto label_2dbff8;
        case 0x2dbffcu: goto label_2dbffc;
        case 0x2dc000u: goto label_2dc000;
        case 0x2dc004u: goto label_2dc004;
        case 0x2dc008u: goto label_2dc008;
        case 0x2dc00cu: goto label_2dc00c;
        case 0x2dc010u: goto label_2dc010;
        case 0x2dc014u: goto label_2dc014;
        case 0x2dc018u: goto label_2dc018;
        case 0x2dc01cu: goto label_2dc01c;
        case 0x2dc020u: goto label_2dc020;
        case 0x2dc024u: goto label_2dc024;
        case 0x2dc028u: goto label_2dc028;
        case 0x2dc02cu: goto label_2dc02c;
        case 0x2dc030u: goto label_2dc030;
        case 0x2dc034u: goto label_2dc034;
        case 0x2dc038u: goto label_2dc038;
        case 0x2dc03cu: goto label_2dc03c;
        case 0x2dc040u: goto label_2dc040;
        case 0x2dc044u: goto label_2dc044;
        case 0x2dc048u: goto label_2dc048;
        case 0x2dc04cu: goto label_2dc04c;
        default: break;
    }

    ctx->pc = 0x2dbf68u;

label_2dbf68:
    // 0x2dbf68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2dbf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2dbf6c:
    // 0x2dbf6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2dbf6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2dbf70:
    // 0x2dbf70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2dbf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2dbf74:
    // 0x2dbf74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2dbf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2dbf78:
    // 0x2dbf78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dbf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2dbf7c:
    // 0x2dbf7c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2dbf7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2dbf80:
    // 0x2dbf80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2dbf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2dbf84:
    // 0x2dbf84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2dbf84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2dbf88:
    // 0x2dbf88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dbf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dbf8c:
    // 0x2dbf8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2dbf8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dbf90:
    // 0x2dbf90: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2dbf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dbf94:
    // 0x2dbf94: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dbf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dbf98:
    // 0x2dbf98: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2dbf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2dbf9c:
    // 0x2dbf9c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2dbf9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2dbfa0:
    // 0x2dbfa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2dbfa4:
    if (ctx->pc == 0x2DBFA4u) {
        ctx->pc = 0x2DBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFA0u;
        // 0x2dbfa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBFA8u;
        goto label_2dbfa8;
    }
    ctx->pc = 0x2DBFA0u;
    {
        const bool branch_taken_0x2dbfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFA0u;
        // 0x2dbfa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbfa0) {
            ctx->pc = 0x2DBFB0u;
            goto label_2dbfb0;
        }
    }
    ctx->pc = 0x2DBFA8u;
label_2dbfa8:
    // 0x2dbfa8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dbfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dbfac:
    // 0x2dbfac: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dbfacu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dbfb0:
    // 0x2dbfb0: 0x54800020  bnel        $a0, $zero, . + 4 + (0x20 << 2)
label_2dbfb4:
    if (ctx->pc == 0x2DBFB4u) {
        ctx->pc = 0x2DBFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFB0u;
        // 0x2dbfb4: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBFB8u;
        goto label_2dbfb8;
    }
    ctx->pc = 0x2DBFB0u;
    {
        const bool branch_taken_0x2dbfb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbfb0) {
            ctx->pc = 0x2DBFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBFB0u;
            // 0x2dbfb4: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC034u;
            goto label_2dc034;
        }
    }
    ctx->pc = 0x2DBFB8u;
label_2dbfb8:
    // 0x2dbfb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2dbfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2dbfbc:
    // 0x2dbfbc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2dbfbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2dbfc0:
    // 0x2dbfc0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2dbfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2dbfc4:
    // 0x2dbfc4: 0x40f809  jalr        $v0
label_2dbfc8:
    if (ctx->pc == 0x2DBFC8u) {
        ctx->pc = 0x2DBFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFC4u;
        // 0x2dbfc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBFCCu;
        goto label_2dbfcc;
    }
    ctx->pc = 0x2DBFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DBFCCu);
        ctx->pc = 0x2DBFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFC4u;
        // 0x2dbfc8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBFC4u, 0x2DBFCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBFCCu;
label_2dbfcc:
    // 0x2dbfcc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_2dbfd0:
    if (ctx->pc == 0x2DBFD0u) {
        ctx->pc = 0x2DBFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFCCu;
        // 0x2dbfd0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBFD4u;
        goto label_2dbfd4;
    }
    ctx->pc = 0x2DBFCCu;
    {
        const bool branch_taken_0x2dbfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbfcc) {
            ctx->pc = 0x2DBFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBFCCu;
            // 0x2dbfd0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBFDCu;
            goto label_2dbfdc;
        }
    }
    ctx->pc = 0x2DBFD4u;
label_2dbfd4:
    // 0x2dbfd4: 0x10000017  b           . + 4 + (0x17 << 2)
label_2dbfd8:
    if (ctx->pc == 0x2DBFD8u) {
        ctx->pc = 0x2DBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFD4u;
        // 0x2dbfd8: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBFDCu;
        goto label_2dbfdc;
    }
    ctx->pc = 0x2DBFD4u;
    {
        const bool branch_taken_0x2dbfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFD4u;
        // 0x2dbfd8: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbfd4) {
            ctx->pc = 0x2DC034u;
            goto label_2dc034;
        }
    }
    ctx->pc = 0x2DBFDCu;
label_2dbfdc:
    // 0x2dbfdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dbfdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbfe0:
    // 0x2dbfe0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dbfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dbfe4:
    // 0x2dbfe4: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2dbfe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2dbfe8:
    // 0x2dbfe8: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
label_2dbfec:
    if (ctx->pc == 0x2DBFECu) {
        ctx->pc = 0x2DBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFE8u;
        // 0x2dbfec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBFF0u;
        goto label_2dbff0;
    }
    ctx->pc = 0x2DBFE8u;
    {
        const bool branch_taken_0x2dbfe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2DBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBFE8u;
        // 0x2dbfec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbfe8) {
            ctx->pc = 0x2DBFFCu;
            goto label_2dbffc;
        }
    }
    ctx->pc = 0x2DBFF0u;
label_2dbff0:
    // 0x2dbff0: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dbff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dbff4:
    // 0x2dbff4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2dbff8:
    if (ctx->pc == 0x2DBFF8u) {
        ctx->pc = 0x2DBFFCu;
        goto label_2dbffc;
    }
    ctx->pc = 0x2DBFF4u;
    {
        const bool branch_taken_0x2dbff4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dbff4) {
            ctx->pc = 0x2DC008u;
            goto label_2dc008;
        }
    }
    ctx->pc = 0x2DBFFCu;
label_2dbffc:
    // 0x2dbffc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dbffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dc000:
    // 0x2dc000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dc000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dc004:
    // 0x2dc004: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2dc004u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2dc008:
    // 0x2dc008: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_2dc00c:
    if (ctx->pc == 0x2DC00Cu) {
        ctx->pc = 0x2DC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC008u;
        // 0x2dc00c: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC010u;
        goto label_2dc010;
    }
    ctx->pc = 0x2DC008u;
    {
        const bool branch_taken_0x2dc008 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC008u;
        // 0x2dc00c: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc008) {
            ctx->pc = 0x2DC034u;
            goto label_2dc034;
        }
    }
    ctx->pc = 0x2DC010u;
label_2dc010:
    // 0x2dc010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dc010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dc014:
    // 0x2dc014: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_2dc018:
    if (ctx->pc == 0x2DC018u) {
        ctx->pc = 0x2DC018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC014u;
        // 0x2dc018: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC01Cu;
        goto label_2dc01c;
    }
    ctx->pc = 0x2DC014u;
    {
        const bool branch_taken_0x2dc014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DC018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC014u;
        // 0x2dc018: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc014) {
            ctx->pc = 0x2DC020u;
            goto label_2dc020;
        }
    }
    ctx->pc = 0x2DC01Cu;
label_2dc01c:
    // 0x2dc01c: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x2dc01cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2dc020:
    // 0x2dc020: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2dc020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2dc024:
    // 0x2dc024: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2dc024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dc028:
    // 0x2dc028: 0xc0b64f0  jal         func_2D93C0
label_2dc02c:
    if (ctx->pc == 0x2DC02Cu) {
        ctx->pc = 0x2DC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC028u;
        // 0x2dc02c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC030u;
        goto label_2dc030;
    }
    ctx->pc = 0x2DC028u;
    SET_GPR_U32(ctx, 31, 0x2DC030u);
    ctx->pc = 0x2DC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC028u;
    // 0x2dc02c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D93C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D93C0u, 0x2DC028u, 0x2DC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC030u;
label_2dc030:
    // 0x2dc030: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2dc030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2dc034:
    // 0x2dc034: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2dc034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dc038:
    // 0x2dc038: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2dc038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dc03c:
    // 0x2dc03c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dc03cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dc040:
    // 0x2dc040: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2dc040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2dc044:
    // 0x2dc044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dc044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2dc048:
    // 0x2dc048: 0x3e00008  jr          $ra
label_2dc04c:
    if (ctx->pc == 0x2DC04Cu) {
        ctx->pc = 0x2DC04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC048u;
        // 0x2dc04c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DC050u;
        goto label_fallthrough_0x2dc048;
    }
    ctx->pc = 0x2DC048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DC04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC048u;
        // 0x2dc04c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2dc048:
    ctx->pc = 0x2DC050u;
}
