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

// Function: FUN_002fef88
// Address: 0x2fef88 - 0x2ff068
void FUN_002fef88_0x2fef88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fef88_0x2fef88");
#endif

    switch (ctx->pc) {
        case 0x2fef88u: goto label_2fef88;
        case 0x2fef8cu: goto label_2fef8c;
        case 0x2fef90u: goto label_2fef90;
        case 0x2fef94u: goto label_2fef94;
        case 0x2fef98u: goto label_2fef98;
        case 0x2fef9cu: goto label_2fef9c;
        case 0x2fefa0u: goto label_2fefa0;
        case 0x2fefa4u: goto label_2fefa4;
        case 0x2fefa8u: goto label_2fefa8;
        case 0x2fefacu: goto label_2fefac;
        case 0x2fefb0u: goto label_2fefb0;
        case 0x2fefb4u: goto label_2fefb4;
        case 0x2fefb8u: goto label_2fefb8;
        case 0x2fefbcu: goto label_2fefbc;
        case 0x2fefc0u: goto label_2fefc0;
        case 0x2fefc4u: goto label_2fefc4;
        case 0x2fefc8u: goto label_2fefc8;
        case 0x2fefccu: goto label_2fefcc;
        case 0x2fefd0u: goto label_2fefd0;
        case 0x2fefd4u: goto label_2fefd4;
        case 0x2fefd8u: goto label_2fefd8;
        case 0x2fefdcu: goto label_2fefdc;
        case 0x2fefe0u: goto label_2fefe0;
        case 0x2fefe4u: goto label_2fefe4;
        case 0x2fefe8u: goto label_2fefe8;
        case 0x2fefecu: goto label_2fefec;
        case 0x2feff0u: goto label_2feff0;
        case 0x2feff4u: goto label_2feff4;
        case 0x2feff8u: goto label_2feff8;
        case 0x2feffcu: goto label_2feffc;
        case 0x2ff000u: goto label_2ff000;
        case 0x2ff004u: goto label_2ff004;
        case 0x2ff008u: goto label_2ff008;
        case 0x2ff00cu: goto label_2ff00c;
        case 0x2ff010u: goto label_2ff010;
        case 0x2ff014u: goto label_2ff014;
        case 0x2ff018u: goto label_2ff018;
        case 0x2ff01cu: goto label_2ff01c;
        case 0x2ff020u: goto label_2ff020;
        case 0x2ff024u: goto label_2ff024;
        case 0x2ff028u: goto label_2ff028;
        case 0x2ff02cu: goto label_2ff02c;
        case 0x2ff030u: goto label_2ff030;
        case 0x2ff034u: goto label_2ff034;
        case 0x2ff038u: goto label_2ff038;
        case 0x2ff03cu: goto label_2ff03c;
        case 0x2ff040u: goto label_2ff040;
        case 0x2ff044u: goto label_2ff044;
        case 0x2ff048u: goto label_2ff048;
        case 0x2ff04cu: goto label_2ff04c;
        case 0x2ff050u: goto label_2ff050;
        case 0x2ff054u: goto label_2ff054;
        case 0x2ff058u: goto label_2ff058;
        case 0x2ff05cu: goto label_2ff05c;
        case 0x2ff060u: goto label_2ff060;
        case 0x2ff064u: goto label_2ff064;
        default: break;
    }

    ctx->pc = 0x2fef88u;

label_2fef88:
    // 0x2fef88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fef8c:
    // 0x2fef8c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fef8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fef90:
    // 0x2fef90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fef94:
    // 0x2fef94: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2fef94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_2fef98:
    // 0x2fef98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fef9c:
    // 0x2fef9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fef9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fefa0:
    // 0x2fefa0: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fefa0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fefa4:
    // 0x2fefa4: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x2fefa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
label_2fefa8:
    // 0x2fefa8: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
label_2fefac:
    if (ctx->pc == 0x2FEFACu) {
        ctx->pc = 0x2FEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFA8u;
        // 0x2fefac: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEFB0u;
        goto label_2fefb0;
    }
    ctx->pc = 0x2FEFA8u;
    {
        const bool branch_taken_0x2fefa8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2fefa8) {
            ctx->pc = 0x2FEFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEFA8u;
            // 0x2fefac: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEFB0u;
            goto label_2fefb0;
        }
    }
    ctx->pc = 0x2FEFB0u;
label_2fefb0:
    // 0x2fefb0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fefb4:
    if (ctx->pc == 0x2FEFB4u) {
        ctx->pc = 0x2FEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFB0u;
        // 0x2fefb4: 0x438818  mult        $s1, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEFB8u;
        goto label_2fefb8;
    }
    ctx->pc = 0x2FEFB0u;
    {
        const bool branch_taken_0x2fefb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFB0u;
        // 0x2fefb4: 0x438818  mult        $s1, $v0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fefb0) {
            ctx->pc = 0x2FF020u;
            goto label_2ff020;
        }
    }
    ctx->pc = 0x2FEFB8u;
label_2fefb8:
    // 0x2fefb8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fefb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fefbc:
    // 0x2fefbc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fefbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fefc0:
    // 0x2fefc0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fefc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fefc4:
    // 0x2fefc4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fefc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fefc8:
    // 0x2fefc8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fefc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fefcc:
    // 0x2fefcc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fefccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fefd0:
    // 0x2fefd0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fefd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fefd4:
    // 0x2fefd4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fefd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fefd8:
    // 0x2fefd8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fefd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fefdc:
    // 0x2fefdc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fefdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fefe0:
    // 0x2fefe0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fefe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fefe4:
    // 0x2fefe4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fefe8:
    if (ctx->pc == 0x2FEFE8u) {
        ctx->pc = 0x2FEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFE4u;
        // 0x2fefe8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEFECu;
        goto label_2fefec;
    }
    ctx->pc = 0x2FEFE4u;
    {
        const bool branch_taken_0x2fefe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fefe4) {
            ctx->pc = 0x2FEFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEFE4u;
            // 0x2fefe8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF000u;
            goto label_2ff000;
        }
    }
    ctx->pc = 0x2FEFECu;
label_2fefec:
    // 0x2fefec: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fefecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2feff0:
    // 0x2feff0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2feff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2feff4:
    // 0x2feff4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2feff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2feff8:
    // 0x2feff8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2feffc:
    if (ctx->pc == 0x2FEFFCu) {
        ctx->pc = 0x2FEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFF8u;
        // 0x2feffc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF000u;
        goto label_2ff000;
    }
    ctx->pc = 0x2FEFF8u;
    {
        const bool branch_taken_0x2feff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFF8u;
        // 0x2feffc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feff8) {
            ctx->pc = 0x2FF014u;
            goto label_2ff014;
        }
    }
    ctx->pc = 0x2FF000u;
label_2ff000:
    // 0x2ff000: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff004:
    // 0x2ff004: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff008:
    // 0x2ff008: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff00c:
    // 0x2ff00c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff00cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff010:
    // 0x2ff010: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff010u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff014:
    // 0x2ff014: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff018:
    // 0x2ff018: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff01c:
    if (ctx->pc == 0x2FF01Cu) {
        ctx->pc = 0x2FF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF018u;
        // 0x2ff01c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF020u;
        goto label_2ff020;
    }
    ctx->pc = 0x2FF018u;
    {
        const bool branch_taken_0x2ff018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF018u;
        // 0x2ff01c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff018) {
            ctx->pc = 0x2FF054u;
            goto label_2ff054;
        }
    }
    ctx->pc = 0x2FF020u;
label_2ff020:
    // 0x2ff020: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff024:
    // 0x2ff024: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff028:
    // 0x2ff028: 0x40f809  jalr        $v0
label_2ff02c:
    if (ctx->pc == 0x2FF02Cu) {
        ctx->pc = 0x2FF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF028u;
        // 0x2ff02c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF030u;
        goto label_2ff030;
    }
    ctx->pc = 0x2FF028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF030u);
        ctx->pc = 0x2FF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF028u;
        // 0x2ff02c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF028u, 0x2FF030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF030u;
label_2ff030:
    // 0x2ff030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff034:
    // 0x2ff034: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff038:
    // 0x2ff038: 0xc0ca318  jal         func_328C60
label_2ff03c:
    if (ctx->pc == 0x2FF03Cu) {
        ctx->pc = 0x2FF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF038u;
        // 0x2ff03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF040u;
        goto label_2ff040;
    }
    ctx->pc = 0x2FF038u;
    SET_GPR_U32(ctx, 31, 0x2FF040u);
    ctx->pc = 0x2FF03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF038u;
    // 0x2ff03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF038u, 0x2FF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF040u;
label_2ff040:
    // 0x2ff040: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff044:
    // 0x2ff044: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff048:
    // 0x2ff048: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff04c:
    // 0x2ff04c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff04cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff050:
    // 0x2ff050: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff054:
    // 0x2ff054: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff058:
    // 0x2ff058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff05c:
    // 0x2ff05c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff060:
    // 0x2ff060: 0x3e00008  jr          $ra
label_2ff064:
    if (ctx->pc == 0x2FF064u) {
        ctx->pc = 0x2FF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF060u;
        // 0x2ff064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF068u;
        goto label_fallthrough_0x2ff060;
    }
    ctx->pc = 0x2FF060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF060u;
        // 0x2ff064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff060:
    ctx->pc = 0x2FF068u;
}
